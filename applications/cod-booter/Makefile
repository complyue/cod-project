.DEFAULT_GOAL := all
.DELETE_ON_ERROR:

ifeq ($(filter grouped-target,$(.FEATURES)),)
$(error GNU Make 4.3 or newer is required)
endif

TOOLCHAIN ?= ../../build
COD_SEED ?= $(TOOLCHAIN)/bin/cod-seed
LLVM_CONFIG ?= $(TOOLCHAIN)/bin/llvm-config
CLANG ?= $(TOOLCHAIN)/bin/clang
COD_RUNTIME_ARCHIVE ?= ../../build-cod-runtime/libcod-runtime.a
COD_LLVM_ARCHIVE ?= ../../build-cod-llvm/libcod-llvm.a
OUT ?= ../../build-cod-booter

COD_SEED_FLAGS ?=
CFLAGS ?= -O1 -Wall -Wextra -Werror -pedantic-errors
IRFLAGS ?= -O1

quote = '$(subst ','"'"',$(1))'
find_tool = $(or $(shell command -v $(call quote,$(1))),$(error $(2) executable not found: $(1)))

seed := $(realpath $(call find_tool,$(COD_SEED),COD_SEED))
ifeq ($(seed),)
$(error Cannot resolve COD_SEED: $(COD_SEED))
endif
seed_prefix := $(abspath $(dir $(seed))/..)
seed_library_dir := $(seed_prefix)/lib/cod
ifeq ($(shell test -d "$(seed_library_dir)" && printf yes),)
development_library := $(abspath $(seed_prefix)/../cod/library)
ifneq ($(shell test -f "$(seed_prefix)/CMakeCache.txt" && test -d "$(development_library)" && printf yes),)
seed_library_dir := $(development_library)
endif
endif
find_library = $(or $(shell test -f $(call quote,$(1)) && realpath -e -- $(call quote,$(1))),\
                    $(error CoD library input not found for $(seed): $(1)))
seed_libraries := $(foreach file,string/__modu__.cod ASCII/__modu__.cod,$(call find_library,$(seed_library_dir)/$(file)))
llvm_config := $(abspath $(call find_tool,$(LLVM_CONFIG),LLVM_CONFIG))
clang := $(abspath $(call find_tool,$(CLANG),CLANG))
runtime_archive := $(abspath $(COD_RUNTIME_ARCHIVE))
llvm_archive := $(abspath $(COD_LLVM_ARCHIVE))
ifeq ($(wildcard $(runtime_archive)),)
$(error CoD runtime archive not found: $(runtime_archive). Build it with make -C ../../cod/runtime or set COD_RUNTIME_ARCHIVE)
endif
ifeq ($(wildcard $(llvm_archive)),)
$(error CoD LLVM service archive not found: $(llvm_archive). Build it with make -C ../../cod/native/llvm or set COD_LLVM_ARCHIVE)
endif

ifeq ($(strip $(OUT)),)
$(error OUT must name a separate booter output directory)
endif
out := $(shell realpath -m -- $(call quote,$(OUT)))
toolchain_dirs := $(shell realpath -m -- ../../build $(call quote,$(TOOLCHAIN)))
ifneq ($(filter $(toolchain_dirs) $(addsuffix /%,$(toolchain_dirs)),$(out)),)
$(error OUT must be outside the seed and LLVM build tree: $(out))
endif

llvm_query = $(shell "$(llvm_config)" $(1))$(if $(filter 0,$(.SHELLSTATUS)),,$(error LLVM_CONFIG failed: $(llvm_config) $(1)))
llvm_components := core analysis native
llvm_cflags := $(call llvm_query,--cflags)
llvm_ldflags := $(call llvm_query,--link-shared --ldflags --libs $(llvm_components) --system-libs)
llvm_libfiles := $(call llvm_query,--link-shared --libfiles $(llvm_components))
llvm_libdir := $(call llvm_query,--libdir)

