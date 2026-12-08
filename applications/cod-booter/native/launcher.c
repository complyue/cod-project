#if defined(__linux__) && !defined(_GNU_SOURCE)
#define _GNU_SOURCE 1
#endif

#include "cod_providers.h"

#include "cod_region_storage.h"
#include "compile_diagnostic.h"
#include "path_owner.h"
#include "provider_output.h"
#include "native/provider_text.h"
#include "toolchain_path.h"
#include "../../../cod/runtime/cod_lang_host_launch.h"
#include "../../../cod/runtime/cod_lang_runtime.h"

#include <errno.h>
#include <inttypes.h>
#include <spawn.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

#if defined(__linux__)
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#endif

#include <llvm-c/Target.h>

extern char **environ;

_Static_assert(UINTPTR_MAX <= UINT64_MAX, "launcher handles require a pointer that fits in a handle word");

static const char *diagnostic_phase(uint8_t stage) {
    switch (stage) {
    case 0: return "native lowering";
    case 1: return "source read";
    case 2: return "module selection";
    case 3: return "name binding";
    case 4: return "operand checking";
    case 5: return "completion checking";
    default: return "compilation";
    }
}

static const char *llvm_error(uint32_t code) {
    switch (code) {
    case llvm_invalid_command_range: return "invalid command range";
    case llvm_construction_failed: return "construction failed";
    case llvm_verification_failed: return "verification failed";
    case llvm_emission_failed: return "emission failed";
    case llvm_publication_failed: return "could not publish object";
    default: return "operation failed";
    }
}

static const char *scratch_error(uint32_t code) {
    switch (code) {
    case COD_REGION_STORAGE_INVALID: return "invalid layout";
    case COD_REGION_STORAGE_TOO_LARGE: return "layout is too large";
    case COD_REGION_STORAGE_NO_MEMORY: return "out of memory";
    case COD_REGION_STORAGE_FULL: return "layout exceeds region capacity";
    case COD_REGION_STORAGE_NO_SPACE: return "filesystem space exhausted";
    case COD_REGION_STORAGE_IO: return "backing I/O failed";
    default: return "allocation failed";
    }
}

static const char *provider_error(uint32_t code) {
    switch (code) {
    case provider_output_conflict: return "C provider declarations have conflicting native names";
    case provider_output_invalid: return "C provider declaration metadata is incomplete";
    case provider_output_io: return "could not publish the generated C provider files";
    case provider_output_memory: return "could not allocate workspace for C provider generation";
    case provider_output_reserved_name: return "provider field uses a reserved C name";
    case provider_output_target_layout: return "could not establish the target C record layout";
    default: return "C provider generation failed";
    }
}

static const char *unsupported_source_form(uint32_t code) {
    switch (code) {
    case 28: return "owning exception local";
    case 29: return "owning exception parameter";
    case 30: return "owning exception result";
    case 33: return "owning make exception expression";
    case 35: return "borrowed reference result";
    case 37: return "ordinary construction";
    case 40: return "bodyless deferred exception handler";
    case 41: return "lexical callable value";
    case 42: return "throw with an explicit cause";
    case 43: return "braced exception construction in throw";
    case 44: return "rethrow with an explicit cause";
    case 45: return "named call argument";
    case 46: return "reference assignment in a construction initializer";
    case 48: return "repeated lexical construction in an ordinary loop body";
    case 51: return "repeated handle acquisition in an ordinary loop body";
    case 58: return "unproved C constructor operand type";
    case 63: return "supplier-owned allocation in a single-brace here body";
    case 65: return "selection of an imported here signature";
    case 71: return "unproved native here feedback type";
    case 152: return "generic type instantiation";
    case 153: return "nullable pointer result checking";
    case 157: return "generic product constructor binding";
    case 158: return "generic interface recipe";
    case 159: return "concrete generic layout";
    case 161: return "checking a generic constructor body";
    case 165: return "generic constructor placement";
    case 237: return "private workspace limit outside the sole region maximum";
    case 248: return "validating a published DBMR against its expected schema";
    default: return NULL;
    }
}

