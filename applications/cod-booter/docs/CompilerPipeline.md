# Compiler modes, selectable stages and persistent stage reuse

Revision 21 · 2026-12-01 · Compiler modes and stage controls confirmed. Persistent artifact design remains a planning draft.

## Design authority

At r21 the [hosted command decision](../../../CHANGELOG.md#h-hosted-cfe-launch-20261201) connects D-20-COMPILER-MODES to the deployed entry’s observations. The r19 publication and r20 toolchain contracts continue.

At r20 the [prebuilt sourcing direction](../../../CHANGELOG.md#h-codup-conda-forge-20261201) applies [D-20-TARGET-TOOLCHAIN](../../../design/DesignAuthorityRegistry.md#d-20-target-toolchain) to [release-time dependency acquisition](#qualifying-prebuilt-dependencies). P-754/P-755 continue: the same hosted workload must build and run with managed host tools and the selected target inputs. The supplier does not change the native ABI, command split, or ownership of target SDKs. No host or target is added to the support matrix by this revision.

At r19 the [production project decision](../../../CHANGELOG.md#h-production-project-root-20261130) locates internal production build products outside the authored project. [D-20-COMPILER-MODES](../../../design/DesignAuthorityRegistry.md#d-20-compiler-modes) continues the established `cod` run and `cfe` publication behavior from r18.

At r18 the [sysroot planning decision](../../../CHANGELOG.md#h-codup-target-sysroots-20261128) applies the r17 mixed-package contract to versioned host tools and separately installable target support. P-754/P-755 continue the host, cross-build and native ABI requirements.

At r17 [D-20-TARGET-TOOLCHAIN](../../../design/DesignAuthorityRegistry.md#d-20-target-toolchain) records the [project user's first native package toolset](../../../CHANGELOG.md#h-native-package-toolchain-20261127). A package can ship its provider sources alongside CoD and build them for the same target. P-754/P-755 continue the r16 host, cross-build and freestanding contracts. The [mixed-package examples](#codup-toolchain-for-native-packages) specify production acceptance. Package manifest syntax and additional language toolchains have separate scope.

At r16 the [ordinary call selector](#ordinary-overloads-on-an-enum-and-its-backing-type) applies the existing [enum by-value contract](../../../design/TypedEnums.md#using-an-enum-as-its-backing-value) to completed family signatures. [Design review and scope](../../../CHANGELOG.md#k-booter-enum-overloads-20261126)

At r15 the booter shares [enum assertion selection](#enum-assertions-in-source-and-object-commands) across its source and object commands. This continues the r10 phase boundary and the [existing enum conversion contract](../../../design/TypedEnums.md#decoding-an-integer-into-an-enum). [Design review and scope](../../../CHANGELOG.md#k-booter-enum-assertion-selection-20261126)

At r14 the [initialization readiness decision](../../../CHANGELOG.md#k-booter-demand-readiness-20261126) continues the r10 phase boundary under [D-20-STAGE-CONTROLS](../../../design/DesignAuthorityRegistry.md#d-20-stage-controls). The object checker answers the same located initialization obligations from the completed control graph. The design covers workspace for readiness and preserves each command’s check scope.

At r13 the [production target decision](../../../CHANGELOG.md#h-production-cross-build-20261126) assigns host execution to `cod`, cross-builds to `cfe` and installation of the required LLVM components to `codup`. [D-20-COMPILER-MODES](../../../design/DesignAuthorityRegistry.md#d-20-compiler-modes) continues the r12 performance and output contracts. [D-20-TARGET-TOOLCHAIN](../../../design/DesignAuthorityRegistry.md#d-20-target-toolchain) covers hosted C packages and freestanding SoC targets.

At r12 the project user confirmed [one booter code-generation mode](../../../CHANGELOG.md#h-booter-single-codegen-mode-20261126). [D-20-COMPILER-MODES](../../../design/DesignAuthorityRegistry.md#d-20-compiler-modes) retains the fast bootstrap goal and assigns performance tuning to the production optimizing entry.

At r11 the [post-rewrite cleanup decision](../../../CHANGELOG.md#h-post-rewrite-cleanup-20261126) adds the final scan to the booter migration under [D-ARCH-REVIEW](../../../design/DesignAuthorityRegistry.md#d-arch-review). The r10 checks and client controls carry forward.

At r10 [D-ARCH-REVIEW](../../../design/DesignAuthorityRegistry.md#d-arch-review) applies the structural restart prohibition to the [replacement booter pipeline](#replacing-the-booter-pipeline). [D-20-STAGE-CONTROLS](../../../design/DesignAuthorityRegistry.md#d-20-stage-controls) retains its stage-specific client controls and independent evidence requirements. [Decision and scope](../../../CHANGELOG.md#h-compiler-restart-mechanism-20261126)

At r9 the [production CLI decision](../../../CHANGELOG.md#h-cfe-output-directory-20261126) specifies the `cfe` command and its output destination under [D-20-COMPILER-MODES](../../../design/DesignAuthorityRegistry.md#d-20-compiler-modes), C-80/P-746/P-747. The release milestones and execution behavior carry forward from r8.

At r8 [D-20-COMPILER-MODES](../../../design/DesignAuthorityRegistry.md#d-20-compiler-modes) covers [default execution and optimized builds](#default-execution-and-optimized-builds). The [project user’s decision](../../../CHANGELOG.md#h-default-run-and-optimized-build-20261125) sets the compilation and runtime trade-off and release scope through C-80/P-746/P-747. It continues r7’s independent stage controls and leaves backend optimization choices open.

[**D-20-STAGE-CONTROLS**](../../../design/DesignAuthorityRegistry.md#d-20-stage-controls) covers [independently selectable compiler operations](#independently-selectable-compiler-operations) at r7. The [project user’s decision](../../../CHANGELOG.md#h-compiler-pipeline-replacement-20261125) derives this scope from C-80 and charter §§5.3 and 9, through P-744/P-745. The same compiler results serve editor feedback and build requests. Their revision, dependencies and validation status must remain identifiable. The r6 proposals for persistence, representation and cache policy continue with their original qualification.

- **Output-contract alignment:** [H-601](../../../CHANGELOG.md#h-601)/[H-602](../../../CHANGELOG.md#h-602)/[K-INIT-PLACE-CORRECTION-20261117](../../../CHANGELOG.md#k-init-place-correction-20261117) covers r5→6. D-22 keeps ordinary init reference semantics and explicit var for caller-slot declared place aliasing; no target modifier is introduced. Native handle storage, ownership and provider proof remain pending. Preserve C-81/C-65, charter §§4.3/6.3/8/12, D-16 and D-17 timing/cleanup. Only the dependency/initialization interpretation changes; pipeline behavior and full application/native/value-path qualification remain unchanged.

- **Artifact and persistence scope.** [D-20](../../../design/DesignAuthorityRegistry.md#d-20) carries the r6 proposals into r7. Detailed representation, caching and validation of persistent artifacts remain `pending-human`.
- **Baseline / assessment:** [H-353](../../../CHANGELOG.md#h-353) selects a CoD-native compiler pilot and investigation of DBMR stage caches. [K-473](../../../CHANGELOG.md#k-473) records the draft; [K-515](../../../CHANGELOG.md#k-515) preserves this pipeline scope while the set adopts H-356's separately authorized defer prerequisite. C-80/P-314/P-315/P-317 links typed compiler intent and reusable structured results to C-01/C-05 and charter §§2, 5.3–5.4, 7 and 12.
- **Dependencies / invariants:** P-316/P-318, D-01 regional representation, D-14 owners, D-15 independent module worlds and D-16 numerical/syntax compatibility. Preserve identities, selected interpretations and relocation; no native addresses in persistent artifacts and no cross-module world editing.
- **Acceptance / exclusions:** future cached and uncached paths must preserve applicable semantic observations and reject stale/incompatible reuse, with actual time/memory measurements. No cache schema, partition algorithm, checksum, file API or implementation is selected here.

<a id="default-execution-and-optimized-builds"></a>

## Running with `cod` and building with `cfe`

| Mode | User-visible result on a successful invocation | Compilation goal and availability |
| --- | --- | --- |
| `cod` (Compile on Demand), invoked on a program entry | Compile for the host and run it immediately, as with `go run`. Leave no executable as a user output. | Aim for Go-like fast compilation and machine code with moderate runtime performance in the seed, booter and first release of `e-wrks/cod`. |
| `cfe` (Compile for Ever) in `e-wrks/cod` | Build an optimized executable for the host or a supported cross target for later use. Save it in `~/.local/bin/` by default. The user can set the output directory in `~/.cod/config.yaml`. | Spend more compile time on high-quality machine code. Experimental in the first release of `e-wrks/cod`, formally supported in 2.0. |
| Default seed bootstrap build | Produce the `cod-booter` executable and keep it for subsequent invocations. | Use the fast compilation path. The seed build can request intermediate bitcode and provider files and link them into the tool. |

The booter ships one practical code-generation mode for fast compilation and moderate runtime performance. It can improve that default internally. User-selectable optimization levels and performance trade-offs belong to `cfe` in `e-wrks/cod`. A client can still request declaration checking, provider generation or object emission, and select the available checking stages. These choices determine what work to perform and which result to deliver.

The ordinary edit–run cycle gives priority to the time from invoking the compiler to entering the program. In the [default production project](../../../design/CodProjectStructureAndPkgMgmt.md#default-production-project-layout), both commands place intermediates in a compiler-managed cache outside the project directory. Any runnable binary that `cod` needs for immediate execution belongs there too. `cfe` publishes the finished command to its designated executable directory. The cache path, its configuration, internal layout, keys and eviction policy remain open. Explicit requests for a binary, object, bitcode or provider files have their own output contract. The seed uses the fast path to build its persistent executable. A parse-only or check-only request ends at its selected operation.

Programs built with `cfe` preserve the observable semantics and applicable runtime checks of ordinary `cod` execution. For acceptance, use an entry that prints a recognizable value. An ordinary `cod` invocation prints it once and leaves no new or replaced user executable. Verify the seed default separately by invoking the resulting `cod-booter` in a subsequent process. Run `cfe` with the output directory unset and verify the executable appears in `~/.local/bin/`. Set the output directory to another location in `~/.cod/config.yaml` and build again. Verify the new executable appears in the configured directory. In both cases the build leaves the entry unexecuted. Launching either executable then prints the same value. A compilation failure prevents launch. Go-like compilation speed and moderate runtime performance are qualitative design targets. Backend settings and numeric targets remain open.

For the runtime-visible arguments, running image, launcher, and source locations in each mode, see [source runs and deployed commands](../../../design/ModuleWorlds.md#source-runs-and-deployed-commands).

### Production cross-builds and target runtimes

Only `cfe` offers cross-builds. `codup` manages the production CoD installation and its compatible LLVM components so a developer can use it on a host without a system LLVM installation. Both commands use that toolchain. Building a final executable needs a linker. LLD can supply it as a bundled executable or an embedded library. Code generation, C ABI layout, startup objects, compiler builtins and linked libraries must agree on the target. Platform SDK requirements belong to each supported target. [LLD](https://lld.llvm.org/) · [Clang cross-compilation](https://clang.llvm.org/docs/CrossCompilation.html)

A hosted package may link a compatible C runtime. Static musl is the preferred option for a self-contained Linux executable when the package’s native dependencies support it. For a freestanding SoC, startup, memory and any output the program actually uses can come from the board runtime. For example, a board can provide a bounded, aligned RAM span for region storage and a serial writer for diagnostics. Region reservations must preserve capacity, offset alignment, owner lifetime, failure before publication and release through the provider that owns the backing. The system call, allocator API, board list and package layout remain implementation choices. [Region storage contract](../../../design/RegionalOwnership.md) · [Current native reservation](../../../include/cod_region_storage.h)

#### codup toolchain for native packages

The production installation managed by `codup` includes matching `clang` and `clang++` drivers and Clang’s assembler for supported targets. The package build uses these tools for the following inputs.

| Package input | Build and link behavior |
| --- | --- |
| Generated provider adapters and handwritten C | Compile as C for the selected target. Checked CoD declarations supply the generated header and adapter stubs. |
| Handwritten C++ | Compile the provider’s `.cpp` sources with `clang++` using the target’s C++ headers. Export the declared entry points with C linkage. For the final link use the C++ driver or supply the equivalent target libraries, including ABI and unwind support as needed. A C-only build has no C++ runtime requirement of its own. |
| Target assembly | Assemble `.s` directly or preprocess `.S` before assembly. A board package can supply its reset entry this way. The selected target determines which assembly it can use. |

`codup` manages the compiler tools and matching target components. Platform SDKs and board-supplied startup or libraries follow each target’s requirements. The production CoD package build selects its inputs and links the resulting objects with the CoD output. Both `cod` and `cfe` use the chosen installation. Rust, Zig and Fortran source toolchains are deferred until a package needs one. Packages may link externally built libraries through a compatible target C interface when their required link dependencies are available. [Clang toolchain components](https://clang.llvm.org/docs/Toolchain.html) · [Generated provider interface](LLVMInterop.md#native-package-providers-for-nominal-regions)

For hosted acceptance, start with the planned `codup` installation on a host without system LLVM. Build one package containing CoD, a generated C adapter and a C++ provider that uses the standard library. Run it with `cod`, then build it for a supported cross target with `cfe` and run the saved executable there. The same declared method must return the expected value in both cases. For a freestanding target, link a board startup routine from assembly, exercise region exhaustion and observable board output, and inspect the final link for the promised CRT independence. A static executable can contain libc. Cross-target delivery dates and the first supported board remain open.

#### Host tools and target sysroots

Follow rustup’s installation model. A versioned installation starts with tools that run on the host and support for the host target. Additional target components belong to the selected toolchain release and can be installed independently. For example, an x86-64 Linux host can use its installed Clang and LLD for a `cfe` build targeting `aarch64-linux-musl` when those tools support AArch64. The release supplies the AArch64 libraries. `cod` continues to compile and run for the host. [Rustup cross-compilation](https://rust-lang.github.io/rustup/cross-compilation.html)

Rust uses *sysroot* for the compiler installation prefix. Its `rustc --print target-libdir --target <triple>` command identifies the selected target’s Rust libraries. `rustup target add` installs the corresponding `rust-std` component. Rust 1.100.1 also packages `libc.a` and startup objects such as `crt1.o` for self-contained musl links on applicable targets. Compiling C or C++ source additionally needs target headers and a matching native toolchain. In this plan, *target sysroot* means the tree of target headers, startup objects and libraries selected for Clang by `--target` and `--sysroot`. [Rust compiler paths](https://doc.rust-lang.org/rustc/command-line-arguments/print-options.html#sysroot) · [Rust musl distribution inputs](https://github.com/rust-lang/rust/blob/1.100.1/src/bootstrap/src/core/build_steps/compile.rs#L379-L415) · [Clang cross-compilation](https://clang.llvm.org/docs/CrossCompilation.html)

| Installed component | Contents and consumer |
| --- | --- |
| Host tools | CoD executables and language library, Clang C/C++ drivers and resource headers, integrated assembler, link tools and the shared libraries the tools load. Multiple supported targets reuse these executables. |
| Target support | The target CoD runtime, compiler builtins and native SDK inputs for the selected ABI. A hosted static-musl target needs musl headers, applicable Linux API headers, startup objects and static libc. For libc++, include its target headers and library plus libc++abi and libunwind where required. |
| Compiler development SDK | Matching LLVM and Clang development headers, libraries and CMake exports for building the seed. The package author’s C++ compiler and headers are supplied by the first two components. |

Assemble releases from [qualified prebuilt components](#qualifying-prebuilt-dependencies) where available. A Linux host tool linked with glibc can emit static musl executables with the matching target inputs. If a required component is missing, report the selected target and missing input. An incompatible host library cannot supply the target ABI. Apple and Windows platform SDKs and freestanding board startup follow their own supply and redistribution terms. The suppliers for individual components, supported host/target matrix, install paths and CLI spelling remain open.

Zig ships musl source and caches a build for the requested Linux target. HarmonyOS ships Clang with its platform’s musl-based C library and SDK. Chimera Linux also runs a Clang/LLD toolchain on a musl host. For CoD, prefer prebuilt target support so installing a supported target does not compile LLVM or libc on the user’s machine. [Zig’s Linux-musl example](https://ziglang.org/learn/overview/) · [HarmonyOS NDK](https://developer.huawei.com/consumer/en/doc/harmonyos-guides/ndk-development-overview/) · [Chimera toolchain](https://chimera-linux.org/about/)

Use the hosted mixed-package example above to verify distribution. Move the installed toolchain to another prefix with the build-machine SDK unavailable. Run the host program, then use the same host tools with the musl target component and run the saved `cfe` executable on that target. For an advertised fully static Linux artifact, inspect its ELF headers for absence of a program interpreter and shared-library dependencies. The current development booter records an absolute SDK library path at link time. A distributed toolchain must still find its bundled libraries after relocation. [Development link rule](https://github.com/complyue/cod-project/blob/0f09243f0202bd89875577ab11732846da07b0fd/applications/cod-booter/Makefile#L125-L127)

#### Qualifying prebuilt dependencies

Evaluate [Conda-forge](https://conda-forge.org/) first as a common source of prebuilt LLVM, Clang, LLD and other native dependencies across platforms. Qualify each component for its stated role and ABI. If Conda-forge has no suitable build, use another verified supplier such as an [upstream LLVM release](https://github.com/llvm/llvm-project/releases), or prepare a CoD release build from pinned source. Package availability alone does not select a supported host or target.

Resolve packages at release preparation time. Record the package channel, platform, exact build, source URL, digest, intended ABI, OS baseline and redistributable dependency closure, with the applicable notices and other license obligations. Publish the qualified contents as versioned CoD release artifacts. `codup` verifies and installs those artifacts; it does not invoke Conda or a package solver on the user's machine. A host package does not supply a cross-target sysroot just because its CPU architecture matches. For example, a glibc Linux package is not evidence of a musl target runtime. Keep platform SDKs supplied under separate terms and the seed development SDK distinct from the production host bundle. [LLVM licensing](https://llvm.org/docs/DeveloperPolicy.html#license)

The Intel macOS probe used LLVM, Clang, LLD and compiler-rt 23.1.6 from Conda-forge. Use the local Apple SDK selected by `xcrun` for both header lookup and linking, not the SDK path of the build machine. Keep any bundled C++ runtime used by the compiler tools distinct from Apple’s C++ headers and runtime used by the target program. Do not bundle the Apple SDK. The [Monterey probe](../../../CHANGELOG.md#h-codup-conda-forge-20261201) exercises relocation and native linking, not `codup`, seed SDK compatibility or `cfe` delivery. Qualify each advertised host and target combination with the [hosted or freestanding acceptance workload defined for that target](#codup-toolchain-for-native-packages). Run qualification on a clean host without the supplier’s package manager or an external LLVM installation.

## Independently selectable compiler operations

A client can request parsing, type checking, lexical-access checking, ownership checking and emission separately. The replacement C++ seed should make these operations independently selectable wherever practical. The CoD booter pursues the same client controls while replacing its internal pipeline with phases that separate collection and use. The future `e-wrks/cod` compiler **must** provide independent controls to build clients and its LSP/IDE clients. Users choose the work they want for their available compute and desired feedback latency. Specific option spellings, defaults for editor profiles and a persistence format are separate implementation choices.

Each operation declares its required inputs and delivers its own result. For example, resolving the selected type and layout of an operand can be necessary to emit LLVM even with type diagnostics disabled. Emission still prepares its actual owner, cleanup and ABI operands. Work exclusive to a disabled check stays off. With parsing disabled, a downstream operation can consume a matching completed syntax result. If an input is missing or stale, identify the unavailable prerequisite. A request must not silently enable a disabled stage. A skipped check supplies no successful validation claim. Publishing an artifact as checked requires the evidence prescribed for that artifact.

For production acceptance, exercise parse-only feedback with damaged source, individual check selections without emission, and a build using completed inputs with parsing off. Enable ownership checking on the same revision and observe its diagnostics while reusing the available inputs. After an edit, refresh affected results using their recorded dependencies and preserve results whose inputs remain valid. Diagnostics belong to the revision and the checks that actually ran. On a valid input, selecting extra diagnostics preserves emitted program behavior. A stale syntax input with parsing off must be distinguishable from a successful check. These cases concern the compiler interface used by both the editor and the build. They require no particular storage format.

## Replacing the booter pipeline

The replacement seed builds the booter executable. The compiler **inside** that executable has its own CoD pipeline. Rewrite its orchestration around completed phase results, using the working [standalone booter at b801a6d9](https://github.com/complyue/cod-project/commit/b801a6d98744260873745f55d2fa91164eade04a) as a behavior reference. The booter retains its static checking responsibility. Reuse the parser, module graph, diagnostic and emission code wherever their interfaces respect the boundary.

Once the rewritten booter serves its declaration, provider and object commands, [remove superseded code, options and names and rescan](../../../design/ImplementationArchitecture.md#retiring-a-replaced-compiler-pipeline). A clean scan of the seed closes only the seed cleanup.

Graph orchestration uses the semantic entry points for name binding, native declarations, operand checking and completion. The object entry points consume that checked input for record layout, command lowering and initialization checking. Both namespaces leave checked row types and their storage operations in their defining files for direct consumers. [Semantic entry points](../cod/semantics/__modu__.cod) · [Object entry points](../cod/object/__modu__.cod)

Object compilation uses the completed-graph initialization checker after lowering and before publishing the command range. The reference checker could clear its path records after a potentially uninitialized read and search again from the enclosing function’s entry for each reset. [Dispatch at the baseline](https://github.com/complyue/cod-project/blob/b801a6d98744260873745f55d2fa91164eade04a/applications/cod-booter/src/InitializationChecking.cod#L370) · [Fresh traversal](https://github.com/complyue/cod-project/blob/b801a6d98744260873745f55d2fa91164eade04a/applications/cod-booter/src/InitializationChecking.cod#L241)

Both source commands can apply the completed `check_native_initialization` interface through a direct source import. It takes an initialized writable command array, plan and report. Each argument keeps its defining nominal type and actual owner. The caller can lend three distinct owners or use one owner for all three places. The selected body's completion facts distinguish possible bounds, arithmetic and allocation failures. Its writes to the command array and plan still occur through the existing publication step.

Extract immutable records of operations, transfers, guard and cleanup events, binding and payload tags, and located obligations. Complete the graph of reachable states for each activation. A state identifies both the operation and its incoming control-flag values. An unknown condition retains every possible successor.

For each tag with a reachable read, holder check or initialization promise, collect the states that can influence those obligations. Start at their incoming states and follow predecessors in the completed graph. A write establishing the tag blocks influence across its outgoing edge. A matching reset makes its reached successor a possible unready origin. Activation entry is an independent unready origin even when a loop also reaches it. Propagate a Boolean may-be-unready fact forward from those origins through the collected states, respecting the same edge boundaries. Mark a written obligation if any of its feasible incoming states receives the fact. This distinguishes two reads of the same tag when only one can see an uninitialized value.

Index predecessors once and reuse temporary state marks across tags. Readiness needs workspace proportional to the materialized states, edges and obligations. Overlapping lifetimes can still require visiting an edge for several tags. In the Linux acceptance run, the valid programs with 32, 128 and 384 successive reserve/write/read triples produced byte-identical provider files and objects against the reference. The 384-binding object command peaked at 81.5 MiB RSS and the linked object printed the integers 0 through 383. Control-state collection and readiness completion operate solely on recorded data. Their interfaces exclude command extraction, lowering and restarting an activation. A separate check reads the completed obligation bits in original operation order. Normalize and publish only after the required checks succeed.

In the [deferred-initialization workload](../workloads/deferred-initialization.cod), the two branches register different writers. The linked reference prints 3 and 4. Removing the second writer makes object compilation reject the read at 6:27 and preserve the prior object. The linked replacement reproduced both observations, including prior-object preservation. The declaration and provider commands continued to accept both inputs under their existing body-demand coverage. Also preserve failure before registration, the distinction between an established binding and initialized storage, and diagnostics on exhausted scratch space. [Guarded binding](../workloads/guarded-locals.cod)

Escaping-failure checking first records the roots, reverse call edges and delayed-use sites for each checked category. A separate completion traverses only those edges and records reachable callables. The delayed-use check reads that completed order and preserves the reference diagnostic order for multiple uses. In the Linux comparison, a missing return and an unexpected case propagated through ordinary callers to their deferred-use sites. A recursive caller pair preserved the missing-return diagnostic, and an ordinary catch printed `42`. Rejections preserved the previous object. [Reference propagation](https://github.com/complyue/cod-project/blob/b801a6d98744260873745f55d2fa91164eade04a/applications/cod-booter/src/CompletionChecking.cod#L983)

Carry the rewrite through the declaration, provider and object commands. For each fact kind, identify the producer, completed input and consuming decision. Check the reachable operations from each consumer and from any propagation item. A queue justified for a particular fact may carry that fact through its recorded edges. Keep the body visitor, pass reset and whole-pass scheduling outside those interfaces. Exercise the normal commands on supported sources, including diagnostic locations, preserved outputs on rejection, cleanup and linked object behavior. One migrated check establishes only its own boundary. Development mainline owns delivery. Take any concrete need for an exception to the user with the affected workload and alternatives. [Project rule](../../../AGENTS.md#passes-and-dependency-changes)

### Enum assertions in source and object commands

For each enum assertion a command needs, bind its site, source revision and nominal domain using the completed module declarations and lexical bindings. All three commands consume the same selection. A visible lexical name supplies the operand of `ESC:ASCII`. An otherwise unbound member spelling is resolved against the full defining enum, including members outside the import’s default list. A known code selects its canonical member by mathematical value before narrowing. For a dynamic decode, retain a read-only reference to the checked domain and the requirement that the operand supply its backing type by value. Preserve an already matching enum and an operand that exits abruptly. [Enum conversions](../../../design/TypedEnums.md#decoding-an-integer-into-an-enum)

The declaration and provider checks can validate these facts using source inputs alone. Object checking consumes the selection and the checked operand. Emission evaluates a dynamic operand once and tests actual membership, including gaps in a sparse enum. Failure raises `TypeAssertionFailedError` through ordinary cleanup. Application reads completed facts and has no interface for traversing the body again. Verify `10:ASCII`, a dynamic byte of 255, lexical shadowing, nominal identity, an operand with an observable effect and preserved outputs on static rejection. [ASCII delivery](../../../design/ImplementationArchitecture.md#delivering-ascii-to-the-booter-scanner)

The linked Linux acceptance covers bundled ASCII and a sparse local enum with an alias. A lexical byte named `ESC` supplies the operand, a same-code value from another enum rejects, and a failed operand retains its original failure. The byte producer runs once in both the normal and invalid-code cases, and cleanup runs before the caller's catch. Positive signed-integer overflow aliases are rejected before narrowing. Negative expression spelling has its own reader boundary.

### Generic named-array members

The reader distinguishes a named array's single index group from a generic family head with an initial type parameter group. Binding records each demanded member. Completion resolves its ordered canonical arguments, index domain and element layout before operand checking. Imports and re-exports keep the defining family identity. A closed readonly formal can publish the completed type even when the defining routine allocates no array. The array's selected loan and actual owner follow the ordinary call rules. [Generic named arrays](../../../design/DomainLanguageDesign.md#generic-named-arrays)

The seed and booter can reserve admitted local named arrays with a ready header and raw elements, including placed `VectorCells[UInt8]` and an ordinary named array with packed product elements. Construction evaluates the count once and skips the fill loop. An indexed destination checks its bounds before evaluating the source for whole-element initialization. A same-type ref assertion selects the original place under its actual owner and access. The author establishes readiness before asserting it. Transport through aggregate fields and the local generic product layout boundary remain separate. [Raw places](../../../design/ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions)

### Type membership and adjacent sum field reads

The booter checks and emits `isa` for represented concrete types and finite-bits sum alternatives. The selected operand is evaluated once. Membership on a nullable sum checks for a target before reading its tag. An ordinary fixed local function can receive and forward a readonly nullable sum loan with its actual owner.

For an immediate scalar field return on the positive edge of an alternative test, name resolution records the common formal and the test site. Operand checking consumes that evidence together with the checked alternative, and object planning uses the field offset from the declared sum layout. A projection after an intervening operation that may replace the sum requires additional evidence beyond this profile. [Type membership and refinement](../../../design/SymbolicDynamicScope.md#type-membership-and-branch-refinement)

### Case heads and direct items

The seed and booter accept short `true`, `false`, `null` and fixed-width integer arm heads. The linked integer profile covers `Int32`, `Int64`, `UInt8`, `UInt32` and `UInt64`. Matching compares the prepared subject with a checked literal in its type domain. The published `Int32` adjustment uses an ordinary fixed signature. Its directly returned case uses the declared result type for bare arm literals.

Short and parenthesized `ref` receivers borrow the selected target through the guard and arm. A bare receiver takes the subject's type, actual owner and access. A written annotation keeps the existing type, owner and access checks. A typed `val` receiver takes an independent copy of supported scalar bits at arm entry, before the guard. A reference to the fresh receiver requires lifetime evidence to survive the arm. The checked scalar result profile can retain a selected outer value slot when that slot is known to survive.

A semicolon may prefix any direct arm, including the first. A single separator can end the previous arm, and an explicit terminator can be followed by an arm prefix. Adjacent arms may omit the separator where the token grammar identifies the next head. A misplaced expression or declaration retains its written span through its own first terminator. Compilation reports that placement, continues through later independent syntax and preserves prior artifacts on rejection.

Use a wildcard arm with explicit `fallthrough` to run an action and resume matching. Both compilers link the direct terminal form in an ordinary single-brace arm over scalar bits or an admitted live non-null scalar place. A subject such as `case (flag) of` reads readable scalar bits at entry. A subject that selects a place retains that place, and later arms can observe updates to it. A reachable arm that can change the place before resuming may reopen earlier literal exclusions. A direct fallthrough following a proved abrupt prefix contributes no resumed path. Ordinary failure and cleanup follow their lexical destinations. [Short case heads](../../../design/DomainLanguageDesign.md#short-case-heads-and-arm-separators) · [Direct case items](../../../design/DomainLanguageDesign.md#case-body-items)

### Array size and fixed addition views

The booter exposes readonly `.size` on builtin one-dimensional arrays. A size read prepares the receiver once and returns its element count as `UInt64`. Ordinary callable names such as `len` resolve through the usual lexical and module rules.

The current addition profile covers fixed unsigned scalar and independent finite-bits product operands. Each imported operator layer retains its predecessor view. `default (+)(...)` binds within an operator body using the written arguments and that view. Imported and re-exported entries preserve their receiving interpretation. Independent conflicting layers and required interpretations outside the supported profile receive a located diagnostic. Products use the ordinary private value-call path, including argument snapshots and publication of the result after successful cleanup. [Array size](../../../design/CollectionsAndBuiltinContainers.md#builtin-containers-and-related-forms) · [Operator precedence and delegation decision](../../../CHANGELOG.md#h-array-size-operator-default-20261202)

### Ordinary overloads on an enum and its backing type

For an ordinary fixed family defined in the same revision, bind the complete visible family and finish its formal and result signatures. The object selector reads those signatures and the completed facts for the actual arguments. In the initial by-value profile, an exact match takes priority at its argument position over conversion of an enum to its own backing type. A method wins when it matches at least as well at every position and better at one or more positions than each other applicable method. Multiple incomparable best candidates give a located ambiguity. If an unsupported member or conversion could change selection, report the support limit at the source. [Ordinary call compatibility](../../../design/NamedQuantitiesAndNumericCompatibility.md#whole-type-lossless-compatibility)

Record the selected method and its argument conversions. Prepare its arguments once in source order. A failing operand preserves its original failure and prevents entry. The selected method supplies the result, completion and emitted call target. The calls `select(LF)` and `select(10u8)` must reach the `ASCII` and `u8` methods respectively in either declaration order. With two `ASCII` actuals, overloads taking `(ASCII, u8)` and `(u8, ASCII)` remain ambiguous. This scope covers ordinary positional value arguments and leaves transfer-operator selection under its existing contract.

The Linux linked check prints `2/1` for the enum and backing calls in both declaration orders. Crossed matches reject with a located ambiguity even when one method uses fewer conversions overall. Duplicate signatures reject at the repeated declaration. A numeric widening that could change the choice reports the profile limit. A reached failure in the second operand preserves both operand effects and prevents entry into the selected method. The existing String transfer family emits the same object and linked output.

## Design from compiler work

A lexer classifies source spans; a parser constructs typed syntax; an analyzer establishes identities, resolves selected definitions and checks demanded operations. Represent those results in CoD's own data and methods. Keep LLVM objects at native emission boundaries rather than putting LLVM pointers into syntax or semantic records.

Useful candidates should be evaluated against a direct implementation:

| Compiler need | CoD capability to examine | Expected value and limit |
| --- | --- | --- |
| Source positions, token indices and ranges | Distinct typed indices and available UoM arithmetic | Prevent mixing address spaces without choosing an elaborate coordinate framework. |
| Syntax alternatives and diagnostics | ADTs with explicit methods and source associations | Make cases and error information inspectable; do not preselect a full GADT encoding. |
| Reusable stage results | Regions saved and loaded as DBMR | Avoid mandatory serialization into a second object graph and reconstruction on every load. |
| Definition and method selection | Identity-centered module-world data | Preserve aliases and receiving-world interpretations without a shared mutable method table. |
| Temporary compilation services | Explicit inputs or typed dynamic effects where appropriate | Make service scope clear; do not turn all compiler state into TLS globals. |
| Artifact reconstruction/compaction | Selected library `(<-)` graph-transfer methods | Rebuild the retained graph under its actual owner/layout rules instead of demanding one universal graph copier. |

These are opportunities, not a list of new required abstractions. If current language facilities suffice, use them. Keep ordinary compiler algorithms in CoD libraries and reserve intrinsic/provider work for capabilities that genuinely cross the language/runtime boundary.

## Candidate artifact boundaries

The table describes information that may be reusable; it does not require one file or region per row.

| Stage | Candidate saved information | Inputs that may determine reuse |
| --- | --- | --- |
| Source / tokens | Source identity/content association, token kind/value and source ranges | Source contents, lexical rules, token representation and required source lifetime. |
| Syntax | AST, declaration structure and source/diagnostic associations | Token/source revision, grammar and involved layouts. |
| Module information | Identities, exported aliases, declarations and selected method/conformance information | Module contents, selected dependency exports/versions, language rules. |
| Demanded analysis | Checked operations or specializations with their required context | Concrete types, selected module worlds/methods/conformances, relevant effects and owner/access assumptions. |
| Native artifacts | LLVM bitcode or object output through their own formats | Analyzed semantics, target/ABI, provider/toolchain version and compilation options. |

WPO determines what a complete program demands and whether calls are valid. It does not require recomputing every stage on every invocation. A saved module artifact is not an independently compiled executable module. Context-dependent checks must not be reused merely because the source text matches.

Module worlds and TLS retain their distinct roles from [D-15](../../../design/ModuleWorlds.md): each module constructs its own information; TLS holds the runtime typed symbolic bindings whose flattened shape is established at compilation. Loading an artifact does not edit another module's world or restore an arbitrary prior thread's bindings. Transient owner instances and native addresses cannot serve as durable semantic identities.

## DBMR reuse boundary

The intended benefit is direct access to a valid regional representation after loading, without mandatory per-node reconstruction or fixup of intra-region pointers. Loading, I/O and validation still cost time. Source buffers, dependencies and any cross-artifact references need valid lifetime/identity arrangements; this plan does not select a new cross-region pointer scheme.

The [snapshot direction](../../../design/DomainLanguageDesign.md#dl-09) places file save/replacement support in the language/runtime and cache policy in the application. The initial manually assigned root-type compatibility identifier and later layout/checksum investigation remain the [D-07/H-352](../../../CHANGELOG.md#h-352) direction. A matching layout or root marker is not proof that source dependencies or selected methods are unchanged. A checksum can assist matching without becoming a new type identity or a proof of semantic validity.

Keep temporary analysis state distinct from results suitable for publication. Native LLVM contexts, modules, builders, pointer-backed handles and callable environments are not DBMR compiler artifacts. LLVM bitcode is a native serialization format, not an in-memory `LLVMModule` snapshot.

Start by evaluating coarse artifact boundaries. Add finer invalidation, deduplication, background rebuilding or dependency indices only when observed recomputation and storage costs justify them. Recomputable compiler caches must be distinguishable from authoritative source, annotations or other user-maintained semantic content before any eviction policy is designed.

Before a persistence checkpoint can be implemented, specify the required capture consistency, behavior when saving/replacing fails, and how incomplete or incompatible files are reported or treated as explicit cache misses. DBMR mapping alone does not supply transactions, durable replacement or crash recovery.

## Compilation scale and evidence

Demand-driven analysis and one selected semantic program do not require one indivisible LLVM optimization unit. Preserve useful callable boundaries and recursive cycles; do not duplicate a dynamic call tree into source expansions as a long-term architecture. The [selected mode](#default-execution-and-optimized-builds) sets the compile-time budget relative to runtime code quality. Physical LLVM partitioning and the choice of optimization passes remain implementation decisions.

Measure tokenization/parsing, semantic analysis, artifact I/O/validation and native optimization separately. Useful later comparisons include cold versus warm compilation, a leaf-module edit, different adapter selections over the same definitions, and shared/deep dependency graphs. Report peak memory, artifact size and the amount of actual reused work alongside elapsed time. Preserve diagnostics and ownership/effect rejection on both cached and uncached paths.

[D-16](../../../design/FixedWidthFractions.md) remains a compatibility obligation: reserve its established comment/token conventions, preserve numeric representations and UoM identities in artifacts, and do not use this pilot to choose deferred fraction grammar, promotion, layout or formatting semantics.