entry := cod/__main__.cod
cod_sources := $(sort $(shell find cod -type f -name '*.cod'))
# A prepared package can shadow the library. Record the marker's presence
# so removing the package layout also invalidates a previously selected group.
source_package_marker := $(shell directory=$$(dirname -- "$(or $(realpath $(entry)),$(abspath $(entry)))"); \
	while :; do \
		marker="$$directory/.cod/packages"; \
		if test -e "$$marker" || test -L "$$marker"; then printf '%s' "$$marker"; break; fi; \
		test "$$directory" != / || break; \
		directory=$$(dirname -- "$$directory"); \
	done)
package_recheck := $(if $(or $(source_package_marker),$(filter --project,$(COD_SEED_FLAGS))),FORCE)
native_sources := $(sort $(wildcard native/*.c))
generated_names := cod_providers.h cod_providers.c driver.ll
generated := $(addprefix $(out)/,$(generated_names))
c_objects := $(patsubst native/%.c,$(out)/native/%.o,$(native_sources)) $(out)/cod_providers.o
objects := $(c_objects) $(out)/driver.o

.PHONY: all FORCE
all: $(out)/cod-booter

$(out) $(out)/native:
	mkdir -p "$@"

# Preserve stamp mtimes when the effective inputs are unchanged.
$(out)/seed.inputs: FORCE | $(out)
	@printf '%s\n' $(call quote,$(seed)) $(call quote,$(COD_SEED_FLAGS)) \
		$(foreach library,$(seed_libraries),$(call quote,$(library))) $(call quote,$(source_package_marker)) \
		$(foreach source,$(cod_sources),$(call quote,$(source))) > "$@.tmp"
	@if cmp -s "$@.tmp" "$@"; then rm "$@.tmp"; else mv "$@.tmp" "$@"; fi

$(out)/native.inputs: FORCE | $(out)
	@printf '%s\n' $(call quote,$(clang)) $(call quote,$(llvm_config)) $(call quote,$(runtime_archive)) $(call quote,$(llvm_archive)) \
		$(call quote,$(CPPFLAGS)) $(call quote,$(CFLAGS)) $(call quote,$(IRFLAGS)) \
		$(call quote,$(LDFLAGS)) $(call quote,$(LDLIBS)) $(call quote,$(llvm_cflags)) \
		$(call quote,$(llvm_ldflags)) $(call quote,$(llvm_libfiles)) $(call quote,$(llvm_libdir)) \
		$(foreach source,$(native_sources),$(call quote,$(source))) > "$@.tmp"
	@if cmp -s "$@.tmp" "$@"; then rm "$@.tmp"; else mv "$@.tmp" "$@"; fi

$(generated) &: $(entry) $(cod_sources) $(seed) $(seed_libraries) $(out)/seed.inputs Makefile $(package_recheck) | $(out)
	@set -eu; stage=$$(mktemp -d "$(out)/.seed.XXXXXX"); \
		trap 'rm -rf "$$stage"' EXIT; trap 'exit 1' HUP INT TERM; \
		"$(seed)" $(COD_SEED_FLAGS) --translate "$(entry)" \
			--emit-c-provider "$$stage" --emit-llvm "$$stage/driver.ll"; \
		for file in $(generated_names); do test -f "$$stage/$$file"; done; \
		for file in $(generated_names); do mv "$$stage/$$file" "$(out)/$$file"; done

c_compile = "$(clang)" $(CPPFLAGS) $(llvm_cflags) -I"$(out)" -I../../include -I../../cod \
	-std=c11 $(CFLAGS) -MMD -MP -c "$<" -o "$@"

$(c_objects): $(out)/cod_providers.h $(clang) $(llvm_config) $(out)/native.inputs Makefile
$(out)/native/%.o: native/%.c | $(out)/native
	$(c_compile)

$(out)/cod_providers.o: $(out)/cod_providers.c
	$(c_compile)

$(out)/driver.o: $(out)/driver.ll $(clang) $(out)/native.inputs Makefile
	"$(clang)" $(IRFLAGS) -c "$<" -o "$@"

$(out)/cod-booter: $(objects) $(runtime_archive) $(llvm_archive) $(llvm_libfiles) $(clang) $(out)/native.inputs Makefile
	"$(clang)" $(LDFLAGS) $(objects) "$(runtime_archive)" "$(llvm_archive)" \
		"-Wl,-rpath,$(llvm_libdir)" $(llvm_ldflags) $(LDLIBS) -o "$@"

-include $(c_objects:.o=.d)