static void report(const char *input, uint8_t status, const cod_booter_diagnostic *diagnostic) {
    if (diagnostic->os_error) {
        fprintf(stderr, "%s: error: source open failed (system error %" PRIu64 ")\n", input, diagnostic->os_error);
        return;
    }
    if (!diagnostic->stage && !diagnostic->code && !diagnostic->first.line) {
        fprintf(stderr, "%s: error: compilation failed (status %u)\n", input, (unsigned)status);
        return;
    }
    const char *unsupported = diagnostic->stage == 3 ? unsupported_source_form(diagnostic->code) : NULL;
    fputs(input, stderr);
    if (diagnostic->first.line)
        fprintf(stderr, ":%" PRIu64 ":%" PRIu64, diagnostic->first.line, diagnostic->first.column);
    if (diagnostic->stage == 6)
        fprintf(stderr, ": error: LLVM backend %s (code %" PRIu32 ")\n", llvm_error(diagnostic->code), diagnostic->code);
    else if (diagnostic->stage == 7)
        fprintf(stderr, ": error: compiler scratch %s (code %" PRIu32 ")\n", scratch_error(diagnostic->code), diagnostic->code);
    else if (diagnostic->stage == provider_output_stage)
        fprintf(stderr, ": error: %s\n", provider_error(diagnostic->code));
    else if (unsupported)
        fprintf(stderr, ": error: %s is outside the supported compiler profile\n", unsupported);
    else if (diagnostic->stage == 1 && diagnostic->code >= 151 && diagnostic->code <= 155) {
        static const char *const types[] = {"UInt8", "UInt32", "UInt64", "Float32", "Float64"};
        fprintf(stderr, ": error: numeric type suffix has been retired. Write the numeral followed by :%s\n",
                types[diagnostic->code - 151]);
    }
    else if ((diagnostic->stage == 3 || diagnostic->stage == 4) && diagnostic->code == 178)
        fputs(": error: integer literal is outside the selected scalar type's range\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 179)
        fputs(": error: brand backing type must be a builtin numeric type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 238)
        fputs(": error: 'handle' is reserved for the native C owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 239)
        fputs(": error: the native 'handle' owner cannot allocate\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 249)
        fputs(": error: readonly region acquisition requires a readonly receiver\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 250)
        fputs(": error: numeric default requires a numeric type\n", stderr);
    else if ((diagnostic->stage == 3 || diagnostic->stage == 4) && diagnostic->code == 251)
        fputs(": error: floating literal is outside the selected scalar type's range\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 252)
        fputs(": error: 'static' is reserved for the image literal owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 253)
        fputs(": error: the 'static' literal owner cannot allocate\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 240)
        fputs(": error: 'handle' cannot supply the nominal parent of a dependent handle\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 241)
        fputs(": error: 'in handle' requires a live native loan\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 242)
        fputs(": error: numeric brand requires an explicit literal type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 243)
        fputs(": error: literal does not fit an eligible numeric default\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 244)
        fputs(": error: reference does not belong to the declared 'static' literal owner\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 245)
        fputs(": error: array literal requires image-constructible constants in the checked profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 246)
        fputs(": error: empty array literal requires an element type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 247)
        fputs(": error: array literal has too many elements for its index domain\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 22)
        fputs(": error: bottom type (`⊥`): never returns normally\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 183)
        fputs(": error: bottom type (`⊥`): never returns normally. Only scalar and void returns can be prepared in a bottom body\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 36)
        fputs(": error: expected a loop header of the form 'for (name in selector)'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 37)
        fputs(": error: expected a native handle constructor argument list\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 38)
        fputs(": error: borrowed handle construction requires 'in' followed by a live owning handle\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 39)
        fputs(": error: expected another positional here receiver\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 40)
        fputs(": error: a call can supply only one trailing here body\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 41)
        fputs(": error: a val parameter has independent storage and cannot declare 'in'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 53)
        fputs(": error: a val result has independent storage and cannot declare 'in'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 54)
        fputs(": error: expected ',' or ']' in the type list\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 56)
        fputs(": error: type application nesting exceeds the parser limit\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 74)
        fputs(": error: a required type parameter cannot follow a defaulted parameter\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 75)
        fputs(": error: expected val, ref or ptr joined by '|' in the element-mode set\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 76)
        fputs(": error: duplicate element mode\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 254)
        fputs(": error: a type default can use only earlier type parameters\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 255)
        fputs(": error: cyclic nominal type defaults\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 217)
        fputs(": error: expected an ordinary CodeBlock in the quoted statement\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 42)
        fputs(": error: expected ']' after the subscript expression\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 43)
        fputs(": error: unsupported intrinsic syntax, expected 'intrinsic (len)(array)'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 44)
        fputs(": error: expected ',' or '}' after module selection\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 45)
        fputs(": error: expected an enum member or its integer code\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 46)
        fputs(": error: expected 'of' after the case subject\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 47)
        fputs(": error: expected '->' after the case arm header\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 48)
        fputs(": error: case pattern is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 49)
        fputs(": error: the unbraced throwing arm requires an unguarded catch-all\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 57)
        fputs(": error: only arms are allowed as direct case items\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 202)
        fputs(": error: ordinary module items must precede the postpon suffix\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 203)
        fputs(": error: postpon is only allowed at module top level\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 204)
        fputs(": error: expected a block after postpon\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 205)
        fputs(": error: a postpon body requires single braces\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 231)
        fputs(": error: expected 'as' between the actual and required owner roots\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 232)
        fputs(": error: expected '(owner:Schema { actual as required })'\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 206)
        fputs(": error: this binding is established after the postpon suffix runs\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 207)
        fputs(": error: a root deferred catch with postpon is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 208)
        fputs(": error: dependency startup requires a retained module activation here\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 209)
        fputs(": error: dependency startup requires an ordinary command entry in this object profile\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 210)
        fputs(": error: this module binding is unproved on a recovering startup path\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 211)
        fputs(": error: module cleanup registration from a startup catch is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 212)
        fputs(": error: this value symbol type is outside the supported scalar symbol profile\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 213)
        fputs(": error: this scalar symbol supply is unproved at its use\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 214)
        fputs(": error: this owning region name has already been consumed\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 215)
        fputs(": error: local region holder transfer requires matching access in this compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 216)
        fputs(": error: region holder transfer requires the same nominal schema\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 217)
        fputs(": error: a transferred region may be released before this deferred use\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 218)
        fputs(": error: region custody is unproved at this use after consuming call entry\n", stderr);
    else if ((diagnostic->stage == 3 || diagnostic->stage == 4) && diagnostic->code == 230)
        fputs(": error: structural owner binding is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 50)
        fputs(": error: expected ref after not init\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 51)
        fputs(": error: expected a quoted assertion diagnostic\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 113)
        fputs(": error: invalid UTF-8 text literal or escape\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 115)
        fputs(": error: expected a named option of the form 'expression -> label' in region construction\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 233)
        fputs(": error: 'capacity' is ambiguous for region construction. Use 'capacity_hint' for an estimate or 'max_backing_size' for a hard limit\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 234)
        fputs(": error: expected a region option named 'capacity_hint', 'ptr_bits', 'max_backing_size', or 'publish_hint'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 235)
        fputs(": error: duplicate region construction option\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 238)
        fputs(": error: write a compiler setting as 'default (value -> option_name)'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 239)
        fputs(": error: unknown compiler option\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 240)
        fputs(": error: duplicate compiler option\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 241)
        fputs(": error: this compiler option requires a supported compile-time value of its declared type\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 242)
        fputs(": error: set graph_capacity in the command's __main__.cod or use --graph-capacity\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 243)
        fputs(": error: set string_table_cap in the command's __main__.cod or use --string-table-cap\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 244)
        fputs(": error: set max_diagnostics in the command's __main__.cod or use --max-diagnostics\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 245)
        fputs(": error: ptr_bits requires 32 or 64\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 249)
        fputs(": error: invalid value for the compiler option\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 250)
        fputs(": error: owner here must appear once at the start of an owning full scope\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 251)
        fputs(": error: expected 'owner here(width -> ptr_bits)'\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 252)
        fputs(": error: owner here accepts only ptr_bits\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 246)
        fputs(": error: put intrinsic region options directly after 'region', before any explicit schema\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 247)
        fputs(": error: open a DBMR with 'make const region(path, width -> ptr_bits)' and no root initializer block\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 77)
        fputs(": error: catch annotation must name an exception type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 177)
        fputs(": error: supplier defer cannot capture this callback offer or enclosing catch binding\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 7)
        fputs(": error: native handle binding is unproved on this path\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 13)
        fputs(": error: this module declaration is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 154)
        fputs(": error: a type application requires a generic product name\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 155)
        fputs(": error: wrong number of generic type arguments\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 160)
        fputs(": error: this member type requires make by ctor\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 162)
        fputs(": error: wrong number of arguments for this member type's constructor\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 163)
        fputs(": error: a constructor field initializer must bind under the destination owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 164)
        fputs(": error: constructor must initialize every field with its declared mode and access\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 156)
        fputs(": error: generic product name requires type arguments\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 129)
        fputs(": error: a variadic method must be the only method in its callable family\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 130)
        fputs(": error: executing a variadic method body is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 131)
        fputs(": error: checking conformance to a callable promise is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 132)
        fputs(": error: a callable promise supplies no implementation on this path\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 133)
        fputs(": error: rebinding a native handle is outside the checked compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 134)
        fputs(": error: ref groups and bare ref slots are outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 135)
        fputs(": error: not init ref parameters are outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 136)
        fputs(": error: initializing a reserved target is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 137)
        fputs(": error: predicate assertion messages are outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 138)
        fputs(": error: reference identity checking is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 139)
        fputs(": error: a readable loan of the nominal sum case subject could not be proved\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 140)
        fputs(": error: constructor is not selected for the case subject's nominal sum type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 141)
        fputs(": error: case receipt or projection requires a checked field of the selected type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 149)
        fputs(": error: inline bits construction is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 150)
        fputs(": error: construction does not match the receiving finite-bits type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 151)
        fputs(": error: no such initializer field in the selected construction\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 176)
        fputs(": error: no such root field in the selected region schema\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 236)
        fputs(": error: placement requires an initialized matching reference root declared in the selected lexical owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 234)
        fputs(": error: placement already initializes this fixed field\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 235)
        fputs(": error: managed construction through 'by' is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 142)
        fputs(": error: declaration conflicts with a protected symbol name\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 143)
        fputs(": error: this if returning pattern or supplier route is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 180)
        fputs(": error: if returning requires deferred execution in a lexical return destination\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 181)
        fputs(": error: this return pattern needs an independently completed scalar value result\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 182)
        fputs(": error: return pattern type cannot match the completed result type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 184)
        fputs(": error: this return pattern arm needs independent result evidence outside the supported operand profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 201)
        fputs(": error: the selected case place has no proved lifetime beyond its arm\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 185)
        fputs(": error: case pattern type cannot match the subject type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 194)
        fputs(": error: membership test cannot match the operand type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 195)
        fputs(": error: type membership is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 146)
        fputs(": error: type synonym cycle has no defining type\n", stderr);
    else if (diagnostic->stage == 1 && diagnostic->code == 148)
        fputs(": error: grouped fixed references are outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 148)
        fputs(": error: a fixed reference cannot be rebound\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 145)
        fputs(": error: a negative enum code requires an unsuffixed signed 64-bit operand\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 47)
        fputs(": error: a delayed action cannot use a loop index after its iteration ends\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 49)
        fputs(": error: a declaration in a loop body or else requires an explicit {{ ... }} scope\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 50)
        fputs(": error: a function cannot call a native handle constructor\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 52)
        fputs(": error: owning native construction requires fresh acquisition in a lexical own handle initializer or owning effect. "
              "A borrowed initializer requires a live handle\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 53)
        fputs(": error: native handle CType does not match the required type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 54)
        fputs(": error: native acquisition mode does not match the owning or borrow-only CType\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 55)
        fputs(": error: no C constructor declared for this CType\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 57)
        fputs(": error: wrong number of C constructor arguments\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 59)
        fputs(": error: native handle does not have the required actual owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 60)
        fputs(": error: C constructor argument has an incompatible bits type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 61)
        fputs(": error: a declaration in a here body requires an explicit {{ ... }} scope\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 62)
        fputs(": error: break or continue requires an active single-brace here body\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 64)
        fputs(": error: the selected call has no supported first here parameter\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 170)
        fputs(": error: a here argument requires a here parameter at this position\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 171)
        fputs(": error: this argument supplies a parameter more than once\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 172)
        fputs(": error: the forwarded here argument does not match the selected callback signature\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 173)
        fputs(": error: a required call argument is missing\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 174)
        fputs(": error: the selected declaration has no parameter with this label\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 175)
        fputs(": error: too many arguments for the selected declaration\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 25)
        fputs(": error: native access does not satisfy the declared loan contract\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 66)
        fputs(": error: here receiver count does not match the selected callback signature\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 67)
        fputs(": error: here receiver type does not match the selected callback signature\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 68)
        fputs(": error: native here completion requires a u8 value\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 69)
        fputs(": error: the selected C provider needs a here argument supported by this compiler command\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 70)
        fputs(": error: a function cannot invoke a procedure\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 72)
        fputs(": error: const owner requires an input under that owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 73)
        fputs(": error: owner requires a writable-target input under that owner\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 75)
        fputs(": error: conflicting public alias\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 78)
        fputs(": error: enum backing type must be a fixed-width integer\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 79)
        fputs(": error: enum member code is outside the backing type's range\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 80)
        fputs(": error: enum member identity requires an earlier member\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 81)
        fputs(": error: duplicate enum member code\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 82)
        fputs(": error: duplicate enum member name\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 83)
        fputs(": error: selected enum member conflicts with a module binding\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 84)
        fputs(": error: this type assertion is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 85)
        fputs(": error: no such member of the asserted enum type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 86)
        fputs(": error: operand does not have the asserted enum type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 87)
        fputs(": error: the enum assertion operand's type remains unproved\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 88)
        fputs(": error: native here feedback must have the declared enum type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 90)
        fputs(": error: a case-arm declaration requires an explicit {{ ... }} scope\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 91)
        fputs(": error: continue cannot cross a case body\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 92)
        fputs(": error: fallthrough requires an active case arm\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 93)
        fputs(": error: bool or nominal enum case subject type is unproved\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 94)
        fputs(": error: case pattern does not match the subject type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 95)
        fputs(": error: no such member in the case subject's enum\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 96)
        fputs(": error: case guard requires bool\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 97)
        fputs(": error: CString assertion requires String text\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 98)
        fputs(": error: text literal contains an interior NUL and cannot supply CString\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 99)
        fputs(": error: C provider requires a proved CString argument\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 100)
        fputs(": error: C provider requires a proved String argument\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 101)
        fputs(": error: text results require a readonly, non-null owner-qualified reference\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 102)
        fputs(": error: expected a text operand\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 103)
        fputs(": error: const owner cannot allocate storage\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 104)
        fputs(": error: effect operator does not match the declared symbol\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 105)
        fputs(": error: invalid nominal parent type\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 106)
        fputs(": error: abstract parent declarations form a cycle\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 107)
        fputs(": error: a direct place parameter requires writable val var String storage\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 110)
        fputs(": error: a direct String place requires a String or CString source\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 116)
        fputs(": error: named region checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 117)
        fputs(": error: this fixed local binding mode is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 118)
        fputs(": error: sum constructor initializers are outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 119)
        fputs(": error: owning region result checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 121)
        fputs(": error: reference-slot formal checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 122)
        fputs(": error: fixed formal binding checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 123)
        fputs(": error: symbolic procedure declaration checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 124)
        fputs(": error: scoped symbolic procedure checking is outside the current compiler profile\n", stderr);
    else if (diagnostic->stage == 3 && diagnostic->code == 169)
        fputs(": error: scoped handler signature does not match the declared procedure symbol\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 18)
        fputs(": error: condition must have type bool\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 168)
        fputs(": error: could not prove the generic method's field operations for the selected member type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 167)
        fputs(": error: this generic method has no completed body for the selected member type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 152)
        fputs(": error: generic call instantiation is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 197)
        fputs(": error: the selected method cannot supply the declared here parameter\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 253)
        fputs(": error: no linked claim for this allocation under the active Reuse scope\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 147)
        fputs(": error: assertion condition is provably false\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 20)
        fputs(": error: narrow integer execution is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 21)
        fputs(": error: const owner cannot supply allocation access to the callee\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 23)
        fputs(": error: case subject type is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 24)
        fputs(": error: native case pattern is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 25)
        fputs(": error: value case may finish without a result\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 18)
        fputs(": error: a case transfer across cleanup is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 27)
        fputs(": error: this type assertion is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 28)
        fputs(": error: no such member in the enum\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 29)
        fputs(": error: incompatible enum type\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 30)
        fputs(": error: product storage form is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 31)
        fputs(": error: no such field in the product\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 32)
        fputs(": error: readonly field is initialized more than once\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 33)
        fputs(": error: product construction is missing a field initializer\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 171)
        fputs(": error: region construction is missing a root initializer\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 248)
        fputs(": error: region root is read before initialization\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 249)
        fputs(": error: resolve an open Slice before using it as index bounds\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 250)
        fputs(": error: resolve an open Slice before iterating it\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 252)
        fputs(": error: selector fieldless alternatives are outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 34)
        fputs(": error: operation requires immutable String or CString text\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 35)
        fputs(": error: argument or binding requires a proved CString\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 36)
        fputs(": error: text contains an interior NUL and cannot supply CString\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 37)
        fputs(": error: this text operation is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 38)
        fputs(": error: borrowed text result does not retain its declared owner\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 39)
        fputs(": error: this transfer requires an applicable local '(<-)' policy\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 40)
        fputs(": error: a first String field write requires an 'init val var' policy\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 41)
        fputs(": error: ambiguous '(<-)' method selection\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 42)
        fputs(": error: duplicate signature in '(<-)' family\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 43)
        fputs(": error: selected transfer form is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 44)
        fputs(": error: transfer method selection requires an unproved owner equality\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 187)
        fputs(": error: no applicable predecessor for '(+)'\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 188)
        fputs(": error: the selected '(+)' method needs an unresolved receiving interpretation\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 189)
        fputs(": error: owning native handle effect has no proved live binding here\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 45)
        fputs(": error: selected callable has no supported native import signature\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 46)
        fputs(": error: ambiguous ordinary method selection\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 47)
        fputs(": error: duplicate signature in ordinary method family\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 48)
        fputs(": error: ordinary method family is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 49)
        fputs(": error: imported reference-slot call requires a checked rebind contract\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 50)
        fputs(": error: scoped text call requires a proved concrete receiver in the selected writer family\n", stderr);
    else if (diagnostic->stage == 4 && diagnostic->code == 51)
        fputs(": error: no such field in the exception payload\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 12)
        fputs(": error: ref argument requires a proven non-null target\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 13)
        fputs(": error: target must be initialized before this read or borrow\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 14)
        fputs(": error: initialization proof exceeds available compiler workspace\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 16)
        fputs(": error: ref initialization requires a proven non-null target\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 17)
        fputs(": error: local binding is not established on every path to this use\n", stderr);
    else if (diagnostic->stage == 5 && diagnostic->code == 19)
        fputs(": error: 'init val var' place must be initialized on every successful exit\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_cycle_unproved)
        fputs(": error: cyclic module construction remains unproved\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_dependency_rejected)
        fputs(": error: selected source dependency could not be checked\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_dependency_unsupported)
        fputs(": error: selected source dependency is outside the supported object profile\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_entry_dependency)
        fputs(": error: an entry module cannot be selected as a dependency\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_graph_storage_failed)
        fputs(": error: could not allocate dependency graph storage\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_depth_unproved)
        fputs(": error: dependency depth exceeds the current compiler profile\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 12)
        fputs(": error: this import interpretation is outside the supported compiler profile\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 13)
        fputs(": error: member selection requires a checked enum or sum type\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 14)
        fputs(": error: no such member of the selected enum type\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 15)
        fputs(": error: conflicting enum member selections\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 17)
        fputs(": error: no such constructor of the selected sum type\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == 18)
        fputs(": error: conflicting sum constructor selections\n", stderr);
    else if (diagnostic->stage == 2 && diagnostic->code == module_package_delivery_failed)
        fputs(": error: could not retain package resolution diagnostics\n", stderr);
    else
        fprintf(stderr, ": error: %s failed (code %" PRIu32 ")\n", diagnostic_phase(diagnostic->stage), diagnostic->code);
    if (diagnostic->related.line)
        fprintf(stderr, "%s:%" PRIu64 ":%" PRIu64 ": related location\n",
                input, diagnostic->related.line, diagnostic->related.column);
}

static void write_path_bytes(const unsigned char *bytes, size_t count) {
    for (size_t i = 0; i < count; ++i) {
        const unsigned char byte = bytes[i];
        if (byte < 32 || byte == 127) fprintf(stderr, "\\x%02x", (unsigned)byte);
        else if (byte == '\\' || byte == '\'') {
            fputc('\\', stderr);
            fputc(byte, stderr);
        } else fputc(byte, stderr);
    }
}

static void report_package(const cod_booter_package_diagnostic *diagnostic) {
    const unsigned char *importer = diagnostic->bytes;
    const unsigned char *spelling = importer + diagnostic->importer_size;
    const unsigned char *candidate = spelling + diagnostic->spelling_size;
    const unsigned char *other = candidate + diagnostic->candidate_size;
    write_path_bytes(importer, diagnostic->importer_size);
    fprintf(stderr, ":%" PRIu64 ":%" PRIu64 ": %s: ", diagnostic->first.line,
            diagnostic->first.column, diagnostic->kind == package_shadow ? "warning" : "error");
    switch (diagnostic->kind) {
    case package_shadow: fputs("package module '", stderr); break;
    case package_ambiguity: fputs("ambiguous package module '", stderr); break;
    case package_missing: fputs("module is absent from the project packages and active bundled library: '", stderr); break;
    case package_lookup_failure: fputs("could not inspect or open package module '", stderr); break;
    case package_input_failure: fputs("could not load package inputs for module '", stderr); break;
    case invalid_module_path: fputs("invalid source module path '", stderr); break;
    }
    write_path_bytes(spelling, diagnostic->spelling_size);
    fputc('\'', stderr);
    if (diagnostic->candidate_size) {
        fputs(diagnostic->kind == package_shadow ? " selects '" :
              diagnostic->kind == package_ambiguity ? " claimed by '" : " at '", stderr);
        write_path_bytes(candidate, diagnostic->candidate_size);
        fputc('\'', stderr);
    }
    if (diagnostic->other_size) {
        fputs(diagnostic->kind == package_shadow ? " and shadows '" : " and '", stderr);
        write_path_bytes(other, diagnostic->other_size);
        fputc('\'', stderr);
    }
    if (diagnostic->os_error)
        fprintf(stderr, " (system error %" PRIu64 ")", diagnostic->os_error);
    fputc('\n', stderr);
}

static void report_symbol(const cod_booter_symbol_diagnostic *diagnostic) {
    const unsigned char *importer = diagnostic->bytes;
    const unsigned char *spelling = importer + diagnostic->importer_size;
    const unsigned char *module = spelling + diagnostic->spelling_size;
    const unsigned char *definition = module + diagnostic->module_size;
    const bool missing_claim = diagnostic->location.code == 152;
    write_path_bytes(importer, diagnostic->importer_size);
    fprintf(stderr, ":%" PRIu64 ":%" PRIu64 ": error: ",
            diagnostic->location.first.line, diagnostic->location.first.column);
    fputs(missing_claim ? "no linked managed acquisition for manager '" :
                         "declaration conflicts with a protected symbol name '", stderr);
    write_path_bytes(spelling, diagnostic->spelling_size);
    fputs("' (canonical '", stderr);
    write_path_bytes(module, diagnostic->module_size);
    fputs(missing_claim ? "::" : "::@", stderr);
    write_path_bytes(definition, diagnostic->definition_size);
    fputs("')\n", stderr);
}

typedef cod_enum_CompilerStatusx2ecod_14_CompilerStatus compiler_status;

static cod_native_DiagnosticDestination_borrow diagnostic_record(cod_booter_diagnostic_sink *diagnostic,
                                                                 cod_native_loan *destination) {
    *destination = (cod_native_loan){diagnostic, (uint64_t)(uintptr_t)diagnostic};
    return (cod_native_DiagnosticDestination_borrow){
        (uint64_t)(uintptr_t)&diagnostic->primary, destination->owner,
    };
}

static void report_dependency_notes(const cod_booter_diagnostic_event *event, size_t index) {
    for (const cod_booter_dependency_note *note = event->first_note; note; note = note->next) {
        if (note->finding - event->first_finding == index)
            fprintf(stderr, "%s:%" PRIu64 ":%" PRIu64 ": note: selected source dependency here\n",
                note->path, note->first.line, note->first.column);
    }
}

static int finish_command(const char *input, cod_native_status result, compiler_status status,
                          cod_booter_diagnostic_sink *diagnostic) {
    bool package_failure = false;
    bool has_source_reports = false;
    uint8_t latest_source_stage = 0;
    uint64_t retained = 0;
    for (cod_booter_diagnostic_event *event = diagnostic->first_event; event;) {
        cod_booter_diagnostic_event *next = event->next;
        if (event->kind == cod_booter_package_report) {
            const cod_booter_package_diagnostic *package = (const cod_booter_package_diagnostic *)event;
            report_package(package);
            ++retained;
            report_dependency_notes(event, 0);
            package_failure |= package->kind != package_shadow;
        } else if (event->kind == cod_booter_symbol_report) {
            const cod_booter_symbol_diagnostic *symbol = (const cod_booter_symbol_diagnostic *)event;
            report_symbol(symbol);
            ++retained;
            report_dependency_notes(event, 0);
            has_source_reports = true;
            latest_source_stage = symbol->location.stage;
        } else {
            const cod_booter_source_diagnostics *batch = (const cod_booter_source_diagnostics *)event;
            const char *path = (const char *)(batch->reports + batch->count);
            for (size_t i = 0; i < batch->count; ++i) {
                report(path, status, &batch->reports[i]);
                report_dependency_notes(event, i);
            }
            retained += batch->count;
            has_source_reports = true;
            latest_source_stage = batch->reports[0].stage;
        }
        for (cod_booter_dependency_note *note = event->first_note; note;) {
            cod_booter_dependency_note *next_note = note->next;
            free(note);
            note = next_note;
        }
        free(event);
        event = next;
    }
    if (result != COD_NATIVE_OK) {
        fputs("cod-booter: invalid native entry\n", stderr);
    } else if (status != cod_enum_CompilerStatusx2ecod_14_CompilerStatus_member_Complete) {
        const bool detailed_package_failure = package_failure && diagnostic->primary.stage == 2 &&
            diagnostic->primary.code == module_package_diagnostic;
        const bool incomplete = status == cod_enum_CompilerStatusx2ecod_14_CompilerStatus_member_DiagnosticsIncomplete;
        if (!detailed_package_failure && !diagnostic->primary_retained &&
            (!incomplete || diagnostic->primary.code != 0) &&
            (!has_source_reports || diagnostic->primary.stage != latest_source_stage))
            report(input, status, &diagnostic->primary);
        if (incomplete) {
            if (diagnostic->finding_limit != 0 && retained >= diagnostic->finding_limit)
                fprintf(stderr, "%s: diagnostic limit %" PRIu64 " reached; coverage incomplete\n",
                    input, diagnostic->finding_limit);
            else
                fprintf(stderr, "%s: semantic checks remain; diagnostic coverage incomplete\n", input);
        }
        if (diagnostic->snapshot_failed)
            fprintf(stderr, "%s: error: could not retain the complete source diagnostics\n", input);
    }
    if (diagnostic->package_delivery_failed &&
        (diagnostic->primary.stage != 2 || diagnostic->primary.code != module_package_delivery_failed))
        fprintf(stderr, "%s: error: could not retain package resolution diagnostics\n", input);
    return result == COD_NATIVE_OK ? status : 70;
}

typedef struct {
    uint64_t graph_capacity;
    uint64_t string_limit;
    bool no_bounds_checks;
    uint64_t lexical_ptr_bits;
} graph_limits;

static cod_native_status check_declarations(const char *source, cod_booter_diagnostic_sink *diagnostic,
                                            graph_limits limits, compiler_status *status) {
    const cod_booter_path_owner root = {source, strlen(source), COD_BOOTER_PATH_LAUNCHER};
    const cod_native_loan argument_owner = {&root, (uint64_t)(uintptr_t)&root};
    cod_native_loan destination;
    const cod_native_Path_borrow input = {(uint64_t)(uintptr_t)source, argument_owner.owner};
    const cod_native_DiagnosticDestination_borrow record = diagnostic_record(diagnostic, &destination);
    return cod_native_check_cli_entry(&input, &record, limits.graph_capacity, limits.string_limit, limits.no_bounds_checks, limits.lexical_ptr_bits, &argument_owner, &destination, status);
}

static cod_native_status generate_providers(const char *source, const char *directory, cod_booter_diagnostic_sink *diagnostic,
                                           graph_limits limits, compiler_status *status) {
    const cod_booter_path_owner root = {source, strlen(source), COD_BOOTER_PATH_LAUNCHER};
    const cod_booter_path_owner output = {directory, strlen(directory), COD_BOOTER_PATH_LAUNCHER};
    const cod_native_loan input_owner = {&root, (uint64_t)(uintptr_t)&root};
    const cod_native_loan output_owner = {&output, (uint64_t)(uintptr_t)&output};
    cod_native_loan destination;
    const cod_native_Path_borrow input = {(uint64_t)(uintptr_t)source, input_owner.owner};
    const cod_native_Path_borrow target = {(uint64_t)(uintptr_t)directory, output_owner.owner};
    const cod_native_DiagnosticDestination_borrow record = diagnostic_record(diagnostic, &destination);
    return cod_native_providers_cli_entry(&input, &target, &record, limits.graph_capacity, limits.string_limit, limits.no_bounds_checks, limits.lexical_ptr_bits,
                                          &input_owner, &output_owner, &destination, status);
}

static cod_native_status compile(const char *source, const char *object, cod_booter_diagnostic_sink *diagnostic,
                                 graph_limits limits, compiler_status *status) {
    const cod_booter_path_owner root = {source, strlen(source), COD_BOOTER_PATH_LAUNCHER};
    const cod_native_loan argument_owner = {&root, (uint64_t)(uintptr_t)&root};
    cod_native_loan destination;
    const cod_native_Path_borrow input = {(uint64_t)(uintptr_t)source, argument_owner.owner};
    const size_t output_size = strlen(object);
    const cod_native_text output = {(const uint8_t *)object, output_size, output_size + 1};
    const cod_native_DiagnosticDestination_borrow record = diagnostic_record(diagnostic, &destination);
    return cod_native_compile_cli_entry(&input, &output, &record, limits.graph_capacity, limits.string_limit, limits.no_bounds_checks, limits.lexical_ptr_bits,
                                        &argument_owner, &destination, status);
}

typedef struct {
    unsigned paths;
    char *values[COD_HOST_LAUNCH_FIELD_COUNT];
} hosted_selection;

typedef struct {
    uint64_t first, past;
} hosted_path_span;

static bool valid_hosted_path(const uint8_t *keys, uint64_t count, hosted_path_span span) {
    return keys && span.first < span.past && span.past <= count &&
        span.past - span.first < (uint64_t)PTRDIFF_MAX && keys[span.first] == '/' &&
        !memchr(keys + span.first, 0, (size_t)(span.past - span.first));
}

static void dispose_hosted_selection(hosted_selection *selection) {
    for (unsigned field = 0; field < COD_HOST_LAUNCH_FIELD_COUNT; ++field)
        free(selection->values[field]);
}

cod_native_status cod_native_stage_host_launch_impl(cod_native_HostLaunchCapture_borrow loan,
    cod_native_stage_host_launch_view1 keys, uint64_t first, uint64_t past,
    uint64_t project_first, uint64_t project_past, uint64_t paths, uint64_t *result) {
    if (!loan.owner || loan.payload != loan.owner || (uint64_t)(uintptr_t)loan.owner != loan.owner ||
        !paths || (paths & ~(uint64_t)COD_HOST_LAUNCH_METADATA)) return COD_NATIVE_BOUNDARY_ERROR;
    hosted_selection *selected = (hosted_selection *)(uintptr_t)loan.owner;
    if (selected->paths) return COD_NATIVE_BOUNDARY_ERROR;
    const uint8_t *key_bytes = cod_native_stage_host_launch_view1_data(keys);
    hosted_path_span spans[COD_HOST_LAUNCH_FIELD_COUNT] = {0};
    if (paths & (COD_HOST_ENTRY_MODULE_PATH | COD_HOST_ENTRY_MODULE_DIR)) {
        const hosted_path_span entry = {first, past};
        if (!valid_hosted_path(key_bytes, keys.count, entry)) return COD_NATIVE_BOUNDARY_ERROR;
        if (paths & COD_HOST_ENTRY_MODULE_PATH) spans[COD_HOST_LAUNCH_ENTRY] = entry;
        if (paths & COD_HOST_ENTRY_MODULE_DIR) {
            uint64_t parent = past;
            while (key_bytes[parent - 1] != '/') --parent;
            if (parent > first + 1) --parent;
            spans[COD_HOST_LAUNCH_ENTRY_DIR] = (hosted_path_span){first, parent};
        }
    }
    if (project_first || project_past) {
        const hosted_path_span project = {project_first, project_past};
        if (!(paths & COD_HOST_PROJECT_ROOT) || !valid_hosted_path(key_bytes, keys.count, project))
            return COD_NATIVE_BOUNDARY_ERROR;
        spans[COD_HOST_LAUNCH_PROJECT] = project;
    }
    hosted_selection prepared = {.paths = (unsigned)paths};
    for (unsigned field = 0; field < COD_HOST_LAUNCH_FIELD_COUNT; ++field) {
        const hosted_path_span span = spans[field];
        if (span.first == span.past) continue;
        const size_t length = (size_t)(span.past - span.first);
        char *value = malloc(length + 1);
        if (!value) {
            dispose_hosted_selection(&prepared);
            *result = ENOMEM;
            return COD_NATIVE_OK;
        }
        memcpy(value, key_bytes + span.first, length);
        value[length] = 0;
        prepared.values[field] = value;
    }
    *selected = prepared;
    *result = 0;
    return COD_NATIVE_OK;
}

static cod_native_status compile_hosted(const char *source, const char *object, const char *directory,
                                        hosted_selection *selection,
                                        cod_booter_diagnostic_sink *diagnostic, graph_limits limits,
                                        compiler_status *status) {
    const cod_booter_path_owner root = {source, strlen(source), COD_BOOTER_PATH_LAUNCHER};
    const cod_booter_path_owner staging = {directory, strlen(directory), COD_BOOTER_PATH_LAUNCHER};
    const cod_native_loan input_owner = {&root, (uint64_t)(uintptr_t)&root};
    const cod_native_loan staging_owner = {&staging, (uint64_t)(uintptr_t)&staging};
    const cod_native_loan capture_owner = {selection, (uint64_t)(uintptr_t)selection};
    cod_native_loan destination;
    const cod_native_Path_borrow input = {(uint64_t)(uintptr_t)source, input_owner.owner};
    const cod_native_Path_borrow target = {(uint64_t)(uintptr_t)directory, staging_owner.owner};
    const cod_native_HostLaunchCapture_borrow capture = {capture_owner.owner, capture_owner.owner};
    const size_t output_size = strlen(object);
    const cod_native_text output = {(const uint8_t *)object, output_size, output_size + 1};
    const cod_native_DiagnosticDestination_borrow record = diagnostic_record(diagnostic, &destination);
    return cod_native_hosted_cli_entry(&input, &output, &target, &capture, &record, limits.graph_capacity, limits.string_limit, limits.no_bounds_checks, limits.lexical_ptr_bits,
                                       &input_owner, &staging_owner, &capture_owner, &destination, status);
}

static char *staged_path(const char *directory, const char *name) {
    const size_t length = strlen(directory);
    const size_t suffix = strlen(name) + 2;
    if (length > SIZE_MAX - suffix) {
        errno = EOVERFLOW;
        return NULL;
    }
    char *path = malloc(length + suffix);
    if (path) snprintf(path, length + suffix, "%s/%s", directory, name);
    return path;
}

static int wait_for_child(pid_t child) {
    int status;
    while (waitpid(child, &status, 0) < 0) {
        if (errno == EINTR) continue;
        perror("cod-booter: wait for child");
        return 70;
    }
    if (WIFEXITED(status)) return WEXITSTATUS(status);
    if (WIFSIGNALED(status)) return 128 + WTERMSIG(status);
    return 70;
}

static int child_status(const char *file, const char **arguments, bool search_path) {
    pid_t child;
    const int error = search_path ?
        posix_spawnp(&child, file, NULL, NULL, (char *const *)arguments, environ) :
        posix_spawn(&child, file, NULL, NULL, (char *const *)arguments, environ);
    if (error) {
        fprintf(stderr, "cod-booter: could not start %s: %s\n", file, strerror(error));
        return 70;
    }
    return wait_for_child(child);
}

#if defined(__linux__)
static bool write_launch_bytes(int fd, const void *bytes, size_t size) {
    const uint8_t *cursor = bytes;
    while (size) {
        const ssize_t sent = write(fd, cursor, size);
        if (sent < 0 && errno == EINTR) continue;
        if (sent <= 0) return false;
        cursor += sent;
        size -= (size_t)sent;
    }
    return true;
}

static int make_launch_receipt(const hosted_selection *selection) {
    char *launcher = NULL;
    if (selection->paths & COD_HOST_LAUNCHER_EXECUTABLE) {
        launcher = cod_lang_host_executable_path();
        if (!launcher) return -1;
    }
    const char *values[COD_HOST_LAUNCH_FIELD_COUNT];
    cod_host_launch_record record = {.signature = COD_HOST_LAUNCH_SIGNATURE, .paths = selection->paths};
    for (unsigned field = 0; field < COD_HOST_LAUNCH_FIELD_COUNT; ++field) {
        values[field] = field == COD_HOST_LAUNCHER_IMAGE ? launcher : selection->values[field];
        if (values[field]) record.sizes[field] = strlen(values[field]);
    }
    int fd = memfd_create("cod hosted launch", MFD_CLOEXEC | MFD_ALLOW_SEALING);
    if (fd >= 0 && fd < 3) {
        const int moved = fcntl(fd, F_DUPFD_CLOEXEC, 3);
        const int error = errno;
        close(fd);
        fd = moved;
        errno = error;
    }
    if (fd >= 0) {
        bool written = write_launch_bytes(fd, &record, sizeof(record));
        for (unsigned field = 0; written && field < COD_HOST_LAUNCH_FIELD_COUNT; ++field)
            written = write_launch_bytes(fd, values[field], (size_t)record.sizes[field]);
        if (!written || fcntl(fd, F_ADD_SEALS, COD_HOST_LAUNCH_SEALS) < 0) {
            const int error = errno;
            close(fd);
            fd = -1;
            errno = error;
        }
    }
    free(launcher);
    return fd;
}

static char **launch_environment(char *locator) {
    const char prefix[] = COD_HOST_LAUNCH_LOCATOR "=";
    size_t size = 0;
    while (environ[size]) {
        if (size >= SIZE_MAX / sizeof(char *) - 2) {
            errno = EOVERFLOW;
            return NULL;
        }
        ++size;
    }
    char **environment = malloc((size + 2) * sizeof(*environment));
    if (!environment) return NULL;
    size_t kept = 0;
    for (size_t index = 0; index < size; ++index)
        if (strncmp(environ[index], prefix, sizeof(prefix) - 1) != 0)
            environment[kept++] = environ[index];
    environment[kept++] = locator;
    environment[kept] = NULL;
    return environment;
}

static void stamp_launch_pid(char *digits) {
    uint32_t pid = (uint32_t)getpid();
    for (size_t i = COD_HOST_LAUNCH_PID_DIGITS; i > 0; --i) {
        digits[i - 1] = "0123456789abcdef"[pid & 15];
        pid >>= 4;
    }
}

static int launch_with_metadata(const char *image, const char **arguments, const hosted_selection *selection) {
    int fd = make_launch_receipt(selection);
    if (fd < 0) {
        perror("cod-booter: prepare launch metadata");
        return 70;
    }
    char marker[sizeof(COD_HOST_LAUNCH_LOCATOR) + COD_HOST_LAUNCH_LOCATOR_SIZE + 1];
    struct stat info;
    char **environment = NULL;
    if (!fstat(fd, &info) &&
        snprintf(marker, sizeof(marker), "%s=%08x:%016" PRIx64 ":%016" PRIx64 ":%08x",
            COD_HOST_LAUNCH_LOCATOR, (unsigned)fd, (uint64_t)info.st_dev, (uint64_t)info.st_ino, 0u) ==
            (int)sizeof(marker) - 1)
        environment = launch_environment(marker);
    if (!environment) {
        perror("cod-booter: prepare launch metadata locator");
        close(fd);
        return 70;
    }
    char *pid_digits = marker + sizeof(marker) - 1 - COD_HOST_LAUNCH_PID_DIGITS;
    const pid_t child = fork();
    if (!child) {
        stamp_launch_pid(pid_digits);
        if (fcntl(fd, F_SETFD, 0) >= 0) execve(image, (char *const *)arguments, environment);
        const char failure[] = "cod-booter: could not start hosted command with launch metadata\n";
        (void)write(STDERR_FILENO, failure, sizeof(failure) - 1);
        _exit(70);
    }
    if (child < 0) perror("cod-booter: fork hosted command");
    close(fd);
    free(environment);
    return child < 0 ? 70 : wait_for_child(child);
}
#endif

static int start_image(const char *image, const char **arguments, const hosted_selection *selection) {
    if (!selection->paths) return child_status(image, arguments, false);
#if defined(__linux__)
    return launch_with_metadata(image, arguments, selection);
#else
    fputs("cod-booter: hosted launch metadata is unavailable on this host\n", stderr);
    return 70;
#endif
}

static int launch_image(const char *source, const char *image, char *const *tail, const hosted_selection *selection) {
    const char *empty_command[] = {source, NULL};
    if (!tail[0]) return start_image(image, empty_command, selection);

    size_t count = 0;
    while (tail[count]) ++count;
    if (count > SIZE_MAX / sizeof(const char *) - 2) {
        fputs("cod-booter: too many application arguments\n", stderr);
        return 70;
    }
    const char **command = malloc((count + 2) * sizeof(*command));
    if (!command) {
        perror("cod-booter: prepare application arguments");
        return 70;
    }
    command[0] = source;
    for (size_t index = 0; index < count; ++index) command[index + 1] = tail[index];
    command[count + 1] = NULL;
    const int status = start_image(image, command, selection);
    free(command);
    return status;
}

static int link_and_run(const char *source, const char *dir, const char *object,
                        const char *providers, const char *image, const char *native_input,
                        char *const *tail, const hosted_selection *selection) {
    const char *selected_runtime = getenv("COD_RUNTIME_ARCHIVE");
    char *runtime = selected_runtime && *selected_runtime ?
        realpath(selected_runtime, NULL) : cod_booter_toolchain_path("lib/libcod-runtime.a", true);
    if (!runtime) {
        perror("cod-booter: locate the host runtime");
        return 70;
    }
    char *native = native_input ? realpath(native_input, NULL) : NULL;
    if (native_input && !native) {
        fprintf(stderr, "cod-booter: cannot open native input %s: %s\n", native_input, strerror(errno));
        free(runtime);
        return 70;
    }
    const char *cc = getenv("CC");
    if (!cc || !*cc) cc = "clang";
    const char *link[] = {cc, "-I", dir, object, providers, "-o", image,
                          native ? native : runtime, native ? runtime : NULL, NULL};
    const int linked = child_status(cc, link, true);
    free(native);
    free(runtime);
    return linked ? linked : launch_image(source, image, tail, selection);
}

static int run_source(const char *source, const char *native_input, char *const *tail,
                      cod_booter_diagnostic_sink *diagnostic, graph_limits limits) {
    const char *temp = getenv("TMPDIR");
    if (!temp || temp[0] != '/') temp = "/tmp";
    char *directory = staged_path(temp, "cod-booter.XXXXXX");
    if (!directory || !mkdtemp(directory)) {
        perror("cod-booter: create private run directory");
        free(directory);
        return 70;
    }
    char *object = staged_path(directory, "command.o");
    char *header = staged_path(directory, COD_PROVIDER_HEADER_NAME);
    char *providers = staged_path(directory, COD_PROVIDER_STUBS_NAME);
    char *image = staged_path(directory, "command");
    int result = 70;
    if (object && header && providers && image) {
        compiler_status status = 0;
        hosted_selection selected = {0};
        const cod_native_status compiled = compile_hosted(source, object, directory, &selected, diagnostic, limits, &status);
        result = finish_command(source, compiled, status, diagnostic);
        if (!result) result = link_and_run(source, directory, object, providers, image, native_input, tail, &selected);
        dispose_hosted_selection(&selected);
    } else {
        fputs("cod-booter: could not allocate staging paths\n", stderr);
    }
    char *paths[] = {image, providers, header, object};
    for (size_t index = 0; index < sizeof(paths) / sizeof(paths[0]); ++index) {
        if (paths[index]) {
            unlink(paths[index]);
            free(paths[index]);
        }
    }
    const int removed = rmdir(directory);
    if (removed < 0) perror("cod-booter: remove private run directory");
    free(directory);
    return result ? result : (removed == 0 ? 0 : 70);
}

typedef enum { exact, graph_bytes, string_entries } limit_scale;

static bool parse_limit(const char *digits, limit_scale scale, uint64_t ceiling, uint64_t *limit) {
    uint64_t parsed = 0;
    while (*digits >= '0' && *digits <= '9') {
        const uint64_t digit = (uint64_t)(*digits++ - '0');
        if (parsed > (ceiling - digit) / 10) return false;
        parsed = parsed * 10 + digit;
    }
    if (!parsed) return false;
    uint64_t multiplier = 1;
    if (*digits) {
        if (scale == exact || digits[1]) return false;
        switch (*digits) {
        case 'k': case 'K': multiplier = scale == graph_bytes ? 1024 : 1000; break;
        case 'm': case 'M': multiplier = scale == graph_bytes ? UINT64_C(1048576) : 1000000; break;
        case 'g': case 'G':
            if (scale != graph_bytes) return false;
            multiplier = UINT64_C(1073741824);
            break;
        case 'b': case 'B':
            if (scale != string_entries) return false;
            multiplier = 1000000000;
            break;
        default: return false;
        }
    }
    if (parsed > ceiling / multiplier) return false;
    *limit = parsed * multiplier;
    return true;
}

int main(int argc, char **argv) {
    const char *arguments[3];
    size_t count = 0;
    uint64_t limit = 0;
    graph_limits limits = {0};
    char **application_tail = argv + argc;
    for (int index = 1; index < argc; ++index) {
        if (count >= 2 && strcmp(arguments[0], "--run") == 0 && strcmp(argv[index], "--") == 0) {
            application_tail = argv + index + 1;
            break;
        }
        if (strcmp(argv[index], "--max-diagnostics") == 0) {
            if (limit || ++index >= argc || !parse_limit(argv[index], exact, UINT64_MAX, &limit)) {
                fputs("cod-booter: --max-diagnostics requires one positive integer\n", stderr);
                return 64;
            }
        } else if (strcmp(argv[index], "--graph-capacity") == 0) {
            if (limits.graph_capacity || ++index >= argc ||
                !parse_limit(argv[index], graph_bytes, PTRDIFF_MAX, &limits.graph_capacity)) {
                fputs("cod-booter: --graph-capacity requires one positive byte count with optional K, M or G\n", stderr);
                return 64;
            }
        } else if (strcmp(argv[index], "--string-table-cap") == 0) {
            if (limits.string_limit || ++index >= argc ||
                !parse_limit(argv[index], string_entries, UINT64_MAX, &limits.string_limit)) {
                fputs("cod-booter: --string-table-cap requires one positive entry count with optional K, M or B\n", stderr);
                return 64;
            }
        } else if (strncmp(argv[index], "--ptr-bits=", 11) == 0) {
            fputs("cod-booter: write --ptr-bits followed by 32 or 64 as a separate argument\n", stderr);
            return 64;
        } else if (strcmp(argv[index], "--ptr-bits") == 0) {
            if (limits.lexical_ptr_bits || ++index >= argc ||
                !parse_limit(argv[index], exact, 64, &limits.lexical_ptr_bits) ||
                (limits.lexical_ptr_bits != 32 && limits.lexical_ptr_bits != 64)) {
                fputs("cod-booter: --ptr-bits requires one width of 32 or 64\n", stderr);
                return 64;
            }
        } else if (strcmp(argv[index], "--no-bounds-checks") == 0) {
            limits.no_bounds_checks = true;
        } else {
            if (count == sizeof(arguments) / sizeof(arguments[0])) {
                count = 0;
                break;
            }
            arguments[count++] = argv[index];
        }
    }
    const bool providers = count && strcmp(arguments[0], "--emit-c-provider") == 0;
    const bool hosted = count && strcmp(arguments[0], "--run") == 0;
    if (count != (providers ? 3u : 2u) && !(hosted && count == 3u)) {
        fputs("usage: cod-booter [OPTIONS] SOURCE OUTPUT\n"
              "       cod-booter [OPTIONS] --check-declarations SOURCE\n"
              "       cod-booter [OPTIONS] --emit-c-provider SOURCE DIRECTORY\n"
              "       cod-booter [OPTIONS] --run SOURCE [NATIVE_INPUT] [-- ARGUMENTS...]\n"
              "options: --max-diagnostics N, --graph-capacity N, --string-table-cap N, --ptr-bits 32|64, --no-bounds-checks\n", stderr);
        return 64;
    }
    if (!limits.graph_capacity) limits.graph_capacity = UINT64_C(2147483648);
    if (!limits.string_limit) limits.string_limit = UINT64_C(1000000);
    if (!limits.lexical_ptr_bits) limits.lexical_ptr_bits = 32;
    cod_booter_diagnostic_sink diagnostic = {.finding_limit = limit};
    compiler_status status = 0;
    if (providers) {
        if (LLVMInitializeNativeTarget()) {
            fputs("cod-booter: native LLVM target unavailable\n", stderr);
            return 70;
        }
        const cod_native_status result = generate_providers(arguments[1], arguments[2], &diagnostic, limits, &status);
        return finish_command(arguments[1], result, status, &diagnostic);
    }
    if (strcmp(arguments[0], "--check-declarations") == 0) {
        const cod_native_status result = check_declarations(arguments[1], &diagnostic, limits, &status);
        return finish_command(arguments[1], result, status, &diagnostic);
    }
    if (LLVMInitializeNativeTarget() || LLVMInitializeNativeAsmPrinter()) {
        fputs("cod-booter: native LLVM target unavailable\n", stderr);
        return 70;
    }

    if (hosted) return run_source(arguments[1], count == 3u ? arguments[2] : NULL, application_tail,
                                  &diagnostic, limits);
    const cod_native_status result = compile(arguments[0], arguments[1], &diagnostic, limits, &status);
    return finish_command(arguments[0], result, status, &diagnostic);
}
