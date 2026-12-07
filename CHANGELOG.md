# Changelog

## 2026-12-07 — Compile the production grammar with the frontend

<a id="h-compiled-parser-grammar-20261207"></a>
**H-COMPILED-PARSER-GRAMMAR-20261207.** The project user withdrew separate distribution of the production grammar, directing “从计划里完全取消，清理痕迹”. This supersedes the distribution part of the [November plan](https://github.com/complyue/cod-project/blob/60219e481e77476b09bc78eb04a2775977dd6d5e/design/ParserCombinatorLibSupport.md#packaged-production-parser) and the optional route in [the preceding decision](#h-action-sidecar-parser-owners-20261207). The frontend’s compiled CoD rules use the bundled `pcl.cod`. Owner choice, parser recovery and production action sidecars are **continued**. [User decision](codex://threads/01a24fa6-f4ed-7a32-a075-b164993b2762) · [P-748/P-749](design/DesignAuthorityRegistry.md#d-20-parser-bundle) · [P-882](design/DesignAuthorityRegistry.md#p-882)

## 2026-12-07 — Separate production action sidecars from parser storage

<a id="h-action-sidecar-parser-owners-20261207"></a>
**H-ACTION-SIDECAR-PARSER-OWNERS-20261207.** In the [action design discussion](codex://threads/01a24fa6-f4ed-7a32-a075-b164993b2762), the project user confirmed “包括sidecar机器码输出和动态加载” for `e-wrks/cod`. Booter-generated types and code can link into its consumer’s final binary. For the production parser the user permits composition and execution in lexical scope and clarified “不是说禁止多 owner，怎么方便高效怎么来”. This qualifies the [previous staging decision](#h-action-parser-staging-20261207) and the [earlier parser delivery plan](#h-production-parser-bundle-20261126). The parsing library, lifetime checks and whole-file recovery are **continued**. The HLVM paper uses business-authored programs as its primary examples. [P-882](design/DesignAuthorityRegistry.md#p-882) · [Roadmap r66](applications/cod-booter/README.md#owner-bound-actions-and-the-production-parser) · [Parser WIP r7](design/ParserCombinatorLibSupport.md#packaged-production-parser)

## 2026-12-07 — Stage owner-bound actions with the production parser

<a id="h-action-parser-staging-20261207"></a>
**H-ACTION-PARSER-STAGING-20261207.** In the [action design discussion](codex://threads/01a24fa6-f4ed-7a32-a075-b164993b2762), the project user directed “把 `action` 语法和编译器类型代码生成能力，规划给 e-wrks/cod 正式编译器” and identified `pcl.cod` as a prerequisite. They proposed a lexical-owner library first and possible lexical booter code generation in compile-on-demand mode without independent sidecar output. [P-882](design/DesignAuthorityRegistry.md#p-882), [roadmap r65](applications/cod-booter/README.md#owner-bound-actions-and-the-production-parser) and [parser WIP r6](design/ParserCombinatorLibSupport.md#packaged-production-parser) record the confirmed production assignment and conditional choices. The [prior installed parser plan](https://github.com/complyue/cod-project/blob/60219e481e77476b09bc78eb04a2775977dd6d5e/design/ParserCombinatorLibSupport.md#packaged-production-parser) is **continued** for the library, parser role, ownership and parsing observations. The [subsequent parser decision](#h-compiled-parser-grammar-20261207) settles distribution. Booter parser migration remained open.

## 2026-12-07 — Deliver retained filesystem path components and diagnostics

<a id="k-path-component-diagnostic-20261207"></a>
**K-PATH-COMPONENT-DIAGNOSTIC-20261207.** The seed and the checked booter link the bundled `parse_component` and `subpath` workload. Parsed results outlive their input, and the checked failure owns the complete spelling, rule and UTF-8 byte offset. The linked `os/path/diagnostics.emitRepr` preserves the escaped NUL and trailing text, reports the other malformed spellings, and retains the inherited String and UInt64 overloads through a re-export. The original formatter view and the checked writer requirement remain effective. The object-built booter at an 8 MiB stack repeats these controls, the single-release and budget refusal cases, and both namespace and explicit-file package regressions. [Component contract](design/CollectionsAndBuiltinContainers.md#parsing-and-using-a-path-component) · [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#formatting-a-caught-path-error)

## 2026-12-07 — Form a one-step SubPath from a parsed component

<a id="k-single-component-subpath-20261207"></a>
**K-SINGLE-COMPONENT-SUBPATH-20261207.** Design selected the bundled free function `subpath(component)` for the first path use in [P-877](design/DesignAuthorityRegistry.md#p-877). This implements the [user’s parsing and use distinction](#h-invalid-path-component-20261206). A valid step is an immutable caller-owned result usable with the [existing slash methods](https://github.com/complyue/cod-project/blob/7b1a6ae679d36d450cb7c8a254b68061f4a7046e/cod/library/os/path/__modu__.cod#L145-L182). The invalid alternative raises the checked path-component exception before lookup. [Path contract](design/CollectionsAndBuiltinContainers.md#parsing-and-using-a-path-component)

## 2026-12-07 — Reuse the validated spelling across package probes

<a id="k-package-suffix-consumers-20261207"></a>
**K-PACKAGE-SUFFIX-CONSUMERS-20261207.** The booter carries the classified module name through its exact target copy or namespace append. Each package and bundle probe, winning-path preparation and claim rendering uses that same bounded target. Each root checks its own bytes and join extent. Ordered lookup, the original request spelling, the selected symlink spelling and prior outputs on ambiguity are preserved. The object-built booter at an 8 MiB stack verifies both `plates/catalog.cod` and `plates/catalog` across the declaration, provider, object and run commands. [Module graph contract](applications/cod-booter/docs/ModuleGraph.md#validated-package-suffix)

## 2026-12-07 — Link ordered catalog reports and intrinsic fresh allocation

<a id="k-key-sorted-catalog-20261207"></a>
**K-KEY-SORTED-CATALOG-20261207.** The bundled CoD `tree_map` and `tree_set` run the tally and checklist at 32 and 64 bits with intrinsic `noreuse` or a placement-captured manager. The ordered report visits A, B, F after removing and reinserting A. The spelling control distinguishes prefixes, interior NUL and non-ASCII UTF-8. The tree preserves the successor's value slot and the detached node's loan through two-child removal. A fitting returned node is used after a manager-root rebind. Capacity refusal preserves an existing slot. A visitor reads its key and updates the original value after moving the backing, then traversal resumes. The abstract report forwards the original supplier across a generic call. A break resumes at the supplying call, and a bounds failure reaches its handler there. The optimized compiler builds and links itself on an 8 MiB stack. The resulting compiler repeats the catalog, allocation-policy and moving vector controls. [Booter profiles](applications/cod-booter/docs/CompilerPipeline.md#key-sorted-catalog-collections) · [P-866](design/DesignAuthorityRegistry.md#p-866) · [P-867](design/DesignAuthorityRegistry.md#p-867).

<a id="k-intrinsic-noreuse-delivery-20261207"></a>
**K-INTRINSIC-NOREUSE-DELIVERY-20261207.** The seed, checked booter and bundled collections use the intrinsic fresh policy. Explicit `by noreuse` shadows and restores a retaining policy through construction and cleanup. A rootless placement cast captures fresh for later deque pushes. An unrelated bare allocation under the retaining policy still takes its suitable donor. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit) · [P-881](design/DesignAuthorityRegistry.md#p-881).

## 2026-12-06 — Restore the owner’s allocation policy at the make site

<a id="k-reuse-policy-restore-20261206"></a>
**K-REUSE-POLICY-RESTORE-20261206.** On the project user’s suggestion, the Reuse implementation plan uses a current-policy field on the actual owner control. Each active explicit `by` saves the previous value locally and restores it after cleanup. The [earlier runtime](https://github.com/complyue/cod-project/blob/cd5b7767782fb9a5dde4e549fd642e5c0631571a/cod/runtime/cod_lang_runtime.c#L1112-L1133) linked caller-supplied scope records and used only the current selection and the saved predecessor. Keep its ordinary and abrupt restoration behavior in the same collection workload. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) · [Reuse plan](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload)

## 2026-12-06 — Supply intrinsic noreuse in a collection placement cast

<a id="h-noreuse-placement-cast-20261206"></a>
**H-NOREUSE-PLACEMENT-CAST-20261206.** The project user confirmed “仍然允许把noreuse cast成容器要求的root哈”. A structural placement such as `(r:QueueStore { noreuse as reuser })` supplies the required policy even when `r` has no manager root. The deque captures that policy for later pushes. Bare allocations still follow their own construction scope. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) · [P-881](design/DesignAuthorityRegistry.md#p-881) · [Prior contract](https://github.com/complyue/cod-project/blob/23ae90aad8fdff030040f7c5a19d3a3b5de28af4/design/RegionalOwnership.md#owner-root-binding-at-placement)

## 2026-12-06 — Make noreuse an intrinsic allocation policy

<a id="h-intrinsic-noreuse-20261206"></a>
**H-INTRINSIC-NOREUSE-20261206.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user chose intrinsic `noreuse` without root registration and clarified “看deque自己如何写make。外层只在分配期间对没有写by的make起作用”. [P-881](design/DesignAuthorityRegistry.md#p-881) qualifies the [earlier manager-registration rule](https://github.com/complyue/cod-project/blob/a83192d4e0d74c17b37d454198bb1ef34fb3f78b/design/RegionalOwnership.md#constructing-a-registered-reuse-manager). A bare allocation inherits the current policy for its actual owner. Explicit `by noreuse` selects fresh storage during that construction. A subsequent deque push follows the allocation written in the push. The [placement-bound manager](design/RegionalOwnership.md#owner-root-binding-at-placement) remains the source for `by queue.reuser`. Migrate the [constructed placeholder](https://github.com/complyue/cod-project/blob/a83192d4e0d74c17b37d454198bb1ef34fb3f78b/cod/library/cod/lang/__modu__.cod) with the catalog, vector and booter deque callers.

## 2026-12-06 — Deliver the catalog tally and first-seen checklist

<a id="k-catalog-tally-and-checklist-20261206"></a>
**K-CATALOG-TALLY-AND-CHECKLIST-20261206.** The bundled CoD `dict` and `hash_set` share a growing hash index and acquire storage through the Reuse manager captured at placement. The catalog tally holds a borrowed count across rebuilding, observes a preserving backing refusal, and uses the original slot for an equal-key update. The checklist retains the first-seen order A, F, B and visits F, B, A after deleting and reinserting A. Both checks run at 32 and 64 bits with `noreuse` and a manager that supplies returned storage. The checked `map` and `set` declarations are usable across modules. A read-only visit lends a readonly count and a writable visit updates the original slot. Visitation retains the key, value and continuation across a move. The dictionary call in the extended lookup view needs the audit binding and records no audit event. The inventory method records exactly one. The bundled-only alias retains its own effect requirements. The optimized producer rebuilds and links the compiler on an 8 MiB stack. Its successor repeats the catalog controls and accepts module depth 127 while preserving the previous object on depth 128. [Catalog interfaces](design/CollectionsAndBuiltinContainers.md#first-interface-review-the-fulfillment-catalog) · [P-880](design/DesignAuthorityRegistry.md#p-880)

## 2026-12-06 — Reuse returned nodes in the installed deque

<a id="k-installed-deque-managed-links-20261206"></a>
**K-INSTALLED-DEQUE-MANAGED-LINKS-20261206.** The [installed deque](https://github.com/complyue/cod-project/blob/8cb2fd9ce28c46caa8e4d9e1e58405d78a5131e3/applications/cod-booter/cod/Deque/__modu__.cod) captures a registered manager at niladic construction. Both pushes acquire a fixed node through that manager before initializing the item and linking the node. The six compiler callers register a lexical `noreuse` root. The checked lexical stack returns 291317 with a detached item read after another push. The regional caller retains its manager across root rebinding. At each width it returns 172931 with a wide budget and 1729 when the final push is refused, after the preceding push succeeds with a fitting returned extent. The same budget with `noreuse` refuses that preceding push. A missing required root is diagnosed and preserves the prior object. The optimized seed-linked compiler rebuilds itself on an 8 MiB stack. Its linked successor repeats the deque, procedure-backed Reuse, membership, and moving-vector controls. The module graph accepts depth 127 and refuses depth 128 with the prior object intact. [P-878](design/DesignAuthorityRegistry.md#p-878) · [P-879](design/DesignAuthorityRegistry.md#p-879)

## 2026-12-06 — Link ordinary collection membership calls

<a id="k-ordinary-membership-calls-20261206"></a>
**K-ORDINARY-MEMBERSHIP-CALLS-20261206.** The seed and booter implement the ordinary CoD `contains` route for `in` and `not in`. The checked reader prepares the key before the collection and preserves the selected ordinary call's formal order. A renamed import distinguishes a present zero from a miss. The linked preparation trace returns 12, 112, 201 and 212. A non-Boolean result is diagnosed with the prior object intact. The native adapter route with a separate argument schedule receives a located implementation diagnostic. The [catalog interfaces and providers](design/CollectionsAndBuiltinContainers.md#first-interface-review-the-fulfillment-catalog) remain their own delivery. [P-868](design/DesignAuthorityRegistry.md#p-868)

## 2026-12-06 — Carry outstanding effect requirements to the entry

<a id="k-effect-propagation-at-entry-20261206"></a>
**K-EFFECT-PROPAGATION-AT-ENTRY-20261206.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user asked to make the propagation and entry-checking model explicit. D-10r315, D-07r267, D-30r62 and D-ARCH-REVIEW r239 **continue** [P-880](design/DesignAuthorityRegistry.md#p-880) and the [earlier entry-checking contract](https://github.com/complyue/cod-project/blob/bf24fbc0c0edf6ac21a49d1cf71fbe336e5604e8/design/SymbolicDynamicScope.md#call-path-binding-checks). A reusable caller carries each callee family’s requirements after local supply. In the catalog report, an entry that installs `@audit` before the call covers the mixed lookup family. A first installation after the call is too late. The [family union and branch-local discharge](#h-booter-branch-local-effect-requirements-20261125) retain their scope.

## 2026-12-06 — Mix function and procedure methods under one family

<a id="h-mixed-method-families-20261206"></a>
**H-MIXED-METHOD-FAMILIES-20261206.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user approved mixed method families and a callable-kind ceiling on bodyless declarations, adding “一个 method family 含 proc 时，caller也有义务提供 effects 并集。” [P-880](design/DesignAuthorityRegistry.md#p-880) refines the [prior declaration contract](https://github.com/complyue/cod-project/blob/b7a4da27b2bda0b2f0c2bbb210c3b93c8fcb76df/design/SymbolicDynamicScope.md#callable-declarations-and-methods) at D-10r314, D-07r266 and D-30r61. A bodyless `proc lookup` admits the bundled dictionary’s function and an audited inventory’s procedure. A bodyless `func` requires function targets. Callers supply the [existing visible-family union](#h-family-effect-requirements-20261125), including when a known dictionary selects only the function. Verify both providers and their callers in the catalog package.

## 2026-12-06 — Allow a function to use a procedure-backed Reuse manager

<a id="h-reuse-procedure-in-function-20261206"></a>
**H-REUSE-PROCEDURE-IN-FUNCTION-20261206.** In [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed that a registered manager’s procedure may act for a function and observe dynamic effects supplied at the call, including a scoped allocation trace. [P-879](design/DesignAuthorityRegistry.md#p-879) qualifies the [prior callable-kind boundary](https://github.com/complyue/cod-project/blob/70917336cdc55b666b6ba9480ab8c24dcbdabc6f/design/SymbolicDynamicScope.md#functions-and-procedures) for explicit and inherited managed acquisition and Reuse retirement. The user prefers function APIs for bundled collections. Admission of ordinary business-provider methods through a general collection interface remains a separate discussion.

## 2026-12-06 — Retrofit managed storage in the existing deque

<a id="h-existing-collection-reuse-20261206"></a>
**H-EXISTING-COLLECTION-REUSE-20261206.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) asked to complete Reuse in existing collections including the deque. D-30r59 applies [P-878](design/DesignAuthorityRegistry.md#p-878) to the [installed deque’s direct link allocations](https://github.com/complyue/cod-project/blob/3ab0d090a644104753f678d958cf04e8036ef274/applications/cod-booter/cod/Deque/__modu__.cod#L17) and its ordinary zero-argument construction in lexical and regional owners. The [vector prefix delivery](#k-catalog-vector-reference-prefix-20261206) is evidence for managed vector growth. The deque requires its own linked delivery.

## 2026-12-06 — Use the captured Reuse manager from the first collection delivery

<a id="h-collection-reuse-from-first-delivery-20261206"></a>
**H-COLLECTION-REUSE-FROM-FIRST-DELIVERY-20261206.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) directed allocating collection providers to use Reuse from the outset and selected `noreuse` for low-memory-pressure workloads to avoid reuse bookkeeping. [P-878](design/DesignAuthorityRegistry.md#p-878) applies that order to D-30r58 and Reuse plan r20. It supersedes the [earlier suggestion to defer node reuse policy](https://github.com/complyue/cod-project/blob/a71ebdcf1db43ec475e8a8093ad510ed19c11c8a/design/CollectionsAndBuiltinContainers.md#container-pointer-results). Loans of live item slots still govern which storage can be offered. The growing catalog tally and checklist exercise both manager policies on the same provider.

## 2026-12-06 — Grow the catalog's vector of sheet references

<a id="k-catalog-vector-reference-prefix-20261206"></a>
**K-CATALOG-VECTOR-REFERENCE-PREFIX-20261206.** The seed and booter select the bundled value or required-reference growth method using the completed vector member. The checked copy of the initialized same-owner reference prefix uses one `memcpy` with the actual owner's slot width. The catalog binds A, F, B, F, catches a preserving refusal, and retries using a returned extent. At both widths fresh lookups of both F entries read 41 after the move and the write to F itself. The linked observer checks the copy, reservation and release, and a distinct same-width owner is rejected before object replacement. The optimized booter rebuilt itself with an 8 MiB stack. Its successor exercises both growth methods in one object and preserves the ModuleIndex visit when path association fails. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#growing-a-vector-of-sheet-references) · [Catalog workload](applications/cod-booter/workloads/catalog-vector-prefix.cod)

## 2026-12-06 — Check the current contract and consumer before reusing sprint code

<a id="h-booter-sprint-contract-review-20261206"></a>
**H-BOOTER-SPRINT-CONTRACT-REVIEW-20261206.** In the [catalog growth discussion](codex://threads/01a24c70-4f6d-7652-88d9-ff47bb3bc821), the project user directed mainline to verify the latest contract, question the early implementation, consider a coherent refactor, then choose what to reuse. The user assigned design ongoing oversight at existing reviews, including a fresh check when a surprising prerequisite appears. The [catalog prefix decision](https://github.com/complyue/cod-project/blob/6414422580b58a19035f0569e388dc96bf7a4349/design/ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix) supplies the immediate case. Architecture r238 qualifies [P-876](design/DesignAuthorityRegistry.md#p-876) for this working method.

## 2026-12-06 — Reuse returned vector backing

<a id="k-vector-reissued-backing-20261206"></a>
**K-VECTOR-REISSUED-BACKING-20261206.** The bundled Offers claim can take an exact fit from its latest submitted extent after trying its explicit donor. The seed and checked booter fit the bounded span from the selected record under its actual regional owner. The filled and raw growth workloads reuse the returned backing at both widths. The raw case preserves the donor and saved extent on refusal, then takes the saved extent after a real move and retains the initialized vector prefix. The actual ModuleIndex growth uses the offered backing in the Offers fixture, and a later path-association refusal leaves the original VisitId published. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Check direct shallow array handoff

<a id="k-checked-shallow-array-spare-20261206"></a>
**K-CHECKED-SHALLOW-ARRAY-SPARE-20261206.** The checked booter binds `pool.spare(item)` to the private CoD provider of the concrete bundled manager. The actual regional owner and full array extent survive preparation and movement. The linked checks match the seed for empty and raw backing, byte, word and finite-bits sum extents, independent operand and bookkeeping refusal, and the noreuse path. Wrong-owner and readonly loans are diagnosed before output publication. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Share the prepared vector handoff

<a id="k-vector-prepared-handoff-20261206"></a>
**K-VECTOR-PREPARED-HANDOFF-20261206.** Filled and raw bundled growth now submit the prepared whole-array extent through the same CoD Offers procedure after publishing the replacement. The checked generic call retains both actual-owner selections across growth and resolves the private method from its defining contract. The seed's direct shallow array handoff uses the same CoD submission and also admits the bundled `noreuse` policy. The linked mixed-root and VisitSlot cases exercise both widths, captured instances, actual relocation and independent reservation refusals. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Retain an invalid filesystem component until path use

<a id="h-invalid-path-component-20261206"></a>
**H-INVALID-PATH-COMPONENT-20261206.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requested an invalid alternative carrying the input and a precise explanation, with the rule “解析不抛错，尝试去用时抛错”. The user delegated field naming. D-30r57 retains the [previous valid component cases](https://github.com/complyue/cod-project/blob/a4bcf5b2aac119a41b2a454fa280c0c7fd6446a6/design/CollectionsAndBuiltinContainers.md#filesystem-paths) and adds `InvalidPathComponent { spelling, reason, byte_offset }`. The checked library exception arises when an operation needs a usable path step. [P-877](design/DesignAuthorityRegistry.md#p-877) and module graph r115 cover the parser’s caller-owned result and the diagnostic after input scratch reuse.

## 2026-12-06 — Check the Reuse manager captured by each booter call

<a id="k-booter-captured-manager-coverage-20261206"></a>
**K-BOOTER-CAPTURED-MANAGER-COVERAGE-20261206.** Checked vector growth checks the possible manager selections from the actual root at placement against the shared body's linked claims. This includes calls from a later module to an already published specialization. The mixed-root workload keeps both original Offers instances through root rebinding and refusal at both widths. A later capture of the fixed-only manager diagnoses the missing counted claim before object publication. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Organize booter sprints around complete feature delivery

<a id="h-feature-delivery-throughput-20261206"></a>
**H-FEATURE-DELIVERY-THROUGHPUT-20261206.** In [sprint planning](codex://threads/01a246ac-6781-7dd0-b1a9-3ef8c0b016de), the project user selected complete feature throughput as the sprint objective and authorized mainline to regroup closely related changes and their coarse-grained tests as needed. The [Reuse sprint](codex://threads/01a249d2-e054-7e33-8640-61094e053797) places the raw visit-vector tail in its consuming package. On December 6 the user asked [design](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) to reinforce that method and fold corrective findings into larger deliveries. Architecture r237 and [P-876](design/DesignAuthorityRegistry.md#p-876) extend the [existing delivery responsibilities](https://github.com/complyue/cod-project/blob/4ded98817d89eae4df951ae240e83c1c1a5cccda/design/ImplementationArchitecture.md#design-review-and-delivery-responsibilities).

## 2026-12-06 — Check the Reuse managers a seed call can receive

<a id="k-seed-captured-manager-coverage-20261206"></a>
**K-SEED-CAPTURED-MANAGER-COVERAGE-20261206.** The seed checks reached managed acquisition against the fixed manager field captured by an ordinary local vector placement. Direct calls through the shared imported growth body admit the two captured Offers instances at both widths. A write after capture leaves the earlier vector usable. A later vector that captures the independent fixed-only manager receives a located diagnostic before emission. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Construct managed records through a forwarded owner

<a id="k-forwarded-fixed-managed-record-20261206"></a>
**K-FORWARDED-FIXED-MANAGED-RECORD-20261206.** The booter checks explicit manager selection for a fixed record through an ordinary writable owner role. It uses the actual region for the fitted locator, fallback and later field access. The linked fixed cell and reference-bearing catalog cases cover both widths, nested acquisition, forced relocation and preserving refusal. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Construct reference-bearing records through a checked Reuse scope

<a id="k-checked-fixed-managed-record-20261206"></a>
**K-CHECKED-FIXED-MANAGED-RECORD-20261206.** The booter checks braced record construction against the concrete manager and the exact nominal fitted result. The original destination and field loans survive movement during initialization. The linked catalog node checks 12-byte and 24-byte requests under the actual owner, the exact fit and fresh budgets, refusal, nested acquisition and aliasing of both original sheet targets. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Acquire fixed scalars through a checked Reuse scope

<a id="k-checked-fixed-managed-scalar-20261206"></a>
**K-CHECKED-FIXED-MANAGED-SCALAR-20261206.** The booter checks and emits braced managed scalar construction through a private regional claim. A writable inline scalar field supplies an offer with its actual owner and extent. At both owner widths the linked workload checks exact hit, miss and refusal boundaries, a short donor, a nested refusal and a fitted write after forced movement during initialization. An uncovered inherited request and an incompatible fitted result are diagnosed at the reached allocation. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Select fixed storage before managed initialization in the seed

<a id="k-fixed-managed-construction-20261206"></a>
**K-FIXED-MANAGED-CONSTRUCTION-20261206.** The seed shares manager preparation and scoped selection across counted backing and braced fixed scalar or record acquisition. The linked fixed-slot workload checks exact hit, fresh and refusal boundaries and a throwing nested allocation after a hit. A reference-bearing record keeps both original targets across real movement through same-owner inherited allocation at both widths. The booter checks and links an ordinary private fixed fitted result and rejects a different target type with the same size. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Reuse validation of an assembled package suffix

<a id="k-package-suffix-validation-20261206"></a>
**K-PACKAGE-SUFFIX-VALIDATION-20261206.** The [commissioned compiler-work audit](codex://threads/01a2130d-0868-77a2-b8ab-63d5db714619) traced W20 from the [classified request](https://github.com/complyue/cod-project/blob/188e0e5fec89872ea078daa0b584490a348cedba/applications/cod-booter/cod/graph/ModuleGraph.cod#L4361) through [target construction](https://github.com/complyue/cod-project/blob/188e0e5fec89872ea078daa0b584490a348cedba/applications/cod-booter/cod/packages/PackageGraphPaths.cod#L302) to repeated validation. Module graph r114 clears reuse of that evidence for the [exact scoped suffix](applications/cod-booter/docs/ModuleGraph.md#validated-package-suffix). Root-specific geometry, filesystem observations, public join semantics and diagnostic order continue under [P-864](design/DesignAuthorityRegistry.md#p-864).

## 2026-12-06 — Fit a fixed-layout Reuse request in a generic method

<a id="k-generic-fixed-reuse-fit-20261206"></a>
**K-GENERIC-FIXED-REUSE-FIT-20261206.** The booter checks and lowers a bounded `case offer:T of` for fixed scalar and nominal aggregate targets in supported generic methods. The linked VisitSlot fit workload also exercises an imported generic fixed request. The same offer fits a 16-byte cell at 32 bits and misses a 24-byte cell at 64 bits after the selected padding. A separate generic argument uses the opposite owner width. The existing counted fit shares the same checked branch and bounded selection. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Grow the module visit vector with raw spare capacity

<a id="k-raw-module-visit-growth-20261206"></a>
**K-RAW-MODULE-VISIT-GROWTH-20261206.** The booter's module index grows its captured-owner vector with a ready header and raw spare slots. Generic indexing preserves explicit element readiness, and the booter uses a bounded contiguous copy for the ready pure-bits prefix of an independent replacement. The linked VisitSlot workload checks both widths, a nested sum, forced movement, a donor hit, preserving refusal and filled growth. The actual index retains capacity after a failed association and keeps the proposed visit unpublished. [Module visit growth](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-visit-vector)

## 2026-12-06 — Inherit the selected Reuse manager through a regional allocation

<a id="k-owner-scoped-reuse-20261206"></a>
**K-OWNER-SCOPED-REUSE-20261206.** An ordinary managed array selects its manager before evaluation of the count and keeps that owner-scoped selection through cleanup. A covered nested array allocation through a forwarded owner role can consume the donor before the outer request. The linked seed and booter witnesses exercise both pointer widths, separate roles with the same actual owner, an independent owner, nested override restoration, and capacity refusal. The checked booter diagnoses an unlinked request in a reached managed scope and preserves existing output. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Use captured Reuse policies in the bundled filled vector

<a id="k-installed-vector-handoff-20261206"></a>
**K-INSTALLED-VECTOR-HANDOFF-20261206.** The bundled filled vector captures its actual owner's abstract `Reuse` selection. Growth prepares an old-extent record for `Offers` before acquiring replacement storage and submits it to the captured instance after publication. The fieldless `noreuse` policy requires only the fresh payload reservation. The compiler's module visit table uses `noreuse` through the same filled growth. Nullable regional record locals retain their selected target across movement, including after an initial null and a later assignment. The linked VisitSlot and mixed-root workloads cover both widths, backing movement, captured instances, and refusal preserving the prior vector. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Acquire vector storage through a captured Reuse reference

<a id="k-abstract-vector-acquisition-20261206"></a>
**K-ABSTRACT-VECTOR-ACQUISITION-20261206.** The seed and the booter's imported generic object path select a linked managed-array claim from the captured regional `Reuse` reference. The linked control checks the same growth body with `Offers` and `noreuse` at both pointer widths, after root rebinding and with real backing movement. The object path checks the selected composition before publishing the artifact. A later conformer with no linked claim is diagnosed at the managed construction and leaves the previous object intact. A third conformer can still be used in a reference that demands no acquisition. The installed vector's abstract capture and conditional handoff remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Select a concrete vector claim from the bundled family

<a id="k-concrete-vector-claim-family-20261206"></a>
**K-CONCRETE-VECTOR-CLAIM-FAMILY-20261206.** The seed and booter select the bundled managed-array claim by the concrete manager identity. The private family contains the existing `Offers` policy and the fieldless CoD `noreuse` policy. Ordinary and imported generic constructions can use a checked concrete manager under the actual owner. At both regional pointer widths the linked VisitSlot and byte-vector controls obtain fresh backing through `noreuse` in one reservation, preserve the original vector on refusal and release the owner once. The VisitSlot control also forces movement. The checked booter rejects a conformer with no claim. The installed vector still captures `Offers`. Abstract acquisition dispatch and ordinary shallow `spare` remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Construct generic vector backing after a known miss

<a id="k-generic-vector-known-miss-20261206"></a>
**K-GENERIC-VECTOR-KNOWN-MISS-20261206.** The checked booter admits a concrete managed-array claim whose completed method returns `null in O` directly. Imported generic construction keeps the checked manager and actual owner, so it performs one fresh owner reservation and needs no specialized claim entry. A linked filled VisitSlot replay at both owner widths checks real relocation, a donor retained across root rebinding, and a refused payload reservation that preserves the old backing and length. The canonical bundled `Offers` method keeps its dynamic hit and miss behavior. Standard `noreuse`, abstract acquisition dispatch and shallow `spare` integration remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Receive concrete managers in a generic handoff

<a id="k-generic-manager-handoff-case-20261206"></a>
**K-GENERIC-MANAGER-HANDOFF-CASE-20261206.** An imported generic procedure can retain a captured abstract manager and match one concrete reference arm with a final wildcard. The arm borrows the original target under its checked owner and access. It can update that concrete manager using a prepared extent without another reservation. The linked VisitSlot backing probe hands off distinct extents to two same-type managers after root rebinding. Both pointer widths pass a forced move and a refused growth. A fieldless alternative takes the wildcard, and unrelated or readonly receivers are rejected. This delivers the concrete handoff branch. The bundled vector's abstract managed acquisition and ordinary `spare` integration remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Retain fixed local loans of abstract managers

<a id="k-fixed-abstract-manager-loans-20261206"></a>
**K-FIXED-ABSTRACT-MANAGER-LOANS-20261206.** A fixed local reference can retain a manager selected at a private RAM root or a placed collection field. The seed and booter preserve the actual owner, selected locator and concrete discriminator for direct type and identity tests. Linked checks cover root rebinding between same-type manager instances, forced backing relocation, growth refusal, equal locations in distinct owners and separate formal roles supplied by the same actual owner. Wrong-owner annotations and rebinding a fixed loan receive located diagnostics. The generic vector's managed acquisition and shallow handoff dispatch remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Capture abstract manager instances in regional collections

<a id="k-regional-abstract-manager-capture-20261206"></a>
**K-REGIONAL-ABSTRACT-MANAGER-CAPTURE-20261206.** A fixed abstract reference in a placed generic collection captures its structural owner root's offset and concrete type discriminator. A paired capture survives a root rebind and a change in the backing base. The linked seed and booter probes construct an imported collection at both widths, capture two distinct instances of the same manager type, and verify the original offsets after relocation and refused growth. Their generated C providers agree. Readiness, owner and access checks still apply. This profile admits direct type tests of the captured field. Managed acquisition and handoff dispatch remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-06 — Register abstract manager roots in private RAM

<a id="k-private-ram-abstract-roots-20261206"></a>
**K-PRIVATE-RAM-ABSTRACT-ROOTS-20261206.** The seed and booter initialize a private RAM abstract reference root at either pointer width, with a concrete type discriminator beside its owner-relative target offset. A writable rebind preserves the actual selected instance. The linked manager witness checks a fieldless initializer, imported concrete types, different instances of the same type, relocation and refused growth. Wrong-owner and nonconforming targets receive located diagnostics. This slice covers ordinary root construction, rebinding and type tests for directly conforming records. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit) · [Manager roots](design/RegionalOwnership.md#constructing-a-registered-reuse-manager)

## 2026-12-06 — Relay readonly lexical sums through borrowed results

<a id="k-lexical-text-sum-results-20261206"></a>
**K-LEXICAL-TEXT-SUM-RESULTS-20261206.** An ordinary readonly reference result retains the selected nominal sum under its caller-surviving owner. The component relay matches both navigation tags and the original `.cod` text, including after deferred rebinding to `.tmp`. Checked declaration, object and provider routes reject an escaping local target or an independent bits result. Imported relay compilation uses the published type and owner placement facts. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#direct-text-fields-in-lexical-sums)

## 2026-12-06 — Borrow direct text from a lexical sum case

<a id="k-lexical-sum-text-reception-20261206"></a>
**K-LEXICAL-SUM-TEXT-RECEPTION-20261206.** The checked booter constructs a lexical nominal sum with a direct `String` field through the selected `(<-)` initializer. A fresh reference in the selected constructor case receives the text under the actual owner before the guard. The path-component witness checks both navigation tags and the original `.cod` bytes. Initializer failures before and after the text write escape without a ready result. Declaration checking and provider generation use the checked field and owner facts. Object emission uses the completed lexical layout. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#direct-text-fields-in-lexical-sums) · [Direct String fields](design/Utf8Strings.md#direct-string-fields)

## 2026-12-06 — Use the bundled host lookup for module keys

<a id="k-bundled-module-host-lookup-20261206"></a>
**K-BUNDLED-MODULE-HOST-LOOKUP-20261206.** The booter resolves selected module paths with the same host operation as bundled `canonicalize` in `FollowHost` mode. The written root still opens before lookup. A relative import through a symlink followed by `..` and a second spelling select one canonical revision. Root lookup errors retain their native errno, child failures stay at their import spans, and both preserve prior artifacts. The linked compiler repeats the package and 8 MiB depth checks and the public mount-policy workload. [Module path profile](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths) · [P-864](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — Share host path composition and lend sealed source bytes

<a id="k-shared-host-input-20261205"></a>
**K-SHARED-HOST-INPUT-20261205.** Importer-relative module paths now use the shared CoD path renderer and the importer's canonical graph key. Linked package and graph controls retain symlink identity, package precedence, the 8 MiB stack depth boundary, and previous outputs on rejection. On Linux the scoped source revision can map an opened file with write, grow and shrink seals. The linked parser and diagnostics borrow the actual mapping and report the same positions as an owned read, including EOF and empty input. Unsealed and future-write-only inputs still use owned reads. Mapping and index allocation failures preserve the OS error and previous outputs and release the acquired resources. [Source acquisition](applications/cod-booter/docs/ModuleGraph.md#acquiring-an-indexed-source-revision-in-cod) · [Module paths](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths)

## 2026-12-05 — Join typed filesystem paths into the caller scope

<a id="k-bundled-path-composition-20261205"></a>
**K-BUNDLED-PATH-COMPOSITION-20261205.** The seed and checked booter select the bundled slash methods for rooted, full and relative left operands. Both spellings retain immutable results across input reuse through a re-export. A relative join retains `tools/../out/` and its directory requirement. A full-path join retains the selected mount boundary. The same bounded renderer supplies actual package probes, discovery and claim text while preserving ordered selection, canonical identity and previous outputs on rejection. The byte-storage alias carries the existing native view and source revision semantics. [Bootstrap profile](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths) · [P-864](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — State the owner allocation guarantee used by vector growth

<a id="k-owner-allocation-geometry-20261205"></a>
**K-OWNER-ALLOCATION-GEOMETRY-20261205.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) placed disjoint live allocations and compatibility with the requested layout at the owner boundary and clarified that CoD cannot copy a stored graph edge into another owner. D-22r101 derives the [vector prefix geometry](design/ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix) from that guarantee. Reuse plan r19 makes the foreign-owner binding rejection explicit. The [r100 transfer and element-loan rules](https://github.com/complyue/cod-project/blob/443b9a3b74d6857004ba3c09daf733dfbb76a75d/design/ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix) continue.

## 2026-12-05 — Bound vector element loans to immediate use

<a id="h-vector-element-loans-20261205"></a>
**H-VECTOR-ELEMENT-LOANS-20261205.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose author-responsibility UB for accessing a vector element through a reference after another operation on the same vector. The user declined a standard `element-ref` and left index and occurrence stability to the application. [P-875](design/DesignAuthorityRegistry.md#p-875) applies this rule to the [previous bulk-initialization and handoff review](https://github.com/complyue/cod-project/blob/7d91a05375072ad1854909ead80ea30dafde1db1/design/ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix). The vector can use a direct bulk copy for qualifying prefix slots and recycle old storage without tracking its callers’ loans.

## 2026-12-05 — Resolve bundled paths under scoped parent modes

<a id="k-scoped-path-parent-20261205"></a>
**K-SCOPED-PATH-PARENT-20261205.** On Linux, bundled `canonicalize` resolves symlink targets under the active `@fs_root_parent` mode. A relative link to `../..` at the selected `/dev/shm` mount follows the host, stays at the mount or raises checked `IOException` according to the mode. An absolute link can select `/dev` independently. The checked hosted command keeps the bundled default live through normal and unwinding shutdown. The seed and checked C bridge exercise explicit scope and restoration through an imported relay. The checker diagnoses missing supply through the relay or an unrelated same-named symbol, and leaves existing provider and object outputs intact. The self-built booter repeats the linked path and package graph controls, including the 8 MiB depth boundary. [Bootstrap profile](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths) · [P-864](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — Qualify bulk initialization of same-owner vector slots

<a id="k-vector-prefix-bindings-20261205"></a>
**K-VECTOR-PREFIX-BINDINGS-20261205.** The [project user](codex://threads/01a249d2-e054-7e33-8640-61094e053797) requested a design review of vector growth for owner-relative references. D-22r99 and Reuse plan r17 apply the [existing transfer boundary](https://github.com/complyue/cod-project/blob/494f7a17bdac4deed2d30f63d4ed981125862b48/design/ConstructionAndAcquisition.md#storage-eligibility-and-payload-transfer) and [owner-base layout](design/RegionalAndLexicalStorageRefactor.md#backed-graph-pointer-layout) to the catalog’s repeated sheet references. The implementation may combine checked prefix initializations. The [workload](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) distinguishes preserved targets, links into retired storage and the point at which a manager can reuse that storage.

## 2026-12-05 — Retain bundled POSIX host path results

<a id="k-bundled-posix-host-path-20261205"></a>
**K-BUNDLED-POSIX-HOST-PATH-20261205.** The seed and checked booter run bundled `canonicalize` with default host parent traversal. CoD uses a temporary region for native lookup and copies the canonical spelling into the calling scope. The defining procedure keeps its readonly result and checked `IOException` contract through imports. Linked checks retain independent results, exercise host lookup and allocation failures, and count each native lookup handle's release. The generated C leaf receives a writable view with the scratch region's owner and byte offset. Scoped parent policies, component joins and package resolver adoption remain in the host input package. [Bootstrap profile](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths) · [P-864](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — Retain ordinary borrowed record results across growth

<a id="k-ordinary-record-results-20261205"></a>
**K-ORDINARY-RECORD-RESULTS-20261205.** The seed and checked booter preserve the selected target of a fixed ordinary borrowed record result. A caller-owned path record with a stored array reference survives cleanup and later region growth at both pointer widths. The linked controls retain two independent results after the input bytes change, keep access and owner roles through a renamed import, and preserve earlier outputs on readonly and wrong-owner rejection. The object-built booter passes the hosted package and 8 MiB dependency depth controls. [Checked record results](applications/cod-booter/docs/ModuleGraph.md#returning-an-ordinary-borrowed-record) · [Path contract](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — Acquire editable booter source revisions in CoD

<a id="k-cod-editable-source-acquisition-20261205"></a>
**K-COD-EDITABLE-SOURCE-ACQUISITION-20261205.** CoD owns the file during the read, compares the opened file's metadata before and after filling an owned buffer, and publishes the revision after building the matching line index. The C++ seed keeps its reader using the same native file operations. On Linux the object-built booter retains the original parser and import diagnostics after truncation, completes short reads across EINTR, and preserves prior providers and objects on acquisition or index allocation failure. Hosted package resolution and the dependency depth boundary pass on an 8 MiB stack. Direct mapping of immutable input remains a separate part of the host input work. [Source revision profile](applications/cod-booter/docs/ModuleGraph.md#acquiring-an-indexed-source-revision-in-cod) · [P-859](design/DesignAuthorityRegistry.md#p-859)

## 2026-12-05 — Dispatch sheet reads with ranges and slices

<a id="k-sheet-selector-dispatch-20261205"></a>
**K-SHEET-SELECTOR-DISPATCH-20261205.** Both bootstrap compilers pass concrete ranges and slices through fixed local methods and preserve their types through an `AxisSelector` relay. Sheet indexed-read methods distinguish scalar, Range and Slice selections, including separate row and column operands. Mirrored open-slice case arms test endpoint presence, stop policy and advance before receiving fields. The same saved reverse selector resolves against two axes. Linked controls preserve branded rows, once-only operand preparation, early zero-step failure and the original stepped bounds report through relay cleanup. The object-built booter passes the sheet replay, hosted module-graph checks and the depth and output preservation controls on an 8 MiB stack. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#logical-index-bounds) · [P-872](design/DesignAuthorityRegistry.md#p-872)

## 2026-12-05 — Read and replace concrete selector values

<a id="k-readonly-selector-fields-20261205"></a>
**K-READONLY-SELECTOR-FIELDS-20261205.** Both bootstrap compilers read the supplied fields of concrete integer selectors. The linked sheet controls preserve row brands, signed advances and readonly loans through forwarding. Complete compatible replacements update the saved storage, and zero-step construction leaves it intact. Both bounds settings preserve the original signed endpoints and step in a bounds report. Direct and forwarded writable field access and incompatible replacements receive located diagnostics. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#logical-index-bounds) · [P-874](design/DesignAuthorityRegistry.md#p-874)

## 2026-12-05 — Make builtin range and slice fields readonly

<a id="h-readonly-selector-fields-20261205"></a>
**H-READONLY-SELECTOR-FIELDS-20261205.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed “认同只读字段” for builtin range and slice values. A sheet reader changes the stride in writable storage by constructing and assigning a complete slice. Construction can fail before the replacement is stored. [P-874](design/DesignAuthorityRegistry.md#p-874) extends the [existing selector contract](https://github.com/complyue/cod-project/blob/3e22725af225d13539d5695d0d11a5b612663066/design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals).

## 2026-12-05 — Iterate saved ranges and bounded slices

<a id="k-saved-selector-iteration-20261205"></a>
**K-SAVED-SELECTOR-ITERATION-20261205.** Both bootstrap compilers prepare a saved integer Range or fully bounded Slice once for an ordinary loop. The linked controls preserve branded coordinates, unsigned descent with a signed advance, signed and unsigned extrema, stop inclusion and the zero-iteration arm. Loop-body defers retain their enclosing scope, and a zero step bypasses both arms. The direct half-open UInt64 traversal keeps its existing lowering. [Bootstrap profile](applications/cod-booter/docs/CompilerPipeline.md#logical-index-bounds) · [P-872](design/DesignAuthorityRegistry.md#p-872)

## 2026-12-05 — Construct slices and report stepped logical bounds

<a id="k-stepped-logical-bounds-20261205"></a>
**K-STEPPED-LOGICAL-BOUNDS-20261205.** The seed and checked booter construct integer slices and preserve their written step in bounded index failures, including through a saved local. The indexed sheet retains backing row 100 and reports its logical domain as `101 ..= 120 by 2`. An explicit zero step raises canonical unchecked `InvalidSliceStepError` before the enclosing throw, even in an empty or open slice and under either bounds-check setting. The linked controls retain the original step and endpoints after cleanup and preserve an earlier operand failure. [Bootstrap profile](applications/cod-booter/docs/CompilerPipeline.md#logical-index-bounds) · [P-873](design/DesignAuthorityRegistry.md#p-873)

## 2026-12-05 — Return on terminal package probe outcomes

<a id="k-terminal-package-probes-20261205"></a>
**K-TERMINAL-PACKAGE-PROBES-20261205.** Package root search returns as soon as a lookup fails or a second root claims the module. A unique claim and a full miss still reach bundle lookup. The linked declaration, provider and object commands preserve the first lookup failure, ordered claim spellings and previous outputs. [Package lookup profile](applications/cod-booter/docs/ModuleGraph.md#package-diagnostics-on-the-normal-graph-route)

## 2026-12-05 — Raise InvalidSliceStepError when constructing a slice with a zero step

<a id="h-zero-slice-step-20261205"></a>
**H-ZERO-SLICE-STEP-20261205.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) clarified that an explicit zero step must throw when evaluated and selected the dedicated unchecked `InvalidSliceStepError`. This settles the category left open by the [range/slice decision](#h-range-slice-split-20261205). [P-873](design/DesignAuthorityRegistry.md#p-873) covers saved, empty and open slices and failure while preparing the domain of a sheet bounds error.

## 2026-12-05 — Report step-free Range bounds in both bootstrap compilers

<a id="k-step-free-logical-bounds-20261205"></a>
**K-STEP-FREE-LOGICAL-BOUNDS-20261205.** The seed and checked booter accept a bounded step-free Range directly or from a local value in an authored bounds error. The sheet reader reports row 100 against `101 ..= 120` and a handler can still read its backing slot. Linked controls preserve ordered preparation, signed and maximum coordinates, local snapshots, rethrow and deferred aggregation. Explicit steps and omitted endpoints read as distinct Slice syntax. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#quoted-statement-guards-in-bootstrap) · [P-871](design/DesignAuthorityRegistry.md#p-871) · [P-872](design/DesignAuthorityRegistry.md#p-872)

## 2026-12-05 — Pass readonly record loans to eager arithmetic methods

<a id="k-borrowed-arithmetic-operands-20261205"></a>
**K-BORROWED-ARITHMETIC-OPERANDS-20261205.** Ordinary readonly record operands pass through fixed arithmetic families in the seed and checked booter. Infix and explicit calls preserve the first selection before preparing the second operand. Imported, renamed and preceding views retain their owner roles. Linked controls force backing movement at both pointer widths and retain the original operand after handled refusal. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Distinguish intervals from stepped and axis-relative selections

<a id="h-range-slice-split-20261205"></a>
**H-RANGE-SLICE-SPLIT-20261205.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed the `Range`/`Slice` split and explicitly left the zero-step error open. [P-872](design/DesignAuthorityRegistry.md#p-872) gives the range its two endpoints and inclusion policy. A written step or an omitted endpoint selects the sibling slice type. Fully bounded slices remain independently iterable and can describe a stepped domain to `IndexOutOfBoundsError`. This revises the [previous endpoint-only classification](https://github.com/complyue/cod-project/blob/e474a3acbeeab3f09d65c314cbc8fdebd7a7a103/design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals). The [existing private failure transport](https://github.com/complyue/cod-project/blob/8a94cceca3c2fc0b2236c2352215e887512a7ef9/CHANGELOG.md#k-native-bounded-index-outcomes-20261205) already preserves stepped coordinates.

## 2026-12-05 — Verify visit-vector growth through published rows

<a id="k-visit-vector-prefix-20261205"></a>
**K-VISIT-VECTOR-PREFIX-20261205.** Audit W18 traced [insertion and indexed reads](https://github.com/complyue/cod-project/blob/208a7d1433d4e8c03302bee71e97d5cd2f268b84/applications/cod-booter/cod/graph/ModuleIndex.cod#L150) and the [bundled filled growth operation](https://github.com/complyue/cod-project/blob/208a7d1433d4e8c03302bee71e97d5cd2f268b84/cod/library/reuse/vector/__modu__.cod#L73). Under the [delegated booter architecture](#h-compiler-layers-20261122), [module graph r113](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-visit-vector) qualifies acceptance by the initialized prefix, logical membership and publication on success. A future private raw path must preserve backing readiness, owner/manager selection and failure order. The existing filled operation still initializes every slot.

## 2026-12-05 — Compose package lookup and diagnostic paths in CoD

<a id="k-cod-package-path-composition-20261205"></a>
**K-COD-PACKAGE-PATH-COMPOSITION-20261205.** A shared bounded CoD join supplies package probes, selected paths, staging discovery and claim text. Native lookup receives the completed spelling. The hosted compiler checks nested importer-relative and logical selection, symlink and dangling claims, ambiguity, bundled fallback and output preservation on rejection. [Implementation profile](applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths) · [P-864](design/DesignAuthorityRegistry.md#p-864)

## 2026-12-05 — Choose one numeric default for a builtin arithmetic pair

<a id="k-common-arithmetic-numeric-defaults-20261205"></a>
**K-COMMON-ARITHMETIC-NUMERIC-DEFAULTS-20261205.** The seed and checked booter prepare two bare numerals together once the binary builtin is selected. Infix, explicit and preceding-family calls use the first applicable common default. The linked workload yields `33554435` for the mixed-width counter pair, keeps byte overflow under a byte default, and checks signed numerals, finite floating defaults and the integer remainder domain. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Resolve declared signed and floating arithmetic methods

<a id="k-declared-numeric-arithmetic-20261205"></a>
**K-DECLARED-NUMERIC-ARITHMETIC-20261205.** The checked booter admits fixed by-value `Int64`, `Float32` and `Float64` signatures and prepares selected scalar conversions in written order. Exact matches take precedence over widening. Eligible builtin signatures compete with declared methods before numeric defaults, and an identical declaration replaces its builtin signature in the visible view. The seed and checked booter agree on the linked signed shift, calibration, preceding view and typed builtin competition. The checked literal controls retain signed and decimal spellings through method selection and report incomparable or equally applicable calls. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Apply builtin arithmetic at its checked numeric width

<a id="k-checked-numeric-arithmetic-20261205"></a>
**K-CHECKED-NUMERIC-ARITHMETIC-20261205.** The checked booter emits the ordinary signed integer and binary floating operations in both call forms. Typed operands use whole-type lossless widening. The linked slot and calibration workloads verify signed overflow, division and remainder, floating rounding and signed zero, and a `Float32` reading multiplied by a `UInt32` count at `Float64`. Direct C entries preserve floating inputs at their declared width. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Select procedural methods in checked arithmetic families

<a id="k-checked-procedural-arithmetic-20261205"></a>
**K-CHECKED-PROCEDURAL-ARITHMETIC-20261205.** Fixed by-value arithmetic families can select functions and procedures by their ordinary operand signatures. The selected method supplies callable permission and declared failure coverage, including through imports, renamed views, re-exports and predecessor delegation. Linked slot-adjustment controls verify the same success, checked refusal and cleanup in both call forms. A first-operand failure skips the second operand and operator entry. The declaration and object routes diagnose an uncovered checked failure and a pure caller that selects a procedure. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Dispatch prefix arithmetic in the checked booter

<a id="k-checked-prefix-arithmetic-20261205"></a>
**K-CHECKED-PREFIX-ARITHMETIC-20261205.** The booter prepares prefix `+` and `-` as ordinary single-argument calls. A fixed family can contain both unary and binary methods and preserve their arity through imports and predecessor views. The ColumnDelta controls verify prefix, explicit and binary calls, renamed selection, predecessor delegation and once-only operand evaluation. The linked builtins preserve signed overflow, floating signed zero, adjacent signed numerals and the written site's numeric defaults. The seed also reads prefix `+`. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-05 — Carry bounded index domains through native outcomes

<a id="k-native-bounded-index-outcomes-20261205"></a>
**K-NATIVE-BOUNDED-INDEX-OUTCOMES-20261205.** The booter's private LLVM interface carries the original index, start, stop, step and range format through calls, saved outcomes and deferred failure retention. A linked control reports an inclusive `UInt64.max` stop and a signed negative step after a later compact failure. A retained deferred body keeps its signed descending range independently of a compact member. The compiler source profile still exposes the compact constructor. [Logical index bounds](design/ExceptionControl.md#logical-index-bounds)

## 2026-12-05 — Store module visits in the bundled vector

<a id="k-module-index-visit-vector-20261205"></a>
**K-MODULE-INDEX-VISIT-VECTOR-20261205.** The live graph uses `vector[VisitSlot, VisitId]` and keeps its published prefix in the vector's logical length. It captures the fresh graph's Reuse root and reserves capacity before associating a path. The reserved row, revision and logical length advance in order. The checked import keeps the actual allocation owner and the completed call outcomes as independent facts. Linked probes cover both widths, a preinterned path and association refusal with an unpublished spare cell. The seed-linked compiler builds the full checked booter source. Both generations preserve canonical alias reuse, depth and cap precedence and earlier outputs on rejection. [Module index and visit policy](applications/cod-booter/docs/ModuleGraph.md#module-index-and-visit-policy)

## 2026-12-05 — Check construction-local owners in fresh regions

<a id="k-checked-construction-local-owner-20261205"></a>
**K-CHECKED-CONSTRUCTION-LOCAL-OWNER-20261205.** The checked booter binds a fresh region's local owner after its written acquisition options. Ordered root initializers and intervening local declarations use the live owner. A root read requires prior initialization. The linked visit workspace constructs the imported index, path table and bundled vector, captures the ready Reuse root and grows through relocation at both widths. Capacity refusal during initialization leaves the receiving holder uninitialized and releases the acquired backing once. The ModuleIndex cutover remains open. [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#locally-named-owners-during-construction) · [Construction contract](design/ConstructionAndAcquisition.md#construction-local-owner-and-helper-initialization)

## 2026-12-05 — Complete imported visit-vector field types

<a id="k-checked-imported-visit-vector-20261205"></a>
**K-CHECKED-IMPORTED-VISIT-VECTOR-20261205.** An importing visit completes a selected record's closed field term by its defining identity. The ordinary initializer, projection and call checks share that completed member without relying on written generic arguments in the borrowing routine. The linked workloads construct and rebind the imported field, read it through a renamed readonly routine, and retain the original VisitSlot through movement and capacity refusal at both widths. The record with the independent path table uses the same field path. Wrong-owner and wrong-axis initializers remain located errors. The fresh-workspace binder and ModuleIndex cutover remain open. [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#closed-generic-reference-fields-in-checked-schemas)

## 2026-12-05 — Keep the stored visit vector through regional movement

<a id="k-checked-stored-visit-vector-20261205"></a>
**K-CHECKED-STORED-VISIT-VECTOR-20261205.** The checked booter initializes, reads and rebinds a required closed product reference in a placed local record. The field uses the actual owner’s offset width and retains the completed target type. Direct indexed reads and reads through an earlier borrow use the same bundled vector method. The seed preserves the locator for an ordinary local ref selected from the field. At both widths the linked VisitSlot workload rebinds the field, grows the previously borrowed vector through relocation and finds its original revision. A refused growth leaves the original view usable. Imports of the enclosing field definition and construction-local binding remain open for the ModuleIndex cutover. [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#closed-generic-reference-fields-in-checked-schemas)

## 2026-12-05 — Check closed generic reference fields in workspace schemas

<a id="k-checked-closed-workspace-field-20261205"></a>
**K-CHECKED-CLOSED-WORKSPACE-FIELD-20261205.** The checked booter completes the defining member type for a required closed product reference in a record or named region. The field reserves one owner-format offset and publishes the defining type term with its access. A linked probe for `vector[VisitSlot, VisitId]` measures the same padded record layout locally and through an import at both widths. An invalid axis receives a diagnostic at the field. Field initialization and projection, the checked construction-local binder and the ModuleIndex cutover remain open. [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#closed-generic-reference-fields-in-checked-schemas)

## 2026-12-05 — Bind the fresh workspace owner during seed construction

<a id="k-seed-construction-local-owner-20261205"></a>
**K-SEED-CONSTRUCTION-LOCAL-OWNER-20261205.** The seed translates straight-line fresh-region initialization with a construction-local owner and intervening local declarations. The linked VisitSlot vector uses its actual Reuse root, retains it through a backing move and grows after acquisition at both widths. A capacity refusal releases the unfinished region once. Earlier initialized roots can be read through the binder, and a premature root read receives a located stop. The full booter IR and C providers match the #243 baseline. Checked binder support and ModuleIndex integration remain open. [Compiler profile](applications/cod-booter/docs/ModuleGraph.md#locally-named-owners-during-seed-construction) · [Construction contract](design/ConstructionAndAcquisition.md#construction-local-owner-and-helper-initialization)

## 2026-12-05 — Enforce the bundled vector's logical length in bootstrap

<a id="k-bundled-vector-logical-bounds-20261205"></a>
**K-BUNDLED-VECTOR-LOGICAL-BOUNDS-20261205.** The bundled read and value-transfer methods raise `IndexOutOfBoundsError(index, length)` before lending or changing a slot outside the logical length. The checked generic recipe saves the two independent words and carries the defining throw site and spelling into its object unit. Both bootstrap compilers retain the guard under either builtin bounds setting. The linked `VisitSlot` controls preserve revision 17 in the second backing slot after a rejected read or write and accept a valid read and write at both backing widths. The ModuleIndex migration and the general bounded-range constructor remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#quoted-statement-guards-in-bootstrap) · [P-870](design/DesignAuthorityRegistry.md#p-870) · [P-871](design/DesignAuthorityRegistry.md#p-871)

## 2026-12-05 — Raise authored zero-based bounds errors in the checked booter

<a id="k-checked-authored-bounds-errors-20261205"></a>
**K-CHECKED-AUTHORED-BOUNDS-ERRORS-20261205.** An ordinary checked callable can throw the canonical `IndexOutOfBoundsError(index, length)` through its imported name or an alias. The linked controls verify written operand order, abrupt first-operand completion, protected callback delivery and identical authored failure behavior with either builtin bounds setting. The generic vector guard and the bounded-range constructor remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#quoted-statement-guards-in-bootstrap) · [P-871](design/DesignAuthorityRegistry.md#p-871)

## 2026-12-04 — Preserve generated bounds failure details in the checked booter

<a id="k-checked-bounds-failure-outcomes-20261204"></a>
**K-CHECKED-BOUNDS-FAILURE-OUTCOMES-20261204.** A generated bounds failure keeps its requested index and count through calls, bare rethrows and cleanup. Deferred aggregates retain each original site and pair, including the separate body failure. Linked controls distinguish a protected callback transfer with zero available, a new failure inside cleanup, and an independent native shutdown fault after the original bounds failure. This delivers zero-based bounds transport. Authored bounds construction and the bundled vector guard remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#quoted-statement-guards-in-bootstrap) · [P-871](design/DesignAuthorityRegistry.md#p-871)

## 2026-12-04 — Report both logical bounds and the offending index

<a id="h-logical-index-bounds-20261204"></a>
**H-LOGICAL-INDEX-BOUNDS-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) asked that `IndexOutOfBoundsError` report both limits and the value outside them, so a business container or a future `julia.cod` library can use the same error in its own coordinates. The user selected an ordinary CoD range as the second operand and kept `(index, length)` as shorthand for `0 .. length`. [P-871](design/DesignAuthorityRegistry.md#p-871) generalizes the [former index-and-length report](https://github.com/complyue/cod-project/blob/95115cae5b0129314fa350c888839862ffa35e05/design/ExceptionControl.md#unchecked-bounds-exceptions-and-optional-checks).

## 2026-12-04 — Retain quoted guard statements in bootstrap

<a id="k-bootstrap-quoted-guard-reader-20261204"></a>
**K-BOOTSTRAP-QUOTED-GUARD-READER-20261204.** The seed and checked booter readers skip a quoted statement wrapper and parse the ordinary body in place. Bodies bind and run under both artifact option settings, including in a generic vector method imported from another module. The booter's array lowering separately honors `--no-bounds-checks`. The seed emits explicit `throw IndexOutOfBoundsError(index, length)` with the ordered operands and the normal bounds failure and cleanup. The checked booter's authored throw and bundled vector operator remain open. [Bootstrap contract](design/TypeLevelProgramming.md#bootstrap-and-production-compilers)

## 2026-12-04 — Keep the vector bounds check in bootstrap and assign quoted evaluation to production

<a id="h-type-level-compiler-roles-20261204"></a>
**H-TYPE-LEVEL-COMPILER-ROLES-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose to skip the quoted type-level text during bootstrap parsing. Seed and booter keep the enclosed ordinary CoD and always enforce the vector’s logical bounds. The existing builtin index option keeps its own behavior. The production compiler in `e-wrks/cod` owns the systematic design of the HLVM that runs CoD functors produced by parsing quoted `'...'` programs. [P-870](design/DesignAuthorityRegistry.md#p-870) continues the production semantics of the [vector option guard](https://github.com/complyue/cod-project/blob/e30f94222c708e3924e7d66c3977079511cad1c9/design/TypeLevelProgramming.md#selecting-ordinary-statements-with-an-option) and the [earlier decision on callable granularity](#h-type-evaluation-callable-granularity-20261130).

## 2026-12-04 — Select the vector’s logical bounds guard at the type level

<a id="h-type-level-option-guards-20261204"></a>
**H-TYPE-LEVEL-OPTION-GUARDS-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) proposed a quoted option guard, chose “parse all source and check only selected CoD”, and clarified that the ordinary body is a type-level `CodeBlock` value. Whitespace is function application. With the block as the final argument, `$` can precede that argument or appear inside a parenthesized partial application. [P-869](design/DesignAuthorityRegistry.md#p-869) admits this first type-level bootstrap workload and narrows the [former production-only boundary](https://github.com/complyue/cod-project/blob/5420f121a55f0d8f19409f20536f3b1f33e8b888/design/TypeLevelProgramming.md#design-authority). The vector checks the logical length under the [ordinary bounds policy](https://github.com/complyue/cod-project/blob/5420f121a55f0d8f19409f20536f3b1f33e8b888/design/ExceptionControl.md#unchecked-bounds-exceptions-and-optional-checks) and supplies the requested index and that length to the canonical error. General type-level programming and mixin stay on the production roadmap.

## 2026-12-04 — Share checked binary arithmetic families

<a id="k-fixed-arithmetic-families-20261204"></a>
**K-FIXED-ARITHMETIC-FAMILIES-20261204.** The booter applies the existing fixed value overload profile to binary `+`, `-`, `*`, `/` and `%`. Each family carries its defining operation through imports and predecessor views. The reduced path workload selects the path join and numeric division through the same slash family. Linked controls cover all five spellings in both call forms, operand order, renamed slash selection, delegation and zero-divisor failure. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#array-size-and-fixed-arithmetic-views) · [P-862](design/DesignAuthorityRegistry.md#p-862)

## 2026-12-04 — Check the generic vector length comparison and store

<a id="k-generic-vector-length-20261204"></a>
**K-GENERIC-VECTOR-LENGTH-20261204.** The checked booter resolves an explicit `UInt64` assertion of an independent unsigned generic operand against its completed scalar or branded backing. A guarded vector body can compare the selected index with logical length at either regional width. Generic field transfer can publish the scalar length after an indexed element store, with the original length preserved on a failed store. The linked private vector controls cover the default axis, a local byte-backed brand and imported `VisitId`. The public vector guard still needs the authored bounds failure. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index domains](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Copy borrowed elements in generic indexed transfers

<a id="k-generic-borrowed-indexed-transfer-20261204"></a>
**K-GENERIC-BORROWED-INDEXED-TRANSFER-20261204.** The checked booter specializes an indexed destination with a borrowed element from the method signature. The seed keeps a prepared finite-bits sum loan under its actual owner through later argument effects. The linked `VisitSlot` controls distinguish 29 and 17 when a selector moves and rebinds the receiver's backing. They also cover independent backing widths, fresh sum arguments and caught refusal. The bundled vector's logical-length guard still gates the ModuleIndex migration. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Prepare fixed indexed value transfers in written order

<a id="k-fixed-indexed-value-transfer-20261204"></a>
**K-FIXED-INDEXED-VALUE-TRANSFER-20261204.** The seed and checked booter route an admitted closed product's single-selector transfer through its fixed free `([]<-)` method. Bracket and explicit calls bind the same formal order and keep their distinct preparation orders. The linked vector records traces 12 and 21 and writes revision 17 at both pointer widths, including after forced relocation. A refused selector skips the RHS and leaves the existing row intact. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Return borrowed rows from a generic indexed read

<a id="k-generic-borrowed-indexed-read-20261204"></a>
**K-GENERIC-BORROWED-INDEXED-READ-20261204.** The checked booter specializes a directly imported fixed free indexed read yielding a borrowed finite-bits sum from a ready array in the receiver's actual region. The branded selector and concrete result retain their defining identities. The linked vector workload reads 17 and 29 after forced relocation at both backing widths. Publishing the bundled operator still requires a logical-length check. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Dispatch checked product bracket reads through ordinary calls

<a id="k-checked-product-indexed-read-20261204"></a>
**K-CHECKED-PRODUCT-INDEXED-READ-20261204.** A single-selector bracket read on an admitted closed product uses the visible fixed free indexed-read method. The checked call preserves the actual owner and the branded selector. Linked `VisitSlot` reads distinguish 17 and 29 after backing moves, return cleanup and local rebinding at both widths. A failing selector skips method entry, and array indexing in the same scope follows the builtin contract. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Keep borrowed finite-bits rows across return cleanup

<a id="k-borrowed-visit-row-20261204"></a>
**K-BORROWED-VISIT-ROW-20261204.** The seed and checked booter carry an admitted ordinary `VisitSlot` result under its actual owner. Return preparation keeps the row's locator through cleanup. Later reference rebinding updates the local slot while existing aliases keep their selected row. The linked workloads distinguish 17 and 29 at both backing widths and cover a canceled result after cleanup refusal. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Borrowed results](design/RegionalOwnership.md#owner-qualified-reference-arguments)

## 2026-12-04 — Check explicit calls to fixed free indexed reads

<a id="k-checked-explicit-indexed-read-20261204"></a>
**K-CHECKED-EXPLICIT-INDEXED-READ-20261204.** The checked booter resolves `([])` in declarations, direct imports and explicit calls. The ordinary placement signature carries a closed product loan alongside a branded scalar selector. The linked local and imported `vector[VisitSlot, VisitId]` reads produce 17 and 29 across relocation at both owner widths. Checked product brackets, borrowed row results and indexed transfers remain open for the visit table migration. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Route fixed seed indexed reads through ordinary calls

<a id="k-seed-fixed-indexed-read-20261204"></a>
**K-SEED-FIXED-INDEXED-READ-20261204.** The seed admits a fixed free `([])` method for a known product receiver. Bracket reads and explicit calls use the selected ordinary family. Receiver preparation preserves the original loan across selector effects. A borrowed regional result keeps its selection through return cleanup and local reference binding. The linked `VisitSlot` case distinguishes the original 17 from the replacement 29 after moving the owner at both widths. Checked booter indexing and the remaining receiver and write dispatch are open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Index families](design/DesignAuthorityRegistry.md#d-30-index-families)

## 2026-12-04 — Use the bundled vector for generic filled growth

<a id="k-bundled-filled-vector-growth-20261204"></a>
**K-BUNDLED-FILLED-VECTOR-GROWTH-20261204.** The bundled `reuse/vector` module exports the generic `grow_filled` procedure. The tracked `vector[VisitSlot, VisitId]` workload imports this implementation directly and exercises the captured manager, the initialized prefix and the live and retired extents. Both widths pass donor reuse after root rebinding, forced relocation, and separate bookkeeping and replacement refusals. Ordinary vector indexing remains a prerequisite to migrating the visit table. [Workload](applications/cod-booter/workloads/generic-visit-growth.cod) · [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members)

## 2026-12-04 — Stage and publish the old extent in generic filled growth

<a id="k-generic-filled-growth-handoff-20261204"></a>
**K-GENERIC-FILLED-GROWTH-HANDOFF-20261204.** The checked generic vector body reserves its nominal handoff record and copies the old erased offer before requesting replacement backing. Field preparation retains the defining record and the actual owner. After filling and copying, the body stores the new bounded extent and links the retired record under that owner. The linked `VisitSlot` workload observes the original and replacement offsets and byte counts at both widths. It covers fresh movement, donor reuse, and preserving bookkeeping and payload refusal. Generic raw growth, scoped manager inheritance and ordinary vector indexing remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Read growth guards and prefix bounds in generic bodies

<a id="k-generic-growth-control-20261204"></a>
**K-GENERIC-GROWTH-CONTROL-20261204.** A checked generic vector body can compare its requested count with the current named array size and bound a prefix copy by the vector's independent `UInt64` length. The selected array and length are read through the actual owner using its backing format. The linked `VisitSlot` and `VisitId` controls cover no-op capacity checks, forced movement, copies bounded by initialized length, and preserving refusal at both widths. Constructing and publishing the staged retired extent in the complete generic body remains open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Specialize fitted claims reached from generic bodies

<a id="k-generic-managed-array-dependency-20261204"></a>
**K-GENERIC-MANAGED-ARRAY-DEPENDENCY-20261204.** An imported generic procedure can acquire a named array through the bundled private fitted provider. The defining recipe records the selected claim and array type. Specialization completes the concrete fitted dependency before the caller and shares its ordinal with a direct use of the same ordered type arguments. The caller retains the selected manager, propagates acquisition failure and initializes either fitted or fresh backing through the ordinary array path. The linked VisitSlot control fills the replacement and copies its original prefix at both pointer widths, including a forced move and a preserving refusal. The full staged handoff in the generic growth body, ordinary vector indexing and scoped inherited manager selection remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Managed backing construction](design/ConstructionAndAcquisition.md#managed-backing-construction)

## 2026-12-04 — Retain named array field loans in checked generic bodies

<a id="k-generic-array-field-loans-20261204"></a>
**K-GENERIC-ARRAY-FIELD-LOANS-20261204.** A checked generic body can bind a fixed local loan to a ready named array formal or required array field under a regional owner. The local retains the original selection and checked index domain. Rebinding the field uses the actual owner's graph format. The linked `VisitSlot` workload tests both widths, copying the original rows after rebinding the field to a different ready array. It also checks prior movement, preserving capacity refusal and rejection of a different owner. Managed construction inside the generic growth body remains open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Managed backing construction](design/ConstructionAndAcquisition.md#managed-backing-construction)

## 2026-12-04 — Retain regional growth handoffs in the seed

<a id="k-seed-generic-growth-handoff-20261204"></a>
**K-SEED-GENERIC-GROWTH-HANDOFF-20261204.** A seed local loan for an eligible regional record keeps the actual controller and locator when the owner is supplied by a formal role. In a generic vector growth workload using `VisitSlot` and `VisitId`, the staged old backing and captured manager survive a forced move at both pointer widths. Capacity refusal preserves the previous vector, and every run releases the owner once. The checked booter still has a located limit for this bundled generic growth body. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [Managed backing construction](design/ConstructionAndAcquisition.md#managed-backing-construction)

## 2026-12-04 — Transfer named array prefixes through checked generic calls

<a id="k-generic-vector-prefix-20261204"></a>
**K-GENERIC-VECTOR-PREFIX-20261204.** A checked generic call can take the ordered type arguments from a ready named array loan. A generic range with indexed value transfers checks the canonical array and index types, prepares each actual owner independently, and uses the ordinary element layout, numeric conversion and bounds behavior. The linked vector growth probe copies actual `VisitSlot` rows on both pointer widths and across both mixed-width orders. It observes preserving capacity refusal, completed writes before a bounds failure, and the explicit `UInt32` index conversion on default-axis byte arrays. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Use the bundled generic claim for managed arrays

<a id="k-checked-generic-managed-donor-20261204"></a>
**K-CHECKED-GENERIC-MANAGED-DONOR-20261204.** The bundled vector's private fitted claim specializes on the array member selected by managed construction. The checked body reads the original manager's stored extent, checks the fit and both residuals, and withdraws only a whole-offer match. It returns the fitted descriptor through the caller's private result storage. The actual `VisitSlot` and `VisitId` workload covers exact empty and filled hits, alignment and size misses, captured manager identity, a borrowed fill through forced movement and a preserving capacity refusal at both owner widths. The bundled byte workload retains its prior capacity thresholds. Scoped inherited manager selection and general vector indexing remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Fit bounded array offers inside checked generic bodies

<a id="k-generic-bounded-array-fit-20261204"></a>
**K-GENERIC-BOUNDED-ARRAY-FIT-20261204.** An imported generic method can fit a readonly erased offer against an array member selected by its concrete type arguments. The checked call retains the actual owner and the donor's bound. The emitter uses the same alignment and fit operations as a concrete case. The linked workload checks `VectorCells[VisitSlot, VisitId]` and byte backing at both pointer widths, including an absent donor, an empty request, a padded subextent and an oversized count. Withdrawing and returning a fitted donor from the managed generic claim remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Select a checked generic fitted result for a managed miss

<a id="k-checked-generic-fitted-miss-20261204"></a>
**K-CHECKED-GENERIC-FITTED-MISS-20261204.** The checked booter records the private generic fitted result and matches its defining family and ordered type binders against the requested array member. A verified null-only claim takes ordinary fresh allocation under the checked actual owner. The linked isolated bundle exercises a default-axis byte array and the real `VectorCells[VisitSlot, VisitId]` for both widths, including an empty raw array, borrowed fill after movement and capacity refusal. A donor-selecting generic body still receives a located limit at the managed use. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Prepare the managed array's owner and manager before its count

<a id="k-managed-preparation-order-20261204"></a>
**K-MANAGED-PREPARATION-ORDER-20261204.** Managed array construction selects its owner and manager before the count. Both compilers retain the original manager under the live regional controller across count effects. The linked control rebinds the supplying root and forces a backing move during the count. The subsequent claim withdraws from the original manager at both pointer widths. Count failure preserves both donors. Scoped inheritance of the manager through further construction remains open. [Managed backing construction](design/ConstructionAndAcquisition.md#managed-backing-construction)

## 2026-12-04 — Carry checked array shapes through managed construction

<a id="k-checked-typed-managed-claim-20261204"></a>
**K-CHECKED-TYPED-MANAGED-CLAIM-20261204.** A concrete private fitted claim in the checked booter retains the completed array member. Managed and ordinary construction share element layout, index identity and preparation for aggregate fills and reads. The linked isolated-bundle workload uses the actual `VisitSlot` and `VisitId`. It checks empty and populated donor hits, the original manager after root rebinding, a borrowed fill across a forced move, and a preserving capacity refusal at both owner widths. Checked generic claim instantiation and the full scoped manager binding remain open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Translate a generic fitted array claim in the seed

<a id="k-seed-typed-managed-claim-20261204"></a>
**K-SEED-TYPED-MANAGED-CLAIM-20261204.** The seed completes a private generic fitted array result from the requested member and uses its concrete element layout for initialization. An aggregate fill borrowed from existing backing survives movement during reservation. The linked isolated-bundle control uses the actual `VisitSlot` and `VisitId`, reuses the captured manager's donor after root rebinding, and covers fresh allocation and budget refusal at both owner widths. The checked bundled provider still uses the byte claim. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Spell the owner-qualified nullable pointer assertion

<a id="h-nullable-owner-assertion-20261204"></a>
**H-NULLABLE-OWNER-ASSERTION-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) asked whether `x:ptr Node in O` is allowed alongside `x:ref Node in O`. D-10r312 makes that spelling explicit under the [existing nullable-target contract](https://github.com/complyue/cod-project/blob/b68b55f747002b16344bf22e5ea50ddc5a75de50/design/SymbolicDynamicScope.md#nonnumeric-assertion-contract). Null stays null. A present target undergoes the type assertion. Both paths preserve owner and access requirements. [P-868](design/DesignAuthorityRegistry.md#p-868)

## 2026-12-04 — Finish a bare type annotation before collection membership

<a id="h-membership-after-annotation-20261204"></a>
**H-MEMBERSHIP-AFTER-ANNOTATION-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed that `7:SheetRow in seen` groups as `(7:SheetRow) in seen` and that the explicit owner assertion is written `x:ref Node in O`. This supersedes the bare owner-check spelling in the [earlier assertion example](https://github.com/complyue/cod-project/blob/1fb7c35c98e311f9627265394ba87b5570c95400/design/SymbolicDynamicScope.md#nonnumeric-assertion-contract). [P-868](design/DesignAuthorityRegistry.md#p-868) retains the set and map membership contract. The case and predicate examples retain their original type, owner and non-null checks.

## 2026-12-04 — Use word operators for set and map membership

<a id="h-collection-membership-20261204"></a>
**H-COLLECTION-MEMBERSHIP-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requested `in` and `not in` and accepted once-only key-before-collection evaluation. [P-868](design/DesignAuthorityRegistry.md#p-868) applies those spellings to the catalog’s [set and map interfaces](https://github.com/complyue/cod-project/blob/0a303c1489083688e4844682007c62f935f86f4f/design/CollectionsAndBuiltinContainers.md#set-families). A map tests key presence even when the value slot holds null. The two spellings share one membership method.

## 2026-12-04 — Complete declared type defaults in the checked booter

<a id="k-checked-nominal-defaults-20261204"></a>
**K-CHECKED-NOMINAL-DEFAULTS-20261204.** Local and published record and named-array recipes carry trailing defaults from their defining family. Member completion fills the ordered tuple before selecting an identity or layout. An imported closed receiver accepts the same member with either spelling. The linked controls cover `UInt32` and a distinct `VisitId`, private and dependent defaults, a nested application and an indexed read. Required parameters, later references and an entered default cycle receive located diagnostics. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Size VisitSlot backing from a generic manager

<a id="k-generic-visit-layout-20261204"></a>
**K-GENERIC-VISIT-LAYOUT-20261204.** A checked generic helper carries the concrete element identity into object planning for counted typed-null array queries. Named requests complete the defining family's atomic defaults before selecting the index and element. The linked workload instantiates the helper with the actual `VisitSlot` and `VisitId`, compares named and intrinsic layouts at both owner widths, and checks the omitted axis and the invalid-count exception. Generic managed acquisition and ordinary vector bracket dispatch remain open. [Workload](applications/cod-booter/workloads/generic-visit-layout.cod) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Size and fit VisitSlot backing

<a id="k-visit-slot-fit-20261204"></a>
**K-VISIT-SLOT-FIT-20261204.** The checked booter carries the completed named-array member through typed-null layout queries, bounded fit and initialization. The linked `VectorCells[VisitSlot, VisitId]` workload measures empty and populated layouts before acquisition, distinguishes an invalid count query from a fit miss, and preserves the old occupant on a miss. A successful fit initializes the vector's backing and an empty raw array from the suffix at both owner widths under a 512-byte owner budget. [Workload](applications/cod-booter/workloads/visit-slot-fit.cod) · [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#bounded-regional-array-fit)

## 2026-12-04 — Store VisitSlot arrays in placed vector members

<a id="k-vector-visit-slots-20261204"></a>
**K-VECTOR-VISIT-SLOTS-20261204.** A placed `vector[VisitSlot, VisitId]` retains its completed sum-array member. The checked booter initializes and copies selected `Visiting` rows and matches them through the stored array or a retained alias. The linked workload distinguishes the copied and original payloads after backing movement and field rebinding at both owner widths. Whole-array erasure records the exact contiguous extent, including an empty array's header. Generic managed growth and ordinary vector bracket dispatch remain open. [Workload](applications/cod-booter/workloads/vector-index-storage.cod) · [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-regional-product-members)

## 2026-12-04 — Preserve the bundled byte vector's index domain

<a id="k-vector-index-storage-20261204"></a>
**K-VECTOR-INDEX-STORAGE-20261204.** The bundled `vector[T, I]` stores a `VectorCells[T, I]` reference, and both families default to `UInt32`. Placed byte-vector field access preserves the completed index type. The linked workload reads and writes through the backing field, replaces the branded backing after a forced move, and reads the default-index vector under the same owner. It uses the compiler's `VisitId` with byte elements at both owner widths. The managed multi-root workload explicitly selects `UInt64` and preserves its capacity limits. Support for `VisitSlot` backing and ordinary vector bracket dispatch remains open. [Workload](applications/cod-booter/workloads/vector-index-storage.cod) · [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-regional-product-members)

## 2026-12-04 — Separate set interfaces from hash and tree providers

<a id="h-set-families-20261204"></a>
**H-SET-FAMILIES-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selected abstract `set` and `sorted_set`, with concrete `tree_set` and `hash_set`. [P-867](design/DesignAuthorityRegistry.md#p-867) records the conformance relationships and catalog workload at D-30r49. The hash set carries forward the [existing first-seen checklist](https://github.com/complyue/cod-project/blob/daa345e1dd41b9e9c3ed53cac80533363c6ab970/design/CollectionsAndBuiltinContainers.md#insertion-ordered-dict-and-set).

## 2026-12-04 — Name the abstract sorted map and its concrete tree provider

<a id="h-sorted-map-and-tree-map-20261204"></a>
**H-SORTED-MAP-AND-TREE-MAP-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose “`sorted_map` abs, `tree_map` concrete，一起吧”. [P-866](design/DesignAuthorityRegistry.md#p-866) adds both families to the bundled collection design at D-30r48. The [existing map and dict contract](https://github.com/complyue/cod-project/blob/21f0041039a84e6f0aca6ad46dced72c15e436ef/design/CollectionsAndBuiltinContainers.md#maps-and-dictionaries) continues for lookup, value loans and first-seen traversal through `dict`.

## 2026-12-04 — Separate the abstract map from the insertion-ordered dictionary

<a id="h-map-and-dict-20261204"></a>
**H-MAP-AND-DICT-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) proposed `map` as the abstract type family and `dict` as its concrete implementation and confirmed “Guarantee insertion order on `dict` only”. [P-865](design/DesignAuthorityRegistry.md#p-865) revises the [prior keyed collection vocabulary](https://github.com/complyue/cod-project/blob/ddaf244345f099838471e3ccaa49d1a81674ead6/design/CollectionsAndBuiltinContainers.md#public-names). D-30r47 preserves the catalog dictionary’s key and value loans, first-seen order and removal behavior. A conforming key-sorted provider can serve the same abstract lookup.

## 2026-12-04 — Translate defining-family type defaults in the seed

<a id="k-seed-nominal-defaults-20261204"></a>
**K-SEED-NOMINAL-DEFAULTS-20261204.** The seed parses trailing nominal type defaults and completes the ordered arguments from the defining family's bound recipes. A renamed import preserves the default, while an explicit branded axis selects its own member. The linked controls cover omitted and explicit `UInt32`, a private defining-module axis, an earlier type parameter, a named array and a nested field. Checked booter support for declared defaults remains open. [Compiler profile](applications/cod-booter/docs/CompilerPipeline.md#generic-named-array-members) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Publish the bundled vector under its lowercase name

<a id="k-bundled-vector-name-20261204"></a>
**K-BUNDLED-VECTOR-NAME-20261204.** The bundled Reuse module and its multi-root workload use `vector`. D-30r46 continues P-863 and updates the implementation note. The seed and both checked generations preserve the manager selections, failure outcomes and exact backing budgets at both widths. The original and renamed workload emit identical checked objects and C providers. A separate control imports an independent generic `Vector` beside the bundled family and exercises both identities. [Public names](design/CollectionsAndBuiltinContainers.md#public-names) · [User decision](#h-bundled-vocabulary-and-fs-paths-20261204)

## 2026-12-04 — Initialize a fitted concrete generic record

<a id="k-fitted-generic-record-init-20261204"></a>
**K-FITTED-GENERIC-RECORD-INIT-20261204.** The seed and checked booter use the ordinary niladic pointer initializer on a present writable fitted generic record. The original regional selection supplies the destination and no second destination is reserved. The linked controls cover both owner widths, a backing move between fit and initialization, unchanged donor bytes outside the fit, and return of a ready reference for a member selected through a renamed import. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-824](design/DesignAuthorityRegistry.md#p-824)

## 2026-12-04 — Name bundled collections and model filesystem path components

<a id="h-bundled-vocabulary-and-fs-paths-20261204"></a>
**H-BUNDLED-VOCABULARY-AND-FS-PATHS-20261204.** The [project user](codex://threads/01a242f1-ed6b-76d0-83cd-56d7783df887) commissioned a bundled path abstraction and collection naming review. In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the user confirmed the collection names, proposed typed dot and parent components and filesystem roots such as drives and mounts, and chose a symbolic option for mount-parent lookup, delegating its default. [P-863](design/DesignAuthorityRegistry.md#p-863) and [P-864](design/DesignAuthorityRegistry.md#p-864) record D-30r45 and module graph r112. Design chose a closed component sum and ordinary host traversal by default. The [existing package selection and open order](https://github.com/complyue/cod-project/blob/0bc5b2a3c785b42f485afa48ccc8a6fbbe3e7772/applications/cod-booter/docs/ModuleGraph.md#first-dependency-edge) continue through the path-library migration.

## 2026-12-04 — Fit concrete generic records in their actual owners

<a id="k-concrete-generic-record-fit-20261204"></a>
**K-CONCRETE-GENERIC-RECORD-FIT-20261204.** The checked booter uses the completed concrete generic record member for typed-null layout queries, bounded fits and erasure. A renamed import retains the defining family and actual type arguments. The linked controls cover mixed owner widths in one call, precise padding, a preserving fit miss and nested inline layout. Equal geometry leaves distinct concrete member identities intact. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Share ordinary overload selection across eager arithmetic

<a id="h-arithmetic-families-20261204"></a>
**H-ARITHMETIC-FAMILIES-20261204.** The [project user](codex://threads/01a242f1-ed6b-76d0-83cd-56d7783df887) confirmed shared overload support for arithmetic and asked design to qualify the fixed operators. [P-862](design/DesignAuthorityRegistry.md#p-862) applies the [existing operator method contract](https://github.com/complyue/cod-project/blob/42840f91286945c1a3c8c0d5f5558e14759b21e3/design/ScalarUnitsAndIndexTypes.md#parenthesized-operator-method-names) to all five arithmetic families, with numeric division and filesystem path joining as distinct methods. D-11r51 preserves short-circuit branch behavior and intrinsic reference identity.

## 2026-12-04 — Store exact regional aggregate selections in one offset

<a id="k-stored-aggregate-offsets-20261204"></a>
**K-STORED-AGGREGATE-OFFSETS-20261204.** The seed and checked booter store exact raw record and sum targets using one owner-width offset each. An initializer or assignment can take a matching fitted selection, and a fit miss stores zero. Renamed imports retain the defining target identities and access. The linked local and imported controls preserve adjacent offsets and read exact byte bounds after backing movement. Wrong types, owners and access receive located diagnostics. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Erase regional aggregates into exact bounded offers

<a id="k-regional-aggregate-erasure-20261204"></a>
**K-REGIONAL-AGGREGATE-ERASURE-20261204.** The seed and checked booter erase supported whole and inline regional aggregates using the defining layout and the actual owner's width. Re-erasing a fit carries its captured offset and exact byte count into a new offer with empty residual projections. A typed null yields an absent offer. The linked controls preserve the original offset through a real backing move, both neighbors of a fitted inline field, and readonly access through re-erasure. A packed inline field containing two bytes now offers exactly two bytes in either format. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-830](design/DesignAuthorityRegistry.md#p-830)

## 2026-12-04 — Fit regional records and sums into bounded offers

<a id="k-fixed-aggregate-fit-20261204"></a>
**K-FIXED-AGGREGATE-FIT-20261204.** The seed and checked booter resolve a fixed regional fit using the defining record or sum layout and the actual owner's pointer width. A fit preserves readonly access and supplies exact target, padding and suffix bounds. Linked controls cover a local record, renamed exports, readonly borrowed owners at both widths, and an exact 32-bit fit that misses at 64 bits while preserving the donor. They also compare padding when the required alignment changes with width. Erasing a fitted target in the seed yields a new offer bounded by the selected span, with empty residual projections. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-824](design/DesignAuthorityRegistry.md#p-824) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Explain production diagnostics in the language of the source

<a id="h-production-diagnostic-ux-20261204"></a>
**H-PRODUCTION-DIAGNOSTIC-UX-20261204.** The [project user](codex://threads/01a242bb-5777-7c41-a5e1-c53a976019b2) asked design to record diagnostic UX for language users in the `e-wrks/cod` plan. [P-861](design/DesignAuthorityRegistry.md#p-861) adds the [author-facing principle and fitted-storage example](applications/cod-booter/README.md#diagnostics-for-cod-authors) at roadmap r62. The [previous stage policy](https://github.com/complyue/cod-project/blob/34bb027fd023f2a0b5f480d8e82f496477f19354/applications/cod-booter/README.md#diagnostics-by-compiler-stage) continues for production explanations, booter soundness and seed translation.

## 2026-12-04 — Keep named-array caller slots live through backing movement

<a id="k-seed-named-array-slots-20261204"></a>
**K-SEED-NAMED-ARRAY-SLOTS-20261204.** The seed forwards one private selection slot for a named-array `ref var` binding and for captures of that slot. The target can move while the slot stays in its supplying activation. A rebind reaches other aliases at the assignment, including when a later exception leaves the callee. An ordinary loan retains its earlier target. The linked controls distinguish the local and shared rebinds, exercise stable lexical backing and both regional widths, and preserve the native callback results for movement and refusal. The full self-built booter object and generated compiler providers match the prior revision. [Named-array transport](applications/cod-booter/docs/ModuleGraph.md#named-array-transport-for-the-first-edge)

## 2026-12-04 — Preserve ordinary named-array loans in the seed

<a id="k-seed-named-array-loans-20261204"></a>
**K-SEED-NAMED-ARRAY-LOANS-20261204.** One seed method accepts ordinary named-array loans from stable lexical and regional backing. The caller preserves the original selection through later arguments, and indexed accesses resolve the current address after movement. A readonly relay to C retains the regional owner. The linked seed runs cover both region widths, actual lexical and regional movement, local aliases and rebinding. The full self-built object and generated compiler providers match the previous release. Relocation support for a binding exposed through a caller slot remains separate. [Named-array transport](applications/cod-booter/docs/ModuleGraph.md#named-array-transport-for-the-first-edge)

## 2026-12-04 — Initialize a fitted scalar in its original region

<a id="k-fitted-scalar-init-20261204"></a>
**K-FITTED-SCALAR-INIT-20261204.** The seed and checked booter implement `init fitted(value)` for a writable fixed scalar. The operand can move the backing. On success the initializer resolves the original offset, stores at the target width and delivers a ready reference. A throwing operand leaves the original value intact and retains its completed effects. Linked controls observe the slot and its sibling before release and count reservations at both owner widths. Both checked generations emit identical objects and providers for the initializer and existing Reuse controls. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-824](design/DesignAuthorityRegistry.md#p-824)

## 2026-12-04 — Expose owner-aware C views and preserve simple value arguments

<a id="h-typed-c-views-and-values-20261204"></a>
**H-TYPED-C-VIEWS-AND-VALUES-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) required C to be able to identify the actual owner kind when interpreting CoD pointers. The user approved typed views for exposed types and requested register/stack placement and simple by-value arguments on a “顺手做，有收益” basis, without a dedicated optimization effort.

[P-860](design/DesignAuthorityRegistry.md#p-860) refines the [prior C loan contract](https://github.com/complyue/cod-project/blob/7dbd734ca5769bd9b3a6187532f89ac4a836fdf4/applications/cod-booter/docs/LLVMInterop.md#passing-a-location-to-c). The provider receives layout and owner information for a borrow, while an independent count can travel as a plain value. D-28r63 retains the lexical placement proof and the backing requirement for intrinsic regional payloads. The [fitted-scalar clarification](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) continues P-824 with `init fitted(value)` and the ordinary scalar initializer rules.

## 2026-12-04 — Size named generic array layout requests

<a id="k-named-generic-array-layout-20261204"></a>
**K-NAMED-GENERIC-ARRAY-LAYOUT-20261204.** The checked booter resolves the bundled vector's `VectorCells[E]` in a typed-null layout query. The compiler projects the element and index from the defining family and the actual type arguments. The seed and both checked generations agree on byte and word arrays, including default, supplied and fixed branded indices, both owner widths and alignment before any donor is selected. The checked generations emit identical objects and providers for the linked controls. Impossible counts still raise `InvalidCapacityError` at the query. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Publish ordered generic method type tuples

<a id="k-generic-method-tuples-20261204"></a>
**K-GENERIC-METHOD-TUPLES-20261204.** Object publication retains the defining method interface and its complete ordered tuple of scalar and canonical nominal arguments. Independent module visits reuse the same object entry for a repeated tuple. Distinct branded axes receive distinct entries even when they have equal layout. Both checked generations emit matching objects and C providers for two- and three-argument counted layouts at both owner widths. A nested visit-local type key receives a located object diagnostic and leaves prior output intact. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Return counted layouts from imported generic helpers

<a id="k-counted-generic-layout-20261204"></a>
**K-COUNTED-GENERIC-LAYOUT-20261204.** An imported one-parameter generic helper can size a typed-null intrinsic array of `UInt8` or `UInt64` from an independent count. Both checked generations produce the same linked objects and providers for explicit and default axes, both owner widths and sizes above the owner's remaining budget. An unrepresentable count raises `InvalidCapacityError` at the defining query, including when the method is emitted in an importing unit. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Build the booter's source line index in CoD

<a id="k-cod-source-line-index-20261204"></a>
**K-COD-SOURCE-LINE-INDEX-20261204.** The booter counts and records lines in CoD before publishing the owning source revision. Parser and diagnostic loans reuse its stable native byte snapshot and one matching line table. Both checked generations emit the same builder object and C providers. On Linux the original spans survive rewrite, truncation and replacement. An observed acquisition edit and a line-index allocation refusal preserve previous CLI outputs. Empty input, final LF and byte columns at EOF match the previous reader. The seed continues to index in C. [Source revision migration](applications/cod-booter/docs/ModuleGraph.md#acquiring-an-indexed-source-revision-in-cod) · [P-859](design/DesignAuthorityRegistry.md#p-859)

## 2026-12-04 — Implement booter and production compiler features in CoD

<a id="h-cod-first-implementation-20261204"></a>
**H-COD-FIRST-IMPLEMENTATION-20261204.** The project user authorized proceeding on the principle “能CoD实现的部分就不用C/C++” after reviewing the Reuse implementation and the source reader. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-859](design/DesignAuthorityRegistry.md#p-859) strengthens the [previous implementation boundary](https://github.com/complyue/cod-project/blob/d9dcd67f5cbd674c7ee9b9812796f005fc573b7d/design/ImplementationArchitecture.md#retiring-shilos) for the booter and `e-wrks/cod`. The [Reuse manager](design/ReuseImplementationPlan.md#extraction-boundary) adapts applicable upstream algorithms in CoD. The [source migration](applications/cod-booter/docs/ModuleGraph.md#acquiring-an-indexed-source-revision-in-cod) moves line indexing first, then revision acquisition and lifetime, onto CoD and the required `os` primitives. Preserve the editable-file snapshot, mapping lifetime for immutable inputs, and the working C++ seed bootstrap.

## 2026-12-04 — Check floating elements in static array literals

<a id="k-floating-static-arrays-20261204"></a>
**K-FLOATING-STATIC-ARRAYS-20261204.** The checked booter links the original mixed numeric manifest. A typed `Float32` contribution widens from its already rounded bits when the list selects `Float64`. Indexed reads preserve signed zero and subnormals. Bare integers must fit exactly in a floating format, and an out-of-range decimal receives a located diagnostic.

The renamed import retains the array shape. A finite decimal equally applicable at both widths gives an ambiguity even under a written default. When only the wide format is finite, the selected call uses `Float64`. [Checked literal coverage](applications/cod-booter/docs/ModuleGraph.md#checking-readonly-static-array-literals) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Size a generic Reuse request before selecting storage

<a id="h-raw-pointer-layout-20261204"></a>
**H-RAW-POINTER-LAYOUT-20261204.** The project user asked that Reuse implementations compute requirements from type parameters, preferred `raw ptr request:E in O = null` to indexing an array for its element layout, and approved the resulting design (“那都清楚了就按此落实吧”). [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-858](design/DesignAuthorityRegistry.md#p-858) adds `.layout_nbytes` and `.layout_alignment` for a fixed target and `.layout_nbytes(n)` for a whole array. D-14r166 and D-22r97 preserve actual place selection and the [prior bounded fit](https://github.com/complyue/cod-project/blob/f975f2c79b312d90c2ca06ad6915a6557ba016a2/design/RegionalOwnership.md#fitting-and-reusing-storage). D-28r62 specifies a single offset for an exact fixed-layout target and preserves the independent bound of an erased offer. [Reuse plan r15](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) applies these queries to the manager’s first allocation and subsequent fit.

## 2026-12-04 — Fit a fixed scalar into a bounded offer

<a id="k-fixed-scalar-fit-20261204"></a>
**K-FIXED-SCALAR-FIT-20261204.** An erased regional offer can select a fixed builtin scalar target using the target type alone. The seed and checked booter share its alignment and residual calculation with the array fit. In the linked control, an offer starting at alignment one needs seven padding bytes and selects eight bytes for `UInt64`, with 32 bytes left over. A null offer misses, and fitting the shorter prefix misses without changing the original array. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-824](design/DesignAuthorityRegistry.md#p-824)

## 2026-12-04 — Erase a typed scalar raw selection as a bounded offer

<a id="k-erased-typed-scalar-raw-20261204"></a>
**K-ERASED-TYPED-SCALAR-RAW-20261204.** The seed and checked booter erase a typed scalar raw selection into an offer with its actual owner, original offset, exact byte bound and access. Null erases to an absent offer. The linked controls erase a selected element after a forced move at each width and retain its eight-byte bound after an oversized fit misses. A readonly selection supplies a readonly offer. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Store exact scalar raw targets in one graph offset

<a id="k-stored-scalar-raw-targets-20261204"></a>
**K-STORED-SCALAR-RAW-TARGETS-20261204.** The seed and checked booter store an exact scalar raw target as one owner-width offset. Offset zero represents null. Adjacent fields in local and imported records preserve their original selections and the following scalar through a real backing move. A recovered selection can be stored again. The existing multiple-root and padded donor controls preserve the independent bound of erased offers. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Return fixed layout queries from imported generic helpers

<a id="k-generic-fixed-layout-20261204"></a>
**K-GENERIC-FIXED-LAYOUT-20261204.** The checked booter instantiates an imported generic function that declares a typed-null raw request and returns its fixed-layout size or alignment. The completed body uses the selected type argument and the actual owner role. The layout of a regional record can come from the second borrowed owner even when the first argument establishes the concrete type. The linked controls exercise both owner-width orders and a scalar target. [Checked profile](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Query concrete raw layouts for managed Reuse

<a id="k-concrete-raw-layouts-20261204"></a>
**K-CONCRETE-RAW-LAYOUTS-20261204.** The seed and checked booter handle typed-null layout requests for concrete regional targets. A single checked call can size the same graph record in two owner widths. Counted queries for supported scalar arrays share checked shape arithmetic with allocation and fit. A query returns the size of a representable shape regardless of the remaining backing budget and raises unchecked `InvalidCapacityError` for an unrepresentable shape.

The multiple-root workload sizes its first fixed-node request before offering a donor. It uses that size on both fits and retains its exact backing budgets and refusal behavior. Linked controls cover empty and nonempty named and intrinsic arrays, a branded index domain, a present inline element, count evaluation failure and padding within a larger donor at both widths. [Checked coverage](applications/cod-booter/docs/ModuleGraph.md#querying-concrete-raw-layouts) · [P-858](design/DesignAuthorityRegistry.md#p-858)

## 2026-12-04 — Preserve borrowed array results through cleanup

<a id="k-borrowed-array-results-20261204"></a>
**K-BORROWED-ARRAY-RESULTS-20261204.** The seed and checked booter preserve the whole-array target selected at an ordinary return. A regional result carries its owner-base locator through cleanup. The caller resolves that locator after cleanup and can retain it through later growth. The linked static and regional relays preserve `SheetRow` through a renamed import.

The self-built booter reproduces the original selections across backing moves, source-slot rebinding, and handled growth refusal. It checks a second move after the call, a replacement return from a deferred catch, and cancellation on escaping cleanup failure. Wrong owners, a different index brand, and writes through readonly results receive located diagnostics and preserve prior artifacts. [Checked array results](applications/cod-booter/docs/ModuleGraph.md#returning-a-borrowed-intrinsic-array)

## 2026-12-04 — Keep binding scratch out of recursive dependency visits

<a id="k-module-visit-stack-20261204"></a>
**K-MODULE-VISIT-STACK-20261204.** The booter binds, checks and publishes a module in a separate call after its dependencies return. The self-built compiler checks, emits providers for and emits an object for the deepest admitted graph on an 8 MiB stack. A linked re-export reads the definition 127 edges away. A new child at depth 128 receives the located depth diagnostic and leaves previous artifacts intact. [Module visits](applications/cod-booter/docs/ModuleGraph.md#reentry-and-completion)

## 2026-12-04 — Select imported fixed ordinary overloads

<a id="k-imported-fixed-ordinary-overloads-20261204"></a>
**K-IMPORTED-FIXED-ORDINARY-OVERLOADS-20261204.** The checked booter selects from completed ordinary method signatures before assigning context to the written literals. The linked manifest reads both branded axes through imported overloads, including a renamed re-export. The equally applicable axes diagnose ambiguity under a written default. A mixed scalar family distinguishes the bare builtin numeral from an explicitly typed brand. The self-built booter repeats the linked checks. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-imported-fixed-ordinary-overloads) · [P-854](design/DesignAuthorityRegistry.md#p-854) · [P-855](design/DesignAuthorityRegistry.md#p-855)

## 2026-12-04 — Type static array arguments from the selected formal

<a id="k-contextual-static-array-calls-20261204"></a>
**K-CONTEXTUAL-STATIC-ARRAY-CALLS-20261204.** The checked booter uses the selected readonly intrinsic array formal to type a literal argument. The local manifest distinguishes a selected overload, an explicit element type and a present empty list. An imported fixed formal retains the branded index through a re-export and reads the original literal at `1:SheetRow`. Equal branded-axis overloads report ambiguity even with a written numeric default. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-readonly-static-array-literals) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Reuse checked DBMR schema descriptors

<a id="k-dbmr-schema-sharing-20261204"></a>
**K-DBMR-SCHEMA-SHARING-20261204.** The checked booter shares one reachable DBMR recipe per completed defining root across object units. The writer and guarded retry each emit one immutable descriptor for each width. A reader in a later unit uses the same descriptors through a renamed root, including when its entry runs independently. A distinct nominal root retains its own recipe and rejects the incompatible image at both widths. [Object recipe sharing](applications/cod-booter/docs/ModuleGraph.md#sharing-a-dbmr-schema-across-object-sites)

## 2026-12-04 — Borrow text from static array literals

<a id="k-checked-static-string-arrays-20261204"></a>
**K-CHECKED-STATIC-STRING-ARRAYS-20261204.** The checked booter accepts quoted `String` elements in a readonly static array. An indexed read borrows the original text object in `static`. The linked status manifests exercise inferred and written members, a branded axis through imports and a re-export, empty arrays and distinct equal strings. A runtime element and a write to the array reject at their source locations. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-readonly-static-array-literals) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Check readonly static array manifests in the booter

<a id="k-checked-static-array-literals-20261204"></a>
**K-CHECKED-STATIC-ARRAY-LITERALS-20261204.** The checked booter emits readonly integer and Boolean array literals. It accepts a branded index from a typed local reference or readonly `in static` return and defaults an omitted index to `UInt32`. It selects one element type for the whole list and diagnoses a length beyond the index domain.

The linked `SheetRow` manifest retains the original target through direct imports and re-exports. Separate equal-content sites retain distinct identities, including empty arrays. The `UInt8`-backed index control accepts 256 entries and rejects 257. The booter compiles itself, and both generations produce matching manifest objects and C providers. Checked arrays with further element and call forms and the ordinary vector index default remain open. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-readonly-static-array-literals) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Share checked DBMR schema preparation across object sites

<a id="k-dbmr-schema-sharing-20261204"></a>
**K-DBMR-SCHEMA-SHARING-20261204.** Audit W17 traced the [per-site schema walk](https://github.com/complyue/cod-project/blob/ae4026ef390a2e277ad9179ea447070028f45b1a/applications/cod-booter/cod/object/DbmrObjectPlan.cod#L198), [recipe copies](https://github.com/complyue/cod-project/blob/ae4026ef390a2e277ad9179ea447070028f45b1a/applications/cod-booter/cod/object/ModuleLowering.cod#L5131) and [repeated descriptor emission](https://github.com/complyue/cod-project/blob/ae4026ef390a2e277ad9179ea447070028f45b1a/cod/native/llvm/cod_llvm_commands.c#L1282). Under the [design review delegation](AGENTS.md#design-discussion-and-development-mainline), design cleared one completed recipe for identical schema inputs and shared immutable descriptors per target and width within an emitted module. The [publication retry](#k-checked-dbmr-publish-retry-20261204) retains its own filename preparation and custody at each site. [ModuleGraph r109→110](applications/cod-booter/docs/ModuleGraph.md#sharing-a-dbmr-schema-across-object-sites) continues the existing object and image contracts. Registry r1492→1493. Implementation verification belongs to development mainline.

## 2026-12-04 — Translate readonly array literals in the seed

<a id="k-seed-static-array-literals-20261204"></a>
**K-SEED-STATIC-ARRAY-LITERALS-20261204.** The seed translates readonly scalar and text literals in intrinsic `array[E, I]`, with `UInt32` as the omitted index type. A typed receiver or selected ordinary formal supplies the concrete member. Numeric defaults apply once to the list. An overload tie between branded index domains remains ambiguous.

The linked manifest reads `-2` at `1:SheetRow` and preserves the original array across a re-export. Equal arrays at separate sites and different concrete members at one generic site keep distinct identities. Empty arrays have a present target and length zero. Checked booter array literals and the ordinary vector index default remain open. [Seed coverage](applications/cod-booter/docs/ModuleGraph.md#translating-static-array-literals-in-the-seed) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Preserve readonly static text across imports

<a id="k-static-text-20261204"></a>
**K-STATIC-TEXT-20261204.** The seed and checked booter recognize the readonly `static` owner for text literals and ordinary borrowed `String` and `CString` results. A completed static text result keeps its owner through direct imports and source-preserving re-exports. Repeated use of a defining site selects one target in the compiled image. Equal text at separate sites has distinct identity.

The linked manifest checks a re-export, an equal-text site, readonly owner forwarding, `CString` refinement, distinct empty sites and a destination-owned lexical field copy. The seed also translates the regional field copy. The checked compiler reports a located limit for that fresh root initializer. Static array literals and their index defaults remain open. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-readonly-static-text) · [P-854](design/DesignAuthorityRegistry.md#p-854)

## 2026-12-04 — Apply written-site numeric defaults to scalar literals

<a id="k-module-numeric-defaults-20261204"></a>
**K-MODULE-NUMERIC-DEFAULTS-20261204.** The seed and checked booter distinguish a module’s ordered numeric `default` directive from its default exports. A standalone inferred numeral uses the first eligible type in effect where it was written, including a transparently aliased type. Fixed builtin parameter and result types supply their own context. Equally applicable builtin overloads remain ambiguous. Numeric defaults confer no brand.

The linked integer probes distinguish directives in successive function bodies, resolve an imported alias and accept a fixed imported caller argument. The seed also checks rounding, exact integer matching for floating defaults and decimal fallback after an integer-only list. The checked scalar profile reports a located limit for floating directives. Whole-list inference and static array images remain part of the manifest work. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-written-site-numeric-defaults) · [Numeric literal contract](design/NumericLiterals.md#numeric-defaults-in-source-order)

## 2026-12-04 — Require explicit numeric brands on literals

<a id="k-explicit-numeric-brand-literals-20261204"></a>
**K-EXPLICIT-NUMERIC-BRAND-LITERALS-20261204.** The seed and checked booter require a postfix type such as `7:SheetRow` to introduce a numeric brand. Ordinary overload selection considers each fitting builtin formal for a bare integer, and equally applicable builtin overloads remain ambiguous. Fixed branded parameters, branded subscripts and supported fills diagnose a missing annotation. An explicit annotation checks the brand’s backing range. Independent displacement arithmetic retains its existing typing.

The strict seed builds the booter, which compiles its own source and repeats the linked checks. The checks cover both `UInt32` and `UInt64` index backing, an imported fixed branded parameter, and the checked `UInt64` branded fill profile. [Checked compiler coverage](applications/cod-booter/docs/ModuleGraph.md#checking-explicit-numeric-brands) · [P-855](design/DesignAuthorityRegistry.md#p-855)

## 2026-12-04 — Prepare objects for imported scalar region roots

<a id="k-imported-scalar-region-20261204"></a>
**K-IMPORTED-SCALAR-REGION-20261204.** The checked booter schedules regional object preparation from the owning binding. A client that imports a named region with a single scalar root can acquire it, use the root and perform typed publication and reopening through the same layout and cleanup paths as a local schema.

The linked client returns 17 at 32 and 64 bits. Independently compiled seed and checked writers and readers exchange the scalar catalog at both widths. A missing image and a collision report the checked I/O failure, and the collision preserves the existing image. [Named region acquisition](applications/cod-booter/docs/ModuleGraph.md#checking-a-direct-named-region-acquisition)

## 2026-12-04 — Preserve named-region layout after nominal declarations

<a id="k-named-region-layout-order-20261204"></a>
**K-NAMED-REGION-LAYOUT-ORDER-20261204.** The checked booter derives a named region’s backing layout from its declaration kind. A preceding nominal declaration with a parent previously left inspection data that suppressed the region’s object layout. The defect depended on declaration order and affected construction and projection even outside a catch.

The original nominal catch reads a direct scalar root and releases the region once at both widths. The scalar-root catalog initializes and reads Boolean, UInt32 and UInt64 roots through first publication, guarded retry, name collision and typed reopening. [DBMR source and object delivery](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening)

## 2026-12-04 — Retry DBMR publication after a proved preparation failure

<a id="k-checked-dbmr-publish-retry-20261204"></a>
**K-CHECKED-DBMR-PUBLISH-RETRY-20261204.** The checked booter permits a fixed publication and a retry in its handler when completed failure facts establish that every arrival at the owner-dependent use leaves the caller’s builder live. The entered checked outcome is `IOException`. Catching an exception that can arrive during both preparation and publication does not by itself establish custody. Each entered call transfers the original release obligation.

The linked catalog tests a selected filename returned by a helper, a distinct preparation exception followed by a read and retry, and a collision in that retry. At both widths each run enters native publication once and releases the builder once. Both compiler generations reject ambiguous catches and use after the retry. [DBMR source and object delivery](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening)

## 2026-12-04 — Publish typed DBMR catalogs in the checked booter

<a id="k-checked-dbmr-publish-20261204"></a>
**K-CHECKED-DBMR-PUBLISH-20261204.** The checked booter accepts a fixed synchronous `publish(owner, path)` on a writable named-region holder. It shares the typed image recipe with readonly opening and dispatches on the actual owner’s width. It evaluates and checks the filename before handing the release obligation to the native publisher. A path borrowed from the builder remains live through this boundary.

The catalog publishes v1 from RAM and v2 from an anonymous file after growth, with v1 still open. Both widths return 1731 through the seed and checked readers. Collisions leave both files intact. An injected space refusal at the second flush leaves v2 absent and releases both entered owners once. A filename containing NUL reaches no native publication and caller cleanup releases the builder once. Both booter generations reproduce the catalog objects, providers and images. Checked publication rejects readonly holders and use after entry. A retry in a handler with proved pre-entry custody remains follow-up work. [DBMR source and object delivery](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening)

## 2026-12-04 — Reopen typed DBMR catalogs in the checked booter

<a id="k-checked-dbmr-open-20261204"></a>
**K-CHECKED-DBMR-OPEN-20261204.** The checked booter opens typed readonly catalogs from local and imported named roots. It prepares the reachable record and enum descriptors from completed declaration and layout interfaces, and shares identity encoding and graph validation with the seed. It validates the path before width evaluation and resolves the original byte selection after any movement. `IOException` is checked, incompatible image interpretations raise `TypeAssertionFailedError`, and a successful holder releases its readonly mapping.

Both catalog widths reopen seed-published files, including a separately compiled enum with aliases. A changed defining root, reordered discriminator meanings and changed nested layout each reject. A moved filename owner passes the original path, and failed filename validation precedes width evaluation. Consuming publication in the checked source compiler remains active. [Typed catalog profile](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening)

## 2026-12-04 — Construct and read imported named regions in the checked booter

<a id="k-checked-imported-named-region-20261204"></a>
**K-CHECKED-IMPORTED-NAMED-REGION-20261204.** The checked booter publishes complete named-region root fields and their layouts through the existing type interfaces. Direct fresh construction and root selections can use the original schema through an import alias. Checking carries the defining module and declaration together and retains the selected field’s type, binding and access. The native object path uses the owner’s width for the root and its stored references.

The catalog exercises an imported recursive record, nested inline enum storage and two references to the same target. Both widths return 1731. Present regional record case receipts compare by actual owner and offset. Different offsets in one owner and equal offsets in separate owners compare unequal. Missing roots and writes through a readonly holder reject. The self-built booter reproduces both catalog objects and their C providers. Typed DBMR open and consuming publication remain separate compiler work. [Checking fresh construction](applications/cod-booter/docs/ModuleGraph.md#checking-a-direct-named-region-acquisition) · [Reference identity](design/RegionalAndLexicalStorageRefactor.md#reference-identity-and-the-is-operator)

## 2026-12-04 — Focus on correctness and performance through CoD 2.0

<a id="h-post-2-0-security-hardening-20261204"></a>
**H-POST-2-0-SECURITY-HARDENING-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) assigned security hardening, including preventive work on buffer overflows, to a dedicated effort after CoD 2.0 ships. The [project work rule](AGENTS.md#work-priorities-through-cod-20) applies to development priorities, reviews and release criteria. Implementing specified behavior and correcting defects in supported operations are part of current correctness work.

## 2026-12-04 — Share typed DBMR schema emission with the object command backend

<a id="k-shared-dbmr-llvm-emission-20261204"></a>
**K-SHARED-DBMR-LLVM-EMISSION-20261204.** The seed and the checked booter's native object backend share one LLVM emitter for DBMR schema identity and graph validation. It consumes completed shapes and width-specific geometry. The private object commands select the open descriptor by the expected width and the publish descriptor by the live owner's width. Schema emission uses the same target and data layout as object emission.

The seed reproduces the previous catalog images byte for byte at both widths. Objects generated through the new commands open seed images and publish catalogs that the seed can reopen. A wrong defining identity and a malformed shape recipe are rejected. An attempted replacement preserves the existing files. The checked source compiler still needs to produce the recipes for imported named roots and lower typed open and consuming publication. [Typed catalog profile](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening)

## 2026-12-04 — Publish and reopen typed DBMR catalogs through the seed

<a id="k-seed-typed-dbmr-images-20261204"></a>
**K-SEED-TYPED-DBMR-IMAGES-20261204.** The Linux seed translates consuming `publish` and contextual readonly DBMR acquisition for named roots with scalar storage, enumerations, and ordinary records and references. It emits width-specific schema descriptions and validation code from completed type and target layout facts. The native walk validates a bounded target before following it and visits each offset under its own interpretation. The image compatibility description includes the defining source path, relevant fields and discriminator meanings, target layout and graph width.

Independent tools publish and reopen both widths, with a live v1 reader through private growth and publication of v2. Tests reject a lookalike nominal root, a changed nested layout, a changed discriminator interpretation and invalid selected targets in a complete image. Filename evaluation failure preserves the caller's owner. A destination collision consumes the writer's owner and preserves the existing images. The checked booter still requires typed publish/open lowering. [Seed typed images](applications/cod-booter/docs/ModuleGraph.md#seed-publication-and-typed-reopening) · [DBMR contract](design/ConstructionAndAcquisition.md#dbmr-modes)

## 2026-12-04 — Acquire private DBMR builders in the checked booter

<a id="k-checked-dbmr-builder-20261204"></a>
**K-CHECKED-DBMR-BUILDER-20261204.** The checked booter evaluates `publish_hint` as a readonly text selection in written option order. It validates the path before subsequent options and resolves its original owner and byte extent again before native acquisition. A later option can grow the hint's actual owner. The checked builder raises `DiskSpaceExhaustedError` for space or quota exhaustion and `BackingIOError` for other private backing faults. A shared growth helper keeps its existing checked signature. A handled failure preserves the old graph, and an abrupt initializer releases the unfinished file-backed owner once.

Both compilers link the two-width catalog and preserve the selected path through a real move. Local regional text copies use the shared owner-aware reservation and copy, and local text bindings resolve their current target after growth and rebinding. The linked controls distinguish initial and growth I/O faults, disk/quota refusal, the hard backing budget and NUL validation before width checking. Typed source publication and reopening still require compiler-generated image identities and validators. [Checked construction](applications/cod-booter/docs/ModuleGraph.md#checking-a-direct-named-region-acquisition) · [Private backing failures](design/ConstructionAndAcquisition.md#private-backing-io-failures)

## 2026-12-04 — Acquire private DBMR backing and migrate intrinsic region construction

<a id="k-intrinsic-dbmr-native-and-construction-20261204"></a>
**K-INTRINSIC-DBMR-NATIVE-AND-CONSTRUCTION-20261204.** The Linux runtime acquires and grows an unnamed private builder and can publish from either RAM or file backing. Native publication retains the graph, writes a bounded completion trailer and links the completed inode without replacing an existing file. Readonly open checks the same opened inode against the supplied schema identity and validator before granting access. The linked controls cover both widths, the 4 GiB graph boundary, interrupted publication, competing installation, an older reader surviving publication, and refusal and cleanup. [Private backing](https://github.com/complyue/cod-project/commit/ff83234a3e22a21b40e44d401cf2da56489d37cb) · [Image completion and validation](https://github.com/complyue/cod-project/commit/808d3bc4285714fc0f421b748ea0bacc34bc385b)

The seed translates `publish_hint` and retains the selected path across movement during a later option. Its linked catalog distinguishes an explicit budget refusal, space or quota exhaustion, and unchecked `BackingIOError` at private acquisition and growth. Both compilers bind a fresh region from the receiving schema. The workspace factory and multiple-root Reuse workload use the new spelling. The latter passes at the exact recorded budgets, with refusal one byte below them, in both pointer widths. Both readers recognize the readonly DBMR open grammar. Checked `publish_hint`, compiler-generated image identities and validators, and source publication and open execution remain in development. [P-856](design/DesignAuthorityRegistry.md#p-856) · [P-857](design/DesignAuthorityRegistry.md#p-857) · [Compiler parsing](applications/cod-booter/docs/ModuleGraph.md#parsing-the-graph-region)

## 2026-12-04 — Classify I/O faults acquiring or growing private DBMR backing

<a id="h-dbmr-backing-io-error-20261204"></a>
**H-DBMR-BACKING-IO-ERROR-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) approved unchecked `BackingIOError` for filesystem I/O faults such as `EIO` during acquisition or growth of a private DBMR builder’s backing. The catalog placement helper keeps its empty checked ceiling for RAM and DBMR owners. A handler can use the old graph after failed growth. The [previous filesystem-space contract](https://github.com/complyue/cod-project/blob/1bf5c3227dd1488584be830d22055fde456719b4/design/ConstructionAndAcquisition.md#filesystem-space-exhaustion) still governs space and quota refusals, including during publication. D-22r95→96, D-17r162→163, registry r1491→1492. [P-857](design/DesignAuthorityRegistry.md#p-857) · [Private backing I/O failures](design/ConstructionAndAcquisition.md#private-backing-io-failures)

## 2026-12-04 — Put intrinsic region inputs on `region` and open published roots readonly

<a id="h-intrinsic-region-arguments-20261204"></a>
**H-INTRINSIC-REGION-ARGUMENTS-20261204.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) supplied `own region book:const Catalog <- make const region(path, width -> ptr_bits)` and requested separate parameter lists for the intrinsic and typed constructors, with braces for intrinsic root initialization. D-22r95 adopts this form. Read the initialized catalog through its validated mapping. A fresh builder at the same path uses `path -> publish_hint` and initializes its own roots. The [previous constructor and DBMR contract](https://github.com/complyue/cod-project/blob/50b487c4ca75b5e30027fae7ba2fad977c641847/design/ConstructionAndAcquisition.md#dbmr-modes) continues for format expectations, private publication and cleanup. D-14r165, D-17r162 and ModuleGraph r109 align the packet and workspace examples. Migrate the seed and booter readers, the compiler graph factory and the multiple-root Reuse workload together. Registry r1490→1491. [P-856](design/DesignAuthorityRegistry.md#p-856) · [Construction arguments](design/ConstructionAndAcquisition.md#arguments-to-built-in-region-construction) · [DBMR modes](design/ConstructionAndAcquisition.md#dbmr-modes)

## 2026-12-04 — Reuse canonical-path lookups through child source opening

<a id="k-canonical-path-insertion-20261204"></a>
**K-CANONICAL-PATH-INSERTION-20261204.** The booter retains the string ID, or the hash and vacant bucket on a miss, while the resolver opens the same canonical source. Insertion borrows the bytes again. It uses the saved hash if the buckets rebuild. An existing string can still acquire its first visit. Linked controls cover equal hashes for distinct canonical paths, canonical aliases at the exact string limit, an existing string without a visit, and failed source opening before publication. [W15 review](#k-canonical-path-miss-20261203) · [Module index policy](applications/cod-booter/docs/ModuleGraph.md#module-index-and-visit-policy)

## 2026-12-04 — Use owner-base pointers in private RAM graphs and checked lexical spans

<a id="k-backed-ram-and-lexical-catalog-20261204"></a>
**K-BACKED-RAM-AND-LEXICAL-CATALOG-20261204.** The seed, checked booter and shared runtime use prefixed backing with unsigned, actual-owner-relative offsets for admitted private RAM graphs. The `ptr_bits` option selects either width. The `max_backing_size` budget includes the header and aligned root, including the compiler workspace. Linked controls cover both width orders in one catalog helper, the exact 4 GiB exclusive end, packed arrays and records, deque refusal, captured Reuse managers and stored offer lengths, and two suspended C loans across movement and cleanup. [P-853](design/DesignAuthorityRegistry.md#p-853) · [Seed and runtime](https://github.com/complyue/cod-project/commit/4d23e3633093cbb2896e80c0facf1ca48a69aaeb) · [Booter packed records and arrays](https://github.com/complyue/cod-project/commit/3a9f629397d97677250b0e9b8d8ca7649ae0f1e3)

For the checked paired lexical array-call profile, both compilers place a default 32-bit self-linked catalog in the span used by the forwarded allocator. The fixture observes positive self-links, a null edge, the borrowed scalar fill, source-field rebinding and a prepared field write after relocation. Handled refusal preserves the original record and releases the owner once. Wider lexical formats, additional lexical placement forms and DBMR images remain development work. [Seed lexical placement](https://github.com/complyue/cod-project/commit/db1a268bae7674789f749879bbc0bcbc6b8395b6) · [Booter lexical placement](https://github.com/complyue/cod-project/commit/b716eba7e0be741394b275d868551efd92c24aef) · [Compiler coverage](applications/cod-booter/docs/CompilerPipeline.md#self-linked-records-in-a-lexical-span)

## 2026-12-03 — Align collection examples with static owners and explicit domains

<a id="k-collection-literal-alignment-20261203"></a>
**K-COLLECTION-LITERAL-ALIGNMENT-20261203.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requested a consistency review of the other collections after the [literal and domain decision](https://github.com/complyue/cod-project/blob/c382a6318a4b817d3aadb9646e3a505a1cbc345d/CHANGELOG.md#h-static-array-literals-20261203). D-30r44 distinguishes text target identity from the tally’s key equality, provider indices from plotting ordinals, and present empty arrays from missing slots. D-10r309, D-29r30 and the idiomatic guide r34 apply the established expansion, selector and numeral rules. D-17r161 carries the [first-edition operations](design/CollectionsAndBuiltinContainers.md#first-edition-scope) into the dedicated exception batch example. Registry r1489→1490. This editorial continuation covers the collection contracts and examples. Compiler and library delivery remain in their existing scopes.

## 2026-12-03 — Bind image literals to static and require explicit numeric brands

<a id="h-static-array-literals-20261203"></a>
**H-STATIC-ARRAY-LITERALS-20261203.** The project user proposed `static` for shared readonly image data and requested inferred array elements, explicit index domains for intrinsic arrays and library vectors, and the module’s `default Int32, Int64` order. They accepted image-constructible elements and one target per written site and concrete type, then approved the domain/default design and requested “Literal数字必须type assert才能适配 branded numeric type”. [Original discussion and draft authorization](codex://threads/01a23fa1-d1bc-71a0-823f-871ac26415b1)

[P-854](design/DesignAuthorityRegistry.md#p-854) names the owner of [quoted text](design/Utf8Strings.md) and [literal arrays](design/CollectionsAndBuiltinContainers.md#static-array-literals). It refines the [prior image-backing permission](https://github.com/complyue/cod-project/blob/e75838d289bdb4b5946225fbf6788c3708b26f70/design/Utf8Strings.md#source-text) and extends the prior exact-arity grammar with defining-family trailing type defaults. `array[E, I]` and `vector[E, I]` both default the index to `UInt32`. Verify an imported manifest literal, two distinct row domains, site identity across calls, readonly borrowing and destination-owned field transfer. Runtime element-list construction and physical pooling layout are outside the decision.

[P-855](design/DesignAuthorityRegistry.md#p-855) supersedes the [old literal-to-brand overload example](https://github.com/complyue/cod-project/blob/e75838d289bdb4b5946225fbf6788c3708b26f70/design/ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands). A written numeral enters its brand through explicit postfix typing. Existing brand arithmetic, explicit cross-brand boundaries, enum decoding and the deferred fraction rules continue. The [booter’s current fill profile](https://github.com/complyue/cod-project/blob/e75838d289bdb4b5946225fbf6788c3708b26f70/applications/cod-booter/README.md#fixed-width-scalars-and-transparent-type-synonyms) requires source and compiler migration. Registry r1488→1489.

## 2026-12-03 — Preserve regional C loans through two suspended callbacks

<a id="k-generated-regional-c-loans-20261203"></a>
**K-GENERATED-REGIONAL-C-LOANS-20261203.** Both compilers link the [two-frame regional loan workload](applications/cod-booter/docs/LLVMInterop.md#regional-loans-across-callbacks) under [P-837](design/DesignAuthorityRegistry.md#p-837), [P-847](design/DesignAuthorityRegistry.md#p-847) and [P-848](design/DesignAuthorityRegistry.md#p-848). A real remap and a rebind of the original record field leave the two live C selections at their original byte subranges. Each C activation resolves again after reentry. Handled refusal preserves the field and both loans. Abrupt completion runs both C cleanups and releases the handles before their regional owner.

The [implementation](https://github.com/complyue/cod-project/commit/cf6c5de7b0db9df16a9752c3a0f5139a3c4bdd68) preserves record selection in ordinary local and imported calls. Those calls retain the original selection through later argument evaluation and an allocating field assignment. The linked controls also cover lexical leaf offsets, present empty ranges, equal offsets in distinct owners and the original native source-line pointer. The rollout of [P-853](#h-backed-graph-ptr-bits-20261203) carries its own layout evidence.

## 2026-12-03 — Unify backed graph pointers and select their width per region

<a id="h-backed-graph-ptr-bits-20261203"></a>
**H-BACKED-GRAPH-PTR-BITS-20261203.** The project user selected “lexical 和 intrinsic region （包括 DBMR）都统一到 base-relative 指针方案，存offset，要求放 magic bytes 保证 offset=0 不可能是 CoD field” and clarified “只有 lexical owner 允许非 backing 分配，native owner 是 malloc 分配，region 是纯 backing 分配”. A lexical payload can use register or stack storage only with proof that its storage cannot enter a graph. Every backed graph edge stays within the same backing. `crt` uses malloc-family allocation and `in handle` retains the original provider loan. [Original decisions](codex://threads/01a23c22-d819-7cf0-94f0-3202ee1150c0)

[P-853](design/DesignAuthorityRegistry.md#p-853) supersedes the [field-relative encoding and self-link workaround](https://github.com/complyue/cod-project/blob/d9729e8834049dfe27d68211c7e98bbe563b2b6d/design/RegionalAndLexicalStorageRefactor.md#known-first-field-self-reference-quirk). The comparison on one x86-64 host found overlapping seed translation times and similar optimized dereference costs. The [verified slot-relative seed implementation](https://github.com/complyue/cod-project/commit/d0d8225f827ee8320e511c1d2c2aeeba82788a7c) and booter now require field-layout, allocation and access changes. Their live movement, original target and cleanup evidence applies independently. Check a first-field self-link without padding, positive offsets across remap, both graph widths in one process and supported versus unsupported reads. [D-28r61](design/RegionalAndLexicalStorageRefactor.md#backed-graph-pointer-layout)

The user selected `ptr_bits` and `max_backing_size`, runtime width evaluation with immediate rejection of unsupported values, and caller responsibility for selecting a DBMR’s width before opening. Implementations document which UB checks they perform and which exceptions they may raise. D-22r94 replaces the [payload-only constructor budget](https://github.com/complyue/cod-project/blob/d9729e8834049dfe27d68211c7e98bbe563b2b6d/design/ConstructionAndAcquisition.md#arguments-to-built-in-region-construction) with a ceiling including the fixed header. Verify the exact representable end, the header’s contribution to the budget and any documented DBMR width check on the opened image. Compiler integration and persistent image delivery remain development work. [Construction](design/ConstructionAndAcquisition.md#arguments-to-built-in-region-construction) · [DBMR](design/ConstructionAndAcquisition.md#dbmr-modes). Registry r1487→1488.

The rollout updates the [compiler workspace budget](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options), [regional constructor acceptance](design/ImplementationArchitecture.md#checking-in-place-construction-of-a-regional-cycle) and [vector and manager workload](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload). Recheck stored manager identities, offer extents and layout-dependent refusal thresholds in each width. The existing linked offer and manager results describe the encodings their compilers actually used.

## 2026-12-03 — Reuse a canonical-path miss during visit insertion

<a id="k-canonical-path-miss-20261203"></a>
**K-CANONICAL-PATH-MISS-20261203.** Audit W15 traced the [first lookup and source open](https://github.com/complyue/cod-project/blob/d781028486ac7d0ca0d9832c55972ad653bcd0c0/applications/cod-booter/cod/graph/ModuleGraph.cod#L3775) and the [repeated hash and probe](https://github.com/complyue/cod-project/blob/d781028486ac7d0ca0d9832c55972ad653bcd0c0/applications/cod-booter/cod/StringTable.cod#L91). [Module graph r106→107](applications/cod-booter/docs/ModuleGraph.md#module-index-and-visit-policy) **continues** P-680/P-681 and the [publication decision](#k-graph-backing-and-visit-publication-20261201). Design cleared reusing scalar lookup results within the same path selection and graph operation. A bucket rebuild requires placement in the new buckets. A failed child open still consumes neither a string entry nor a visit. Implementation and linked verification belong to development mainline.

## 2026-12-03 — Correct the seed guidance for writable growth, fills and copy

<a id="k-seed-writable-schedules-20261203"></a>
**K-SEED-WRITABLE-SCHEDULES-20261203.** Audit W16 found the [r205–r207 proof schedules](https://github.com/complyue/cod-project/blob/d781028486ac7d0ca0d9832c55972ad653bcd0c0/design/ImplementationArchitecture.md#completing-the-writable-array-growth-procedures) still prescribed after [checked-seed retirement](#h-seed-shared-switch-retirement-20261126). [Architecture r233→234](design/ImplementationArchitecture.md#completing-the-writable-array-growth-procedures) **continues** P-682/P-683. The [current seed](https://github.com/complyue/cod-project/blob/d781028486ac7d0ca0d9832c55972ad653bcd0c0/cod/lang_seed_bodies.hh#L13475) completes recorded requirements and seals once. The guidance retains allocator forwarding, ordered fill and prefix copy, publication on success, old backing on failure, and forward byte transfer with overlapping loans. Registry r1486→1487.

## 2026-12-03 — Reserve `in handle` for the native C virtual owner

<a id="h-handle-owner-spelling-20261203"></a>
**H-HANDLE-OWNER-SPELLING-20261203.** The project user chose `in handle` to reuse the existing word and confirmed “Reserve `handle` as an owner name.” The booter is the only current CoD source project. Source changes can be applied to it directly under the [project rules](AGENTS.md#before-coding). [Original decision](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-852](design/DesignAuthorityRegistry.md#p-852) supersedes the [P-851 interop owner spelling](https://github.com/complyue/cod-project/blob/39fe3293f2754e48b0de080f834c09f3fb3ca3dd/design/ConstructionAndAcquisition.md#manual-heap-placement-in-crt). The read-only owner, the actual lender’s lifetime and the separate `crt` heap continue. D-10r307 reserves the owner name at declaration and use. Interop r41 distinguishes a native buffer loan from a dependent handle’s nominal parent. [Name binding](design/SymbolicDynamicScope.md#clause-words-and-lexical-variable-names) · [Interop example](applications/cod-booter/docs/LLVMInterop.md#native-c-as-a-virtual-owner). Registry r1485→1486.

## 2026-12-03 — Register Reuse managers and separate native loans from the CRT heap

<a id="h-native-crt-and-reuse-roots-20261203"></a>
**H-NATIVE-CRT-AND-REUSE-ROOTS-20261203.** The project user specified “reuser必须注册为root，自行构建的都是UB”, confirmed “Yes, apply it to all Reuse managers”, and authorized ordinary users to opt into manual allocation at their own risk. The user then selected a split: “native owner 只读不许分配，也没有reuser所以不支持spare” and “另设以后叫crt的intrinsic owner”. The single fixed reuser, fresh `malloc`, immediate `free` of a whole returned allocation and absence of owner cleanup now belong to `crt`. [Original decisions](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-850](design/DesignAuthorityRegistry.md#p-850) qualifies [manager construction](design/RegionalOwnership.md#constructing-a-registered-reuse-manager) for regional and lexical owners and the intrinsic CRT root. Existing [mixed-root source](https://github.com/complyue/cod-project/blob/2ebe27ba4d5bc0e023680aa06fac1f5bdd11026b/applications/cod-booter/workloads/reuse-multiple-roots.cod) already constructs managers at root initialization and retains each collection’s manager after rebinding. [P-851](design/DesignAuthorityRegistry.md#p-851) supersedes the [system-only native heap restriction](https://github.com/complyue/cod-project/blob/2ebe27ba4d5bc0e023680aa06fac1f5bdd11026b/design/SymbolicDynamicScope.md#storage-carriers-capture-types-and-lifetime) for [explicit CRT placement](design/ConstructionAndAcquisition.md#manual-heap-placement-in-crt). The author owns leaks, wrong or duplicate frees and stale accesses. The [plan](design/ReuseImplementationPlan.md#4-integrate-traversal-and-region-operations) includes a page with separate native bytes and a shared dictionary. The native allocation example is a compiler and runtime delivery target. Registry r1484→1485.

## 2026-12-03 — Pass owner-base offsets for CoD locations lent to C

<a id="h-c-owner-base-offsets-20261203"></a>
**H-C-OWNER-BASE-OFFSETS-20261203.** The project user selected “始终按相对于 owner base 的偏移传定位信息给C” and clarified “`handle` 始终是C解释，CoD总是原样传递”. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-848](design/DesignAuthorityRegistry.md#p-848), [interop r39](applications/cod-booter/docs/LLVMInterop.md#passing-a-location-to-c) and [D-28 r59](design/RegionalAndLexicalStorageRefactor.md#foreign-interfaces-adapt-to-cod-semantics) settle the outbound locator left open at [interop r38](https://github.com/complyue/cod-project/blob/7a4b49c586efb5975ef02dd778cb627b31e41675/applications/cod-booter/docs/LLVMInterop.md#regional-loans-across-callbacks). Check offset 25 for the second byte of a sample at 24, present offset zero, and two leaf or reentrant loans whose owners differ. P-847 continues for resolving after callbacks. The [existing generated base/count view](https://github.com/complyue/cod-project/blob/7a4b49c586efb5975ef02dd778cb627b31e41675/cod/native/provider_here.h) needs migration for outbound CoD-managed locations, including leaves. [Glossary edition 11](docs/CoDGlossary.md#owner-and-payload-addresses). Registry r1483→1484.

The user settled the native-buffer case with “CoD按 native C 是一个绝对指针的 virtual owner 来理解和追踪”. [P-849](design/DesignAuthorityRegistry.md#p-849) preserves ordinary cross-owner slot and target semantics. In the [existing provider](https://github.com/complyue/cod-project/blob/7a4b49c586efb5975ef02dd778cb627b31e41675/applications/cod-booter/native/source_use_provider.c) a single revision lends two native arrays. Forward a line reference using its absolute C pointer and original loan, then read its ordinary byte positions. A regional loan forwarded through C keeps its CoD owner and offset. [Native virtual owner contract](applications/cod-booter/docs/LLVMInterop.md#native-c-as-a-virtual-owner)

## 2026-12-03 — Preserve selected places across private RAM growth

<a id="k-booter-private-ram-growth-20261203"></a>
**K-BOOTER-PRIVATE-RAM-GROWTH-20261203.** Linux private RAM growth keeps the live owner and object offsets when backing moves. The seed and booter preserve selected indexed places, inline fields, fixed array and record borrows, and prepared ordinary record arguments. An allocating right operand can move the backing and rebind the source slot while the transfer still reaches the original field. A refused grow leaves the prior contents usable. The original and continued mixed-vector workloads return 1329 with one release, including a real move and further growth through both original Reuse managers. Both booter generations reproduce the complete compiler object and C providers. Dense512 maxima are 72,712 KiB for declarations, 73,408 KiB for providers and 96,548 KiB for object emission. Generated C loans across reentry, movable deque loans and file-backed builders remain open. [Field implementation](https://github.com/complyue/cod-project/commit/2aa80acb9e83f1c489d5ab638c77384b5572c1dd) · [Live growth contract](design/RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions)

## 2026-12-03 — Resolve CoD payloads in each resumed C callback frame

<a id="h-callback-owner-address-20261203"></a>
**H-CALLBACK-OWNER-ADDRESS-20261203.** The project user clarified “C和CoD允许任意深度交替callback” and identified the “CoD owner address” as the only candidate for a stable address of CoD storage across reentry. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[P-847](design/DesignAuthorityRegistry.md#p-847) supersedes the [interop r37 alternative of retaining a CoD payload pointer across a callback](https://github.com/complyue/cod-project/blob/fa53d8152006515e02a264fa1e4126a558f4fe0e/applications/cod-booter/docs/LLVMInterop.md#regional-loans-across-callbacks). [Interop r38](applications/cod-booter/docs/LLVMInterop.md#regional-loans-across-callbacks) and [D-28 r58](design/RegionalAndLexicalStorageRefactor.md#foreign-interfaces-adapt-to-cod-semantics) require each resumed C frame to resolve its own live selection before further payload access. Test two suspended frames after the innermost callback moves the backing and rebinds the source slot, and after a handled refusal and abrupt exit. Prior instrumented evidence exercised one callback. [UTF-8 r8](design/Utf8Strings.md#borrowing-text-for-a-c-call) specifies the backing for a whole-call native string pointer. [Glossary edition 10](docs/CoDGlossary.md#owner-and-payload-addresses) names both addresses. Registry r1482→1483.

## 2026-12-03 — Clarify what a generated C regional loan carries

<a id="h-c-regional-loans-20261203"></a>
**H-C-REGIONAL-LOANS-20261203.** The project user asked whether `proc "C"` already gives C the owner information needed for relative references and requested a design correction wherever the boundary was unclear. [Original request](codex://threads/01a23b93-dbbe-76b0-b413-e37419debae8)

[D-20 interop r36→37](applications/cod-booter/docs/LLVMInterop.md#regional-loans-across-callbacks) and [D-28 r56→57](design/RegionalAndLexicalStorageRefactor.md#foreign-interfaces-adapt-to-cod-semantics) **continue** H-443/P-393/P-394 and P-837. The [prior interop contract](https://github.com/complyue/cod-project/blob/1e5f8b1f0ed0fcaf2caaceaf73f7a86b94741bf2/applications/cod-booter/docs/LLVMInterop.md#native-callable-kind-and-c-linkage) distinguished callable permissions, borrowed handle words and loan contexts. The [ordinary array-view generator](https://github.com/complyue/cod-project/blob/1e5f8b1f0ed0fcaf2caaceaf73f7a86b94741bf2/applications/cod-booter/cod/providers/ProviderViews.cod) emits only a base and count. Test a second C read after a moving callback that also rebinds the selection, and after a refused grow. A linked comparator recovered the original bytes using test-supplied owner and locator. The combined production crossing and its physical interface remain implementation work. Registry r1481→1482.

## 2026-12-03 — Close temporary worktrees with each assignment

<a id="h-parallel-worktree-closeout-20261203"></a>
**H-PARALLEL-WORKTREE-CLOSEOUT-20261203.** The project user asked for temporary parallel checkouts to live under the external worklogs and be cleaned up when work finishes. [The worktree rule](AGENTS.md#temporary-worktrees-and-side-chats) requires same-turn closeout and a named owner, consumer and review point for any retained checkout. [User request](codex://threads/01a1d485-00a9-7022-96a1-6d7b5faecfd5)

## 2026-12-03 — Include built-in regions in production tuning and classify DBMR space exhaustion

<a id="h-region-tuning-and-dbmr-space-20261203"></a>
**H-REGION-TUNING-AND-DBMR-SPACE-20261203.** The project user directed “也应该在规划里把 intrinsic region 包含上了” for reservation and retention controls, and delegated “授权你引入合适的 Error/Exception” for private DBMR disk exhaustion. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[D-28 r55→56](design/RegionalAndLexicalStorageRefactor.md#future-e-wrkscod-reservation-profiling) extends the [lexical production plan](https://github.com/complyue/cod-project/blob/7da1a9915869116e490f8a1b001b7578d190e000/design/RegionalAndLexicalStorageRefactor.md#future-e-wrkscod-reservation-profiling) under [P-845](design/DesignAuthorityRegistry.md#p-845). Check site overrides on a catalog run with lexical scratch and private RAM or file-backed regions, then account for eligible idle reservations and backing after owner cleanup. Deployment syntax remains future production work.

[D-22 r90→91](design/ConstructionAndAcquisition.md#filesystem-space-exhaustion) and [D-17 r158→159](design/ExceptionControl.md#built-in-failure-names-and-assertion-responsibility) select unchecked `DiskSpaceExhaustedError` under [P-846](design/DesignAuthorityRegistry.md#p-846). A filesystem space or quota refusal can reach an ordinary placement or consuming publication with the same identity. Ordinary allocation helpers retain their checked contracts. The [previous builder contract](https://github.com/complyue/cod-project/blob/7da1a9915869116e490f8a1b001b7578d190e000/design/ConstructionAndAcquisition.md#anonymous-backing-and-capacity) already permits lazy backing and failure before final-name installation. Verify both the still-owned builder and the failed consuming publication while reading the older version. Registry r1480→1481.

## 2026-12-03 — Command identity, environment reads and method family contracts

<a id="h-entry-and-family-contracts-20261203"></a>
**H-ENTRY-AND-FAMILY-CONTRACTS-20261203.** The project user ruled out “direct loose-file launches”, selected `os.cod_entry_name`, approved the `getenv` key, result and failure cases, and specified “OO method families 跟着所属type一起 export/import/using； free method families 独自 export/import/using；extend 时都必须精确指定”. They confirmed the explicit manager and item for `@reuse`, its omitted `throws`, and the general defining-family ceiling with “是这个意思。交给主对话落实”. [Human decision](codex://threads/01a23b12-557b-7f13-845e-9660c9be77cd)

[D-15 r116→117](design/ModuleWorlds.md#source-runs-and-deployed-commands) refines the [previous command and family contract](https://github.com/complyue/cod-project/blob/b9ea37c6581e6ee363ce84a2b63d063ec2edf3e3/design/ModuleWorlds.md) under [P-840](design/DesignAuthorityRegistry.md#p-840), [P-841](design/DesignAuthorityRegistry.md#p-841) and [P-842](design/DesignAuthorityRegistry.md#p-842). Check a known empty or staged command name across deployment, caller-owned environment text across native edits, and independent member and free families of one spelling. CLI spellings for selecting a valid entry remain separately scoped.

[D-17 r157→158](design/ExceptionControl.md#checked-exception-ceiling-of-a-method-family) and [D-10 r304→305](design/SymbolicDynamicScope.md#procedure-families-before-the-first-method) extend the [previous applicable-signature rule](https://github.com/complyue/cod-project/blob/b9ea37c6581e6ee363ce84a2b63d063ec2edf3e3/design/ExceptionControl.md#checked-nullpointerexception) under [P-843](design/DesignAuthorityRegistry.md#p-843). An explicit bodyless header sets the ceiling even when it omits `throws`. The first defining-module body sets it only for a family without such a header. Overload selection, unchecked errors and narrower override promises retain their rules.

[D-14 r159→160](design/RegionalOwnership.md#intrinsic-field-selection-for-reuse) and [Reuse plan r11→12](design/ReuseImplementationPlan.md#4-integrate-traversal-and-region-operations) apply [P-844](design/DesignAuthorityRegistry.md#p-844) to the [existing Page traversal](https://github.com/complyue/cod-project/blob/b9ea37c6581e6ee363ce84a2b63d063ec2edf3e3/design/RegionalOwnership.md#intrinsic-field-selection-for-reuse). Verify same-owner borrowing, local checked recovery and preservation of completed offers when an unchecked child failure escapes.

## 2026-12-02 — Name the built-in region constructor inputs

<a id="h-region-construction-arguments-20261202"></a>
**H-REGION-CONSTRUCTION-ARGUMENTS-20261202.** The project user delegated “make own region 参数个数和名称你可以按最新语义调整优化”. Design selected zero required arguments and three optional labels. `capacity_hint` supplies the initial size hint, `max_capacity` sets a hard byte budget, and `publish_hint` selects private DBMR backing. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[D-22’s constructor arguments](design/ConstructionAndAcquisition.md#arguments-to-built-in-region-construction) under [P-839](design/DesignAuthorityRegistry.md#p-839) supersede the [earlier required `capacity` label](https://github.com/complyue/cod-project/blob/c16258bed9b1c37c3d5eecb5dc5b78caccc3813f/design/RegionalOwnership.md#whole-region-construction-needs-a-separate-contract). Migrate the seed and booter readers with the graph factory’s explicit hard budget. Verify normal zero-input construction, each optional input, combinations, written evaluation order, migration diagnostics and the DBMR path-only form. The exception-specific budget clause, root initialization, and command-line graph limits continue. [Graph contract r106](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options)

## 2026-12-02 — Share page migration between built-in regions and lexical backing

<a id="h-shared-region-pages-20261202"></a>
**H-SHARED-REGION-PAGES-20261202.** The project user specified “内置region跟lexical backing使用同一套物理页迁移策略，初始容量参数仅作为参考，向最近的整页对齐分配地址空间，os支持时以指定容量为提示commit物理内存”. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[D-28 r54→55](design/RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions) applies the lexical page migration strategy to built-in regions under [P-838](design/DesignAuthorityRegistry.md#p-838), refining [the previous regional growth contract](https://github.com/complyue/cod-project/blob/c16258bed9b1c37c3d5eecb5dc5b78caccc3813f/design/RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions). [D-22 r89→90](design/ConstructionAndAcquisition.md#anonymous-backing-and-capacity), [D-14 r158→159](design/RegionalOwnership.md) and [D-17 r156→157](design/ExceptionControl.md#e5--bounded-construction-and-acceptance-scope) distinguish the advisory reservation and commitment request from the byte-exact hard budget. Check the effective virtual reservation and a move beyond it. A 72-byte hint can fit all three deque nodes in one page. A private DBMR retains its chosen filesystem and publication rules.

## 2026-12-03 — Share deque entries with stable regional receivers

<a id="k-booter-fixed-regional-deque-20261203"></a>
**K-BOOTER-FIXED-REGIONAL-DEQUE-20261203.** The same checked `deque[UInt64]` push and pop entries serve lexical and directly placed stable regional receivers. The actual owner view selects the link encoding. A 72-byte region holds two nodes. A third reserve fails with its endpoints and surviving links intact, and subsequent pops return 11, 31 and null before the region releases once. A separate link uses a detached item from the same region as a later push input and keeps its value of 42 when the new item changes to 73. Movable receiver and detached item loans remain open. [Implementation](https://github.com/complyue/cod-project/commit/e20df800586e094d052c664bdc63953b86c38fc8) · [Deque contract](design/CollectionsAndBuiltinContainers.md#container-pointer-results)

## 2026-12-03 — Bind explicit region owners on local scalar pointers

<a id="k-booter-explicit-scalar-pointer-owner-20261203"></a>
**K-BOOTER-EXPLICIT-SCALAR-POINTER-OWNER-20261203.** A local scalar pointer can name its live region in its type annotation. Binding preserves target access and requires the actual matching region. A linked write through the selected pointer changes its root from 17 to 42 and leaves the peer root at 73. Both compiler generations pass the same null, owner and access controls. The regional deque now reaches its first push call, which still needs regional method lowering. [Implementation](https://github.com/complyue/cod-project/commit/caac349d03d9069cb06446c96ceb9a8955413629) · [Regional ownership](design/RegionalOwnership.md)

## 2026-12-02 — Deliver local owning results and named-region deque construction

<a id="k-booter-local-owning-region-result-20261202"></a>
**K-BOOTER-LOCAL-OWNING-REGION-RESULT-20261202.** A fixed ordinary local result can return a live owning holder or a fresh acquisition. Reached cleanup retains the pending result until delivery or cancellation. A callee cleanup failure releases the pending owner before caller handling. A normally returned owner belongs to the receiving initializer until binding. If that initializer's cleanup cancels completion, it releases the result before the catch. The linked cases cover late argument failure, a second still-live region, and a handled cleanup failure that leaves the result pending. [Implementation](https://github.com/complyue/cod-project/commit/4284b172a381124fd2f893642c041fc99625e5f9) · [Consuming calls and results](design/ExceptionControl.md#e4--consuming-calls-and-results)

<a id="k-booter-regional-empty-deque-20261202"></a>
**K-BOOTER-REGIONAL-EMPTY-DEQUE-20261202.** The checked niladic constructor reserves the closed layout in the selected writable region and initializes its nullable fields before publication. The real empty deque observes two zero relative slots and one release. A capacity refusal preserves the root and skips construction. A selected method with lexical pointer-field encoding requires the actual lexical receiver through direct and forwarded calls. Independent scalar helpers accept the regional receiver. Regional push and detached pop remain open. [Implementation](https://github.com/complyue/cod-project/commit/707fe276b55462cc378d8e08cc48e1eada9e20f4) · [Collection workload](design/CollectionsAndBuiltinContainers.md#first-edition-scope)

## 2026-12-02 — Grow private built-in regions during allocation

<a id="h-private-region-growth-20261202"></a>
**H-PRIVATE-REGION-GROWTH-20261202.** The project user proposed “`make own region` 时的 capacity 作为初始值，DBMR也考虑上看看” and approved the reviewed RAM and private DBMR contract with “同意，通知主对话落实”. [Human decision](codex://threads/01a23a9a-9695-7903-8683-c4d861d74ced)

[D-28 r53→54](design/RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions) and [D-14 r157→158](design/RegionalOwnership.md) supersede the [H-430 exclusion at its prior revision](https://github.com/complyue/cod-project/blob/82f38112e928a3f66e32598963f92b6db4c31df3/design/RegionalAndLexicalStorageRefactor.md#explicit-resize-consumes-and-replaces-the-region) under [P-837](design/DesignAuthorityRegistry.md#p-837). Live growth keeps the actual owner, graph offsets, selected places and one release. The separate consuming replacement proposal continues. [D-17 r155→156](design/ExceptionControl.md#selected-direction) distinguishes an explicit hard budget from RAM backing refusal, including Reuse fallback. [Module graph r104→105](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options) carries the configured graph byte limit. Compare the regional deque under a 72-byte initial capacity and an explicit 72-byte budget. [Reuse plan r10→11](design/ReuseImplementationPlan.md#4-integrate-traversal-and-region-operations) exercises two managers and a selected destination through a forced base change and a failed grow.

[D-22 r88→89](design/ConstructionAndAcquisition.md#anonymous-backing-and-capacity) extends the private builder on its selected filesystem. Keep an older published catalog open while its successor outgrows the estimate, trims, completes its checksum and flush, and installs under an absent name. Publication failure preserves the destination. The hard-limit spelling, backing growth strategy, disk pre-reservation and exact disk error identity and timing remain open.

## 2026-12-02 — Inherit the current reuser for each actual owner

<a id="h-reuse-owner-context-20261202"></a>
**H-REUSE-OWNER-CONTEXT-20261202.** The project user specified “从准备参数之前，到返回结果期间，不指定 `by ...` 的 `make ... in O` 都隐含当作 `by reuser` 分配” and “兜底直接让owner分配并透穿OOM”. They also confirmed that a manager must accept an otherwise valid same-owner extent supplied by another manager. [Human decision](codex://threads/01a23a9a-9695-7903-8683-c4d861d74ced)

[D-22 r87→88](design/ConstructionAndAcquisition.md#managed-backing-construction), [D-14 r156→157](design/RegionalOwnership.md#reuse-managers-and-owner-roots) and [Reuse plan r9→10](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) extend [P-835 at its published revision](https://github.com/complyue/cod-project/blob/b25c317a1092852732cef43ee020e51fccfe4078/design/ConstructionAndAcquisition.md#managed-backing-construction) under [P-836](design/DesignAuthorityRegistry.md#p-836). Verify same-owner alias inheritance including manager bookkeeping, nested shadowing and restoration, independent owners, direct fallback with unchanged OOM, and an A-supplied extent offered to B. Fixed instance capture, ordinary access, exclusive offers and initializer failure effects continue. The private claim interface and physical carrier remain implementation choices.
## 2026-12-02 — Prove unchecked preparation failure before a consuming call enters

<a id="k-booter-unchecked-preparation-arrival-20261202"></a>
**K-BOOTER-UNCHECKED-PREPARATION-ARRIVAL-20261202.** The checked compiler links the original `ConsumingEntry` with its unannotated preparation failure. A failed later argument keeps the updated region live through the caller's catch and release. A failure after entry runs the callee's reached cleanup and releases the region before the caller catches it. The completed proof uses the concrete nominal preparation failure and excludes an applicable entered origin. The same-nominal and opaque entered controls reject a read of the original holder and preserve prior outputs. [Implementation](https://github.com/complyue/cod-project/commit/329fb8a47e0d28004892733ed06d9d525a13339b) · [Consuming calls](design/ExceptionControl.md#e4--consuming-calls-and-results)

## 2026-12-02 — Publish and select a fixed named method family

<a id="k-booter-fixed-named-family-views-20261202"></a>
**K-BOOTER-FIXED-NAMED-FAMILY-VIEWS-20261202.** An ordinary exported scalar family supplies the completed method signatures and their defining views. A receiving module replaces one signature, preserves its siblings and binds `default postage(args)` against its own predecessor. The linked two-layer tariff keeps the original, first override and final override distinct. A complete replacement and source-preserving re-export link. Duplicate signatures, independent sibling conflicts and potentially selected unsupported methods preserve prior outputs. A changed receiving interpretation outside the checked profile remains located. [Implementation](https://github.com/complyue/cod-project/commit/d0702bd1d57cbad636fa3b68dc3ecc6fda92aeb1) · [Named override contract](design/ModuleWorlds.md#imported-method-overrides)

## 2026-12-02 — Receive an owned region in a fixed local call

<a id="k-booter-fixed-consuming-region-call-20261202"></a>
**K-BOOTER-FIXED-CONSUMING-REGION-CALL-20261202.** An ordinary fixed local call can receive a named owning region. Later actuals prepare while the caller retains the controller and its release duty. An entered call transfers that duty to the callee. The mixed-root call returns 1329. A genuinely checked preparation failure reaches the caller with its updated live region, and a failure after entry runs the callee's cleanup and release before reaching the caller. A handler with either arrival can execute ordinary work, while a read of the original holder requires proof that it remains live. The original unchecked catch still needs proof about failure origins from the entered call. [Implementation](https://github.com/complyue/cod-project/commit/0d31e52503726fda9b15a9a30ad821ddbd635a5b) · [Consuming calls](design/ExceptionControl.md#e4--consuming-calls-and-results)

## 2026-12-02 — Transfer local region ownership without changing the selected region

<a id="k-booter-local-region-transfer-20261202"></a>
**K-BOOTER-LOCAL-REGION-TRANSFER-20261202.** A fresh local holder can receive a live named region within the same checked cleanup scope, schema and access. The source name becomes consumed. Existing borrows retain the original controller, and the receiving holder acquires the sole release. Both compilers link the mixed-root control at 1329 with one release. Early return, failure before and after transfer, two distinct region instances and deferred loans exercise the cleanup order. Consuming formals and relocation to a new base retain separate scope. [Implementation](https://github.com/complyue/cod-project/commit/b2be0cb5108d07c957e1504204215a1fbfc97eb5) · [Local view validity](design/RegionalOwnership.md#local-view-validity-after-ownership-transfer)

## 2026-12-02 — Check the Reuse placement and procedure-selection prerequisites

<a id="k-booter-regional-required-record-fields-20261202"></a>
**K-BOOTER-REGIONAL-REQUIRED-RECORD-FIELDS-20261202.** The checked booter places ordinary Page records with a required same-owner Dictionary reference. Its single relative slot retains the originally selected dictionary, including when two pages share it. Mutable and fixed-reference controls update the underlying payload under their checked target access. The original Page and shared/private workloads link with their own providers. [Implementation](https://github.com/complyue/cod-project/commit/30ac3a3824a2ac0d8da1cfd653b133be9ddcc9e8) · [Page policy workload](design/ReuseImplementationPlan.md#4-integrate-traversal-and-region-operations)

<a id="k-booter-empty-procedure-family-20261202"></a>
**K-BOOTER-EMPTY-PROCEDURE-FAMILY-20261202.** A checked empty niladic void procedure symbol can be exported, selected and re-exported under its defining identity. Separate declarations still conflict even with the same written signature. A direct or `behave` invocation of the selected empty family receives a located diagnostic through all three commands. The bundled `cod/lang` publishes the nominal `Reuse` type. The public `@reuse` declaration and execution of Page policies retain their separate delivery scope. [Selection implementation](https://github.com/complyue/cod-project/commit/1b4b7c625dc3171871e74eda9fbb9b766966a58f) · [Canonical vocabulary](design/RegionalOwnership.md#intrinsic-field-selection-for-reuse)

<a id="k-bundled-vector-append-payload-20261202"></a>
**K-BUNDLED-VECTOR-APPEND-PAYLOAD-20261202.** Raw vector append checks the last initialized byte against the input that supplied it. An empty logical result skips the element read. Linked hit and miss controls cover the original payload, a different byte, an empty source and two empty inputs. [Implementation](https://github.com/complyue/cod-project/commit/fba1614f722ff5bd733956ed154af2a9924d22ea)

## 2026-12-02 — Run managed byte-vector acquisition and finish the application Actor

<a id="k-bundled-vector-managed-acquisition-20261202"></a>
**K-BUNDLED-VECTOR-MANAGED-ACQUISITION-20261202.** The seed and booter compile the bundled `make … in O by destination.reuser` for the fixed packed byte vector. Filled and raw growth reuse a fitted whole donor or reserve fresh, retain the destination's original manager across root rebind, and publish after initialization. The private result stays within the caller's lifetime. Checked formal erasure and closed scalar field assignment carry the actual owner and access. Completion still checks the earlier claim when the fill definitely exits. This increment uses the whole-donor provider. [Managed implementation](https://github.com/complyue/cod-project/commit/aedab52de160b554fb4fc04989a399c315eeae96) · [Managed construction contract](design/ConstructionAndAcquisition.md#managed-backing-construction)

<a id="k-booter-root-actor-completion-20261202"></a>
**K-BOOTER-ROOT-ACTOR-COMPLETION-20261202.** The canonical bundled `runtime.actor_done()` requests completion during entry or supported dependency startup, including ordinary helpers and fixed interleaving. Reached cleanup runs before the root returns. A normal cleanup cannot cancel the request, and a residual failure keeps its original report and release. Independently callable C bridges still require an appropriate checked entitlement. [Implementation](https://github.com/complyue/cod-project/commit/8d46f9c4cb6b9eed9df3ce68887e93453c86053b) · [Actor contract](design/ActorChannels.md#finishing-the-current-actor)

<a id="k-booter-fitted-residual-and-mixed-roots-20261202"></a>
**K-BOOTER-FITTED-RESIDUAL-AND-MIXED-ROOTS-20261202.** Fitted residuals keep their own bounds, actual owner and access through ordinary storage and a further fit. The mixed-root workload interleaves both vector managers and an independent fixed slot, checking its inline storage, live neighbors and one release. [Residual implementation](https://github.com/complyue/cod-project/commit/212b9f5f455931622bfffb256be21af46088e340) · [Workload](applications/cod-booter/workloads/reuse-multiple-roots.cod)

## 2026-12-02 — Preserve raw packed backing in closed generic products

<a id="k-closed-generic-raw-backing-20261202"></a>
**K-CLOSED-GENERIC-RAW-BACKING-20261202.** Closed generic products retain a raw reference to an admitted packed named-array member through initialization, import, rename, selection and rebind. Indexed initialization and asserted reads use the actual backing and owner, and the ready header supplies the count. The focused controls reject unasserted reads, raw-to-ready bindings and invalid access or ownership. The booter also rejects the unsupported raw field operations in a type-generic body at the reached call. [Seed implementation](https://github.com/complyue/cod-project/commit/cf72ee1a3f77da6967841e1fbf0bdbbb3fbb1a75) · [Booter implementation](https://github.com/complyue/cod-project/commit/587968107773347513dac25a4c9d158e3cf567c0)

## 2026-12-02 — Link the vector split and supply hosted entry directories and project roots

<a id="k-booter-cross-module-vector-publication-20261202"></a>
**K-BOOTER-CROSS-MODULE-VECTOR-PUBLICATION-20261202.** Source and provider checking select the ordinary readonly `published_extent` helper on a ready retained `Offers` reference. The executable receives the actual owner for stored regional addressing. The unchanged direct and forwarded vector splits link with their own generated providers and match the five seed results and reservation traces. [Implementation](https://github.com/complyue/cod-project/commit/486f41716c820d583043490185a2e0b6bb14b082)

<a id="k-booter-hosted-project-root-20261202"></a>
**K-BOOTER-HOSTED-PROJECT-ROOT-20261202.** Linux source runs supply the canonical entry's directory and the nearest selected project root when the graph uses them. An empty project marker still supplies a root. A root-only use needs one marker lookup and skips package enumeration. An unmarked source run observes an absent project root, and a separately deployed identical image sees both values absent. [Implementation](https://github.com/complyue/cod-project/commit/85c84573cb5875212187a3c3a7c7bd5dbb93802e)

## 2026-12-02 — Initialize the declared reuser field and call an imported readonly helper

<a id="k-booter-declared-reuser-field-20261202"></a>
**K-BOOTER-DECLARED-REUSER-FIELD-20261202.** Regional placement initializes the collection's declared fixed `reuser` field from the checked owner root. The seed and booter store one relative edge in the field's actual slot. Two collections in one owner keep managers 13 and 29 after root rebinding, including a rebind during initialization. Neighboring fields, target access and abrupt publication follow ordinary field rules. Written managed acquisition has its own delivery scope. [Contract](https://github.com/complyue/cod-project/blob/b25c317a1092852732cef43ee020e51fccfe4078/design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload)

<a id="k-booter-imported-readonly-member-call-20261202"></a>
**K-BOOTER-IMPORTED-READONLY-MEMBER-CALL-20261202.** A fixed ordinary checked callable can receive the canonical imported readonly closed product. Source and provider consume the checked signature and owner role. Object emission passes the existing owner operand when the body requires it. Renamed and forwarded calls distinguish the actual 13 and 29 managers. The complete split reaches the independent `published_extent` source interface. [Implementation](https://github.com/complyue/cod-project/commit/5e9b4ebd7854047e0b0518ad33f3df1ef868456f)

## 2026-12-02 — Carry Linux hosted launch provenance

<a id="k-booter-hosted-launch-provenance-20261202"></a>
**K-BOOTER-HOSTED-LAUNCH-PROVENANCE-20261202.** Checked use of `os.entry_module_path` and `os.launcher_executable` prepares the demanded canonical paths for the actual Linux source run. The identical deployed image with identical arguments observes absence. Nested executions, removed source, independent demand, retained normal and abrupt reads, and recognized malformed handoff are exercised with actual launchers and generated providers. [Implementation](https://github.com/complyue/cod-project/commit/76d17a770f75200ee000a7a5ac64511d0e40ce59)

Both compiler generations reproduce the complete self-object and C provider pair. Dense512 peaks at 72,660 KiB for declarations, 73,312 KiB for providers and 96,620 KiB for object emission.

## 2026-12-02 — Delegate a fixed named override and publish imported offer fields

<a id="k-booter-fixed-named-predecessor-20261202"></a>
**K-BOOTER-FIXED-NAMED-PREDECESSOR-20261202.** An explicitly imported fixed free `UInt64` function supplies the preceding view of the checked override. The published `postage` example links at 0/7. A source-preserving `using` in the same module observes 2/7, and a complete replacement still selects the local body. Renamed and transparent type-alias controls link, and unsupported signatures and selections preserve prior outputs. The existing operator predecessor remains available. [Named override contract](https://github.com/complyue/cod-project/blob/dc2d47d0638c77922db461b8cae9ddd0a3301a8e/CHANGELOG.md#h-named-method-overrides-20261202)

<a id="k-booter-imported-saved-extent-20261202"></a>
**K-BOOTER-IMPORTED-SAVED-EXTENT-20261202.** Explicit imported regional construction initializes a checked `SavedExtent` through its defining ordinary field recipe. Direct and forwarded prefixes link with the exact same-owner 18-byte offer, preserve neighbors and release once. Raw initialized geometry is usable before element initialization, and wrong owner, readonly and lexical cases retain earlier artifacts. [Source](https://github.com/complyue/cod-project/commit/0a54ab3f42fe409b72d2c49396574fb9a3c7b590)

<a id="k-booter-imported-donor-bindings-20261202"></a>
**K-BOOTER-IMPORTED-DONOR-BINDINGS-20261202.** An imported stored raw-offer field uses its published bound and checks fixedness separately from target access. After a region root rebind, writes through the retained reference reach manager 13 and preserve manager 29. A failed right-hand allocation leaves the previous 24-byte offer intact. Fixed and readonly controls retain prior artifacts. The full vector split reaches the selected readonly helper in all three commands. [Source](https://github.com/complyue/cod-project/commit/f716de06c380d4f402320ee31441b062f6d45799)

<a id="k-booter-imported-closed-array-reception-20261202"></a>
**K-BOOTER-IMPORTED-CLOSED-ARRAY-RECEPTION-20261202.** Imported closed array calls use the normalized operand kind to resolve the member. The mixed predecessor-operator and named-array workload links again through all three commands, along with renamed, re-exported and branded array controls. A different nominal array remains invalid. [Source](https://github.com/complyue/cod-project/commit/37d2a00f5634cac32a96ced5bffbda0693a8d8c9)

Both compiler generations reproduce the complete self-object and C provider pair. The native launcher supplies the single `main`. Dense512 peaks at 72,536 KiB for declarations, 73,364 KiB for providers and 96,456 KiB for object emission.

## 2026-12-02 — Query the live working directory and resolve imported vector fields

<a id="k-booter-live-working-directory-20261202"></a>
**K-BOOTER-LIVE-WORKING-DIRECTORY-20261202.** `os.pwd()` delivers a caller-owned immutable `CString` under the ordinary checked `IOException` contract. Linked Linux commands see their changed current directory and keep earlier values stable. A deleted directory reaches the matching checked catch after ordinary cleanup. Native lookup and result allocation failures keep their separate paths, and a `pwd()`-only command requires no launch snapshot. [Working directory contract](https://github.com/complyue/cod-project/blob/4b6be4510a6192a5a1b1139427aa8795bcde729a/design/ModuleWorlds.md#live-working-directory) · [Source](https://github.com/complyue/cod-project/commit/84cab8f56f2b9deae60ec2b32da19ec43fd5540b)

<a id="k-booter-imported-vector-receivers-20261202"></a>
**K-BOOTER-IMPORTED-VECTOR-RECEIVERS-20261202.** Closed-member array projections consume their defining family field and checked receiver. Direct, readonly borrowed, indexed write and rebind controls link with preserved owner and storage selection. Imported `Offers` regional roots initialize their bounded donor extent and ordinary nullable reference in the written order, including root storage deliberately filled with nonzero bytes before initialization. The actual split advances to explicit imported `SavedExtent` placement in the source routes and the selected readonly helper in object emission. [Projection](https://github.com/complyue/cod-project/commit/973bb2e07a37b566c37620d7404f986e3cf5ceba) · [Root initialization](https://github.com/complyue/cod-project/commit/847a73ee64eaf3bd4b5b45bbbed653c671a65384)

## 2026-12-02 — Use hosted invocation data from private helpers and place imported products

<a id="k-booter-host-argument-helpers-20261202"></a>
**K-BOOTER-HOST-ARGUMENT-HELPERS-20261202.** Checked command and dependency calls give private ordinary helpers access to `os.argv`. The published `require_operand` example exits with 64 without an operand and succeeds with one. Forwarded helpers retain the argument view. An independently callable C bridge that needs the command's invocation is rejected. Unused helpers and calls after a completed bottom prefix emit no snapshot request. [Exact command example](https://github.com/complyue/cod-project/blob/044ae7ecfca50022ee86f64865839e9923f6c86a/design/ModuleWorlds.md#command-body-and-host-modules)

<a id="k-booter-host-process-paths-20261202"></a>
**K-BOOTER-HOST-PROCESS-PATHS-20261202.** Linux commands prepare demanded `os.executable` and `os.launch_dir` before module initialization. Direct and symlink launches observe the running image. A source run observes its private child image, and a later `chdir` leaves the original launch directory readable through shutdown. Path-only and argv-only preparation are independent. A failed native query or allocation stops startup and releases partially prepared observations. [Host paths](design/ModuleWorlds.md#host-environment-and-paths) · [Source](https://github.com/complyue/cod-project/commit/f9890d87cb04c65881a1c54d2987a1d76e167736)

<a id="k-booter-imported-placed-product-20261202"></a>
**K-BOOTER-IMPORTED-PLACED-PRODUCT-20261202.** Imported closed generic products use their defining field recipes and construction-local readiness. The linked Vector-backing control observes two retained manager selections and reserves before written initializer effects. It matches the seed at 42, 71 and 73 across successful construction, reservation refusal and later initializer failure. The full module split reaches imported member projection. [Regional manager selection](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/feca38e8c3ff8db4d3136dda72d3850f3ace0662)

## 2026-12-02 — Terminate hosted commands and preserve acquired source revisions

<a id="k-booter-host-process-exit-20261202"></a>
**K-BOOTER-HOST-PROCESS-EXIT-20261202.** The bundled `os.exit` publishes an ordinary checked `Int32` procedure with bottom result. Startup and command callers use the fixed argument context, including both signed bounds. After successful preparation the lowering enters C `exit` directly. The linked controls keep native `atexit`, bypass CoD shutdown, preserve ordinary handling of a failed status expression, and run the actual hosted command. [Host module contract](design/ModuleWorlds.md#command-body-and-host-modules) · [Source](https://github.com/complyue/cod-project/commit/7bb6ca5a672612a555e36a88d816634827b9e99e)

<a id="k-native-owned-source-revision-20261202"></a>
**K-NATIVE-OWNED-SOURCE-REVISION-20261202.** The shared seed and booter source reader acquires the bytes and line index into one owned revision. On Linux, truncation, same-size newline edits and atomic replacement after acquisition preserve the original locations. A detected edit during acquisition takes the source-open failure path and preserves prior artifacts. Linked controls cover short reads, acquisition and allocation failures, and the native CLI loan. [Indexed source boundary](applications/cod-booter/docs/ModuleGraph.md#owners-across-a-visit) · [Source](https://github.com/complyue/cod-project/commit/6adf13b84799aaf6098b2a7bc29273c318571c03)

<a id="k-booter-exported-regional-owner-role-20261202"></a>
**K-BOOTER-EXPORTED-REGIONAL-OWNER-ROLE-20261202.** A fixed exported callable carries its completed regional requirement through the selected owner role, including a closed vector formal. Direct and forwarded regional calls link the original successful, capacity-failure and initializer-failure traces at 42, 71 and 73. Lexical and mismatched actuals preserve prior artifacts. The full split now reaches imported concrete vector placement. [Regional ownership](design/RegionalOwnership.md#owner-qualified-reference-arguments) · [Source](https://github.com/complyue/cod-project/commit/20c2ea792807f8005087bac44207cecf627384b7)

## 2026-12-02 — Read host arguments in a CoD command

<a id="k-booter-hosted-argv-20261202"></a>
**K-BOOTER-HOSTED-ARGV-20261202.** Ordinary package lookup publishes the bundled `os.argv` under one canonical module identity. Direct command and initializer reads use `argv.size` and bounds-checked `UInt64` indexing to borrow invocation-owned `CString` data. The original dependency reads the exact launch spelling, an empty element and UTF-8 bytes through its own generated providers. The checked command prepares the complete argument snapshot before any initializer and releases it after shutdown. Invalid input and allocation failure have distinct pre-entry diagnostics. [Host module contract](design/ModuleWorlds.md#command-body-and-host-modules)

<a id="k-booter-readonly-cstring-source-call-20261202"></a>
**K-BOOTER-READONLY-CSTRING-SOURCE-CALL-20261202.** Source and provider commands check the fixed immediate native call with a readonly `CString` and scalar operands using the same ordered operand facts as object compilation. The linked controls preserve written operand order and keep a rejected conversion from entering the provider. A wrong scalar actual or extra argument fails before output publication. [Source](https://github.com/complyue/cod-project/commit/9215eaa7ec5d14158ecf98e2a27f462278ce5270)

## 2026-12-02 — Resolve renamed region requirements and call a stored extent helper across modules

<a id="k-booter-exported-region-requirement-20261202"></a>
**K-BOOTER-EXPORTED-REGION-REQUIREMENT-20261202.** An ordinary exported region-schema alias carries its defining region and required root across a renamed selection and relay. A client-owned structural region supplies its own selected managers. Linked controls choose 13 then 29, and incompatible schemas, root names, types and access preserve earlier outputs. [Root binding](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/2bf4ab90886d605cbadb3ed18be4f50211f1a6c3)

<a id="k-booter-exported-readonly-extent-20261202"></a>
**K-BOOTER-EXPORTED-READONLY-EXTENT-20261202.** The fixed ordinary exported extent helper uses the same defining callable in source checks, C provider generation and object emission. A renamed import observes 24 bytes for the selected live offer and zero for null. A readonly field control reads 32. Incompatible owner, access and actuals preserve prior outputs. The original split now reaches the exported region-formal record construction. [Fitted storage](design/RegionalOwnership.md#fitting-and-reusing-storage) · [Source](https://github.com/complyue/cod-project/commit/29b066455aef2e4f8193190641d3fbd80b5dadd1)

<a id="k-runtime-host-argument-snapshot-20261202"></a>
**K-RUNTIME-HOST-ARGUMENT-SNAPSHOT-20261202.** The private native runtime can snapshot the counted host argument vector as immutable CString payloads. Exact order, empty arguments and UTF-8 bytes survive native mutation of the original input. Malformed input reports its index, and allocation failure uses a distinct outcome. Failed preparation leaves the prior view intact and releases partially acquired storage. The checked CoD host module and launch-time hookup remain in their own implementation scope. [Host arguments](design/ModuleWorlds.md#command-body-and-host-modules) · [Source](https://github.com/complyue/cod-project/commit/f3d115d0b9c813c2dffe0155ed4f1e4344cf2b20)

## 2026-12-02 — Run hosted commands and drain fixed interleaved startup

<a id="k-booter-hosted-source-run-20261202"></a>
**K-BOOTER-HOSTED-SOURCE-RUN-20261202.** The development booter can run a selected source command. The application receives the written selector as argument zero and the arguments after `--` in order. A single checked graph supplies its object and C providers, and the driver launches from a private stage after linking. Ordinary and hybrid commands print 73 once. A bridge-only entry runs its dependency startup and shutdown, and its positional artifact still links to a separate native launcher. Ordinary cleanup, uncaught failure and native exit keep their statuses and effects. Compile, provider and link failures leave the command unexecuted and the run directory empty. [Compiler modes](applications/cod-booter/docs/CompilerPipeline.md#running-with-cod-and-building-with-cfe) · [Run source](https://github.com/complyue/cod-project/commit/a1a9ee0d7f42eaa06bee2a6ec7d6d554e61258a3) · [Argument forwarding](https://github.com/complyue/cod-project/commit/1390da7fa607794339d5094c7229b0fb98e4b669)

<a id="k-booter-fixed-interleaved-shutdown-20261202"></a>
**K-BOOTER-FIXED-INTERLEAVED-SHUTDOWN-20261202.** The checked independent fragments run dependency prefix, first dependency block, entry block, second dependency block and entry body. Their reverse reached actions produce 4327 normally and 327 on the abrupt dependency path. Live and saved operands keep their distinct values. Preparation failure leaves the current action unarmed. A native fault distinguishes its own site from an escaping failure in another module, with one release of the original owner. The same fragment entries also preserve the applicable contiguous schedule. [Module shutdown](design/ModuleWorlds.md#cross-module-shutdown-order) · [Source](https://github.com/complyue/cod-project/commit/87715b3363f3d68499955920153766596b6dec6f)

## 2026-12-02 — Grow through the saved instance manager and retain repeated regional placements

<a id="k-booter-instance-bound-vector-growth-20261202"></a>
**K-BOOTER-INSTANCE-BOUND-VECTOR-GROWTH-20261202.** A checked writable structural formal supplies the same regional allocator as the existing ordinary formal. The unchanged `VectorBoundPublication` links all five growth modes at 42, 73, 102, 103 and 1329. Native traces match the seed for the reuse hit, fresh miss, separate 16- and 528-byte refusals, and one owner release per run. Const-owner, readonly instance and distinct actual-owner controls keep earlier artifacts. [Growth contract](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) · [Source](https://github.com/complyue/cod-project/commit/ff4c3d0cf2858321ec9e62ae5dc5188c7f485f43)

<a id="k-booter-repeated-regional-member-slots-20261202"></a>
**K-BOOTER-REPEATED-REGIONAL-MEMBER-SLOTS-20261202.** A typed nullable local retains the exact closed member identity and actual region across placement, rebinding and typed presence selection. Repeated braced placement and its array initializer consume checked regional storage. `LoopSlotSelection` returns 1329/2913 with seed-identical reservations. An abrupt initializer leaves its destination empty and preserves earlier managers. The nested full-block control also links, and wrong member or readonly receiver rejections retain prior outputs. [Owner root binding](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/33ad3dde)

<a id="k-booter-compact-case-and-context-facts-20261202"></a>
**K-BOOTER-COMPACT-CASE-AND-CONTEXT-FACTS-20261202.** The operand workspace uses existing words for product, statement and context flags and for the case and addition codes. Each masked write preserves the other facts, and the case scan reset still preserves the result-read flag. The isolated self-built Dense512 maxima are 72,260 KiB for declarations, 73,232 KiB for providers and 96,108 KiB for object emission. Damaged input preserves earlier outputs on all three routes. [Source](https://github.com/complyue/cod-project/commit/c52f3097ee3bd8a8fcb690315d928cc1eaeba43e)

## 2026-12-02 — Retain regional instance managers and complete the linked publication workload

<a id="k-booter-regional-instance-manager-20261202"></a>
**K-BOOTER-REGIONAL-INSTANCE-MANAGER-20261202.** The checked closed product saves one required manager in a private slot-relative word before its written initializers. The original `VectorRootSelection` links at 1329. Initializer-side root rebinding preserves the first selection, and forwarding a runtime choice between two live instances gives 1329 or 2913. A writable instance can update its manager through a const owner. Readonly or unproved receiving uses retain earlier artifacts. [Owner root binding](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/7004b3e63b351dc61b56f3e88983a83382e523a4)

<a id="k-booter-formal-saved-extent-20261202"></a>
**K-BOOTER-FORMAL-SAVED-EXTENT-20261202.** The checked regional actual of an owner formal supplies the same controller to reserve and initialize a non-bits `SavedExtent`. Reservation and initializer failures preserve the earlier publication and release the owner once. Native observers verify the exact stored span. [Fitted storage](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) · [Source](https://github.com/complyue/cod-project/commit/a7c6b5aa4329aaee01dfed1425649f1cd92013fa)

<a id="k-booter-retained-root-publication-20261202"></a>
**K-BOOTER-RETAINED-ROOT-PUBLICATION-20261202.** A fixed local borrow retains the previously selected regional record when the writable root slot changes. The unchanged `VectorPublication` links in all five modes at 42, 73, 102, 103 and 1329. The native observer checks the old backing and failed publication. [Growth contract](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) · [Source](https://github.com/complyue/cod-project/commit/d6b3341b23e0a7126e6b3b3e24881d7fac30e556)

<a id="k-booter-eager-dependency-defer-20261202"></a>
**K-BOOTER-EAGER-DEPENDENCY-DEFER-20261202.** A contiguous retained dependency admits a fixed native scalar `defer` call. It evaluates operands in written order and saves their prepared values for shutdown. An abrupt operand leaves that action unregistered and preserves older reached actions. The linked invalid-native case reports the entry and cleanup sites and releases the original exception owner once. [Module shutdown](design/ModuleWorlds.md#module-dependency-cycles-and-initialization) · [Source](https://github.com/complyue/cod-project/commit/553e9dc89f5b900122d8592b8e826fd6768209cb)

## 2026-12-02 — Check imported startup procedures and regional formal array offers

<a id="k-booter-startup-imported-reader-20261202"></a>
**K-BOOTER-STARTUP-IMPORTED-READER-20261202.** Declaration checking and C provider emission now consume the completed defining procedure for the documented imported startup Reader. The linked recovery runs the Reader's defer, releases the exception owner once, serves 8080 and enters the command. Normal startup serves 7070. The logging-only fallback reports the unsupplied read and preserves accepted artifacts. The scoped import profile retains the procedure kind and unchecked outcome. [Startup recovery](design/ModuleWorlds.md#module-dependency-cycles-and-initialization) · [Source](https://github.com/complyue/cod-project/commit/eb4b7c33377d5b7300120b686c35dba6c47d5d28)

<a id="k-booter-formal-owner-array-erasure-20261202"></a>
**K-BOOTER-FORMAL-OWNER-ARRAY-ERASURE-20261202.** A fixed private procedure can erase the contiguous backing of a named byte array that it constructed through a proved regional formal owner. The checked same-role offer input supports direct and forwarded calls. The linked geometry is 24 bytes at count eight and 16 bytes at count zero. Lexical actuals, a different owner role, insufficient access and unproved backing preserve accepted artifacts. [Whole-object erasure](design/RegionalOwnership.md#fitting-and-reusing-storage) · [Source](https://github.com/complyue/cod-project/commit/f6de26c495994ec9eab801c283db47e27d8d1dcb)

## 2026-12-02 — Supply fixed scalar startup symbols and retain nullable record views

<a id="k-booter-fixed-startup-scalar-symbol-20261202"></a>
**K-BOOTER-FIXED-STARTUP-SCALAR-SYMBOL-20261202.** The booter checks fixed startup supply of a local UInt64 value symbol and uses its canonical private TLS cell. Linked controls distinguish an installed zero, a missing value, normal and recovered startup, the prior value observed during retained cleanup, and a failed replacement. An ordinary formal using a protected symbol spelling reports that spelling and the canonical symbol. The documented imported-proc source admission remains tracked separately. Both verified booter generations reproduce the full object and C providers within the existing Dense512 budgets. [Symbol scope](design/SymbolicDynamicScope.md) · [Source](https://github.com/complyue/cod-project/commit/6d2f37f8b3cd2dabf1a997481389e7202b5170b9)

<a id="k-booter-nullable-regional-record-fields-20261202"></a>
**K-BOOTER-NULLABLE-REGIONAL-RECORD-FIELDS-20261202.** A regional closed product can initialize, rebind and clear a nullable stored record reference. A typed reference arm selects a present target under its actual owner and access. Clearing the original field afterward leaves the earlier selected view intact. Linked `SavedExtent` and scalar-layout controls preserve neighboring storage, use the checked signed field displacements and release the owner once. [Regional ownership](design/RegionalOwnership.md#construction-and-conversion-review) · [Source](https://github.com/complyue/cod-project/commit/2e9f939ea32b5ad8d619ee54095a4c39c7d6a4a7)

<a id="k-seed-slot-relative-nullable-fields-20261202"></a>
**K-SEED-SLOT-RELATIVE-NULLABLE-FIELDS-20261202.** The seed emits ordinary nullable regional fields as slot-relative displacements with zero for absence. A first-field self-link reads as absent, two padded fields can retain one object at distinct displacements, and clearing one field leaves the other target live. The same source and native observer now agree with the checked booter at 41/58/30. Lexical pointer, required regional root and stored raw-offer comparators reproduce their IR, bitcode and providers. The complete composed booter emits identical LLVM IR and C providers with either seed. [Regional ownership](design/RegionalOwnership.md#construction-and-conversion-review) · [Source](https://github.com/complyue/cod-project/commit/d0d8225f827ee8320e511c1d2c2aeeba82788a7c)

## 2026-12-02 — Check required regional record references in closed products

<a id="k-booter-closed-product-record-fields-20261202"></a>
**K-BOOTER-CLOSED-PRODUCT-RECORD-FIELDS-20261202.** The completed generic product can carry required regional record references to a local declaration or a sealed imported nominal type. The actual `Offers` and `SavedExtent` fields link with the same owner, access and initializer order as the seed. A fixed reference permits writes through its writable target. A same-owner rebind preserves an already borrowed old target. Wrong owners and nominal types, readonly or fixed destinations and unsupported value layout preserve existing outputs. Both generations reproduce the full self-object and C providers and meet the existing Dense512 budgets. [Regional ownership](design/RegionalOwnership.md#construction-and-conversion-review) · [Source](https://github.com/complyue/cod-project/commit/450daea5d0e95334c0974735035209f155abc46d)

## 2026-12-02 — Resume fixed lexical module startup after recovery

<a id="k-booter-lexical-startup-recovery-20261202"></a>
**K-BOOTER-LEXICAL-STARTUP-RECOVERY-20261202.** The checked booter binds ordered module-owned postpon catches to the actual failed startup block. The unchanged lexical recovery runs inner cleanup, releases the exception owner once, serves 8080 and starts the entry. Normal completion serves 7070. Two recovered blocks keep distinct continuations. An unmatched or escaping exception keeps its original source site and stops later startup. Invalid reads of skipped bindings and unsupported module-owned handler registration preserve existing outputs. Both generations match the full provider pair and self-object and meet the existing Dense512 budgets. [Startup contract](design/ModuleWorlds.md#module-dependency-cycles-and-initialization) · [Source](https://github.com/complyue/cod-project/commit/14c667876f28f49f7803580d5cacf27a37724901)

## 2026-12-02 — Preserve receiver access on an instance-bound manager

<a id="k-seed-instance-root-receiver-access-20261202"></a>
**K-SEED-INSTANCE-ROOT-RECEIVER-ACCESS-20261202.** The seed applies the receiving instance's access when resolving its saved structural root. A write through a readonly vector rejects with previous artifacts intact. A writable vector under a const owner can still update its manager. The original manager-selection, forwarding and growth controls pass. The complete booter emits byte-identical LLVM IR and C providers. [Source](https://github.com/complyue/cod-project/commit/fcc66818081c5fbb6896c46c77f203993fb40c18)

## 2026-12-02 — Check closed regional products for vector backing

<a id="k-booter-closed-regional-vector-backing-20261202"></a>
**K-BOOTER-CLOSED-REGIONAL-VECTOR-BACKING-20261202.** The closed generic product key admits type-only formals and stays independent of the checked construction site. The unchanged `VectorBacking` links with region reservations of 18, 16 and 20 bytes, retains logical length 2, rebinds to a four-element backing and preserves the previous two elements. A natural refusal of 528 bytes preserves the old backing and reports the caught result. The two-region and imported lexical deque controls link. Wrong nominal type, owner, access, fixedness, raw element readiness and missing initialization preserve previous artifacts. The two booter generations match the full self-object and C providers and meet the existing Dense512 budgets. [Binding and ownership](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/b776ed482838730f066d079bd976feef275b84a5)

## 2026-12-02 — Drain retained dependency state and fit a stored regional offer

<a id="k-booter-retained-module-shutdown-20261202"></a>
**K-BOOTER-RETAINED-MODULE-SHUTDOWN-20261202.** The fixed contiguous startup chain holds each admitted dependency activation through its successors. `Shutdown` and its retained-slot controls print 11/17/29/73/53/37 in that order. The diamond initializes and drains its shared leaf once. Failure before registration leaves that action unarmed. A failing entry and a native cleanup fault each report their own source site, then finish with status 70 and one exception-owner release. General interleaving and module handlers retain their located limits. [Shutdown contract](design/ModuleWorlds.md#cross-module-shutdown-order) · [Source](https://github.com/complyue/cod-project/commit/9c28a5b96b91d66fcc5ccee5859c601bb343cfbf)

<a id="k-booter-stored-offer-roundtrip-20261202"></a>
**K-BOOTER-STORED-OFFER-ROUNDTRIP-20261202.** The original `OfferRoundtrip` gives 24/24/42/73/0. Checked placement geometry uses the exact signed stored extent and its owner-relative start. After clearing the offer, a hit initializes the closed `UInt8` array in place without another reservation, while a miss requests a single fresh 25-byte backing. Bounds, neighboring contents and one final owner release are checked by the linked observer. Wrong member, readonly use, changed raw-local selection and out-of-range fill preserve the previous object and C providers. [Fit contract](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) · [Source](https://github.com/complyue/cod-project/commit/0ac78d7942d521847df3c2f2de8b959d2fa39476)

<a id="k-booter-compact-place-loan-facts-20261202"></a>
**K-BOOTER-COMPACT-PLACE-LOAN-FACTS-20261202.** Array bounds, packed byte places, C record geometry and the two loan facts use independent bits in the existing operand word. Each write, selective copy and reset retains the previous checked behavior. The emitted operand row is 584 bytes, down from 624. Both compiler generations preserve the linked packed-array, C-layout and retained-native results. [Source](https://github.com/complyue/cod-project/commit/49f7131a8505b0c76f18d806456cd34b93bc3315)

Both generations reproduced the full C providers and byte-identical self-objects, SHA-256 `b7afb1ad3895fbef250cc72a03c4084dac6aa4b69d5918ffed081e0000299836`. The isolated Dense512 checks passed at 72,628, 73,560 and 96,348 KiB for declarations, providers and object.

## 2026-12-02 — Select the regional manager when placing a vector

<a id="k-seed-regional-instance-manager-20261202"></a>
**K-SEED-REGIONAL-INSTANCE-MANAGER-20261202.** The seed checks the required product root and saves its selected target in each region-placed instance. `VectorRootSelection` returns 1329 after the named owner root changes. The same construction site and forwarding call return 1329 or 2913 according to the receiving instance. The imported schema alias and rebind during field initialization preserve the recorded selection. A failed initializer publishes no instance. Vector growth through `O.reuser` reuses without a new backing reservation, allocates fresh on a miss, and preserves the old backing and manager on metadata or backing allocation refusal. Wrong root mode, type, access or owner preserves previous compiler artifacts. [Root binding](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Seed source](https://github.com/complyue/cod-project/commit/862fee47eee4e07c8aa24dcdaeada4b7eaae9c85)
Full seed translation of the same booter source produced byte-identical LLVM IR and C providers.

## 2026-12-02 — Initialize fixed dependencies and retain bounded regional offers

<a id="k-booter-dependency-startup-20261202"></a>
**K-BOOTER-DEPENDENCY-STARTUP-20261202.** Both linked compiler generations run the admitted dependency initializer once per canonical module before entry. The named dependency emits 11/17/29/73. The diamond initializes its shared leaf once and emits 17/36/36. An abrupt initializer emits 11/17, reports the canonical dependency `Stop` at its original site, and exits 70. A ready prefix binding is visible in its own suffix, including through an inferred scalar native argument, and nested ordinary cleanup runs at its lexical exit. An unsupplied startup effect, retained dependency defer, and an initializer without an ordinary command entry keep their located limits. [Startup contract](design/ModuleWorlds.md#static-namespaces-and-the-startup-sequence) · [Source](https://github.com/complyue/cod-project/commit/1f9ee84ffd810c984d1c9e90d2617a4a1aaedebf)

<a id="k-booter-stored-reuse-offer-20261202"></a>
**K-BOOTER-STORED-REUSE-OFFER-20261202.** Both generations check and link `ManagerOfferSlot`. The exact 24-byte offer survives the storing helper's return. The regional field stores its relative displacement and extent; cleared fields read as absent. Nearby live fields and both displacement directions are preserved. A failed 528-byte reservation before the next registration leaves the earlier offer and its eight payload elements intact. The observer verifies one final release. Wrong-owner, readonly and lexical-placement rejections preserve the previous object and C providers. Inferred erased locals and the checked generic `UInt8` fit round trip remain separate. [Storage contract](design/RegionalOwnership.md#fitting-and-reusing-storage) · [Source](https://github.com/complyue/cod-project/commit/ba6e2d1fc0311506b71ddd62a2c29b04b23f8b69)

The two booter generations produced byte-identical C providers and self-objects. The self-object SHA-256 was `41af2331375991bdd3a13ef468a9f823b02206645b3f005f7025b4f540429730`. Dense512 peaks stayed within the existing declarations, provider and object limits at 72,752, 73,708 and 96,420 KiB.

## 2026-12-02 — Rebind a stored regional root in the seed

<a id="k-seed-region-root-rebind-20261202"></a>
**K-SEED-REGION-ROOT-REBIND-20261202.** The seed checks ordinary assignment to a writable stored root of a named region. The assignment selects the original root slot and uses the existing same-owner storage representation. A linked control retains the old view at 13 and reads the rebound root at 29. An abrupt right-hand preparation leaves the old selection at 13. Foreign owners, fixed root bindings and null for a required root reject while preserving prior IR, bitcode and providers. The previous and new seeds emit identical IR and C providers for the complete booter. The linked generic-vector publication probe exercises actual reuse, fresh fallback and separate metadata and payload refusals. That probe carries the selected manager as an ordinary stored field. The confirmed structural owner-root binding still needs compiler support. [Ownership contract](design/RegionalOwnership.md#owner-root-binding-at-placement) · [Source](https://github.com/complyue/cod-project/commit/0ad21a47fb45e45f84d7e973aa462e0200502dda)

## 2026-12-02 — Run entry postpon blocks and fit selected regional fields

<a id="k-booter-entry-postpon-20261202"></a>
**K-BOOTER-ENTRY-POSTPON-20261202.** In both compiler generations the selected module runs its `postpon` suffix before the ordinary body. The retained command emits 17/73. The mixed root registrations emit 17/73/11/19, and abrupt startup emits 17/19 before exiting 70 with the `Stop` exception. Unreached registrations stay inert. The positional compiler object keeps its three CoD entry bridges and links with the actual native launcher as the only host `main`. Late-prefix bindings and malformed suffixes reject while retaining prior outputs. Dependency startup and module startup catches remain separate. [Module startup contract](design/ModuleWorlds.md#ordered-top-level-postpon-suffixes) · [Source](https://github.com/complyue/cod-project/commit/9242f1e3dc91c020f363c8e3bbcc014f0364dcb4)

<a id="k-booter-bounded-regional-fit-20261202"></a>
**K-BOOTER-BOUNDED-REGIONAL-FIT-20261202.** Both compiler generations check and link the exact selected-field `FitFieldBounds` through declarations, C providers and positional object emission. Its 32-byte field admits a 24-byte `UInt64` array with a captured shape and no second reservation. An oversized or unrepresentable count leaves the field unchanged. A fill failure runs the written effects, retains the old field and its neighbors, and returns 88 through the catch. Raw fill, readonly access, qualified null and a present allocation at offset zero pass. Located owner, access, unshaped, published and rebound controls preserve prior artifacts. The shared payload helper retains the fresh lexical-span storage path. [Fitted initialization](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) · [Source](https://github.com/complyue/cod-project/commit/2c435de5be7530f0a1f861eb710cd7844624c571)

Both generations check the complete compiler source and reproduce both C providers byte for byte. They emit the same self-object, SHA-256 `4a5ac40b81408de808d7e509759b4872138e47f57216eb265e578953eb09279d`. Independent flags share existing completion and operand words. The unchanged Dense512 maxima are 72,940, 73,520 and 96,612 KiB for declarations, providers and object emission, respectively.

## 2026-12-02 — Keep a bounded reuse offer in regional metadata

<a id="k-seed-stored-reuse-offer-20261202"></a>
**K-SEED-STORED-REUSE-OFFER-20261202.** The seed translates a nullable `raw ptr available:void` field in an ordinary regional product. The field retains the exact extent and its slot-relative displacement. `ManagerOfferSlot` reads 24 bytes after the registering call returns. The linked round trip covers both displacement directions, derived alignment, clearing, in-place initialization with the live vector prefix copied from separate backing, and a fresh allocation on miss with the original offer preserved. Owner, access and lexical-placement rejections preserve prior IR, bitcode and C providers. The actual seed-to-booter translation reproduces the previous IR and C providers byte for byte. The generic vector and checked booter support for stored offers remain open. [Regional storage contract](design/RegionalOwnership.md#fitting-and-reusing-storage) · [Source](https://github.com/complyue/cod-project/commit/89b4455ad94a9ba00e5594b818dbfdf46cf48667)

## 2026-12-02 — Erase a checked whole regional array for reuse

<a id="k-seed-whole-regional-array-offer-20261202"></a>
**K-SEED-WHOLE-REGIONAL-ARRAY-OFFER-20261202.** The seed uses the checked inline allocation and its initialized header to erase a whole regional named array, including a fixed local alias. `WholeVectorOffer` exposes the exact 24-byte allocation. A smaller fit returns 42 without another reservation and preserves the separate live vector prefix and neighboring backing. An oversized request falls back to ordinary `make` and returns 73 with the original offer unchanged. A grouped direct `make` evaluates the count once. Empty raw-backed arrays retain the initialized header, and readonly erasure preserves target access. Located owner, access, and unknown-backing rejections preserve prior IR, bitcode and C providers. Full seed translation of the booter reproduces its LLVM IR and C providers byte for byte. Stored manager offers and unchecked backing provenance remain outside this profile. [Whole-object erasure](design/RegionalOwnership.md#fitting-and-reusing-storage) · [Source](https://github.com/complyue/cod-project/commit/873a6382b653bb6b23359503d77ce5e76d1ed567)

## 2026-12-02 — Grow checked lexical spans and initialize fitted regional arrays

<a id="k-booter-linux-lexical-span-growth-20261202"></a>
**K-BOOTER-LINUX-LEXICAL-SPAN-GROWTH-20261202.** The seed and booter object route use an out-of-span activation anchor for the checked Linux scalar-array path. The unchanged `NestedOwnerAllocation` retains the exact prepared element through the nested allocating call. A forced base move returns 103 and a refused growth returns 48 with the initial prefix and capacity intact. Each path selects the index once, completes its deferred read, and releases once. The mixed String control retains its independent stable backing and releases both after cleanup. Multiple-call and alias controls stay byte-identical on the stable route, and the stack-only control acquires no span. A reentrant native observer verifies that two simultaneously live activations keep distinct anchors and each drains and releases once. Span caching and broader host and carrier support remain separate. [D-28 contract](design/RegionalAndLexicalStorageRefactor.md#selected-addresses-across-allocation) · [Source](https://github.com/complyue/cod-project/commit/a96a2b560c00da6dba25d11791519e9d051db03e)

<a id="k-seed-written-fitted-field-20261202"></a>
**K-SEED-WRITTEN-FITTED-FIELD-20261202.** The combined seed translates a selected regional field's written `: raw ptr void in O` erasure and reads the typed fit's captured `.size` before initialization. `FitFieldBounds` fits 24 bytes within the 32-byte field, initializes there with no second reservation, and returns 42. The requested 40 bytes miss without modifying the field or its neighbors and return 73. Readonly, null, raw fill, wrong owner, unshaped size and prior-artifact controls also pass. The seed shares array layout and initialization across fresh, fitted and lexical-span placement. Checked booter fit remains a separate delivery. [Fit contract](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) · [Source](https://github.com/complyue/cod-project/commit/d0d43f1154a649b97b7070ff8d8ae3a4d707855b)

The private operand row stores independent enum and predicate assertions and the typed integer conversion in one word. The linked assertion controls produce identical artifacts and runtime outcomes. Both booter generations check the complete compiler source, emit identical C providers, and reproduce self-object `c521b1360b0e24c7e18639edd26bd359279215c0cf9927343e86f6c86d77ce2a`. Dense declaration, provider and object peaks are 72,672, 73,356 and 96,136 KiB within the existing budgets. The raw StringTable, fixed cleanup results and prior artifact checks pass in both generations.

## 2026-12-02 — Store raw StringTable entries and seal settled void results

<a id="k-booter-raw-string-table-20261202"></a>
**K-BOOTER-RAW-STRING-TABLE-20261202.** The compiler's graph directory uses an initialized named-array header with raw entries. Within the checked stored-array profile, fields, local aliases and rebinds retain the element readiness constraint and the actual owner and access. Lookup checks the published prefix before its same-type assertion. Insertion copies only published entries during growth, then writes the new entry before publishing its ID. The linked split probe returns 42. Capacities 208 and 392 preserve the old ID and bytes and expose no new ID. Capacity 400 grows and rehashes successfully. All three commands preserve prior objects and C providers on the entry and graph limit refusals. [Raw directory contract](design/CollectionsAndBuiltinContainers.md#slot-initialization-in-the-stringtable)

<a id="k-booter-omitted-void-cleanup-20261202"></a>
**K-BOOTER-OMITTED-VOID-CLEANUP-20261202.** An ordinary immediate child with one fixed deferred block can contribute a bare local return to an omitted outer void result when the completed drain proves an independently available no-value delivery. The two graph paths read the completed evidence before sealing the callable. The scope with surviving delivery links at 17 and 23. Explicit cancellation links at 23 on both inputs. The omitted canceled, correlated and unresolved-action controls reject without replacing the previous artifacts. [D-24 source](https://github.com/complyue/cod-project/commit/f3884f3253f367cd0f49e67295ec60e307f89417) · [Result and cleanup profile](applications/cod-booter/README.md#object-emission-for-named-arrays)

Both booter generations check the complete compiler source, emit identical C providers, and produce the same self-object `6d6163bc2a99a27689dd7a46951dc20cb7b84b5b59cc1eada6a4380a605bf4a3`. Dense declaration, provider and object peaks stay within the established limits at 72,892, 73,664 and 96,192 KiB. The linked slot controls and the damaged-input artifact checks also pass.

## 2026-12-02 — Receive scalar values in short and full case arms

<a id="k-booter-scalar-case-value-receivers-20261202"></a>
**K-BOOTER-SCALAR-CASE-VALUE-RECEIVERS-20261202.** Both compilers link typed scalar `val` case receivers. Each reached receiver reads the prepared subject at arm entry and owns its copy before the guard. Guard effects remain visible to later reads of the subject. A selected outer slot survives the scalar case result where the checker has that evidence. In the two-slot control only the chosen slot is written. A retained reference to a fresh arm receiver keeps its located limit. An explicit value read of that receiver produces independent bits. [Receiver source](https://github.com/complyue/cod-project/commit/20bf4af0d1865d6d1269a365013523de85312fce) · [Case heads](design/DomainLanguageDesign.md#short-case-heads-and-arm-separators)

The booter excludes a direct `fallthrough` after a proved abrupt prefix from coverage. An earlier reachable transfer still resumes. The linked live-place and entry-bits controls return 20 and 10 after a write to the original flag. Rebinding the source reference keeps the selected target. Throws, cleanup and rejection preserve their ordinary destinations and prior outputs. [Transfer source](https://github.com/complyue/cod-project/commit/b0c7e5a6)

The private case flags share one fact word while preserving presence, discriminator and result lifetime. The Dense operand workspace mapping decreases from 5,517,312 to 5,320,704 bytes. Both booter generations check their full source, emit byte-identical providers and reproduce self-object `c31cc68c1e543ae245080e2ff090f01230fc55ec3a6acfe6c932a092846901de`. Dense declaration, provider and object peaks are 72,928, 73,480 and 96,524 KiB within the established budgets. The linked reference, Int32, raw-array, slot and exact ReserveCtor controls pass. [Packed source](https://github.com/complyue/cod-project/commit/fa10b0e0af3d8ab44eb6453d8fab46f8ced581dd)

## 2026-12-02 — Show requests for user input first in the design backlog

<a id="h-design-backlog-status-20261202"></a>
**H-DESIGN-BACKLOG-STATUS-20261202.** The project user requested an undated filename and a notice near the top when no item needs their participation. [Registry r1477](design/DesignAuthorityRegistry.md#current-discussion-queue) updates the [r1476 queue location](https://github.com/complyue/cod-project/blob/b25c317a1092852732cef43ee020e51fccfe4078/design/DesignAuthorityRegistry.md#current-discussion-queue). The design discussion maintains the queue and its input count. [User request](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

## 2026-12-02 — Use the destination collection’s manager for backing construction

<a id="h-make-by-reuser-20261202"></a>
**H-MAKE-BY-REUSER-20261202.** The project user proposed recording the selected manager in a collection field and using it for `make`. For two arguments in the same owner, they settled the implementation’s responsibility with “容器实现 by 错 reuser 定性为 UB就完了”. [Design discussion](codex://threads/01a23998-dacc-7e80-8d36-d3a25186c54d)

[D-14 r155→156](design/RegionalOwnership.md#owner-root-binding-at-placement), [D-22 r86→87](design/ConstructionAndAcquisition.md#managed-backing-construction), D-07 r259→260 and [Reuse plan r8→9](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) refine [P-815](https://github.com/complyue/cod-project/blob/4b6be4510a6192a5a1b1139427aa8795bcde729a/design/RegionalOwnership.md#owner-root-binding-at-placement) under [P-835](design/DesignAuthorityRegistry.md#p-835). Placement selects once, and a fixed manager field retains the instance through later root rebinding. The new `by` clause preserves fit, ordinary construction on a miss and normal-only publication. A same-owner wrong manager in the collection implementation is author-responsibility UB. Verify correct selection with two managers in one owner and preserve ordinary owner/access diagnostics.

## 2026-12-02 — Keep live working-directory results in the caller’s scope

<a id="h-pwd-result-and-failure-20261202"></a>
**H-PWD-RESULT-AND-FAILURE-20261202.** The project user chose “Caller-owned result and checked IOException” for `os.pwd()`, confirming an immutable `CString` in the full lexical scope of the call and ordinary allocation failure rules. [Human decision](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

[D-15 r115→116](design/ModuleWorlds.md#live-working-directory), [P-834](design/DesignAuthorityRegistry.md#p-834), specifies ownership and checked failure for the [existing call-time query](https://github.com/complyue/cod-project/blob/dc2d47d0638c77922db461b8cae9ddd0a3301a8e/design/ModuleWorlds.md#host-environment-and-paths). Retain the first successful result across a directory change and a later lookup failure. Check catch or propagation through ordinary cleanup. Launch-time directory identity and immutable UTF-8 text continue.

## 2026-12-02 — Distinguish receiver overrides and imported method overrides

<a id="h-named-method-overrides-20261202"></a>
**H-NAMED-METHOD-OVERRIDES-20261202.** The project user confirmed that an OO family selecting an overload by an argument other than `self` is multiple dispatch and approved generalizing imported overrides and `default same_name(...)` to named methods. “OO method family 根据 `self` 以外的其它参数增加 overload 确实是 multiple dispatch 概念。” [Human decision](codex://threads/01a23975-840c-72c0-803e-f87ca946a6bc)

[D-07 r258→259](design/DomainLanguageDesign.md#how-receiver-dispatch-works), [D-10 r302→303](design/SymbolicDynamicScope.md#delegating-to-the-preceding-method-family) and [D-15 r114→115](design/ModuleWorlds.md#imported-method-overrides) extend the [existing operator rule](https://github.com/complyue/cod-project/blob/044ae7ecfca50022ee86f64865839e9923f6c86a/design/ModuleWorlds.md#taking-over-an-imported-operator-signature) under [P-833](design/DesignAuthorityRegistry.md#p-833). [Glossary edition 9](docs/CoDGlossary.md#binding-dispatch-and-call-entry) uses *receiver override*, *imported method override* and *operator override*. Compare two parcel types on one desk, an imported free postage method, and `default score()` (13) versus `super.score()` (10) in the same override on the same receiver. P-818 continues for selection of the predecessor, same-signature conflicts and the no-delegation diagnostic.

## 2026-12-02 — Use the host argument count in the command example

<a id="k-host-argv-example-20261202"></a>
**K-HOST-ARGV-EXAMPLE-20261202.** [D-15 r113→114](design/ModuleWorlds.md#command-body-and-host-modules) applies the [array size decision](#h-array-size-operator-default-20261202) to the [previous command example](https://github.com/complyue/cod-project/blob/87376f00382074efdb78f40d7916b0316d8c8019/design/ModuleWorlds.md#command-body-and-host-modules). The command calls the helper and both read `argv.size`. Written separators delimit the module items. The [ordinary host-module decision](#h-ordinary-host-modules-20261201) and its launch, availability and exit behavior continue.

## 2026-12-02 — Let the defining type choose reuse fields per instance

<a id="h-canonical-reuse-family-20261202"></a>
**H-CANONICAL-REUSE-FAMILY-20261202.** The project user chose `"cod/lang"` as the home of the nominal abstract type `Reuse` and the `@reuse` family. In the user's words, “`reuse Page { bytes }` 隐含扩展 `@reuse` method family；对于根据动态条件决定 `pool.spare()` 哪些字段的类型，作者应该显式 `import "cod/lang"` 然后扩展。” [Human decision](codex://threads/01a23966-3b89-74a0-8b15-b553eff74e36)

[D-14 r154→155](design/RegionalOwnership.md#intrinsic-field-selection-for-reuse), D-07 r257→258 and D-21 r41→42 extend the [previous field-list policy](https://github.com/complyue/cod-project/blob/345e4e92be49de3ab7f6fc705aff7fe0815cdb41/design/RegionalOwnership.md#intrinsic-field-selection-for-reuse) under [P-832](design/DesignAuthorityRegistry.md#p-832). Both forms contribute to the same entry family. P-793–P-796 continue for defining-module authority, shallow default, same-traversal diagnostics and cleanup. D-30 r41→42 carries forward the detached deque slot guarantee. [Reuse plan r7→8](design/ReuseImplementationPlan.md#4-integrate-traversal-and-region-operations) checks the buffer, conditional dictionary and page offer order, including failure after the buffer is offered.

## 2026-12-02 — Preserve field bounds on erasure and raw qualification through projection

<a id="h-raw-projection-and-erasure-20261202"></a>
**H-RAW-PROJECTION-AND-ERASURE-20261202.** The project user chose “就用 `envelope.cargo : raw ptr void in O`，不用另加 intrinsic” and specified that raw propagates to elements, field slots and derived references, with array size readable. [Human decision](codex://threads/01a237ef-bd3a-7ba3-b7a1-9091fb3c57ee)

[D-14 r153→154](design/RegionalOwnership.md#fitting-and-reusing-storage), P-830, gives the written erasure for the [existing bounded fit](https://github.com/complyue/cod-project/blob/3f234aeb0b6a2ae1677dce4e8431486207acddb5/design/RegionalOwnership.md#fitting-and-reusing-storage). A 32-byte inline field admits a 24-byte fit and rejects a 40-byte fit. [D-22 r85→86](design/ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions) and [D-30 r40→41](design/CollectionsAndBuiltinContainers.md#slot-initialization-in-the-stringtable), P-831, apply a single raw place qualifier to the actual StringTable directory and its projections. Check stored and rebound views across modules, guarded reads, raw initialization, and fitted size before initialization. P-816/P-819/P-824 continue for author-responsibility UB, the array count, and construction/fit geometry.

## 2026-12-02 — Reuse idle lexical backing across activations

<a id="h-lexical-span-retention-20261202"></a>
**H-LEXICAL-SPAN-RETENTION-20261202.** In the [lexical-backing discussion](codex://threads/01a237e1-9c8c-7470-9e30-fbfdc5460406), the project user confirmed “malloc+free方案最终要废弃的” and “目标仍是打磨方便有效的用户现场自助调优手段，当前阶段只做到正确性保障”. [D-28 r52→53](design/RegionalAndLexicalStorageRefactor.md#reusing-spans-after-lexical-cleanup), P-829, extends the [previous per-activation backing contract](https://github.com/complyue/cod-project/blob/0b14ea799ff2bf9def8fde87ab12db2d69d3f7e6/design/RegionalAndLexicalStorageRefactor.md#physical-allocation-and-optimization) to a bounded native cache of whole idle spans. Retire the per-extent path after caller migration. Check successive reuse after cleanup, fresh allocation state, simultaneous-owner isolation, bounded reservation and backing retention, and valid live state on growth failure. P-809 live growth and P-810 initial-reservation profiling continue. Production retention controls and defaults await deployment evidence.

## 2026-12-02 — Resume seed cases on the originally selected scalar place

<a id="k-seed-live-scalar-case-resumption-20261202"></a>
**K-SEED-LIVE-SCALAR-CASE-RESUMPTION-20261202.** The seed accepts direct terminal fallthrough on an admitted live non-null scalar place. A later literal test reads the originally selected target, including after a source slot is rebound. A reachable guard or resume can invalidate earlier literal exclusions. An arm that misses or has no incoming path preserves them. A body that exits before its terminal fallthrough does not resume. The linked mutable place returns 20 after the write, and the entry bits projection returns 10. The rebound slot keeps the first target. An uncovered value case rejects and preserves IR, bitcode and the C provider pair. The new seed reproduces the full published booter IR and both C providers byte for byte. [Seed source](https://github.com/complyue/cod-project/commit/b2792d41) · [Case entry and coverage](design/DomainLanguageDesign.md#case-expressions-and-branch-local-variables)

## 2026-12-02 — Check raw named-array elements and direct seed case resumption

<a id="k-booter-raw-named-array-elements-20261202"></a>
**K-BOOTER-RAW-NAMED-ARRAY-ELEMENTS-20261202.** The booter checks explicit raw fill for admitted local finite-bits named arrays, including a local reference to a placed member. It checks the indexed destination before the source, prepares its layout once and uses whole-element initialization. A same-type readiness assertion selects the original element under its actual owner and access. The linked `VectorCells[UInt8]` control returns 144 on success and preserves 71 on source failure and on earlier bounds failure. The packed-neighbor, grouped readonly, counted zero-length and ordinary aggregate controls return 173743, 142, 0 and 82. Negative use, owner, access and recovery controls preserve previous artifacts. Aggregate field transport and the concrete local generic layout fence remain open. [Verified raw-array source](https://github.com/complyue/cod-project/commit/fc6bcfda65802d0c5da2eee5a09ba2634dcafa8c) · [Raw readiness](design/ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions)

<a id="k-seed-direct-case-fallthrough-20261202"></a>
**K-SEED-DIRECT-CASE-FALLTHROUGH-20261202.** The seed links ordinary single-brace arms with direct terminal `fallthrough` over already prepared independent scalar bits. A resuming test preserves its input for later arms and contributes no value. The wildcard audit runs once when reached, a failed action takes its ordinary catch, and a deferred audit in the owning scope runs after the following arm prepares its result. In the scalar mutation control the parenthesized subject reads the bits once and returns 10 for an initially true flag. The booter observes a later update through the bare-name place and returns 20. The seed retains a located limit for place subjects and indirect resumption. A missing required result rejects and retains the old IR, bitcode and C provider pair. [Case entry and resumption](design/DomainLanguageDesign.md#case-expressions-and-branch-local-variables)

<a id="k-booter-int32-case-20261202"></a>
**K-BOOTER-INT32-CASE-20261202.** Fixed scalar `Int32` formals, locals and results use the ordinary checked signed width, with the completed `int32_t` C signature. A directly returned case can prepare a bare arm literal against the declared result type even when its subject has another type. The unchanged adjustment delivers 10, 20, 19, -42 and both signed limits. Narrow-source adaptation, the full head and transparent imports retain their identities. Out-of-range head and result literals and the wrong written type diagnose at their distinct sites and preserve prior artifacts. [Verified Int32 source](https://github.com/complyue/cod-project/commit/c4a3b8fdca847b0b37cedffbcbc744cbaa459a02)

<a id="k-booter-array-workspace-facts-20261202"></a>
**K-BOOTER-ARRAY-WORKSPACE-FACTS-20261202.** Name work records raw use, array construction and repetition in one private word. Operand facts record readiness, slot loans and slot aliases in a second word. Each named update preserves the other facts and copies only the evidence requested by its consumer. The packed compiler repeats linked raw-array, slot-alias and repeated indexed initialization paths. [Integrated workspace source](https://github.com/complyue/cod-project/commit/31f1409bf5fabadcd1788a01a9638697cc72b401)

Both generations check the entire booter, emit byte-identical C providers and reproduce the same self-object (`d9d61c8fc0e7b96ef69b5d6669ad360a284abe77cd2c080af302443c29033be9`). The dense provider trace removes 128 KiB from each of the two array workspaces. Dense declaration, provider and object RSS maxima are 73,176, 73,544 and 96,280 KiB. The Lexer, damaged dense input and exact ReserveCtor controls pass.

## 2026-12-02 — Check direct case items, reference receivers and integer heads

<a id="k-booter-direct-case-items-20261202"></a>
**K-BOOTER-DIRECT-CASE-ITEMS-20261202.** [The combined readers](https://github.com/complyue/cod-project/commit/0f9074e47f4a4fb52da5ded9f94c305737d5df04) recognize ordinary expressions and declarations in a case body and report their placement, including after exhaustive arms. A misplaced item keeps the span through its first terminator. A further semicolon can prefix the next arm. Both readers recover through a malformed head between two misplaced items, and compilation preserves prior artifacts. Both booter generations link the explicit wildcard actions before, between and after tests. They call the observer once where the arm is reached and resume matching only on explicit fallthrough. The seed reads the same forms and links the final wildcard action. Seed translation of arm resumption remains open. [Direct case items](design/DomainLanguageDesign.md#case-body-items)

<a id="k-booter-case-ref-and-integer-20261202"></a>
**K-BOOTER-CASE-REF-AND-INTEGER-20261202.** An unannotated short or parenthesized `ref` receiver keeps the selected place, type, actual owner and access through its guard and arm. Linked tallies distinguish absent from zero and observe writes through the original selected slot. Readonly, type and owner rejections retain previous outputs. The seed and both booters link exact integer arms for `Int64`, `UInt8`, `UInt32` and `UInt64`, including signed minimum and unsigned maxima, ordinary guard order and exhaustive byte coverage. Invalid sign adjacency, width and range preserve prior outputs. The published `Int32` example and broader receiver modes remain separate. [Short case heads](design/DomainLanguageDesign.md#short-case-heads-and-arm-separators)

Both compiler generations check the entire booter, emit byte-identical C providers and reproduce the same self-object (`a7843ed737d506094dcacb9041812bb8b25fcb25e4055b979e7456757feffb20`). The exact reserve-first constructor and native supplier observations still link. Dense declaration, provider and object peak RSS are 73,112, 73,676 and 96,364 KiB within the existing budgets. The Lexer and damaged-input prior-artifact checks pass.

## 2026-12-02 — Require an arm for every executable direct case item

<a id="h-case-body-items-20261202"></a>
**H-CASE-BODY-ITEMS-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) specified “合格的arm之间出现 expr/stmt 也是parse时就识别，检查时reject” and confirmed “Yes, require an arm there too” after the final arm. [D-07 r257](design/DomainLanguageDesign.md#case-body-items) requires the parser to retain each misplaced item and the checker to reject it. P-828 supersedes the interleaved-statement permission and extends the [r256 first-arm rule](https://github.com/complyue/cod-project/blob/f10fd543346f8eb581c186a5da1ccca9e78c5e25/design/DomainLanguageDesign.md#before-the-first-case-arm). [Guideline r12](docs/IdiomaticsGuideline.md#formatting-case-arm-separators) continues the first-arm style choice, verbatim span and terminator ownership. An unconditional effect that should continue matching requires a wildcard arm with explicit fallthrough. A final wildcard can perform a trailing action and complete normally.

The [pre-change booter](https://github.com/complyue/cod-project/tree/07d8e1b8b732c0a43aef528f4be8833603237461) linked both an intervening native observer call and its explicit wildcard/fallthrough replacement. For false it called the observer once and returned 20. For true it skipped the call and returned 10. It also accepted a bare call after exhaustive arms. Check before, between and after arms, including unreachable and multiple misplaced items, a statement with an internal arrow, intact later arms and unchanged prior artifacts. Verify the accepted explicit middle and final arms on both paths. Check that formatting preserves the erroneous bytes, diagnosis and token ownership on a second pass.

## 2026-12-02 — Format case separators from the first arm and recover a misplaced preceding expression

<a id="h-first-case-arm-formatting-20261202"></a>
**H-FIRST-CASE-ARM-FORMATTING-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose per-case formatting from the first arm, then confirmed “Reject as a misplaced expression and recover at the next arm” for `audit();` before that arm. Preserve the expression verbatim. Its first terminating semicolon belongs to it. Only a second consecutive semicolon token can prefix the following arm at that boundary. [D-07 r256](design/DomainLanguageDesign.md#before-the-first-case-arm) and [guideline r11](docs/IdiomaticsGuideline.md#formatting-case-arm-separators) add P-827, settling the formatter choice left open in [r255](https://github.com/complyue/cod-project/blob/77d7db4b4b4299b15c49ba1a11d203a0415a2857/design/DomainLanguageDesign.md#short-case-heads-and-arm-separators). The user requires an unconditional preliminary action to be explicit as `_ -> { audit(); fallthrough }` so readers can see both the action and continued matching. Valid statements between arms and whole-file recovery continue.

A fixture with `audit();` before parenthesized Boolean arms passed the [seed parser](https://github.com/complyue/cod-project/blob/4880bf4f344648f59ca24efd7c6b7766c3e4e6a9/cod/lang_syntax.hh) and the [booter declaration and object routes](https://github.com/complyue/cod-project/tree/07d8e1b8b732c0a43aef528f4be8833603237461) before this change. The seed translator reached its older case-arm profile limit. In a linked booter control, both the formerly accepted leading expression and the explicit wildcard called the native observer once per input and continued to results 20 and 10 for false and true, respectively. Parser acceptance now requires a located error and recovery for that input, independent later errors and preserved prior outputs. Moving the call between arms supplies the valid control. Production formatter acceptance checks comments between semicolons, a signed pattern, nested cases with opposite styles, preservation of the erroneous source span, and idempotence.

## 2026-12-02 — Read short literal case heads and leading arm separators

<a id="k-booter-short-literal-case-20261202"></a>
**K-BOOTER-SHORT-LITERAL-CASE-20261202.** [The readers](https://github.com/complyue/cod-project/commit/414bf440) recognize `true`, `false` and `null` before ordinary case-member lookup. A semicolon can prefix any recognized direct head, including the first and parenthesized heads. Case guards, scope and recovery use the ordinary arm path. The linked full, short and prefix controls all return 12, 11, 93, 0 and 1. The damaged input reports both malformed arms and preserves prior artifacts. The named guard arrow reaches ordinary argument checking, and the positional guard links in both booters. Integer literals and additional receiver modes remain the next reader and checking work. [D-07r255](design/DomainLanguageDesign.md#short-case-heads-and-arm-separators)

## 2026-12-02 — Carry the lexical supplier return through native source use

<a id="k-booter-native-supplier-return-20261202"></a>
**K-BOOTER-NATIVE-SUPPLIER-RETURN-20261202.** [The booter](https://github.com/complyue/cod-project/commit/8bed6c09) retains the actual supplier completion for synchronous single-brace observation through the known native `source_use` call and `with_source` relay. Each nested descriptor retains its own loans and destination. The linked witnesses observe 7, deliver 7 after ordinary feedback or 9 after a protected replacement, and return 17 after a failed open. Two live providers observe 7/29/7 and each resumes before its close. A caught replacement failure restores the original observation. Both generations retain the ordinary callback cleanup behavior and preserve prior artifacts on the four located rejections. [Synchronous native calls](applications/cod-booter/docs/LLVMInterop.md#generated-c-providers-for-the-first-booter)

## 2026-12-02 — Translate raw elements for admitted local named arrays

<a id="k-seed-raw-named-arrays-20261202"></a>
**K-SEED-RAW-NAMED-ARRAYS-20261202.** [The seed](https://github.com/complyue/cod-project/commit/435b0a9e) translates explicit raw fill for a local finite-bits named array in lexical or regional placement. A checked indexed destination precedes the source, and successful initialization writes the complete cell. A same-type readiness assertion selects the original place under its actual owner and preserves target access. The linked placed `VectorCells[UInt8]` returns 144 on success and preserves 71 after either a failed source or a bound rejection. The bound rejection skips that cell's source. The raw count control executes with zero or two elements and emits no fill loop. The grouped assertion selects once. Invalid reads, owner or access changes and unrepresented ordinary transport preserve prior artifacts on rejection. [Raw readiness](design/ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions)

The integrated seed builds the complete booter. Both compiler generations check the source, match the generated C provider pair and reproduce the full self-object (`92a2ce19fe84a3536b09d257d713ef72d313dd0adb9100e0ecef8571baa6d91e`). The exact `ReserveCtor` workload still links all five modes in both generations. Dense declaration, provider and object peaks are 72,648, 73,388 and 96,404 KiB within existing budgets. The real Lexer and the damaged-input diagnostic and prior-artifact controls also pass.

## 2026-12-02 — Link the original reserve-first constructor workload

<a id="k-booter-reserve-ctor-exact-20261202"></a>
**K-BOOTER-RESERVE-CTOR-EXACT-20261202.** [The combined booter](https://github.com/complyue/cod-project/commit/23acf875dbba4a15327acdbbf88b57d3c1729ec2) checks a fixed local synchronous C procedure with independent scalar arguments and result through the ordinary prepared operand checker. It uses the checked signature in declaration, provider and object commands, including a fixed defer that discards the result. A failing argument skips native entry and the registration. A writable owning catch can update an admitted scalar payload field through the live holder and the completed width and offset. The exact catch and field access still apply.

The seed-built compiler checks, emits and links the unchanged `ReserveCtor` in all five modes. It returns 40, 54, 71, 39 and 57. The failed constructor argument leaves the earlier publication of 71 live, and the refused retry skips marker 55. The comparison with available capacity reaches 55. The linked scalar controls cover widening and failure of either argument before native entry. The local and imported writable catch controls preserve adjacent field values, forward the same holder and release it once. Readonly, escaped and consumed transfers preserve prior artifacts on rejection.

The self-built generation repeats the exact linked workload, writable catches, ordered scalar preparation, nullable publication, return, rethrow, deferred FIFO, array-slot and readiness controls. It checks the full compiler source, matches the seed's provider pair byte for byte and reproduces the full self-object (`74bfc4fc4db63780d17611e20f6c0779b7f0bd02a31a606cfa1ac57609f5e407`).

<a id="k-booter-compact-completion-row-20261202"></a>
**K-BOOTER-COMPACT-COMPLETION-ROW-20261202.** The checked route and four independent Boolean facts share a private completion word with named readers and updates. The dense fixture's completion mapping falls from 1,904,640 to 1,642,496 bytes. Dense declaration, provider and object peak RSS are 72,712, 73,508 and 96,024 KiB within the existing limits. The real Lexer fits its declaration and provider limits. The damaged dense input retains its diagnostic and prior artifacts.

## 2026-12-02 — Preserve nullable regional publication across constructor argument failure

<a id="k-booter-relative-regional-pointer-20261202"></a>
**K-BOOTER-RELATIVE-REGIONAL-POINTER-20261202.** [The combined compiler](https://github.com/complyue/cod-project/commit/6ff081f3930eee4d53402360c2697b4f9aad7753) binds a typed pointer and qualified null to the actual regional owner. A private nullable product field stores a displacement relative to the field, with zero reserved for absence. The admitted projection under an adjacent successful guard reads the selected live payload. Placed fixed bits products consume the checked destination allocator. [Regional ownership](design/RegionalOwnership.md) · [Construction order](#h-ctor-reservation-order-20261130)

All three commands and the linked observer cover targets on both sides of the field and reject wrong owners and absent or invalidated guards with prior outputs intact. The readonly observing constructor case keeps published 71 after its argument fails. Its refused retry skips marker 55, while the control with capacity remaining reaches 55 and returns 57. The unchanged source still has independent scalar native observer and writable owning catch requirements.

## 2026-12-02 — Preserve a live native session at closed typed catches

<a id="k-booter-native-session-catch-20261202"></a>
**K-BOOTER-NATIVE-SESSION-CATCH-20261202.** [The booter](https://github.com/complyue/cod-project/commit/052b295f5f16818686cbdb16a419c9ef0149f018) reads completed exception destinations to establish ambient session availability for a demanded closed ordinary catch. The selected live installation comes from the preserved prefix at the actual failure, including failure to publish a shadow. [Native handle effects](applications/cod-booter/docs/LLVMInterop.md#owning-native-handle-effects)

Both exact catch witnesses check and link in the combined compiler. The failed acquisition catch reads session 17 before child and parent disposal and returns 7317. Divergent origins, an open exception root and a later catch-local join keep their located diagnostics and prior outputs.

The object-built compiler repeats the linked pointer, catch and initialization controls, checks the full source, matches both seed-generated C provider files and reproduces the self-object byte for byte (`f9d4bb3b7645b0b314c29f21adcc257eddbb679cd605b45d19a70ac5118d7809`). The Dense512 declaration and object commands fit their existing limits. Provider generation peaks at 73,892 KiB against the 73,728 KiB limit, leaving the footprint correction open.

## 2026-12-02 — Retain the selected native parent through child destruction

<a id="k-booter-retained-native-parent-20261202"></a>
**K-BOOTER-RETAINED-NATIVE-PARENT-20261202.** [The booter](https://github.com/complyue/cod-project/commit/6e234184d015d6dc4bf357b093a2287d9c9ba7ab) binds the actual parent of a fixed retained native constructor operand. Other owner arguments keep the roles declared by the signature. A retained parent stays tied to the installation whose drain covers the child, including when a same-type shadow is active. [Native handle effects](applications/cod-booter/docs/LLVMInterop.md#owning-native-handle-effects)

The linked local, imported and enclosing cases return 1729 on success, 6117 on child acquisition failure and 73 on shadow acquisition failure. The child destructor sees the same live parent that construction selected, and a failed child acquisition schedules no child destructor. Wrong-type and unsupplied parents preserve prior outputs. The same-drain protected catch prefix remains a separate limit.

## 2026-12-02 — Complete initialization control using flags relevant to future guards

<a id="k-booter-live-initialization-flags-20261202"></a>
**K-BOOTER-LIVE-INITIALIZATION-FLAGS-20261202.** [The booter](https://github.com/complyue/cod-project/commit/9abcfeb9e6178765fb00e1d977f30ab25f232ada) completes incoming flag demand backwards on the linked initialization operations before discovering reachable control. It distinguishes states by the flags their future guards can read. Copying a demanded completion retains the source flag. All original predecessor edges feed the readiness proof. An activation with more than 64 flag slots keeps full-history equality. [Initialization readiness contract](#k-booter-demand-readiness-20261126)

The recorded nested cleanup graph completes 1,710 states in its original 5,654-state workspace. Through the ordinary object route the unchanged nested LLVM session links and matches the seed's shadow, cleanup and failed-acquisition traces. The existing deferred writer and guarded-local workloads deliver 3/4 and 12. Their rejected variants retain the previous object and provider pair.

Both compiler generations check the full source, match the seed's C provider pair and emit the same full self-object with SHA-256 `4064f3927ccc652e43eb74985002a4af01cf8e6ce2f24ce622a4cb9c1e37bf2d`. Both linked generations pass the nested cleanup, retained-parent and readiness controls. The object-built Dense512 peaks over three runs per command are 72,736 KiB for declarations, 73,552 KiB for providers and 96,348 KiB for objects. The lexer and damaged dense checks also pass.

## 2026-12-02 — Reserve booter sum constructor targets before operands

<a id="k-booter-regional-sum-ctor-reservation-20261202"></a>
**K-BOOTER-REGIONAL-SUM-CTOR-RESERVATION-20261202.** [The booter](https://github.com/complyue/cod-project/commit/55d32c3a94b5714831b2ac8ae76c440ad8211516) supports fixed local finite-bits sum constructors with scalar fields. It checks field readiness, prepares named and positional operands in written order after reservation and calls the selected constructor with the reserved target and actual owner. It writes the tag after successful cleanup. [Reservation decision](#h-ctor-reservation-order-20261130)

Both generations link the regional and lexical cases, including two live owners, capacity failure before operands, an abrupt operand, and failed cleanup with no delivered value. Located rejections preserve all three output files. The original same-owner publication and retry, writable owning catch and constructor-body allocation controls remain open. Both generations check the full booter, match the seed's C provider pair and emit the same self-object with SHA-256 `9c8deadc97fa24976ce2ec24bae94ed7aedfaac79f288f194996b6e1c12ad5fb`. Dense512 declarations and objects meet their existing memory budgets. The provider maximum of 73,824 KiB exceeds its 73,728 KiB budget by 96 KiB at this checkpoint.

## 2026-12-02 — Reserve regional sum constructor targets before arguments

<a id="k-seed-regional-sum-ctor-reservation-20261202"></a>
**K-SEED-REGIONAL-SUM-CTOR-RESERVATION-20261202.** [The seed](https://github.com/complyue/cod-project/commit/8c04757f48d34f10b7e7e1cf226a74c7cec038be) reserves a fixed-layout, non-generic finite-bits sum constructor target in its selected writable region before it prepares the operands. Constructor selection still uses the written arguments. The chosen body receives the reserved destination and its actual owner, and delivery follows successful cleanup. [Reservation decision](#h-ctor-reservation-order-20261130)

The linked controls distinguish capacity failure before any argument or constructor effect, written labeled evaluation order, abrupt arguments, constructor cleanup failure and retry after prior same-owner publication. One constructor handles both lexical and regional placements while two live regions keep distinct owner identities. The ordinary lexical and exception constructor controls keep their respective orders. The unsupported fallible lexical placement preserves earlier IR and C providers on rejection. The integrated seed reproduces the full booter driver IR and C provider pair at identical paths.

## 2026-12-02 — Size selection rows from the parsed revision

<a id="k-booter-selection-row-extent-20261202"></a>
**K-BOOTER-SELECTION-ROW-EXTENT-20261202.** [The visit](https://github.com/complyue/cod-project/commit/916173cd92afda831a6b5cdb0632e6be336de30b) allocates its AST-indexed selection table from the occupied parse prefix before the first child visit. The initial fill establishes the empty dependency fields. The reader releases its token buffer before the visit allocates the table.

The self-built compiler passes the existing Dense512 budgets at 72,544, 73,388 and 96,276 KiB peak RSS over three serial declaration, provider and object runs. Both generations reproduce the generated C provider pair and the same full self-object with SHA-256 `64a7768cb8ff152ec9a33839515e1cc1a6985a43262c3beffbf891d4f869a486`. Both link the imported package winner and fallback at 42, preserving prior outputs on a dangling winner or ambiguity. The linked operator, named-array and nullable package controls pass, and damaged dense and parser inputs retain their findings and prior artifacts.

## 2026-12-02 — Cut over array size and fixed addition views

<a id="k-booter-array-size-addition-cutover-20261202"></a>
**K-BOOTER-ARRAY-SIZE-ADDITION-CUTOVER-20261202.** [The combined seed and booter](https://github.com/complyue/cod-project/commit/ea13bb500c46728696c7c00a77c612ecf9d8b70a) use readonly array `.size` and ordinary name resolution for `len`. The seed retires the old `intrinsic` expression spelling. The booter binds fixed unsigned and finite-bits product `default (+)` calls against the preceding operator view. Private product calls save independent arguments at their written positions and deliver their result after successful cleanup. Closed named-array terms and operator views coexist in the published interface prefix. [Decision](#h-array-size-operator-default-20261202)

The three commands and linked executables accept the unchanged Points bodies and the same module graph with a placed `VectorCells[UInt8]` and an imported closed formal. They report 100, 80 and 0. The linked controls also retain the exact imported `VisitSlot` fill and read, nullable membership and scalar field extraction, snapshot and cleanup behavior, and stored native disposal. Old syntax, conflicting operator layers, unrepresented receiving interpretations and wrong closed array identities preserve prior output. Broader operator and receiving-interpretation profiles remain separate work.

Both compiler generations check the complete source, match the seed's C provider pair, and emit the same self-object with SHA-256 `b33dde3b9e697c31a50097d4bc34e1008f7bee7ae910cac671b234d03ea52d2e`. The linked second generation repeats the combined, nullable and array-size controls. The lexer and damaged dense inputs pass. Dense declaration, provider and object maximum RSS over three serial invocations was 73,824, 74,628 and 96,936 KiB. Declaration and provider exceeded the existing 72 MiB budgets at this checkpoint. The [selection-row follow-up](#k-booter-selection-row-extent-20261202) passes both.

## 2026-12-02 — Check and emit concrete generic named arrays

<a id="k-booter-generic-named-arrays-20261202"></a>
**K-BOOTER-GENERIC-NAMED-ARRAYS-20261202.** [The booter](https://github.com/complyue/cod-project/commit/90ba7b30cd3a47caf2e47fa9146bbf628ffaaa88) completes supported generic named-array members before operand checking. The defining family and ordered canonical arguments identify the member across imports and renames. A completed closed readonly formal can carry that same identity through an exported signature without a local construction. The ordinary array layout and private call paths consume those facts. [D-07 generic named arrays](design/DomainLanguageDesign.md#generic-named-arrays)

The linked placed `VectorCells[UInt8]` example returns 0 and a fill/read of the booter's `VisitSlot` returns 31. Direct, renamed and re-exported readonly formals link, including a distinct branded actual. The three commands preserve the previous object and both C providers on rejected identity, owner, access, fill, arity and index cases. The integrated array compiler also links the nullable package membership and refined field controls.

## 2026-12-02 — Verify the ambient LLVM session through a local procedure

<a id="k-booter-ambient-native-session-20261202"></a>
**K-BOOTER-AMBIENT-NATIVE-SESSION-20261202.** [D-20-HANDLE-EFFECT](design/DesignAuthorityRegistry.md#d-20-handle-effect) continues P-672 and P-673 for [interop r35 to r36](applications/cod-booter/docs/LLVMInterop.md#owning-native-handle-effects). The previous example is at `ea13bb500c46728696c7c00a77c612ecf9d8b70a:applications/cod-booter/docs/LLVMInterop.md`. The example uses the existing `UInt8` spelling and terminates the identity selection with a semicolon.

[The booter](https://github.com/complyue/cod-project/commit/58acdfa62cdcdb9f088ac77103358bd4587c729d) checks the ambient requirement of a fixed local parameterless procedure before publishing output. The synchronous native operation reads the selected session's canonical payload and actual-owner pair. The real object writer uses that procedure for LLVM verification. The unchanged procedure bodies and the linked observer distinguish outer session 17, inner session 29 and failed inner acquisition 73. Both exits restore the outer session before the next read. A closed unsupplied call, installation of a different symbol of the same type, and an unresolved exported requirement preserve the earlier object and both provider files.

The [integrated port](https://github.com/complyue/cod-project/commit/1f0965c6859ce117184c28c9af9f6f91f77cffa6) passes all three commands and links the same native observer. It reproduces the selection checkpoint's C providers and linked package, array and Points controls.

Both generations check the full booter source, reproduce the seed's C provider pair, and emit the same self-object with SHA-256 `28f8c43a32e093ee449b48fb89f19583b2726b543dd0b3d6ce28e87d419e6161`. The linked second generation repeats the 17/29 session observer, the failed acquisition and output-retention controls, and the stored function-value cleanup and fatal native adapter traces. Dense512 peak RSS over three runs per command is 72,824 KiB for declarations, 73,608 KiB for providers and 96,236 KiB for objects. The lexer and damaged dense controls also pass their existing budgets.

## 2026-12-02 — Distinguish eager and delayed native session use during cleanup

<a id="k-booter-deferred-native-session-20261202"></a>
**K-BOOTER-DEFERRED-NATIVE-SESSION-20261202.** [The booter](https://github.com/complyue/cod-project/commit/81e0659727263070cb2fb42466185c8f6e4392b6) checks the lifetime of the native loan prepared at a fixed eager registration. A fixed delayed block checks its earlier same-drain supplies and its helper reads the active session when invoked. [D-20 native handle effects](applications/cod-booter/docs/LLVMInterop.md#owning-native-handle-effects)

Both linked compiler generations distinguish the saved session 17 from the delayed read of session 29. A failed inner acquisition contributes no inner release and the nested catch and delayed procedure read the restored 17. An injected fatal adapter outcome retains the original call site and the older release runs. Expired iteration loans and installations made only after registration preserve the previous object and both providers. The equivalent explicit nested full-scope fixture passes the source commands and reaches an initialization-control workspace limit in object compilation.

The full source checks, C provider pair and self-objects agree across generations. The self-object SHA-256 is `0a6c5c9268d17deea72a196ec0e354ec2b54f1c859391b80a7a34de6cf9d0fba`. Dense512 peak RSS over three runs per command is 72,724 KiB for declarations, 73,436 KiB for providers and 96,284 KiB for objects. The lexer, damaged dense, stored function-value cleanup, imported package, Points and closed-array controls also pass.

## 2026-12-02 — Refine readonly nullable sum formals

<a id="k-booter-nullable-sum-formals-20261202"></a>
**K-BOOTER-NULLABLE-SUM-FORMALS-20261202.** [The booter](https://github.com/complyue/cod-project/commit/67ae86a51b65246b9c3ce781812fb75c31477325) accepts readonly nullable finite-bits sum formals for fixed local functions. It forwards the selected loan with its actual owner, including typed null, and admits an immediate scalar field return on the positive edge of an alternative test against the same formal. The projection uses the defining sum's checked field layout. Wider refinement across intervening operations remains outside this profile. [D-10 membership and refinement](design/SymbolicDynamicScope.md#type-membership-and-branch-refinement)

All three commands and the linked executable exercise the actual imported `PackageResolution`. Direct and forwarded membership each return 3, 7, 9 and 0. The nullable case returns 0 and 7. Guarded reads return 0 and 21, and a second-field read returns 0, 29 and 0. Wrong nominal targets, nullable-to-required-ref calls, readonly writes and projections outside the proved edge preserve the previous object and both providers. The seed-built booter checks its own source, matches both C providers and emits a full self-object with SHA-256 `bea3bfa5cd29df8aa360ec1c3f624fec437f087a6ccf5a793f81c4540666effc`. The linked second generation repeats the full nullable suite.

## 2026-12-02 — Bind and emit booter type membership

<a id="k-booter-type-membership-20261202"></a>
**K-BOOTER-TYPE-MEMBERSHIP-20261202.** [The booter](https://github.com/complyue/cod-project/commit/1274aba14105df256c08ca2a4fb863d7f8feb5d9) checks and emits `isa` on represented concrete operands and fixed finite-bits sum alternatives. It evaluates the operand once even when the type determines the answer. The completed import selection publishes the constructor ordinal for both `case` and `isa`. Nullable member tests check the selected target before any tag read. [Membership contract](design/SymbolicDynamicScope.md#type-membership-and-branch-refinement)

All three commands accepted the local and imported package tag controls. Linked `PackageResolution` gives 3, 7 and 9, including a case check using the same selected alternative. Linked nullable scalars give 99 and 7, and an operand throw still reaches its catch before a result is delivered. Disjoint scalar and constructor tests and two independent syntax errors preserve prior providers and objects. The seed-built compiler checks the complete booter and reproduces both C providers. Its full self-object links a second generation that repeats the linked and rejection controls. Nullable sum formals and direct field reads refined by the predicate remain separate implementation work.

## 2026-12-02 — Diagnose impossible concrete type tests

<a id="k-concrete-match-diagnostics-20261202"></a>
**K-CONCRETE-MATCH-DIAGNOSTICS-20261202.** [The seed and booter](https://github.com/complyue/cod-project/commit/60f6d27e811cfea4cb98cb84150b6e40c85d3f23) report disjoint concrete types at the test. The seed applies the rule to `isa`, typed reference case heads and declared and sealed inferred return patterns. The booter distinguishes a proved type mismatch in a typed case head from a pattern outside its profile. Standalone `isa` still needs a booter implementation. [D-10 membership](design/SymbolicDynamicScope.md#type-membership-and-branch-refinement) · [Decision](#h-impossible-concrete-type-matches-20261130)

The linked seed preserves evaluation, failure and cleanup in the membership controls, including the imported `PackageResolution` alternatives and their nullable subject. Both compilers deliver 8 from a matching return guard after conversion and 99 or 7 from the nullable case. The declared and inferred mismatch controls reject at the original pattern. The seed also rejects the documented numeric test and names the canonical declaration when the test uses a renamed numeric brand. The three booter routes and the seed preserve prior artifacts on rejection. The seed builds the complete booter, which checks all its source and reproduces the C provider pair.

## 2026-12-02 — Defer a stored function value in the booter

<a id="k-booter-stored-function-defer-20261202"></a>
**K-BOOTER-STORED-FUNCTION-DEFER-20261202.** [The checked booter](https://github.com/complyue/cod-project/commit/07d8e1b8b732c0a43aef528f4be8833603237461) saves a factory's selected capture-free `func() -> void` value on successful registration, then invokes it in the ordinary drain. A fixed native scalar call can also save its prepared arguments. Both paths preserve the suspended completion and ordinary cleanup order. [D-17 explicit defer](design/ExceptionControl.md#deferred-work-and-explicit-scopes) · [Native handle disposal](applications/cod-booter/docs/LLVMInterop.md#native-handle-disposal)

All three commands accept the unchanged native disposal workload. The linked checks distinguish successful preparation, preparation failure, cleanup failure and skipped registration. Two saved entries run in reverse order and the separately saved C call receives its original scalar. An injected fatal native adapter status retains the original site, runs older deferred work and releases the handle once. Wrong entry type and repeated stored registration reject and retain previous providers and objects. Booter limits still cover captured or wider function signatures and cross-module function-value invocation.

Both integrated generations checked the complete booter, reproduced the seed's provider pair, and emitted the same self-object with SHA-256 `a1bd9d6efaa19a19dacc9a911ac7096b46a2573c314d54655225098905fba343`. Dense declaration, provider and object maxima were 71,556, 72,544 and 95,544 KiB. The lexer, damaged dense inputs and linked supplier cleanup controls passed.

## 2026-12-02 — Observe an inferred supplier return from a synchronous here body

<a id="k-booter-inferred-supplier-return-20261202"></a>
**K-BOOTER-INFERRED-SUPPLIER-RETURN-20261202.** [The seed and booter](https://github.com/complyue/cod-project/commit/a653768465d114def77cad794b348661971be986) can bind a return pattern in a single-brace body supplied by an inferred scalar full scope during its drain. The callback uses the supplier's completed type and reads its live return state. Independent outward returns join the supplier's other returns even if the callback is skipped. The callback's separately declared feedback type still governs its own delivery. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-17 return-state inspection](design/ExceptionControl.md#return-state-inspection-and-replacement)

The linked seed and both booter generations agree on observation, widening across a skipped callback, a dependent replacement and positional inline scalar feedback. An impossible annotation and missing required feedback reject at their original sites with previous artifacts intact. Native crossings and nested dependencies outside the represented pattern arms keep their existing limits.

Both booter generations check the whole source, reproduce the seed's provider pair and emit the identical full object with SHA-256 `6be8894bf75dc447d3fb0dac303e082bd631e8cd9af547e52db29aeba9038c86`. Dense declaration, provider and object peaks were 71,612, 72,388 and 95,468 KiB over three runs. The dense, damaged dense and Lexer workloads all remained within their existing budgets.

## 2026-12-02 — Translate generic named arrays in the seed

<a id="k-seed-generic-named-arrays-20261202"></a>
**K-SEED-GENERIC-NAMED-ARRAYS-20261202.** [The seed](https://github.com/complyue/cod-project/commit/4880bf4f344648f59ca24efd7c6b7766c3e4e6a9) translates `array VectorCells[T][UInt64]:T` and ordinary length and fill construction of its concrete members. One bracket group still declares the index domain. A member retains its defining family and canonical arguments through aliases and re-exports. Its completed layout feeds placement, indexing and bounds. Bare numerals use the selected numeric length, fill and index types. [D-07 named arrays](https://github.com/complyue/cod-project/blob/c74ae29ee20318b7adb3436da47e9f5d448d0c0a/design/DomainLanguageDesign.md#generic-named-arrays)

Linked controls read packed `UInt8` storage, catch bounds, read the real `VisitSlot` and use a `UInt32` index domain. The exact bare-literal example returns zero. Even a zero-length construction prepares both operands in order. Distinct nominal types and invalid arity, layouts, literals, owner or access reject while preserving prior artifacts. The predecessor and isolated array candidate produced byte-identical LLVM IR and C providers from the same pinned full booter source. The integrated seed repeated the linked byte, visit, literal and zero-length controls.

## 2026-12-02 — Observe live supplier returns during synchronous cleanup

<a id="k-booter-live-supplier-return-20261202"></a>
**K-BOOTER-LIVE-SUPPLIER-RETURN-20261202.** [The booter object route](https://github.com/complyue/cod-project/commit/9a7aa44add4623775b1f4901818415ed7e2b1313) supports return observation through single-brace bodies passed to fixed local ordinary here calls during the supplier's deferred execution. The exact supplier activation owns the live view. Receiver finally, delayed blocks, bodyless visits and prepared eager calls can read a successful outward return while its outcome is suspended. Each suspension keeps its own payload. Cleanup restores the earlier view on exit. The same completed owner roles supply borrowed result reception. [D-17 return-state contract](design/ExceptionControl.md#return-state-inspection-and-replacement)

The linked booter and seed agree on the `9, 11, 9` overlap and cancellation trace, recursive supplier activations, an eager receiver defer and a receiver-local return. An attachment-local break leaves the pending supplier value at 7. Linked controls also distinguish typed null from an unprepared return, preserve feedback and borrowed-owner forwarding, and check prior files after rejection. Native callback crossings and a bound observation whose inferred supplier result remains unavailable retain located limits.

The integrated seed-built and object-built booter check the full source, reproduce the seed's C providers and emit identical self-objects with SHA-256 `cd5d7e3f24691f7efdf4d6e5ef106937e58df5038d944b59e6c9a56dfaee0c3a`. The peak declaration, provider and object RSS over three runs on the existing dense fixtures is 71,580, 72,500 and 94,792 KiB. The Lexer and damaged dense inputs also meet their existing budgets.

## 2026-12-02 — Use normal delivery from an immediate scope in omitted void results

<a id="k-booter-omitted-void-scope-20261202"></a>
**K-BOOTER-OMITTED-VOID-SCOPE-20261202.** [The booter](https://github.com/complyue/cod-project/commit/044901c0a8531924647f8bd6f891e629b10b2eb8) completes an omitted void function result using the existing result paths for an ordinary immediate full scope. A child-local return supplies successful delivery of that invocation. The parent still needs its own reached return or normal void tail. Entered calls and cleanup whose delivery is unrepresented cannot supply that evidence. [D-24 explicit return of a void expression](design/CallableResultInference.md#explicit-return-of-a-void-expression)

On the integrated linked booter, all three commands admit `InferredFuncNested` and its void controls. The resulting program delivers 7 as in the seed. An explicitly typed scalar child delivers 19. Separate explicit-child controls observe 17 normally and 23 through a catch on body or cleanup failure. Required nonvoid results and functions with no independently established normal path reject with the previous provider pair and object intact.

## 2026-12-02 — Save a returned function value for seed defer

<a id="k-seed-stored-function-defer-20261202"></a>
**K-SEED-STORED-FUNCTION-DEFER-20261202.** [The seed](https://github.com/complyue/cod-project/commit/175466697fc8d700384f28342ea287f9b95e4cfe) translates `defer init(...)()` when an ordinary factory returns a capture-free function value with a fixed signature. The factory and the outer call's independent scalar operands prepare in order. Each successful registration retains its selected entry and operands for one invocation during the ordinary drain. The immediate invocation uses the same private signature. [D-17 registration and drain](design/ExceptionControl.md#deferred-work-and-explicit-scopes) · [Native handle disposal](applications/cod-booter/docs/LLVMInterop.md#native-handle-disposal)

Linked seed probes distinguish normal registration, an initializer or operand failure, an unchecked cleanup failure and skipped registration. The native observer confirms that the selected cleanup sees the handle's acquisition still live and that native disposal runs exactly once, after the deferred work. Repeated registration retains the separate selections and prints `12` then `1`. The existing direct-call control produces identical bitcode and C providers. A procedure target, a borrowed callable signature and a signature mismatch through a renamed import reject with prior artifacts intact. Receiver-bound functor values and booter support remain open.

## 2026-12-02 — Check supplier return patterns in synchronous here bodies

<a id="k-booter-supplier-return-source-20261202"></a>
**K-BOOTER-SUPPLIER-RETURN-SOURCE-20261202.** [The booter's declaration and provider commands](https://github.com/complyue/cod-project/commit/29d8b32af1b8db6af4b63dd6382d2c9d7e7823c3) check return patterns in single-brace bodies supplied by a deferred entry of an ordinary callable. The pattern uses that lexical supplier's declared result. The callback's feedback can have a different type. Ordinary bodies and separate helpers still require their own lexical deferred entry. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Accepted source probes reproduce the seed's C provider pair. Linked seed controls distinguish typed null from an unprepared result, scalar feedback from the supplier result, and a live replacement from the earlier suspended result. The same controls cover an eager receiver-deferred invocation, attachment-local break, cancellation and recursion. Incompatible types and ineligible placement reject with both previous provider files intact. The booter's object command retains a located limit for these synchronous observations and preserves the earlier object.

Both booter generations check the full source, reproduce the seed's C provider pair and emit identical self-objects with SHA-256 `731a58c1af8f1a584d820b649fc8a0328470f8d53df8ed6d81640c4e0552ccd6`.

## 2026-12-02 — Compare actual owners during deferred return inspection

<a id="k-booter-returning-owner-identity-20261202"></a>
**K-BOOTER-RETURNING-OWNER-IDENTITY-20261202.** [The booter](https://github.com/complyue/cod-project/commit/a191243dd189d10b163c21ef852111d943b692d3) can compare the actual owners of two established input roles in an ordinary callable's deferred return pattern. The existing private storage view carries the regional controller or the lexical scope's identity. A successful named match binds the selected target or typed null under the matched role and preserves access. An unprepared result skips the comparison. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked probes agree with the seed for distinct targets sharing an owner, different live lexical and regional owners, mixed placement, and forwarding through a renamed module import. The nullable probe distinguishes a matching typed null from a missing return. The bound product probe checks live writes and independent rebinding, and the readonly control rejects a write with prior outputs intact. The object route still rejects a comparison with an enclosing callable's owner at the pattern site, preserving the previous object. Supplier-state observations inside synchronous here bodies retain a located limit.

Both booter generations check the full source, match the seed's C provider pair and emit the same self-object with SHA-256 `e9f2f13f2ee54f6abce56950fb1c8d8ca4356acd5eea4b4cdf352c62344385f1`. The three-run dense declaration, provider and object peaks on x86-64 Linux are 71,388, 72,376 and 95,072 KiB. Lexer and damaged-input checks also meet their existing budgets.

## 2026-12-02 — Carry scalar loans across checked module calls

<a id="k-booter-imported-scalar-loans-20261202"></a>
**K-BOOTER-IMPORTED-SCALAR-LOANS-20261202.** [The booter](https://github.com/complyue/cod-project/commit/b250b43e89837ff509d11bbacfb29785fb16a5a3) publishes fixed ordinary scalar `ref` and `ptr` result contracts after checking the defining body. The callable header retains the result mode, access and owner role. Source and object callers use the actual owner established by preparation at that role. A renamed or re-exported selection resolves through the defining callable's checked interface. [Scalar call results](design/ScalarCallResults.md#result-mode-belongs-to-the-callable)

The linked seed and booter agree on present and null `UInt64` and `bool` results, reference reception, a result tied to the second argument and a failure after callee entry. A malformed defining body, a return under the wrong owner, an unproved non-null reception and access strengthening reject with previous outputs intact. Distinct-owner comparisons in deferred return patterns and unsupported delayed imported invocations still have located limits.

Both booter generations check the full source, reproduce the seed's C provider pair and emit the same self-object with SHA-256 `b0aba570abd073bcd48a5f85cbfb4b3a391f526528467337b41030665429eeec`. The three-run dense declaration, provider and object peaks on x86-64 Linux are 71,264, 72,440 and 94,848 KiB. The Lexer and damaged dense checks also meet their existing budgets.

## 2026-12-02 — Carry nullable scalar results through deferred cleanup

<a id="k-booter-nullable-returning-20261202"></a>
**K-BOOTER-NULLABLE-RETURNING-20261202.** [The booter](https://github.com/complyue/cod-project/commit/dcd939bf7546402106b5e968f647ec85a86dd3c3) admits fixed local nullable scalar results under an input owner. Explicit procedure returns and supported function tails preserve the selected address and readiness. A null word is delivered even through a grouped or braced tail. Deferred `ptr` patterns bind the selected address or typed null in their own slot, and an owner-only pattern can match a prepared null. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked `UInt64` and `bool` controls agree with the seed on a present selection, typed null and abrupt body exit. Rebinding the matched pointer leaves the retained result intact. A nested finalizer observes a replacement null while its earlier binding keeps its original selection. Discarding a call statement performs no target read. Invalid result bits, a wrong owner, access strengthening, and a `ref` initialization without a non-null proof reject with prior artifacts intact. A renamed import still reaches the located interface limit.

Both booter generations check the full source, reproduce the seed's C provider pair and emit the same self-object with SHA-256 `2b54ecd4d925296839d40d8083c3344c286439988211d4dfea9f377f5c8e87c2`. The three-run dense declaration, provider and object peaks on x86-64 Linux are 71,388, 72,364 and 95,236 KiB. The Lexer and damaged dense checks also meet their existing budgets.

## 2026-12-02 — Observe prepared loans in deferred cleanup

<a id="k-booter-borrowed-returning-20261202"></a>
**K-BOOTER-BORROWED-RETURNING-20261202.** [The booter](https://github.com/complyue/cod-project/commit/123a7534f622d387103f2959fb4c1f561271c9f1) checks and emits `if returning (ref saved:T in O)` for admitted ordinary non-null scalar and product results. The return carrier supplies the selected target. The matched binding has its own slot and retains the result's access and owner. `if returning (in O)` tests a prepared loan when the declared owner role establishes the match. [The seed](https://github.com/complyue/cod-project/commit/7d8eac88dc39766c7cfb6b8d2093976da67a9d74) now checks readiness for this owner-only test in both the callable and the synchronous supplier paths. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked controls agree on scalar forwarding, target mutation, independent rebinding, readonly access, result replacement and observation in a nested finally. On normal fallthrough without a prepared loan, the empty test matches and the owner-only test skips its arm before the missing-result failure. A seed callback control matches the owner of a prepared typed null. Impossible concrete types, wrong result types or owners, forbidden writes and unsupported comparisons between distinct roles reject with prior booter artifacts intact. Nullable booter results and cross-callback observation of the supplier's result remain open.

Both booter generations check the full source, reproduce the seed's C provider pair and emit the same self-object with SHA-256 `1cd2e70045df113b1116bc818bbbe8f3cd442e804d5bb8408132a042b8f1ee95`. The updated seed repeats the full translation with identical providers and LLVM IR. The three-run dense declaration, provider and object peaks on x86-64 Linux are 71,544, 72,544 and 95,060 KiB. The Lexer and damaged dense checks also meet their existing budgets.

## 2026-12-02 — Let deferred cleanup supply a procedure result

<a id="k-seed-cleanup-prepared-result-20261202"></a>
**K-SEED-CLEANUP-PREPARED-RESULT-20261202.** [The seed](https://github.com/complyue/cod-project/commit/29d955543c5cabda4de065f2a5c8bb5f5e319afc) carries a valued procedure's normal body fallthrough into its drain as an unprepared result. The empty return test matches, and a bound pattern waits for a prepared payload. A cleanup return can supply the value. Ordinary completion still owing a result raises `MissingReturnError` after cleanup. A residual failure follows the existing propagation rule. The entered-call summary retains this distinction across represented cleanup and keeps an open outcome where the drain is unrepresented. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement) · [Explicit callable returns](design/ExceptionControl.md#explicit-callable-returns)

Linked scalar controls agree in the seed and booter. They distinguish a prepared body result, cleanup supplying a result, missing-result failure after cleanup, an escaping deferred aggregate and a pending body exception. A final statement returning a scalar has its effect and discards its value. The seed's replay control uses the captured handler for a direct missing return, a receiver whose drain leaves the result unprepared and an ordinary unrepresented drain. An explicit bare return from a valued procedure rejects with prior artifacts intact.

The specialized seed translates the unchanged full booter to byte-identical C providers and LLVM IR with SHA-256 `157f1b5dba1ca5e93508b9bfc881ae493aae52d00b63d782ab320dfdcb6faa04`. Existing bound, empty and supplier-owned return-observation controls pass.

## 2026-12-02 — Admit call sequences in deferred return patterns

<a id="k-booter-returning-call-sequence-20261202"></a>
**K-BOOTER-RETURNING-CALL-SEQUENCE-20261202.** [The seed and booter](https://github.com/complyue/cod-project/commit/0d0b7016081d0ae664319dc8e22cafca38e6276a) admit a sequence of direct calls with scalar operands in a pending matched arm. The calls can precede a dependent replacement, an independent terminal return or normal completion. The existing operand driver checks the postponed calls once after result completion. An independent terminal operand contributes to the result join before those calls are checked. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked controls preserve written call order. Skipping registration still selects the widened overload when the arm supplies independent `UInt64` evidence. An exception in the second call skips the third and the replacement return, then reaches the aggregate catch after older cleanup. Overflow preparing that call also skips entry and runs older cleanup before fatal propagation. An impossible pattern and nested control with independent returns retain their located diagnostics and prior artifacts.

The specialized seed builds the booter. Both generations check the full source, reproduce the C provider pair and emit the same self-object with SHA-256 `796feb1ffc61f4e96929c862e38c6c849ec3e70b36874fef4082144fb79c5a44`. The three-run dense declarations, provider and object peaks on x86-64 Linux are 71,836, 73,040 and 95,408 KiB. The Lexer and damaged dense cases also fit their existing budgets.

## 2026-12-02 — Size dependency-edge workspace from the token scan

<a id="k-booter-edge-workspace-20261202"></a>
**K-BOOTER-EDGE-WORKSPACE-20261202.** [The module visit](https://github.com/complyue/cod-project/commit/c59a0869db2c3462e392f0ca0a886b7958156bde) reserves dependency rows using the quoted-token and comma count from the existing scan. Every dependency directive uses a quoted path and every extra item in that group uses a comma. The parsed prefix continues to drive traversal. The 31,713-byte dense source requests an 88-byte edge extent in both builds. The previous object-built compiler mapped about 1 MiB for that table.

Both builds accept zero dependencies and three selectors sharing one path. The grouped executable prints 6. The malformed group preserves diagnostic order, the invocation cap and prior output. Refusing the grouped edge allocation returns scratch status 6, closes the one opened revision and preserves earlier artifacts in all three commands.

The specialized seed builds the booter. Both generations check the full source, reproduce the C provider pair and emit the same self-object with SHA-256 `2f43faa90c4d7207960c07230ed8bb8717eceb6b491824b9cc9a0f960a996511`. The three-run dense command peaks on x86-64 Linux are 71,752, 72,844 and 95,568 KiB. Dense provider generation has 884 KiB of headroom under its existing limit, with byte-identical output on the same source. The Lexer commands and the damaged dense variant also meet the existing budgets. The dense variant reports the missing final callee at 516:15 and leaves earlier artifacts intact.

## 2026-12-02 — Keep independent returns after a deferred result observation

<a id="k-booter-mixed-returning-20261202"></a>
**K-BOOTER-MIXED-RETURNING-20261202.** [The seed and booter](https://github.com/complyue/cod-project/commit/89647db344ed4794d954b3abcf817a218b37fc11) admit a matched `if returning` arm with one direct call that reads the binding before an independently typed scalar return. The return contributes to the supplier's inferred type. The call is checked once against that completed type and executes before the return at drain. Longer dependent prefixes retain a located limit. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked controls select the `UInt64` overload on both registration paths. A failure in the deferred call bypasses the replacement, runs the older cleanup and reaches the enclosing aggregate catch. An impossible `UInt32` pattern and an unsupported longer prefix reject with prior artifacts intact.

The specialized seed builds the booter. Both booter generations check the full source and reproduce the C provider pair and self-object with SHA-256 `8d22b76d6a48f76607e7395a0dd6026c7b8ab3a85bb8495ccef9ddca59d76ee2`. On x86-64 Linux the three-run dense declarations and object peaks are 72,976 and 96,564 KiB. Dense provider generation peaks at 73,960 KiB against 73,728 KiB. The predecessor peaked at 74,020 KiB in the same comparison. Both Lexer commands meet their budgets.

## 2026-12-02 — Bind the scalar result observed by deferred actions

<a id="k-booter-bound-returning-20261202"></a>
**K-BOOTER-BOUND-RETURNING-20261202.** [The booter implementation](https://github.com/complyue/cod-project/commit/2c4b31bd9cb16a06d06923fde979b9025c1da98e) checks and emits declared scalar return patterns and bounded inferred `if returning (val saved)` patterns in ordinary and supplier-owned drains. A dependent arm uses the sealed supplier result. Independent returns in supported arms and later statements contribute to inference, including when the action is skipped. At drain a match binds a copy of the actual prepared scalar. A nested finally can see a newer prepared return, and cancellation preserves an independently suspended result. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked controls cover `UInt32` replacement, widening to `UInt64` on both registration paths, nested observation and cancellation, an implicit value tail, and ordinary checked return conversion. A booter-only control distinguishes normal completion before payload preparation from a match that binds a scalar. An impossible concrete type match, an out-of-scope binding and a write through a readonly pattern reject with previous artifacts intact. A dependent arm mixing a read of the binding with an independent return retains a located limit, as do ref, ptr and owner patterns and synchronous here observations needing an untransported completion.

The specialized seed builds the booter. Both booter generations check the full source and reproduce the C provider pair and self-object with SHA-256 `616c684dcc6f1fd2dd19d73d80d556e303eb3782021396b94a0e5c5f998e766e`. On x86-64 Linux the three-run dense declarations and object peaks are 73,012 and 96,564 KiB. Dense provider generation peaks at 73,876 KiB against 73,728 KiB. The predecessor peaked at 73,956 KiB in the same comparison. The dense provider budget remains open.

## 2026-12-02 — Observe normal completion in the booter's deferred actions

<a id="k-booter-returning-completion-20261202"></a>
**K-BOOTER-RETURNING-COMPLETION-20261202.** [The booter](https://github.com/complyue/cod-project/commit/0d9eb64641af4e9d5dc37c270f69bd3ba7d35491) checks and emits `if returning ()` in delayed blocks and bodyless visits of an ordinary callable or explicit scope, including supported supplier-owned registrations. Each condition observes that activation's completion at execution. A nested ordinary finally observes a return prepared for that destination. A queued failure and a supplier transfer passing through receiver cleanup retain their separate dispositions. [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

Linked controls match the seed on natural void completion, escaping body failures, explicit replacement and cancellation, FIFO visits and nested finalizers, and outward return through a receiver. The reader records the bounded binding and owner forms. Bound patterns and synchronous callback observations requiring the supplier's completion record retain located checking limits. Placement errors and three damaged patterns preserve previous artifacts. The expired supplier-capture diagnostic has its own code so the ordinary here-slot error keeps its established text.

The specialized seed builds the booter. Both generations check the full source and reproduce the C provider pair and self-object with SHA-256 `89ccea65043e86838876921c5821f13197a155a99374d7e91c9f6a0d284fb1f9`. On x86-64 Linux the dense declarations and object peaks are 73,096 and 96,292 KiB. The dense provider peaks at 73,940 KiB against 73,728 KiB. The predecessor also exceeded that budget at 73,912 KiB. The existing dense provider memory follow-up remains open.

## 2026-12-02 — Infer the supplier result before binding delayed observations

<a id="k-seed-inferred-supplier-defer-20261202"></a>
**K-SEED-INFERRED-SUPPLIER-DEFER-20261202.** [The seed](https://github.com/complyue/cod-project/commit/041ecb9c5bf5b96d34a97490a41e80b875980f15) admits delayed actions registered from a closed ordinary single-brace group in its inferred full-scope supplier. The extraction driver gathers independent return evidence from the action and joins it with the supplier's other returns. The retained pattern fragment binds against that completed contract. A deferred return reads or replaces the completion of the actual activation at drain. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-17 return state](design/ExceptionControl.md#return-state-inspection-and-replacement)

The linked seed and booter agree on the explicit-scope late read and the 18/21/18 widening case. Seed controls cover independent literal returns in both arms of a pending match, a dependent replacement, bare void returns, observation of an earlier replacement, and refusal preserving the successful prefix. A statically impossible concrete guard is diagnosed after the result join. Three negative controls preserve the previous LLVM IR and provider files. Guarded composite operands and continuations with unrepresented result evidence retain located limits. The booter reader still rejects bound return patterns.

The specialized seed translates the full booter to byte-identical LLVM IR and C provider files. The existing supplier and scope-result controls pass.

## 2026-12-02 — Run delayed blocks and handlers in the supplier's drain

<a id="k-booter-supplier-delayed-defer-20261202"></a>
**K-BOOTER-SUPPLIER-DELAYED-DEFER-20261202.** [The booter](https://github.com/complyue/cod-project/commit/2cbb45234a770b855e3631315e1572e224da4aff) checks and emits delayed blocks and bodyless deferred handlers registered from an ordinarily attached single-brace here group. Each successful occurrence links to its actual supplier's registration head. The supplier runs the bound action against its live places, with fresh local and caught bindings on each invocation. [D-18 supplier scope](design/CallableStorageAndHereAccess.md#single-brace-bodies-for-a-here-callable) · [D-17 deferred failure visits](design/ExceptionControl.md#exceptions-between-deferred-actions)

Linked controls cover mutable values and ref slots read at drain, shared ordering with eager actions, forwarding during receiver cleanup, and repeated registration into an explicit full scope. Acquisition refusal drains only the successful prefix. An older handler visits two nominal failures in FIFO order, runs its finally once even on empty input, and forwards an unmatched member. Both source commands and object emission reject a missing checked handler and unsupported captures before replacing prior artifacts. A delayed action in an inferred explicit supplier scope still reaches a located seed result limit.

The specialized seed builds the booter. Both generations check the full source and reproduce the C provider pair and self-object with SHA-256 `95d894873add21908f62da740dda82cd391377d22c2208207c5368bd5e900178`. On x86-64 Linux the three-run dense peaks are 72,880, 73,712 and 96,112 KiB for declarations, providers and object. Lexer peaks are 69,932 and 70,948 KiB for the source commands. The dense provider also exceeded 72 MiB in earlier runs of both this and the predecessor executable. Budget stability remains open.

## 2026-12-02 — Short literal and receiver case heads with optional arm separators

<a id="h-short-case-patterns-20261202"></a>
**H-SHORT-CASE-PATTERNS-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) approved short heads for null, Boolean and fixed-width integer literals and one explicit receiver, and asked the parser to allow “每个arm都以分号开头 `; ... -> ...`”. They left the idiomatic status of that style undecided. [D-07 r255](design/DomainLanguageDesign.md#short-case-heads-and-arm-separators) extends the [previous direct-head grammar](https://github.com/complyue/cod-project/blob/08ec1add9b68cfd015b35b9eb70f23424923ba12/design/DomainLanguageDesign.md#case-expressions-and-branch-local-variables) under P-826. A leading semicolon is optional even on the first arm. P-625/P-626 continue for matching, reception, guards, completion and cleanup. P-570–P-572 continue for layout-independent boundaries. The D-14 fitted-place and D-30 tally examples adopt the new spellings.

For seed and booter acceptance compare `null` and `ref count` with their parenthesized forms on a missing map key and a present zero. Exercise `raw ptr candi` on the fitted-place path as its storage support lands. Compare `true`/`false`, a signed and an explicitly typed integer head, a guard that declines after an effect, and an argument label inside a guard. Compare leading and trailing separators on the same value case, including a first prefixed full arm, an interleaved statement, and recovery to a later arm after a bad pattern. Preserve the ordinary alias declaration, compound slice delimiters and existing throwing fallback. The pre-change seed reader at [4880bf4f](https://github.com/complyue/cod-project/blob/4880bf4f344648f59ca24efd7c6b7766c3e4e6a9/cod/lang_syntax.hh) and booter at [07d8e1b8](https://github.com/complyue/cod-project/tree/07d8e1b8b732c0a43aef528f4be8833603237461) accepted the full null and Boolean arms. Both rejected the bare literals and a semicolon before the first full Boolean arm.

## 2026-12-02 — First-edition catalog and typed fitted placement

<a id="h-fitted-place-catalog-20261202"></a>
**H-FITTED-PLACE-CATALOG-20261202.** In the [catalog and fitted-placement discussion](codex://threads/01a236f9-c388-77a0-9eaa-d84b2143cc4e), the project user assigned conflicting structural mutation during ordinary traversal to the author (“边traverse边修改一个集合定性为UB”), allowed updating existing map values with const keys, and delegated routine first-edition choices (“主对话自主推进完整设计”). [D-30 r39](design/CollectionsAndBuiltinContainers.md#first-edition-scope) applies this to the packing slip, tally, checklist, editor, plotting, booter deque and the dedicated exception batch. The ordinary publication sequence builds a distinct edition and retires old storage when entitled. P-825 supersedes only the earlier proposed rejection of indirect structural conflicts. This is draft design authority within the user’s scope. Merge authorization and compiler delivery are separate.

The same user selected the typed `raw ptr` fit, separate bounded `.prefix` and trailing `.leftover`, and construction via `init candi(n, raw)`. The initialized shape must use the numerical count from selection. A different count, even a smaller one, is author-responsibility UB. [D-14 r152](design/RegionalOwnership.md#fitting-and-reusing-storage) and [D-22 r85](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) continue P-791/P-792/P-816 and add P-824. The [stage-two model](https://github.com/complyue/cod-project/blob/b128133a170750990d5d71e3f05e85789faa6239/experiments/reuse/representation/README.md#external-offers-and-bounded-construction) supplies the 8/24/1-byte geometry. It exercised the layout and preserved old data on a miss. Select, publish a residual, then fail after a destructive write to distinguish the source obligations. Check ordinary filled construction, raw elements behind an initialized prefix, and an equal count obtained by a different expression. Invalid count or readiness assertions carry no expected runtime result. The [stage-three workload](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) continues at plan r7 with unchanged vector scope and open provider representation.

## 2026-12-02 — Stored element modes, optional items and shared type bounds

<a id="h-family-storage-and-bounds-20261202"></a>
**H-FAMILY-STORAGE-AND-BOUNDS-20261202.** In the [telemetry design discussion](codex://threads/01a23686-408e-7a32-8ccd-6cf81f49e87b), the project user confirmed forwarding through arrays, products and field-bearing sums, and specified “`bits` 应该只能出现在 constraints 位置，而 `val/ref/ptr` 是存储模式”. They accepted all three modes on bundled `Maybe`, shared nominal bounds `where {C <: Container[T], D <: Container[T]}` with one common canonical substitution, and ordinary operand-based selection inside the body. Their closeout direction was “好的，你落盘然后知会主对话协调下一步安排”. [D-07 r253→254](design/DomainLanguageDesign.md#stored-element-modes-and-shared-type-bounds) and [D-30 r37→38](design/CollectionsAndBuiltinContainers.md#optional-items-and-independent-snapshots) record P-820–P-823. The [earlier value-only optional](https://github.com/complyue/cod-project/blob/3528965d2e87c1aa5203a8101fc16f23c4b89344/design/DomainLanguageDesign.md#positional-and-labeled-sum-payloads) is superseded only as to admitted item modes. Owner/access, whole-sum bits transfer and the value-item deque and map continue.

Acceptance distinguishes an omitted patch, an explicit null and a selected target, a saved trace key of 901 from a live read of 902, and a placed empty member from an impossible independent result of its reference-bearing sum type. For two nominal bounds, check one shared canonical type, zero, two, and duplicate paths to one type. The sink’s expected item type cannot resolve an independently ambiguous source read. General type-level equality syntax is deferred. The next design work is the already commissioned [first edition of the collection interfaces and bundled providers](design/CollectionsAndBuiltinContainers.md#first-edition-scope).

## 2026-12-02 — Verify bounded external offers and relocated reuse metadata

<a id="k-reuse-representation-model-20261202"></a>
**K-REUSE-REPRESENTATION-MODEL-20261202.** [The linked C model](experiments/reuse/representation/README.md) fits an array into a 33-byte selected field using a same-owner external descriptor. The field is smaller than the pinned TLSF implementation's 40-byte minimum for a complete pool. Failed fit and pre-publication descriptor refusal preserve the original data. Two independent managers resume taking and returning extents after reacquisition at a second aligned base, with live payload and adjacent fields intact. The model records the per-offer metadata cost and the bounded fit and construction capabilities the CoD workload still needs. [Reuse plan stage 2](design/ReuseImplementationPlan.md#2-validate-the-cod-adaptation-and-external-offers)

## 2026-12-02 — Correct the seed acceptance notes for module-key lookup

<a id="k-module-key-seed-schedule-20261202"></a>
**K-MODULE-KEY-SEED-SCHEDULE-20261202.** D-ARCH-REVIEW r232→233 **continues** P-682/P-683 under the [trusted seed decision](#h-trusted-seed-translation-20261125), [pipeline retirement](#h-seed-shared-switch-retirement-20261126) and [array size decision](#h-array-size-operator-default-20261202). Audit W14 traced the [two lookup recipes before correction](https://github.com/complyue/cod-project/blob/b128133a170750990d5d71e3f05e85789faa6239/design/ImplementationArchitecture.md#completing-the-module-key-comparison) to the retired checked seed. The [corrected examples](design/ImplementationArchitecture.md#completing-the-module-key-comparison) distinguish its proof batches and final comparisons from current translation. Acceptance retains the ordered reads, owner bindings, linked lookup results, failure sites and output preservation. Documentation review only.

## 2026-12-02 — Verify caller-supplied metadata in the TLSF extraction probe

<a id="k-reuse-native-tlsf-20261202"></a>
**K-REUSE-NATIVE-TLSF-20261202.** [The stage 1 C probe](experiments/reuse/README.md) pins TLSF at `deff9ab509341f264addbd3c8ada533678591905`. An optimized build and an ASan/UBSan build place two independent TLSF controls and a fixed-slot manager in one 32 KiB caller allocation. The linked checks cover size classes, split boundaries, alignment, isolated exhaustion, same-address reuse and replenishment. The persistent state inventory identifies the absolute links and the pool header assumptions that constrain relocation and externally offered storage. [Reuse plan stage 1](design/ReuseImplementationPlan.md#1-establish-the-extractable-native-core)

## 2026-12-02 — Array size and delegation through an imported operator family

<a id="h-array-size-operator-default-20261202"></a>
**H-ARRAY-SIZE-OPERATOR-DEFAULT-20261202.** In the [operator and array design discussion](codex://threads/01a23663-4e15-7881-b1af-2b734d03f223), the project user chose a readonly array `.size` and specified `default (+)(a,b)` as “取当前定义生效之前的 operator family 匹配的 method 调用”. They confirmed explicit cross-module same-signature takeover, kept same-module duplicates invalid, and directed “如果完全没有调用 `default` 版，将来的诊断输出警告，但可以 opt-in 降级为info”. The user assigned implementation coordination to the design discussion. P-818/P-819 cover [D-10 r302](design/SymbolicDynamicScope.md#delegating-to-the-preceding-operator-family), [D-15 r113](design/ModuleWorlds.md#taking-over-an-imported-operator-signature), [D-14 r151](design/RegionalOwnership.md#delegating-from-a-storage-operator), [D-07 r253](design/DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods) and [D-30 r37](design/CollectionsAndBuiltinContainers.md#builtin-array-size). The [previous builtin-only rule](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/design/RegionalOwnership.md#explicit-checked-builtin-invocation) and expression keyword are superseded. Ordinary `len` lookup, access, placement, checked operand order and source-preserving module selection continue. D-ARCH-REVIEW r232 and D-20-MODULE-GRAPH r104 carry the array spelling into their examples. Library dimension conventions remain provider decisions.

Acceptance distinguishes 80 + 40 capped to 100 across the import from a first-layer call on the two scalar fields. Verify partial delegation, full replacement at both diagnostic levels, an unrelated added overload, rejected duplicates, ambiguous siblings, and missing/ambiguous predecessor matches. On builtin arrays verify zero and nonzero counts, rejected writes, logical length versus backing count, ordinary `len` selection and the retired syntax. Check that an ordinary binding named `intrinsic` resolves. The [seed checker](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/cod/lang_seed_bodies.hh#L3671-L3678) and [booter parser](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/applications/cod-booter/src/ExpressionParser.cod#L1077-L1099) document the migration baseline. Delivery must exercise the actual booter source and distinguish preceding user methods from any builtin it can reach.

## 2026-12-02 — Shared methods follow the defining family’s admitted modes

<a id="h-family-method-mode-coverage-20261202"></a>
**H-FAMILY-METHOD-MODE-COVERAGE-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) preferred that `len` “automatically follow the family’s admitted modes” and delegated the choice where the engineering cost is comparable, with “不是完全追求 terse，而是追求 concise”. [D-07 r252](design/DomainLanguageDesign.md#element-mode-coverage-in-a-shared-method) selects that default after inspecting the [published seed matcher](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/cod/lang_declarations.hh#L338-L355) and [booter member keys](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/applications/cod-booter/src/GenericTypes.cod#L6-L31). Both alternatives need a mode-preserving canonical substitution. Their incremental difference for a shared receiver is the source of the mode domain. P-817 extends [r251’s element-mode family contract](https://github.com/complyue/cod-project/blob/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35/design/DomainLanguageDesign.md#type-family-specializations). The comparison is a source-based engineering assessment. Compiler implementation and the wider collection design remain separate.

## 2026-12-02 — Full first-edition collection design and review order

<a id="h-collection-v1-scope-20261202"></a>
**H-COLLECTION-V1-SCOPE-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) identified [PR #117](https://github.com/complyue/cod-project/pull/117) as the deliverable for the complete initial container interfaces and bundled collections design, then directed “先跟我讨论 type family 相关设计，敲定了再推进完整 interfaces + collections 设计”. [D-30 r36](design/CollectionsAndBuiltinContainers.md#first-edition-scope) continues P-814 and locates the [existing catalog and ordered-map/set study](https://github.com/complyue/cod-project/blob/75222d5891b075ae695a3d6f26a1960ee221caaf/design/CollectionsAndBuiltinContainers.md#insertion-ordered-map-and-set) within that scope. This revision records the objective and sequence. Existing family and collection contracts retain their status.

## 2026-12-02 — Include insertion-ordered maps and sets in the collection review

<a id="h-ordered-map-set-review-20261202"></a>
**H-ORDERED-MAP-SET-REVIEW-20261202.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requested inclusion of both insertion-ordered collections in [PR #117](https://github.com/complyue/cod-project/pull/117) and an assessment of the performance properties discussed for Python 3.7. [D-30 r35](design/CollectionsAndBuiltinContainers.md#insertion-ordered-map-and-set) extends the [first catalog review](https://github.com/complyue/cod-project/blob/d7a0558e29b7fc9c72d5eaf4ba43cfa00ffe3992/design/CollectionsAndBuiltinContainers.md#first-interface-review-the-fulfillment-catalog), P-814. Map insertion order is already confirmed. The matching bundled set semantics and the representation choice are proposals. The cited CPython memory and iteration results have their original baselines.

## 2026-12-02 — Bundled collections and the first catalog interface review

<a id="h-bundled-collections-20261202"></a>
**H-BUNDLED-COLLECTIONS-20261202.** Following [PR #116](https://github.com/complyue/cod-project/commit/107b2dce0d6ebc60fbdc3cf0a2e51a43a90d1a35), the user proposed “应该可以不依赖专用 intrinsic support，纯CoD实现就好” and the term “bundled collections” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). [D-30 r34](design/CollectionsAndBuiltinContainers.md) and [glossary edition 8](docs/CoDGlossary.md#numbers-and-collections) use the distribution term for ordinary CoD library implementations. The one-dimensional named array retains its language-defined semantics. P-814 continues with the commissioned [catalog interface review](design/CollectionsAndBuiltinContainers.md#first-interface-review-the-fulfillment-catalog). Specific new interfaces and providers remain design candidates.

## 2026-12-02 — Explicit readiness assertion for a raw place

<a id="h-raw-readiness-assertion-20261202"></a>
**H-RAW-READINESS-ASSERTION-20261202.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user decided “允许显式 type assert 将 raw 转为可读写性质，此能力以及错误转换责任都归 lib/app 作者，错误结果在语言层面定性为 UB” and authorized merging [PR #116](https://github.com/complyue/cod-project/pull/116) after review. [D-22 r84](design/ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions), D-10 r301 and D-30 r33 settle the [open question at 006a1d48](https://github.com/complyue/cod-project/blob/006a1d48bfc99a200f0a8f0c275c3e23b7918d3a/design/CollectionsAndBuiltinContainers.md#open-question-about-slot-initialization), P-816. On the same typed place the author may explicitly assert readiness within its existing access. A false claim is UB at the assertion. Ordinary membership tests, mandatory initialization writes, custody and lifetime rules continue.

## 2026-12-02 — Choose examples from the original workload

<a id="h-design-motivating-examples-20261202"></a>
**H-DESIGN-MOTIVATING-EXAMPLES-20261202.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the user gave the general rule “注意不要用 vector 这种通用 collection ，除非本来的业务目的恰好符合 motivating example”. [Project guidance](AGENTS.md#before-coding) extends [D-30 r31’s workload distinction](https://github.com/complyue/cod-project/blob/cc6ae96c67ce53c81ca2d4c7306743d4657ab7f0/design/CollectionsAndBuiltinContainers.md#candidate-for-type-family-specialization) to future syntax and semantics discussions. P-814 continues. The user also proposed considering `raw` alongside `init`. [D-30 r32](design/CollectionsAndBuiltinContainers.md#open-question-about-slot-initialization) records the open question for focused design.

## 2026-12-02 — Keep specialization research separate from vector delivery

<a id="h-vector-and-specialization-scope-20261202"></a>
**H-VECTOR-AND-SPECIALIZATION-SCOPE-20261202.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the user asked for a business use of type family specialization and directed “`vector` 既定实现计划不要被语言特性推演给安上什么不合理的用例写法”. [D-07 r251](design/DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head) and [D-30 r31](design/CollectionsAndBuiltinContainers.md#candidate-for-type-family-specialization) use telemetry repeated fields as a candidate and distinguish the externally evidenced operations from a possible CoD API. [Reuse plan r6](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) restores the r3 workload’s root names and preserves the r5 instance binding. P-806–P-808 and P-811–P-815 are **continued** from the [previous draft](https://github.com/complyue/cod-project/blob/3ddf77c75b015529594d311cd6b64ed0fb226d8d/design/ReuseImplementationPlan.md). Specialization of the shipping vector, a nullable layout and a telemetry implementation are outside this workload. Registry r1457.

## 2026-12-02 — Instance root bindings and necessity of collection interfaces

<a id="h-instance-root-binding-20261202"></a>
**H-INSTANCE-ROOT-BINDING-20261202.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the user required a dynamic association with the container and static rejection of wrong uses, gave the lexical `here` cast, and settled rebinding explicitly: “Keep A for existing instances; new instances use B”. [D-14 r150](design/RegionalOwnership.md#owner-root-binding-at-placement) supersedes the [r149 live-slot proposal](https://github.com/complyue/cod-project/blob/9197a163db2071b3e44c6a050c07b46de5dbd508/design/RegionalOwnership.md#proposed-owner-root-alias-view). D-07 r250, Reuse plan r5 and glossary edition 7 use the instance binding as evidence for the owner root requirement. P-812 and P-806/P-807 are **continued** for same-owner placement and multiple managers. Registry r1456/P-815 identifies the two-instance discrimination. Physical evidence representation remains open.

<a id="h-collection-necessity-20261202"></a>
**H-COLLECTION-NECESSITY-20261202.** The same user directed “严格杜绝过度设计” and asked that the next focused PR examine the business value of the independently owned exception collection. [D-30 r30](design/CollectionsAndBuiltinContainers.md#workloads-for-the-collection-design) requires an actual caller and comparison with the simplest sufficient existing operation. P-814 continues for workload-led design. D-17’s dedicated reporting and extraction remain qualified in their existing scope. No general collection interface is selected by this example.

## 2026-12-01 — Complete scalar scope results through ordinary here transfers

<a id="k-booter-scope-here-result-20261201"></a>
**K-BOOTER-SCOPE-HERE-RESULT-20261201.** [The booter](https://github.com/complyue/cod-project/commit/92e8030cfc05db4c0e53325b3654a954a0800ca7) joins an independent unsigned return from an ordinary single-brace here group with the other returns and value tail of its explicit supplying scope. Following uses see the completed type. A separate completion obligation checks a syntactic void suffix against the selected single-slot receiver and the bound actual. The ordinary return carrier delivers the scalar after receiver and supplier cleanup. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-18 return destination](design/CallableStorageAndHereAccess.md#single-brace-bodies-for-a-here-callable)

The linked controls cover trailing and named inline attachments, a receiver written later, and cleanup that cancels the outward return. The result selects the `UInt64` overload even when the receiver skips the callback. A `UInt32` addition still overflows at its own width. Skipped handoff and feedback that can reach a void suffix produce the missing-value diagnostic. A nested callback during receiver operand preparation retains a located completion limit. Rejections preserve both prior provider files and the prior object.

Both booter generations check the full source, reproduce the C provider pair, and emit identical self-objects with SHA-256 `a196cb7867b705f058fd78e27b5a344665bdb6a9b8c66149e18886e0c7f49907`. The defer regressions and Lexer checks pass. Dense provider and object peak RSS are 73,724 and 96,148 KiB within their established budgets.

## 2026-12-01 — Infer full-scope results from ordinary here returns

<a id="k-seed-scope-here-return-20261201"></a>
**K-SEED-SCOPE-HERE-RETURN-20261201.** [The seed](https://github.com/complyue/cod-project/commit/6b073b87be29ee2e947b645eb20f0ae23fc9abec) admits ordinary here literals supplied by directly entered full scopes. An independent scalar or void outward return contributes to that supplier's result. The extraction driver visits each contributing group once. Result completion joins the frozen operands with the supplier's own returns, and application uses the sealed result at the transfer site. [D-24 result join](design/CallableResultInference.md#unique-least-common-results) · [D-18 return destination](design/CallableStorageAndHereAccess.md#single-brace-bodies-for-a-here-callable)

Linked probes cover repeated scope entries, bare and scalar outward returns, and receiver cleanup followed by the supplier's drain. A `UInt64` group return widens a `UInt32` scope return even on the path that invokes no callback. A receiver that must take the outward return leaves no reachable void fallthrough. A possible skipped callback with a void suffix requires a value, and a closed supplier still rejects. Both rejections preserve previous artifacts. The specialized seed translates the unchanged booter to byte-identical LLVM IR and C provider files. The booter's wider result-join and callback-only result cases remain outside its checked operand profile.

## 2026-12-01 — Register eager defers in the live supplier activation

<a id="k-booter-supplier-eager-defer-20261201"></a>
**K-BOOTER-SUPPLIER-EAGER-DEFER-20261201.** [The booter](https://github.com/complyue/cod-project/commit/c6d5c8835565899d56c350faaa53158ac7c21fbc) admits fixed local module calls with by-value scalar arguments as eager defers in ordinarily attached single-brace groups. The checked action belongs to its lexical supplier. The descriptor borrows the head cell of that live activation, and each successful record links after its arguments have prepared and acquisition has succeeded. [D-18 supplier scope](design/CallableStorageAndHereAccess.md#single-brace-bodies-for-a-here-callable) · [D-17 registration](design/ExceptionControl.md#deferred-work-and-accumulation)

Linked controls cover two callback slots, recursion, separate full-scope entries, local value delivery after receiver and supplier cleanup, and forwarding from receiver cleanup with an open supplier. Failed preparation and record refusal preserve the successful prefix and bypass receiver catches. Escaping saved actions use the supplier's FIFO and checked coverage. Aggregate refusal releases its body and member holders. A closed supplier or a missing supplier handler rejects with prior provider and object files intact. The booter links the explicit nested-scope controls, which still reach the seed's outlined supplier limit at this checkpoint.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `e7530564acf685292bc0fb4269c3782cf16d29974e63677c2048570ae6b57b0b`. Existing defer regressions and Lexer checks pass. Dense provider and object peaks are 73,636 and 96,412 KiB within their established budgets.

## 2026-12-01 — Drain repeated defers in independent full scopes

<a id="k-booter-full-scope-drains-20261201"></a>
**K-BOOTER-FULL-SCOPE-DRAINS-20261201.** [The booter](https://github.com/complyue/cod-project/commit/6a20d25e2dca1536875920fba2c4e4ccf0d4cd2f) admits repeated defer registrations in independently entered ordinary full scopes. Each entry owns its successful prefix and local return. The checked residual proof uses only that drain. An aggregate or publication failure leaves the drained scope through its enclosing ordinary catch and finally context. Callable summaries consume escaping categories separately from normal scope completion. [D-17 deferred execution](design/ExceptionControl.md#deferred-work-and-explicit-scopes)

Linked controls verify separate prefixes on two entries, local return and zero-count continuation, record refusal, an aggregate caught outside the scope, and publication refusal that releases both error holders before the outer catch. The enclosing finally runs once. An outer deferred handler cannot cover an inner checked member. Rejection preserves prior provider and object files.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `39736d8900a78aa4344c3bb3951baa8171617762255eed05c13f75a6a874fd22`. The defer regressions and Lexer checks pass. Dense provider and object peaks are 73,268 and 96,268 KiB within their established budgets.

## 2026-12-01 — Snapshot finite-bits product arguments for local calls

<a id="k-booter-product-arguments-20261201"></a>
**K-BOOTER-PRODUCT-ARGUMENTS-20261201.** [The booter](https://github.com/complyue/cod-project/commit/217ab0ac2c3daf366663a2e30729740680f98e6c) admits word-backed finite-bits products by value in fixed local calls. The completed nominal copy recipe snapshots each value at its written operand position. A repeated eager defer completes preparation before acquiring its record, then copies the value into the inline payload. Each call uses private formal storage through cleanup. [Bits layout](design/ConstructionAndAcquisition.md#bits-classification-and-representation-obligations) · [D-17 preparation](design/ExceptionControl.md#loop-control-snapshots-and-borrowing)

The linked seed and both booter generations agree on exact nominal and nested product layout, operand order, isolated formal mutation, a cleanup read, and two independent deferred snapshots of one source product. A throwing later operand skips record acquisition. A refused acquisition leaves the earlier registration available. A same-layout independent nominal type rejects with prior provider files and object intact.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `95374a020cf047a5da839b4854b48659e61953aeffbf3386dd151b04f9027a3f`. The defer regressions and Lexer checks pass. Dense provider and object peaks are 73,508 and 96,144 KiB within their established budgets.

## 2026-12-01 — Save selected scalar borrows in repeated defers

<a id="k-booter-repeated-borrows-20261201"></a>
**K-BOOTER-REPEATED-BORROWS-20261201.** [The booter](https://github.com/complyue/cod-project/commit/5e702e5ef5f0da5ea57dbfd41dec73e05c0e3ee4) admits scalar `ref` and nullable `ptr` operands from address-stable local and formal places for repeated fixed local defers. A successful registration retains the prepared address or null with the target's lifetime checked through the owning drain. The drain reads the saved target's live contents. [D-17 loop borrowing](design/ExceptionControl.md#loop-control-snapshots-and-borrowing) · [D-28 selected places](design/RegionalAndLexicalStorageRefactor.md#selected-addresses-across-allocation)

Linked seed and booter controls agree on live reads of two saved targets after rebinding, forwarding through an owner role, writes through saved references, null delivery, checked selection before later operands, and exact record disposal after refusal. Borrowing a range index past its iteration or passing a readonly place to a writable formal rejects with prior provider and object files intact.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `3f1aae87a981894d6381732699f217c8fd3dac1ca9caa3ebcf5be029ec2d7708`. The existing defer regressions and Lexer checks pass. Dense provider and object peaks are 73,584 and 96,500 KiB within their established budgets.

## 2026-12-01 — Run repeated delayed blocks and bodyless handlers

<a id="k-booter-repeated-delayed-20261201"></a>
**K-BOOTER-REPEATED-DELAYED-20261201.** [The booter](https://github.com/complyue/cod-project/commit/35a4a3da1dff97078812ff1691665c9baaac39f0) registers delayed blocks and bodyless handlers in ordinary ranges under the enclosing callable. Each successful occurrence gets its own record. At drain, a block reads current lexical storage. Each handler occurrence sees its incoming FIFO and runs its finally once, with or without a match. An escaping finally can leave its own occurrence in the queue. Failed acquisition preserves the earlier registrations. [D-17 loop accumulation](design/ExceptionControl.md#deferred-work-and-accumulation)

Linked controls verify reads after mutation, independent prepared returns, checked handling within the same iteration, empty visits after record refusal, and FIFO publication and disposal of multiple escaping finalizers. A scope entered during an iteration can drain while its index remains live. A scope entered later in a delayed body cannot use the expired index. The booter rejects that use, checked coverage that requires an earlier iteration, post-loop coverage with a possible zero count, and an uncovered checked handler rethrow. Prior provider and object files survive rejection.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `475e561be70a10291a4d383ba822f94dea1a1dca47bfad6738bec7dac729ccbf`. Existing range, fixed defer and protected return regressions pass. Dense provider and object peaks are 73,408 and 95,920 KiB. The Lexer checks meet their existing budgets.

## 2026-12-01 — Drain repeated eager calls from ordinary ranges

<a id="k-booter-repeated-range-defer-20261201"></a>
**K-BOOTER-REPEATED-RANGE-DEFER-20261201.** [The booter](https://github.com/complyue/cod-project/commit/b519c9ddce38780fa887b907c30027a3a6cf9d90) prepares each fixed local scalar call before it acquires a record. The owning activation links the record on success and drains fixed calls, repeated occurrences and implicit releases in reverse registration order. A failed operand or record allocation preserves the previously registered prefix. Per-iteration full scopes drain independently. [D-17 loop accumulation](design/ExceptionControl.md#deferred-work-and-accumulation)

Linked controls cover zero iterations, two repeated sites, recursion, implicit region release, forced registration refusal, checked forwarding, aggregate refusal, and a fatal arithmetic failure that still runs older actions. The residual FIFO retains the body exception separately and can take several occurrences from the same site. Borrowed loop indices, delayed loop-index reads and an uncovered checked failure reject with prior files intact. The two-site recursion probe uses the same emitted object for both counts. Four and eight live single-argument records request 224 and 448 bytes from the booter runtime allocator. Repeated delayed bodies, repeated bodyless handlers and non-scalar saved operands retain located limits.

The specialized seed builds the booter. Both booter generations check the full source, match the established C provider pair, and emit the same self-object with SHA-256 `2fb4044dcc15d01a92c4dfc09211f26cd49f9bb85e29a9ae7c561fc9c79cb46c`. Fixed deferred coverage, FIFO and protected-return controls pass. Dense provider and object peaks are 73,696 and 95,792 KiB. The Lexer checks meet their existing budgets.

## 2026-12-01 — Check deferred failures against the owning drain

<a id="k-booter-checked-defer-20261201"></a>
**K-BOOTER-CHECKED-DEFER-20261201.** [The booter](https://github.com/complyue/cod-project/commit/6a26fa8e9cdf0cf2eadba3a065f7c8691f59e952) checks the declared bound of a fixed local delayed call or an escaping checked failure against earlier successful registrations in its owning drain. Each continuing branch can supply a different covering handler. A checked failure from a handler or its once-only finally uses the strictly older prefix. Failed call preparation follows ordinary exception handling. Diagnostic recovery reads the completed coverage results and reports independent sites under the invocation cap. [D-17 checked coverage](design/ExceptionControl.md#exceptions-between-deferred-actions)

Linked controls agree on prepared calls, checked forwarding with one release, ordinary local catches, a declared `Exception` bound and finally on an empty queue. The booter rejects wrong order, missing branch coverage, uncovered handler or finally failures and a catch narrower than the declared bound. Both source commands preserve independent diagnostic locations and the cap. Prior objects and provider files survive rejection. Repeated registration, imported delayed calls and proof of new registrations through unrepresented protected joins remain open.

The specialized seed builds the full booter. Both booter generations check the full source, match the established C provider pair and reproduce self-object SHA-256 `495d8297ae8f6e0c55bac086472cbd00cefea14a3a67ba2537e9052ef4936843`. FIFO, protected return and aggregate-allocation refusal regressions pass. Dense providers and object emission peak at 73,316 and 95,392 KiB. The Lexer checks meet their existing budgets.

## 2026-12-01 — Diagnose failed entry-source opens

<a id="k-exception-storage-control-init-20261201"></a>
**K-EXCEPTION-STORAGE-CONTROL-INIT-20261201.** [Exception acquisition](https://github.com/complyue/cod-project/commit/7553516f4ec01cf5b6dc579249bc183e6db3cdde) starts the heap-backed region control empty. An allocator probe that seeds reused control storage with stale activation and close callbacks now reserves and closes normally. A failed backing allocation releases the unpublished control once. The hosted region path retains its own activation and close callbacks.

Both linked booter generations report the selected missing or nonregular entry path and its original OS error in all three commands. They exit with SourceOpenFailed and preserve the earlier object or provider pair. A nonregular dependency keeps its parent import location and prior files, and replacing that dependency with a valid source produces a linked result of 42.

The compiler source and seed are unchanged. Both generations check the full source and reproduce the established providers and self-object SHA-256 `36065ae7999d6b0bd2e176f14ddef7b4a8abe427a235839ad26ac0a63bec69be`. Dense and Lexer memory checks and the deferred and hosted-region controls pass.

## 2026-12-01 — Visit queued failures in bodyless deferred catches

<a id="k-booter-bodyless-defer-20261201"></a>
**K-BOOTER-BODYLESS-DEFER-20261201.** [The booter](https://github.com/complyue/cod-project/commit/2ec5bc158a99f496a060e9d111c66d04c050f32e) supports bodyless catches for fixed local registrations and unchecked arrivals in ordinary callables. Each visit processes its incoming FIFO once and leaves nonmatches ahead of handler outputs. A matched occurrence transfers custody to its catch. A forwarded or replacement failure can reuse its queue record. Finally runs once, including on empty input. The active return or body exception remains separate from the queue. [D-17 defer dispatch](design/ExceptionControl.md#exceptions-between-deferred-actions)

The linked controls cover selective forwarding and a fresh append after consuming an earlier record, successive return replacements, empty visits, and exact disposal on aggregate refusal. A receiver's cleanup return preserves a suspended supplier return. Fatal arithmetic still drains and bypasses ordinary catches. Inputs with an unresolved checked deferred arrival or a bottom proof invalidated by a possible consuming handler reject with prior files intact.

The specialized seed builds the full booter. Both booter generations check the complete source, match the previous C provider pair, and reproduce self-object SHA-256 `36065ae7999d6b0bd2e176f14ddef7b4a8abe427a235839ad26ac0a63bec69be`. Dense providers peak at 73,076 KiB and the dense object at 95,720 KiB, within the existing budgets. The Lexer and prior direct-registration controls also pass.

## 2026-12-01 — Prove bottom drains across conditional branches

<a id="k-booter-branch-bottom-drains-20261201"></a>
**K-BOOTER-BRANCH-BOTTOM-DRAINS-20261201.** [The booter](https://github.com/complyue/cod-project/commit/61d94edff9ad08db84c76ac7db63eb0b11627934) carries completed registration evidence through ordinary block items in one owning drain. A return inside an arm uses that arm's prefix. A join requires evidence on each continuing path and may rely on different actions. Declaring a lexical bottom callable continues normally. Entering it uses its callable result contract. [D-24 bottom result](design/CallableResultInference.md#the-bottom-result) · [D-17 deferred completion](design/ExceptionControl.md#exceptions-between-deferred-actions)

Linked seed and booter controls agree on branch-local returns, the joined call and block registrations, an all-abrupt join, and a preparation failure before registration. The other arm, omitted else, and a caught inner drain cannot prove a reachable return. Rejected inputs preserve the existing provider pair and object.

The specialized seed builds the full booter. Both generations check the full source, match the established C provider pair, and reproduce self-object SHA-256 `d172f583c55dd017a91779055993230e2965545c920c55306c853c651a13a2aa`. The linked direct-return and finally controls pass. Dense providers peak at 73,348 KiB and the dense object at 95,564 KiB, within their existing limits. Lexer checks also pass.

## 2026-12-01 — Check bottom returns canceled by the owning drain

<a id="k-booter-bottom-return-drains-20261201"></a>
**K-BOOTER-BOTTOM-RETURN-DRAINS-20261201.** A direct, definitely completed registration can now prove that a later explicit bottom return has no normal delivery. The booter shares the first proved registration across the return sites in that callable and reuses the same proof for fallthrough. The return and its cleanup use the ordinary lowering path. [D-24 bottom result](design/CallableResultInference.md#the-bottom-result)

The linked controls cover a bare return, a scalar return with finally, a returned void operand, and a later return from the drain itself. They distinguish failure while preparing a return from failure while preparing registration. Late and conditional registrations, and a cleanup action that can return normally, still reject with prior outputs intact.

The specialized seed builds [the complete change](https://github.com/complyue/cod-project/commit/b4be118c49e91ccfc5e8d82beac26e705979edbb). Both booter generations check the full source, reproduce the existing C provider pair, and emit the same self-compiled object with SHA-256 `93b014b8126f88c41e6097089eb9eeeb15fdce21c4568fb2bbe2326e79c7a5e1`. Linked finally and direct-defer regressions pass. The dense and Lexer cases meet their existing memory budgets.

## 2026-12-01 — Drain checked ordinary deferred calls in the booter

<a id="k-booter-direct-defer-drains-20261201"></a>
**K-BOOTER-DIRECT-DEFER-DRAINS-20261201.** A selected ordinary local call with a checked body and no declared checked obligation can contribute to its owning fixed drain. The body runs after successful argument preparation and registration, while invocation waits for cleanup. The booter retains the callee's unchecked failure as a queue member and retains an inner aggregate as one member. A catch around registration handles preparation failures. The later invocation follows the owning drain's failure route.

Both compilers use a definite direct registration of a fixed local bottom callable to prove abrupt fallthrough. The seed reuses the exact prepared call's ordinary completion at drain. Linked controls distinguish ordinary completion, failed preparation, an unchecked declared exit, nested ownership and forced refusal of the outer aggregate. An optional bottom registration gives no such proof. A declared checked obligation, even on an empty callee, and an invalid selected callee both reject with prior outputs intact. [D-17 drain and publication](design/ExceptionControl.md#when-a-defer-pass-cannot-publish-its-aggregate)

The specialized seed builds [the complete change](https://github.com/complyue/cod-project/commit/60f3c79f41f280d32fe60920013fc42d8c570ceb). Both booter generations check the full source, reproduce the established C provider pair, and emit the same self-compiled object with SHA-256 `6ef56f3c59db54cba10a4b7b0f5e981b7aef6b6b169df607b48c30da84e59379`. The linked regressions pass for bodied actions, recursive deferred calls, and a terminal callee fault that still runs the older action. The existing memory checks pass, including a dense-provider peak of 73,684 KiB against 73,728 KiB.

## 2026-12-01 — Aggregate fixed deferred failures in the booter

<a id="k-booter-deferred-aggregate-20261201"></a>
**K-BOOTER-DEFERRED-AGGREGATE-20261201.** The booter records the owning registration for a locally escaping unchecked delayed operation. Fixed bodied registrations use activation-local arrival storage. The callable continues running older actions while it retains the ordinary body completion. The admitted direct definite registration also proves bottom fallthrough. [D-17 drain and publication](design/ExceptionControl.md#when-a-defer-pass-cannot-publish-its-aggregate)

The linked object path catches one aggregate after the last action, retains the body separately from the FIFO, and preserves custody through rethrow. Ordinary failures from already admitted calls in that drain join the same FIFO. An older return can replace the body exception before publication. Allocation refusal releases every unpublished holder before the caller catches `OutOfMemoryError`. A terminal arithmetic fault still drains the pending actions and releases the discarded members. Conditional bottom, a checked residual, a delayed call with an unrepresented drain, and a bodyless handler remain located rejections.

The specialized seed builds [the complete change](https://github.com/complyue/cod-project/commit/e85b4a60fba6297393970c418ddb4fbbf508cdc2). Both generations check the full source and match the existing C provider pair. Their self-compiled object has SHA-256 `9fa427e9c807d3994a534e68d4983d7a6011b0797346c36ab10f36cdb917f103`. The dense and Lexer memory checks pass. Linked controls also exercise separate recursive activations and a failed registration operand whose checked exception is retained separately from the residual member.

## 2026-12-01 — Keep native handle disposal out of CoD replay

<a id="k-seed-native-only-disposal-20261201"></a>
**K-SEED-NATIVE-ONLY-DISPOSAL-20261201.** The seed applies [H-NATIVE-HANDLE-DISPOSAL-20261130](#h-native-handle-disposal-20261130) by dropping the replay edge for implicit handle disposal. It still records explicit native constructor and callback routes. A linked loan probe keeps the callback and release trace while eliminating the spurious capture from the inner drain. On normal return and ordinary throw, explicit deferred work runs before the earlier handle's single release. The default specialized build of the unchanged booter reproduces the previous executable and provider pair, and the linked booter checks its full source through both source commands. The seed still reports its direct-deferred-call limit at `defer init()()`.

## 2026-12-01 — Check bottom results after cleanup

<a id="k-bottom-result-cleanup-20261201"></a>
**K-BOTTOM-RESULT-CLEANUP-20261201.** [The compiler changes](https://github.com/complyue/cod-project/commit/a2232cc85bbf27dc607c0b78f0056410ead32663) admit a prepared scalar, bare or void return whose enclosing finalizer cancels it. The seed consults its completed exit rules. The booter checks the bound finalizer chain and checks a replacement return at its own site. The linked probe preserves operand effects and runs two nested finalizers in order before delivering the outer throw, including for a body that reaches its end. A return that survives either an empty or locally recovering finalizer rejects. A finalizer that would deliver a normal replacement also rejects. Earlier artifacts survive rejections.

The seed also proves bottom delivery after a represented defer drain. The linked fallthrough probe records the ordinary body and the older action's observation of the pending normal completion before the caller catches `UnhandledDeferError`. Optional registration and a bodyless handler that can consume the residual both reject. The booter continues to diagnose a failure escaping its delayed block at the D-17 aggregate boundary.

The specialized seed builds the full booter. Both generations check the complete source, reproduce the previous C provider pair and emit self-object SHA-256 `6c11e74cb178b454cf87ec044dc7f1d5c0b405f5949385315433b5bef6de81c3`. The self-built compiler passes the cleanup controls and meets the existing dense-module and Lexer memory budgets.

## 2026-12-01 — Check and emit fixed bottom-result calls in the booter

<a id="k-booter-explicit-bottom-result-20261201"></a>
**K-BOOTER-EXPLICIT-BOTTOM-RESULT-20261201.** [The booter change](https://github.com/complyue/cod-project/commit/9e3114152aa2de3d1489b2a00293d69b58a3c0b6) reads `⊥` in result contracts, checks fixed bottom bodies and publishes their checked ordinary signatures. A selected call transfers escaping failures through the existing private outcome. Its normal continuation is unreachable after successful operand preparation. A fixed local scoped handler uses the same continuation boundary for `behave`.

Linked local, renamed-import, checked-exception and scoped-handler probes agree with the seed. They distinguish failed preparation, entered failure, cleanup and the other arm's scalar result. All three commands reject a missing checked-failure contract, including through the renamed import, as well as misplaced bottom syntax and unsupported normal exits. Earlier provider files and objects survive these rejections.

The specialized seed builds the full booter. Both booter generations check their source, reproduce the previous C provider pair and emit the same self-object SHA-256 `a19d8475536d8ed68b7f63e0585907f8a94c5e7dd55710616d49aaf566933819`. The self-built booter passes the linked probes and the existing dense-module and Lexer memory budgets. Bottom bodies whose normal return or fallthrough can be canceled by cleanup, broader symbolic dispatch and hosted `os.exit` remain open.

## 2026-12-01 — Translate fixed bottom-result calls in the seed

<a id="k-seed-explicit-bottom-result-20261201"></a>
**K-SEED-EXPLICIT-BOTTOM-RESULT-20261201.** [The seed change](https://github.com/complyue/cod-project/commit/691944c4b29c02c0e0b6ddcc0360b3f8976c07cd) reads `-> ⊥` for fixed ordinary CoD callables and fixed symbolic procedure contracts. An entered call has no normal successor and still carries failures through the ordinary cleanup and catch routes. Direct deferred calls register after successful preparation and enter at drain. The private outcome and generated C interfaces retain their existing conventions.

The linked probe covers a renamed import, a recursive function, pre-entry failure, deferred invocation and handler restoration through `behave` and `perform`. Fallthrough, bare and valued returns, catch fallthrough and a return from `finally` that replaces a pending throw reject with prior LLVM and provider files intact. The booter reader, source checks and object path for `⊥`, the hosted OS integration and seed returns that are canceled by cleanup remain open.

The specialized build reproduces the previous booter executable byte for byte. Both the seed-built and self-built booter check the full source tree, emit the same C provider files as the previous checkpoint and reproduce self-object SHA-256 `85800d2e86107f9739db22146affa9b1c220b23edd95e18a9b92a26f5fb520a0`.

## 2026-12-01 — Expose semantic checking and object lowering as namespaces

<a id="k-booter-phase-namespaces-20261201"></a>
**K-BOOTER-PHASE-NAMESPACES-20261201.** [The source layout](https://github.com/complyue/cod-project/commit/8c2f71dc280b89810998cf87b3681dc7008f133b) puts semantic checking under `cod/semantics` and object planning, lowering and initialization checking under `cod/object`. The graph selects the phase entry points from those namespaces. Checked storage and row consumers select their defining files directly.

The specialized seed builds the complete booter. Both generations check its source, match the previous C provider files and reproduce self-object SHA-256 `85800d2e86107f9739db22146affa9b1c220b23edd95e18a9b92a26f5fb520a0`. The linked deferred-initialization workload prints 3 and 4. An uninitialized read and capped source diagnostics preserve the prior objects and provider files. The repeated here-capture object matches the previous compiler, and the canonical path, capacity, dense and Lexer controls pass.

## 2026-12-01 — Give the booter module graph a namespace

<a id="k-booter-module-graph-namespace-20261201"></a>
**K-BOOTER-MODULE-GRAPH-NAMESPACE-20261201.** [The graph namespace](https://github.com/complyue/cod-project/commit/efef728e2593f8eea9c305db51b76d4e04bcbe39) exposes graph compilation and final profile checks to the command driver. The visit index, workspace, selection, publication and per-unit orchestration live under `cod/graph`. Consumers of the checked storage keep direct dependencies on its defining modules.

The specialized seed builds the full booter. Both generations check its complete source, generate byte-identical C providers against the previous compiler and reproduce self-object SHA-256 `af8d4773da9925e038517f36cfcf95c481aac2d7a69e93f7a3e46c0eb926afb2`. Both link the `VisitId` probe at 42 and reject `StringId` and raw `UInt64` subscripts with prior outputs intact. Dependency recovery matches the previous diagnostics and cap outcomes exactly. The canonical path, UTF-8, capacity, dense and lexer controls pass.

## 2026-12-01 — Keep bound here capture links stable during layout

<a id="k-booter-stable-here-captures-20261201"></a>
**K-BOOTER-STABLE-HERE-CAPTURES-20261201.** [Here capture completion](https://github.com/complyue/cod-project/commit/93ec705dbb52740aad77adb464d328748a05dc19) walks the collected occurrence links and records per-use offsets, which occurrences initialize a descriptor word, and the descriptor word count. Lowering keeps their initialization order and uses the completed count to place owner words at both ends of the call.

The specialized seed builds the full booter. Both generations check its complete source, match the previous C provider pair, and reproduce self-object SHA-256 `ad98b26f5f35e5a9e9d1dadfaa83c382dc15118e5b4bf15c2f7dab2a5ceaeba3`. A linked repeated-capture probe emits the same object as the previous compiler and returns 1151144 and 2807204 from separate supplier activations. The unbound capture is rejected at the same site with prior output intact. The native package lookup cases and the dense and lexer memory checks pass.

## 2026-12-01 — Group package resolution behind its namespace

<a id="k-booter-package-namespace-20261201"></a>
**K-BOOTER-PACKAGE-NAMESPACE-20261201.** [The package namespace](https://github.com/complyue/cod-project/commit/2a4209c0a3426b0f4dd3553807d910e20622380b) publishes the graph's logical dependency entry and its diagnostic results. The resolver, root loader, path helpers and reporting implementation live under `cod/packages`. The source checker applies the defining array-slot contract through a source-preserving re-export after validating the selected export row and its shape.

The specialized seed builds the full booter. Both booter generations check the complete source, match the pre-move C provider pair byte for byte and reproduce self-object SHA-256 `0307e1979b10fb5710bbce3312e1394b248601e15ef6bd6bd991ad868e2b6f5d`. Both link the selected package and bundled fallback at 42. All three commands retain the shadow warning at the importing child, report the dangling winner and ambiguous UTF-8 claims, and preserve prior artifacts on rejection. Both source commands accept a renamed slot call through two namespace selections and reject the wrong nominal edge and conflicting owner. The relocated lexer and dense fixture meet their existing memory budgets.

## 2026-12-01 — Group the booter syntax reader and its implementation

<a id="k-booter-syntax-namespace-20261201"></a>
**K-BOOTER-SYNTAX-NAMESPACE-20261201.** [The syntax namespace](https://github.com/complyue/cod-project/commit/c9a4e2d08be22d75cb277679e0b3078500dfc62b) supplies the graph's reader and result types. Lexer, token buffer, parser and syntax storage files live together under `cod/syntax`. Workspace sizing and semantic consumers select the specific lexer or syntax data they need directly.

The specialized seed builds the full booter. Both booter generations check the complete source, match the pre-move C provider pair byte for byte and reproduce self-object SHA-256 `efcbf192df44f3b38aeb99f08e0f72f4735e9f9df8a2f59ab228a9ede5a321e1`. Both link a parsed call returning 42. All three commands preserve the two ordered parser diagnostics and prior outputs on a damaged file, and report incomplete coverage at a diagnostic cap of one. The relocated lexer and the dense fixture meet their existing memory budgets across three serial runs.

## 2026-12-01 — Route booter provider calls through their namespace

<a id="k-booter-provider-namespace-20261201"></a>
**K-BOOTER-PROVIDER-NAMESPACE-20261201.** [The provider namespace](https://github.com/complyue/cod-project/commit/702a7bbaf7c849da299d61959432faa31889db7d) exposes the rendering and layout names needed by the booter. The files inside the namespace keep their defining identities. Both source commands resolve an unchanged callable interpretation through the published selection and apply the defining contract. The object path also uses the selected executable ordinal.

The specialized seed builds and links the full booter. Both generations check the complete source, emit the pre-move C provider pair byte for byte, and reproduce self-object SHA-256 `a3e863464cd03a0f3d1a478e9142c28c79321fa23200e76bc3f56cdf02540ad2`. Three serial object-built runs meet the existing dense and Lexer memory budgets. Both booters link direct and renamed scalar provider calls at 42. The focused layout calls accept a renamed re-export in both source commands. A different nominal layout and an unexposed helper reject with the prior provider pair intact. The existing standalone object profile still limits independent code that constructs `ABIRecordLayout`.

## 2026-12-01 — Keep graph backings with their published counts

<a id="k-booter-graph-table-holders-20261201"></a>
**K-BOOTER-GRAPH-TABLE-HOLDERS-20261201.** [The implementation](https://github.com/complyue/cod-project/commit/732c62c4f193b99af09a464b584264fec89dd6bc) places the visit, package, module publication and object publication tables in same-owner products rooted in `GraphRoot`. The scoped dependency handler borrows the holders. After child work, the visitor selects the current array backings and occupied counts. `VisitId` indexes the visit array and remains distinct from string IDs, counts and one-based module ordinals. Published record-field facts distinguish rebindable array fields from fixed fields, and the existing source contracts check the actual owner, target access and escaping failures.

The default specialized seed builds the full compiler. Both booter generations check the full source, match the seed’s C provider pair and reproduce the full object at SHA-256 `8a63eb39c4c2d8f82e1ac8cafc8e7eb967cfb0fa26f35791ee212d224841052a`. Both link the `VisitId` and imported array-field controls at 42. Backing and sibling brands, wrong nominal arrays, foreign owners, fixed fields and readonly receivers reject with prior outputs intact. The exact-capacity, canonical alias, UTF-8 and retained diagnostic controls also pass. Three self-built runs met the dense and lexer memory budgets.

## 2026-12-01 — Workload-led collection design and owner root view proposal

<a id="h-collection-design-direction-20261201"></a>
**H-COLLECTION-DESIGN-DIRECTION-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user directed “考虑完整的 container interfaces 和builtin collections” and “这个pr定调，等合并了再开专项设计pr”. [D-30 r29](design/CollectionsAndBuiltinContainers.md#workloads-for-the-collection-design) relates each interface and builtin form in its current inventory to a consumer and an observable decision. [D-07 r249](design/DomainLanguageDesign.md#type-family-specializations) illustrates the established field rules with a measurement column. The user also requested consideration of an owner root name aliasing cast. [D-14 r149](design/RegionalOwnership.md#proposed-owner-root-alias-view) illustrates two root selections on one actual owner and leaves syntax and forwarding pending human review. P-811–P-813 and D-30’s confirmed contracts are **continued** from the [previous draft](https://github.com/complyue/cod-project/blob/de74bfd2d9b07a1411faf8e16bb02696d83a6c8c/design/DomainLanguageDesign.md#type-family-specializations). Registry r1455/P-814 records the design sequence. Individual collection APIs and compiler delivery remain separately scoped.

## 2026-12-01 — Type family specializations and excluded element modes

<a id="h-family-specializations-20261201"></a>
**H-FAMILY-SPECIALIZATIONS-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user agreed to the shared type family terminology, common fields plus fields from a disjoint specialization, and the defining family's authority over representation. They requested explicit coverage of “刻意不声明 ptr 的 family” so a declaration of that element member rejects. [D-07 r248](design/DomainLanguageDesign.md#type-family-specializations), glossary edition 6 and registry r1454/P-813 extend the [r247 draft](https://github.com/complyue/cod-project/blob/91c304a3c4d618f2b8e31d5bf7eba3d99397092e/design/DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head). P-811/P-812 are **continued** for member identity, family forwarding and actual-owner placement. The guide and language references align terminology with their previous semantic coverage. An excluded mode rejects even in a field declaration without construction. One specialization can supply a shared constructor or method for several admitted member types. Ordinary overloads are selected for the resulting member. General priority rules and additional property predicates are outside this decision. PR #116 remains a draft.

## 2026-12-01 — Container family heads for design review

<a id="h-container-family-heads-20261201"></a>
**H-CONTAINER-FAMILY-HEADS-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user asked to extend structural root requirements to the actual lexical owner, put the constraint alongside the element binder and allow a container to exclude nullable elements. They selected the proposed spelling for review with “喜欢你设计的语法，准备一个PR吧，先不合入”. [D-07 r246→247](design/DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head) and [D-14 r147→148](design/RegionalOwnership.md#structural-roots-on-general-owners) describe the head and placement. D-28 r52, D-30 r28 and the Reuse plan r4 align their examples and references. Registry r1453, P-811/P-812. The [prior generic-head rule](https://github.com/complyue/cod-project/blob/1ee4717213802646c44fbf3b7c412f3720233ffa/design/DomainLanguageDesign.md#brackets-in-generic-type-heads), H-275’s region-only binder and P-806/P-807 are **continued** for their existing scopes. The user framed the next question as type-family specialization and suggested one generic constructor/method set for value and required-reference elements and another for nullable elements. Its declaration syntax, overlap and common operations remain under discussion. This record covers the requested draft.

## 2026-12-01 — Whole-span lexical growth and reservation tuning

<a id="h-lexical-vm-growth-20261201"></a>
**H-LEXICAL-VM-GROWTH-20261201.** In the [lexical-backing discussion](codex://threads/01a23278-6606-70b3-8d18-93d495c16b96) on 2026-12-01, the project user directed “已经确定可以寄存器和栈分配的优化照旧，额外不确定的动态分配，使用单一连续块” and “采用每次扩容翻倍的策略扩展地址空间”. [D-28 r50→51](design/RegionalAndLexicalStorageRefactor.md#growth-transfer-and-failure), C-92/P-809, selects page-aligned whole-span remapping without copying the existing payload. It supersedes the copy-based candidate in `d00b450b6b060af2b876224f52d4d352200790dc:design/RegionalAndLexicalStorageRefactor.md`. The [backing rationale](#h-lexical-backing-rationale-20261201) is in `b2713bc1d37ec929fbe3ab6eaec88bb840585345:CHANGELOG.md`. H-435/H-436’s register/stack optimization, owner-relative identity, access and ordinary cleanup are **continued**. The design covers forced relocation and preservation of the live backing on failure. The originating discussion reports a standalone Linux forced move. The macOS and Windows proposals have API evidence. Compiler integration and platform qualification remain open.

<a id="h-lexical-reservation-profiling-20261201"></a>
**H-LEXICAL-RESERVATION-PROFILING-20261201.** In the same side conversation, the project user requested “每个这种初始预留空间的程序位置，分配稳定槽编号” and “cmdl 可以下次覆盖运行调优，不必重新编译”, with opt-in business-run profiling, effective initial sizes and growth-informed suggestions tied to source locations and pragma guidance. [D-28’s production plan](design/RegionalAndLexicalStorageRefactor.md#future-e-wrkscod-reservation-profiling), P-810, records this future `e-wrks/cod` feature and same-artifact acceptance. Exact CLI, pragma and report formats remain open. Registry r1451→1452.

## 2026-12-01 — Rationale for coarse-grained lexical backing

<a id="h-lexical-backing-rationale-20261201"></a>
**H-LEXICAL-BACKING-RATIONALE-20261201.** Revisiting [H-434](#h-434) and [H-435](#h-435) in a side conversation, the project user identified a likely additional motivation for owner-level backing. The current linked list of individually allocated extents groups their lifetime under one owner while retaining small native allocations and individual frees. Coarse-grained backing aims to reduce allocator traffic and fragmentation and provides contiguous space within which a same-owner Reuse manager can fit allocations and combine adjacent surrendered extents. This is a rationale to investigate, with no measured benefit claimed. The user does not expect compaction or relocation of individual live objects to be in scope. [D-28's owner identity and backing growth](design/RegionalAndLexicalStorageRefactor.md#growth-transfer-and-failure) and [D-14's same-owner reuse constraints](design/RegionalOwnership.md#fitting-and-reusing-storage) continue. Backing layout and operating-system mechanism remain implementation questions.

## 2026-12-01 — Functional acceptance and workload tuning for opt-in Reuse

<a id="h-reuse-functional-acceptance-20261201"></a>
**H-REUSE-FUNCTIONAL-ACCEPTANCE-20261201.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed that low-load owners can use ordinary allocation throughout and directed “具体专注于功能正确性验证测试”. [Plan r3](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) replaces [r2’s representative growth assessment](https://github.com/complyue/cod-project/blob/b9e52e6eebf00afb9e676d99f445b67fd599fadb/design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) with linked checks of actual reuse, an ordinary allocation on a miss, initialized data and failure disposition. The same-owner metadata, independent managers and pre-publication reservation requirements are **continued**. The user also prioritized maintainable code and the ability to tune a concrete manager against an actual business workload. The plan locates those settings on the selected manager instance and leaves their selection to the implementation. Registry r1450→1451.

## 2026-12-01 — Reserve bookkeeping before publishing vector growth

<a id="h-reuse-vector-handoff-20261201"></a>
**H-REUSE-VECTOR-HANDOFF-20261201.** Reviewing [PR #114](https://github.com/complyue/cod-project/pull/114), the [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) approved reserving the old backing’s handoff metadata before vector publication, asked for reasonable workload performance without a forced external-extent choice, and approved fail-fast recipes. [Plan r2](design/ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload) continues [r1’s](https://github.com/complyue/cod-project/blob/19c1c6bceaa8eac878e96ff1322170f8c3c31494/design/ReuseImplementationPlan.md) same-owner bounds and multiple-manager scope. Acceptance separates metadata exhaustion from payload exhaustion and observes actual reuse over repeated growth. Registry r1449→1450.

## 2026-12-01 — Co-owned reuse metadata, multiple policy roots and validation plan

<a id="h-reuse-metadata-roots-20261201"></a>
**H-REUSE-METADATA-ROOTS-20261201.** In the allocator-research side conversation, the project user required: “metadata 同 owner 作为必选，且要求自然支持一个region配多个owner root，分别按不同策略管理内存重用。” This is an excerpt of the user message on 2026-12-01; a durable transcript locator was not exposed to this task. [D-14 r146→147](design/RegionalOwnership.md#reuse-managers-and-owner-roots), P-806/P-807, records all persistent management metadata in the managed storage's actual owner and multiple named roots selecting reuse strategies within one region. The [prior owner, fit and field-policy contract](https://github.com/complyue/cod-project/blob/70f1499470f8da4c0731603fc98fafe963c1bc84/design/RegionalOwnership.md#fitting-and-reusing-storage), P-791–P-796, is **continued**. No extra actual owner, fixed per-root partition, concurrency guarantee or final allocator choice is selected.

<a id="h-reuse-validation-plan-20261201"></a>
**H-REUSE-VALIDATION-PLAN-20261201.** The same conversation's project user requested: “信息调研差不多了吧？ 包含实操验证的推进计划，形成新PR”. This excerpt authorizes the [Reuse implementation and practical validation plan, r1](design/ReuseImplementationPlan.md), and publication in a new PR. [D-14-REUSE-PLAN](design/DesignAuthorityRegistry.md#d-14-reuse-plan), P-808, links the confirmed constraints to native extraction, bounded-extent and representation experiments, and the real generic growable vector workload already named by the [booter roadmap](https://github.com/complyue/cod-project/blob/70f1499470f8da4c0731603fc98fafe963c1bc84/applications/cod-booter/README.md). TLSF is the first proposed experiment, with an adoption decision based on the results. The plan distinguishes source inspection from executed native, model and CoD evidence. Registry r1448→1449. This change records requirements and the plan; it delivers no allocator implementation or experimental result and does not authorize merging this PR.

## 2026-12-01 — Actor completion and module-local startup and shutdown handling

<a id="h-actor-and-module-completion-20261201"></a>
**H-ACTOR-AND-MODULE-COMPLETION-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed successful root completion after a successful drain and answered “两点都同意” to two choices: a module’s successful `postpon catch` can establish a failed block’s obligations and continue at the next scheduled block, and only the registering module can handle a failure escaping its shutdown action. [D-32 r14](design/ActorChannels.md#finishing-the-current-actor) specifies ordinary `runtime` procedure `actor_done() -> ⊥`, without an implicit reply. [D-15 r112](design/ModuleWorlds.md#recovering-a-module-initializer) and [D-17 r155](design/ExceptionControl.md#module-level-deferred-actions) supersede the [prior cross-module matching and startup-error exclusion](https://github.com/complyue/cod-project/blob/f4f7ea1c770adc7e08d3dab9e0ea5204e8f6d94d/design/ModuleWorlds.md#cross-module-shutdown-order). Application-wide reverse registration, callable defer semantics, ownership and distinct original/deferred failures are **continued**. Acceptance distinguishes ready and unready fallbacks, cleanup of two interleaved modules and successful completion before the entry body runs. Registry r1447→1448. Design delivery.

## 2026-12-01 — Source selection and the deployed command environment

<a id="h-hosted-cfe-launch-20261201"></a>
**H-HOSTED-CFE-LAUNCH-20261201.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) asked how a CoD author detects the launch environment of a published command and confirmed the compared defaults. [D-15 r111](design/ModuleWorlds.md#source-runs-and-deployed-commands) and [pipeline r21](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) continue [r110’s host queries](https://github.com/complyue/cod-project/blob/48302e2e7e04f0f59942e4947000177b95847193/design/ModuleWorlds.md#host-environment-and-paths). The deployed binary keeps its logical entry namespace. Its physical source locations are absent by default on either host. Nullable paths let source code test location availability and launcher presence separately. The source-run driver supplies the explicit selector spelling in argument zero, and direct execution preserves the supplied host arguments. Acceptance covers a renamed binary with and without its build tree. Registry r1446→1447.

## 2026-12-01 — Hosted environment, executable and source-entry paths

<a id="h-host-environment-and-paths-20261201"></a>
**H-HOST-ENVIRONMENT-AND-PATHS-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user requested environment reads, `pwd()`, canonical executable paths and practical OS queries. Asked which executable to expose for a cached run, they chose “各自用不同变量名都只读提供出来呗” and added “包括入口模块所在路径”. [D-15 r110](design/ModuleWorlds.md#host-environment-and-paths) gives the running image and CoD launcher distinct readonly names, and identifies the selected source file, containing directory, logical namespace, project root and launch directory. The delegated everyday query set also covers target kind, canonicalization, home and temporary directories, and OS process ID. [R109](https://github.com/complyue/cod-project/blob/5a75b4c66fd07c390e5fc224dde697f183d07731/design/ModuleWorlds.md#command-body-and-host-modules) had ordinary host modules but left cached launch identity open. Acceptance distinguishes these paths from the working directory and checks absent, empty and retained environment values. Registry r1445→1446 continues P-452–P-454 and P-674/P-675.

## 2026-12-01 — Ordinary host modules and direct OS exit

<a id="h-ordinary-host-modules-20261201"></a>
**H-ORDINARY-HOST-MODULES-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user chose ordinary procedures and `CString` argument data in preinitialized `os` and `runtime` modules: “只要 using 了就随时可用。” They reserved C `atexit` for native components and module `defer` for CoD, and answered the registered `flush_report()` case: “No. Explicit OS exit calls C `exit` directly.” [D-15 r109](design/ModuleWorlds.md#command-body-and-host-modules) supersedes the [r108 symbolic host exit and predecessor chain](https://github.com/complyue/cod-project/blob/9e4fdb3608d8e0cf70e8ba941712a1797454b324/design/ModuleWorlds.md#command-body-and-exit-handlers) from PRs #107–109. [D-10 r300](design/SymbolicDynamicScope.md#captured-values-and-call-behavior) restores general installed-handler selection. [D-24 r17](design/CallableResultInference.md#the-bottom-result) and glossary edition 5 retain the explicit bottom type and illustrate a direct call. Registry r1444→1445. Acceptance pairs an early dependency read of `argv` with a normal module drain and an explicit OS exit that skips a pending CoD action. Native `atexit` follows C termination rules in the latter case.

## 2026-12-01 — Retain graph spellings and enforce compiler capacity limits

<a id="k-booter-retained-graph-text-20261201"></a>
**K-BOOTER-RETAINED-GRAPH-TEXT-20261201.** [The booter](https://github.com/complyue/cod-project/commit/8ae359751cf673d015e41db2de464331676066a9) uses one `StringTable` for canonical paths, package roots, retained interface names, and exact quoted literals. Separate revision-relative source sites survive retention, and the LLVM call borrows the graph text until construction returns. The three commands accept the [hard limits](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options) from the [confirmed graph contract](#h-booter-graph-capacity-20261201). The launcher adds two `UInt64` arguments to each of its three private generated entries.

The default specialized seed builds the full booter. The seed-built and self-built executables check the unchanged compiler source, emit the seed's provider pair byte for byte, and reproduce the full object at SHA-256 `44ace383b1bef7afe666c2f096e64e1f0e80c981798331eb373f27bf2f432452`. Both link a canonical alias at the entry cap and retain prior artifacts on graph exhaustion, a failed insertion or a failed child open. Two spellings of U+0000 require two entries and decode to the same byte. UTF-8 package ambiguity retains both claims, a UTF-8 enum origin is escaped byte by byte in the C pair, and a linked child reports the exact canonical throw location and renamed exception after its source files are removed. Three self-built fixture runs stayed within the existing memory budgets. The remaining visit and publication backing slots still need grouping with their counts under `GraphRoot`.

## 2026-12-01 — Nested exit handlers delegate one level outward

<a id="h-exit-predecessor-20261201"></a>
**H-EXIT-PREDECESSOR-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed “是这个意思。 合入发布吧” for delegation one level outward. [D-15 r107](https://github.com/complyue/cod-project/blob/56560098bac88988469f892597b29039d591f581/design/ModuleWorlds.md#command-body-and-exit-handlers) left the nested target open. [R108](design/ModuleWorlds.md#command-body-and-exit-handlers) extends the single-replacement example: `behave @exit(-1)` enters the inner handler, its `perform @exit(ec)` enters the displaced audit handler, and the audit handler delegates to the host. Each receives the status once. [D-10 r298→299](design/SymbolicDynamicScope.md#captured-values-and-call-behavior) records the selection for the standard exit symbol within its replacement. Registry r1443→1444 continues P-452–P-454 and P-613/P-614.

## 2026-12-01 — Exit delegation from a replacement handler

<a id="h-exit-delegation-spelling-20261201"></a>
**H-EXIT-DELEGATION-SPELLING-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user clarified “replacement handler 最后 `perform @exit(...)` ，普通程序还是 `behave @exit(-1)`”. The [r106 example](https://github.com/complyue/cod-project/blob/08446fdd4aa4d0245fe349ce1130d2271ad2ed97/design/ModuleWorlds.md#command-body-and-exit-handlers) required the replacement author to reinstall the standard family. [D-15 r107](design/ModuleWorlds.md#command-body-and-exit-handlers) removes that step. With one replacement active over the host, the ordinary call enters the replacement once and its delegation delivers the requested status to the host. The D-24 bottom result and P-452–P-454 continue. Registry r1442→1443 records the nested-target question separately.

## 2026-12-01 — Bottom results and replaceable command exit handlers

<a id="h-bottom-result-and-exit-handler-20261201"></a>
**H-BOTTOM-RESULT-AND-EXIT-HANDLER-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user proposed top-level command dispatch in `__main__.cod`, `proc @exit(ec:Int32) -> ⊥`, and the glyph as its source spelling. They confirmed “我觉得也允许 replacement handler 吧，干什么都行” under the no-normal-return contract and gave delegation as the ordinary case. The [startup clarification](codex://threads/01a23126-d406-7220-b276-eb7f34f9aa9e) identifies `postpon` as the pre-entry startup block. [D-24 r15](https://github.com/complyue/cod-project/blob/ff6f7940bac1bb356264b99b41a63364a9294a9c/design/CallableResultInference.md#completion-without-a-value) already distinguished abrupt paths from normal void completion. [R16](design/CallableResultInference.md#the-bottom-result) adds the explicit contract, including after cleanup. [D-15 r105→106](design/ModuleWorlds.md#command-body-and-exit-handlers) applies it to lexical and dynamically selected exit handlers. Acceptance distinguishes standard delegation, a replacement throwing to a harness and rejection of a normally returning replacement. Registry r1441→1442 continues P-358/P-632, P-452–P-454 and the glossary’s P-694/P-695. Host shutdown policy and the startup argument interface remain open.

## 2026-12-01 — Private implementation under one namespace interface

<a id="h-namespace-private-decomposition-20261201"></a>
**H-NAMESPACE-PRIVATE-DECOMPOSITION-20261201.** In the [namespace discussion](codex://threads/01a23105-1b50-72f0-a453-6828b7ba6747), the project user clarified that an author can split substantial private code across nested source modules while keeping one caller-facing interface. [Namespace modules r5](https://github.com/complyue/cod-project/blob/6de509fde64ae66920c598cb8dfcfcb8ed8fa926/design/NamespaceModules.md) already granted the parent named relative access to private descendants. [Revision 6](design/NamespaceModules.md#one-public-operation-backed-by-private-modules) shows the parent selecting private rate calculations two directories deep and publishing only the quote. The [guide r30→31](docs/IdiomaticCoD.md#choose-the-public-interface-for-the-workflow) distinguishes that layout from choosing to publish several freight workflows. Registry r1440→1441 continues P-800/P-801 and P-694/P-695.

## 2026-12-01 — Graph backing failure and visit publication

<a id="k-graph-backing-and-visit-publication-20261201"></a>
**K-GRAPH-BACKING-AND-VISIT-PUBLICATION-20261201.** The [PR #105 review](https://github.com/complyue/cod-project/pull/105) continues [module graph r103](https://github.com/complyue/cod-project/blob/cd26cf043e7017293245d8ee27abefa2d6ff6938/applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options) at r104 under P-680/P-681. The graph provider applies the existing [allocation failure categories](design/ExceptionControl.md#selected-direction) at acquisition and later placement. A failed in-budget activation preserves a live owner’s used offset. A failed initial root activation releases the newly acquired owner before propagation. A visit miss publishes its new canonical path and visit association after preparation succeeds. Registry r1439→1440. [Capacity and failure](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options) · [Visit publication](applications/cod-booter/docs/ModuleGraph.md#module-index-and-visit-policy)

## 2026-12-01 — Graph spellings and formatter source revisions

<a id="h-graph-strings-and-formatter-source-20261201"></a>
**H-GRAPH-STRINGS-AND-FORMATTER-SOURCE-20261201.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user approved one graph-owned StringTable, retained quoted spellings, graph-local string and visit IDs, transient native path loans and direct unit-name borrowing. They specified that the future formatter emits canonical source from the parse result and “必然需要保留原始用户源码文本”, with parser alignment where practical and formatter support outside the booter. [Module graph r102→103](applications/cod-booter/docs/ModuleGraph.md#graph-owned-tables-and-retained-spellings) and [idiomatics r9→10](docs/IdiomaticsGuideline.md#canonical-code-style) cover the two lifetimes. Registry r1438→1439 continues P-680/P-681 and P-696/P-697/P-723. The [previous graph contract](https://github.com/complyue/cod-project/blob/ecf1fbf43fa1e299a985b7f58d07746a52be8ea7/applications/cod-booter/docs/ModuleGraph.md#module-index-and-visit-policy) used path handles and lexical backing slots. Acceptance includes canonical visit reuse, exact quoted bytes after source close, and formatting from the matching source after an edit.

## 2026-12-01 — Booter graph and StringTable limits

<a id="h-booter-graph-capacity-20261201"></a>
**H-BOOTER-GRAPH-CAPACITY-20261201.** Following the [booter storage discussion](codex://threads/01a230b4-4e22-71e1-9539-789e8713fb8b), the project user chose `--graph-capacity N` and `--string-table-cap N` in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), requested case-insensitive scaled integers and hard limits, and delegated suffix selection and provisional defaults for later tuning. [Module graph r101→102](applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options) follows the user’s clarification “字节单位用 G，个数单位用 B，说成 T了”. Graph bytes use binary K/M/G and entry counts use decimal K/M/B. The initial settings are 2 GiB and 1,000,000 entries. The user also directed “Reuse机制推后让 generic vector 去蹚路吧。” [Roadmap r59→60](applications/cod-booter/README.md#design-authority) assigns the first general Reuse workload accordingly. Registry r1437→1438 continues P-680/P-681 and P-643 for checked publication and typed backing. The [prior graph](https://github.com/complyue/cod-project/blob/0fa0633bbd66f00d5e2779c8f3315e1b473a33c1/applications/cod-booter/src/ObjectCompiler.cod) uses fixed per-command byte capacities. These are planned CLI changes.

## 2026-12-01 — UTF-8 precondition for OS paths

<a id="h-os-path-utf8-20261201"></a>
**H-OS-PATH-UTF8-20261201.** In the [booter storage discussion](codex://threads/01a230b4-4e22-71e1-9539-789e8713fb8b), the project user specified “非utf-8认为是用户os运行环境配置失责造成的UB” and explicitly applied that rule to provider directories. [UTF-8 text r6→7](design/Utf8Strings.md#operating-system-paths) and [module graph r100→101](applications/cod-booter/docs/ModuleGraph.md#generating-and-publishing-the-provider-pair) supersede the [previous package, generated-name and provider output path cases](https://github.com/complyue/cod-project/blob/0fa0633bbd66f00d5e2779c8f3315e1b473a33c1/applications/cod-booter/docs/ModuleGraph.md). Acceptance now exercises exact non-ASCII UTF-8 spellings. Registry r1436→1437 continues P-674/P-675 and P-680/P-681 for text, owner, identity and publication. Memory backing, interning and ABI changes are separate decisions.

## 2026-12-01 — Evaluate Conda-forge for CoD release dependencies

<a id="h-codup-conda-forge-20261201"></a>
**H-CODUP-CONDA-FORGE-20261201.** In the Intel Mac distribution discussion, the project user described Conda as “理想的二进制依赖数据源”, asked whether “其它平台的依赖二进制也可以考虑统一从 conda 获取”, and requested a planning PR. [Pipeline r19→20](applications/cod-booter/docs/CompilerPipeline.md#qualifying-prebuilt-dependencies) evaluates Conda-forge across platforms without selecting it exclusively or making it an installation dependency. [D-20-TARGET-TOOLCHAIN](design/DesignAuthorityRegistry.md#d-20-target-toolchain), P-754/P-755 continue the [previous distribution contract](https://github.com/complyue/cod-project/blob/2bed23a39b15079f43fb24a7328edb464f935228/applications/cod-booter/docs/CompilerPipeline.md#host-tools-and-target-sysroots): versioned host tools and matching target ABI inputs remain separate, and `cod` and `cfe` retain their command split. Registry r1435→1436. Actual suppliers and the first support matrix remain open.

On a `MacPro6,1` running macOS 12.7.6, the probe checked the SHA-256 digests of 13 pinned Conda-forge inputs (69.4 MB compressed) and moved the extracted LLVM/Clang/LLD 23.1.6 tools to a new prefix. The drivers loaded only Apple or bundled libraries. The moved Clang and `ld64.lld` compiled and linked C, C++20, assembly and handwritten LLVM IR using Apple SDK 13.1 and bundled compiler-rt. The program exercised the C++ standard library, exception handling and a 128-bit division builtin, printed `provider=42`, and linked only Apple `libc++` and `libSystem`. No CoD installation, deployment-floor claim, seed SDK compatibility, or cross-target acceptance follows from this probe.

## 2026-11-30 — Give type-level programming its own design document

<a id="k-type-level-design-document-20261130"></a>
**K-TYPE-LEVEL-DESIGN-DOCUMENT-20261130.** At the [project user’s request](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), [Type-level programming in CoD](design/TypeLevelProgramming.md) r1 collects the D-15 r104 design at `0e0f05d7e8bd4b20c0e22a97c8375947b0999f97:design/ModuleWorlds.md`. D-15 r105 and registry r1435 continue P-102/P-208 and the bootstrap scope. The engine’s DCG environment, receiving-module identity, agreed projection example and open equation rules retain their previous status.

## 2026-11-30 — Use the ordinary module graph as the type evaluation environment

<a id="h-type-eval-module-worlds-20261130"></a>
**H-TYPE-EVAL-MODULE-WORLDS-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user specified “已经有普通模块检查分析形成的 DCG 作为 type level 运行环境，包括已处理的类型定义等” and “进一步修改演化各个普通模块世界，参与最终 fused world 形成”. [D-15 r103→104](design/ModuleWorlds.md#type-evaluation-engine) places the existing projection example in a receiving module. Under the selected mapping, using `'elem C'` with `C = deque[UInt64]` gives a field the existing type `UInt64`. P-102/P-208 and the [distinction between parsed forms and generated callables](#h-type-evaluation-callable-granularity-20261130) continue.

## 2026-11-30 — Clarify callable granularity in type-level evaluation

<a id="h-type-evaluation-callable-granularity-20261130"></a>
**H-TYPE-EVALUATION-CALLABLE-GRANULARITY-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) clarified “here/functor 跟解析结果不是一对一关系”. [D-15 r102→103](design/ModuleWorlds.md#type-evaluation-engine) supersedes the per-expression reading of r102. One written `'elem C'` yields the appropriate element type for each supplied `C`. Callable generation, sharing and invocation counts remain open. P-102/P-208 continue for receiving context and type identity under the [service and engine decision](#h-domain-composition-type-evaluation-20261130).

## 2026-11-30 — Define the service and callable boundaries for type evaluation

<a id="h-domain-composition-type-evaluation-20261130"></a>
**H-DOMAIN-COMPOSITION-TYPE-EVALUATION-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user specified “按需编译将领域模型组合起来的程序，再去执行” and “parse 好以后生成 here-callables 或者 functors， 由 type eval engine 这个 hlvm 执行”. [D-00 §§1/5.2/12](design/RegionalSemanticPlatformCharter.md#52-阶段不是进程的唯一全局属性) clarifies the [prior service example](https://github.com/complyue/cod-project/blob/2bf05112845790e5350ba06f2b4688154a8e5029/design/RegionalSemanticPlatformCharter.md#52-阶段不是进程的唯一全局属性). For [D-15 r101→102](design/ModuleWorlds.md#type-evaluation-engine), parsing `'elem deque[UInt64]'` supplies syntax and evaluation yields `UInt64` under the selected mapping. P-102/P-208 and charter §§5.1/5.4 continue for receiving interpretation, nominal identity and trusted acceptance. This qualifies the production design. The seed and booter retain their existing scope.

## 2026-12-01 — Intern canonical paths in the compiler graph

<a id="k-booter-canonical-paths-20261201"></a>
**K-BOOTER-CANONICAL-PATHS-20261201.** The [normal compiler graph](https://github.com/complyue/cod-project/commit/9b6c1a5fea8d93071bdf715dcdbd71d4a94b2114) holds its StringTable and path directory in the graph region. The directory maps a canonical `StringId` to a distinct `VisitId`. The root opens its written input before canonicalization. A child miss opens its source before key publication. The synchronous path callback uses the original native byte view and the actual graph holder and allocator. LLVM borrows terminated unit names directly from graph storage. Retained declaration and literal spellings and the public capacity options remain separate work.

In all three commands, a symlink and its multibyte UTF-8 target share one definition. Both generations publish the C provider pair in a UTF-8 directory and link the result, which returns 42. Missing resolution, a distinct conflicting module and a canonical target that fails source open preserve the earlier outputs. The object-built Lexer also exercises an array length over a captured regional field. Its operand now inherits the callback context needed to capture that field’s receiver.

The default specialized seed builds the full booter. The self-built compiler checks the entire compiler closure, matches the previous provider pair and reproduces self-object SHA-256 `185c3ce4c77fbe63d7a8a59a3f590eb0ddfe5aa9312980315ebc95a40a8472ea`. Across three serial object-built runs, dense declarations, providers and object emission peak at 72,692/73,516/95,632 KiB. The Lexer peaks at 69,564/69,924 KiB in its two source modes.

## 2026-12-01 — Initialize regional reference roots

<a id="k-booter-regional-reference-roots-20261201"></a>
**K-BOOTER-REGIONAL-REFERENCE-ROOTS-20261201.** The [seed and booter](https://github.com/complyue/cod-project/commit/8877b6d024792c00db36b12964ae663886138b35) construct a required product reference root in its actual region, including nested named-array backing. Root projection resolves a relative locator and retains the target's given access. The linked split StringTable runs through the seed and both booter generations. A refused first activation skips every initializer, a refused nested activation preserves the completed marker write, and logical exhaustion requires only the first host activation. Each path releases the acquired region once. An omitted initializer and a writable loan of a readonly root reject with existing artifacts intact. The application graph still uses separate path and spelling storage.

The default specialized seed builds the full booter. The self-built compiler checks the full compiler closure and reproduces the prior provider pair. The two generations emit the same self-object, SHA-256 `e6a3eba17ab57908dd30fae3c323be88accdf016a7f8d3347663171dd50638d2`. Across three serial object-built runs, dense declarations, providers and object emission peak at 72,596/73,340/95,796 KiB. The lexer peaks at 69,432/69,832 KiB in the two source modes.

## 2026-12-01 — Check imported StringTable operations

<a id="k-booter-string-table-imports-20261201"></a>
**K-BOOTER-STRING-TABLE-IMPORTS-20261201.** The [source call contract](https://github.com/complyue/cod-project/commit/cfb01dd96c5fb343c2af05c8a50f36a097175a47) describes fixed methods on checked array holders using the existing prepared-formal and entered-call completion facts. Holder formals lend their initialized products, and explicit ref-var formals retain their slot semantics. Importers check the selected nominal result, actual owner, access and required allocation capability against the completed interface. Bounds and regional failures follow the represented callee exits.

Both generations check, generate providers for, and link the unchanged split-module StringTable probe. It returns 42 after growth, a duplicate lookup at the cap and UTF-8 retention. A failed growth returns through the capacity catch with the earlier entry visible. A readonly holder, a wrong brand and an invalid return in the exporter preserve the earlier outputs. The compiler graph still uses its existing separate path and spelling storage.

The default specialized seed builds the full booter. Both generations check the full unchanged compiler closure, match the earlier provider pair and reproduce self-object SHA-256 `b033f8209de9e47cc89708737f5bc25dc0b0671b91a4af02dfd6852f317fe6d8`. Across three serial object-built runs, dense declarations, providers and object emission peak at 72,604/73,412/95,980 KiB. The lexer peaks at 69,620/69,876 KiB in the two source modes.

## 2026-12-01 — Consume mixed holders and branded literal results from imports

<a id="k-booter-imported-array-holder-20261201"></a>
**K-BOOTER-IMPORTED-ARRAY-HOLDER-20261201.** The [published schemas](https://github.com/complyue/cod-project/commit/48e53e292fa91059d956f455a14880e001c5c26b) support imported regional holders with admitted named-array loans and scalar fields. Imported construction consumes the checked defining rows and requires one initializer per field in this profile. Numeric literal results retain their defining brands. Literal-call publication reads the completed type prefix. Both source commands and the object command check the imported holder and link the focused probe with result 42. A duplicate scalar initializer, a different brand with the same backing, and a wrong-owner field preserve earlier outputs.

The unchanged split-module StringTable links and returns 42 through both object compilers, including growth, duplicate lookup at the cap and UTF-8 storage. The two source commands still stop at the ordinary signature for the first imported `intern_string` call. The linked probe uses the generated adapter for its equivalent `proc "C" probe() -> UInt64` entry. Its own provider output remains pending on that source signature.

The default specialized seed builds the full booter. Both compiler generations check the full unchanged booter source closure, reproduce the prior provider pair and emit self-object SHA-256 `14e897112017e69bf0235c68528390c690a4b562a5429339445c469b9876c33e`. Across three serial object-built runs, dense declarations, providers and object emission peak at 72,576/73,304/95,764 KiB. The lexer peaks at 69,400/69,936 KiB in the two source modes.

## 2026-12-01 — Check regional holders with replaceable array fields

<a id="k-booter-regional-array-holder-20261201"></a>
**K-BOOTER-REGIONAL-ARRAY-HOLDER-20261201.** The [booter checker](https://github.com/complyue/cod-project/commit/3e288bfaba8f1eabf9dd2b08c067d9a204015072) accepts local regional holders with multiple replaceable array fields and scalar bookkeeping. Declaration checking records the branded array schema before field selection. A selected array keeps its index and element domains. A grouped discard accepts a checked array rebind, and an initialized mutable alias of a stored branded-index array can supply an indexed product copy. Previously prepared loans continue to select their original backings. Wrong-owner and readonly replacements fail in all three commands with existing outputs intact.

Both linked compiler generations check, emit and link the local StringTable probe. It returns 42 after growing its regional arrays, preserving an existing ID at the distinct-entry limit and retaining exact UTF-8 bytes and a trailing zero. The split-module StringTable still needs imported branded-result and mixed-holder support.

The default specialized seed builds the full booter. Both generations check the full unchanged entry and its dependencies, match the earlier provider pair and reproduce self-object SHA-256 `ae6fe3b8cb0248a47a62994e8342d0108fda22c97ec833f4f3ac442f64549264`. Across three serial object-built runs, dense declarations, providers and object emission peak at 72,564/73,288/95,796 KiB. The lexer peaks at 69,360/70,124 KiB in the two source modes.

## 2026-12-01 — Store numeric brands in named arrays

<a id="k-booter-branded-array-elements-20261201"></a>
**K-BOOTER-BRANDED-ARRAY-ELEMENTS-20261201.** The [booter array schema](https://github.com/complyue/cod-project/commit/c124a1ee253433701ea76e2f66ffb30515ba49bd) preserves a `UInt64`-backed numeric element brand independently of the index domain. Regional arrays through renamed imports retain their maximum-value sentinel, typed transfers and checked indexing. Both source commands and the object command reject a different brand, a raw backing fill and a raw backing index on a branded domain. Failed commands preserve the previous provider files and object. The annotated and contextual-fill controls both link and return 42, including the caught bounds path.

The default specialized seed builds the full booter. Both linked generations check the unchanged entry, match the earlier provider files and reproduce self-object SHA-256 `dd7b5bef3a0a0538581a34ab3cbdec4c249d2b0b2a45883bd86a2e77168c3b84`. Across three serial object-built runs, dense declarations, providers and object output peak at 72,476/73,288/95,996 KiB. The lexer peaks at 69,140/69,888 KiB in the two source modes.

## 2026-12-01 — Activate hosted region backing on demand

<a id="k-booter-hosted-region-backing-20261201"></a>
**K-BOOTER-HOSTED-REGION-BACKING-20261201.** The [hosted POSIX runtime](https://github.com/complyue/cod-project/commit/129fb7062267d969cb04a57c7d660cc88c742b09) reserves a virtual range and activates backing during checked regional reservations. A 2 GiB reservation activates no pages at acquisition. An in-budget refusal keeps the previous prefix and leaves the same aligned offset available on retry. Logical exhaustion requests no host activation. The seed and booter both deliver out of memory on host refusal, including through a forwarded allocator role. A failed root activation skips its initializers and releases the acquired mapping once. A failed virtual reservation acquires no mapping to release. All three booter commands report scratch out of memory and preserve earlier output on injected activation failure. [Graph backing contract](https://github.com/complyue/cod-project/blob/6de509fde64ae66920c598cb8dfcfcb8ed8fa926/applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options)

The default specialized seed builds the full booter. Both generations check the unchanged entry, match the earlier provider files and reproduce self-object SHA-256 `8794f596c544e0996e45941131c78cc0414cc597faae1659a62ce1c67692769f`. Across three serial object-built runs, dense declarations, providers and object output peak at 72,664/73,104/95,924 KiB. The lexer peaks at 69,268/69,760 KiB in the two source modes.

## 2026-12-01 — Preserve pending completion through dependency visits

<a id="k-booter-pending-dependency-proof-20261201"></a>
**K-BOOTER-PENDING-DEPENDENCY-PROOF-20261201.** The [module graph](https://github.com/complyue/cod-project/commit/a233507c73a16cbc431dc285611b315e7f856860) carries a proof-only failure through canonical repeats, grouped selectors and re-exports. Both source commands mark the pending-only import incomplete without using a diagnostic slot. A sibling's completion error at 20:11 remains visible at cap one. A missing file keeps its ordinary diagnostic, and a repeated dependency retains its actual finding once with notes at the selecting sites. Rejected visits preserve prior provider files and objects. The importer still needs its dependencies before semantic binding. [Graph publication](applications/cod-booter/docs/ModuleGraph.md#selecting-and-publishing-a-completed-visit)

The [source read](https://github.com/complyue/cod-project/commit/b35c96c732e4e2f00410822c1daf869c8bfec612) releases its tokens before visiting children or binding. Both generations retain the same parser findings through the end of a damaged input. Injecting a token allocation failure reports scratch out of memory in all three commands and preserves the previous outputs.

The default specialized seed builds the full booter. Both generations check the unchanged entry, match the earlier C provider pair and reproduce self-object SHA-256 `6ef8819686bfd5536185120061e529778b2fc31dcc1c0cc45f53aaa60d497c48`. Across three serial object-built runs, dense declarations, providers and object output peak at 72,816/73,492/97,304 KiB. The dense executable prints 42. The lexer peaks at 69,208/69,688 KiB in its two source modes.

## 2026-12-01 — Recover deferred summary findings by call site

<a id="k-booter-deferred-summary-recovery-20261201"></a>
**K-BOOTER-DEFERRED-SUMMARY-RECOVERY-20261201.** The [completion summary](https://github.com/complyue/cod-project/commit/744adc2c33fca7ca359d845b75036cd4761db348) retains all reached delayed uses of the selected callee. It combines the represented categories into one diagnostic per written site, after ordinary completion findings and under the invocation cap. The shared-callee and distinct-callee controls both report 20:11 and 27:11. Two failure categories use one slot at a single site. Two nested delayed calls sort by written position at 11:13 and 11:18. Cap controls include ordinary findings and sibling imports.

An outer delayed use stays outstanding when its only apparent escape crosses an unresolved earlier drain. Moving the same operation before registration supplies an independent path. A checked harmless registration preserves later evidence, and a mutually dependent pair reports incomplete coverage. The catch and failed-preparation controls still pass. Injected failure allocating diagnostic order preserves the first written finding and the earlier provider pair. The ordinary object command retains its existing first finding and preserves prior objects on rejection. Healthy linked clients return 17/42/9. [Recovery profile](applications/cod-booter/docs/ModuleGraph.md#completing-independent-bodies-after-rejection)

The default specialized seed builds the full booter. Both generations check the unchanged entry, match the earlier C provider pair and reproduce self-object SHA-256 `02c52d3faab30b702464f3dca148693cfbbd670045b889cd3f1aad17b1ef4be1`. Across three serial object-built runs, dense declarations, providers and object output peak at 72,788/73,688/97,696 KiB. The dense executable prints 42. The lexer peaks at 71,536/71,740 KiB in its two source modes.

## 2026-12-01 — Recover from standalone completion failures

<a id="k-booter-standalone-completion-20261201"></a>
**K-BOOTER-STANDALONE-COMPLETION-20261201.** The [completion walk](https://github.com/complyue/cod-project/commit/311ccfebc0bf9c8255cb0af952294727c90ed8f7) resumes after the first failed event using its recorded finding, bound scopes and first untouched site. Source commands report both standalone checked escapes at 3:25 and 4:24. Cap one leaves work pending and cap two rejects with complete coverage. Sibling imports share the cap. A caught or declared escape is still handled by its ordinary contract. A declared throws bound can feed another caller after the defining body fails. Unexamined same-body work and missing deferred body proofs remain outstanding. A standalone constructor failure can also precede an independent completion finding. [Recovery profile](applications/cod-booter/docs/ModuleGraph.md#completing-independent-bodies-after-rejection)

Both linked generations preserve the first finding and earlier provider files when initial recovery storage fails after either a construction or completion finding. The healthy linked witness returns 17/42/9. The ordinary object command preserves the previous object on rejection. Failure first reported by a late deferred summary still stops at the first retained summary finding.

The default specialized seed builds the full booter. Both generations check the unchanged entry, match the earlier C provider pair and reproduce self-object SHA-256 `b01ecd2670953138e040603f2bcdfcc58328d740a151e96c3c2cb4a9050424b3`. Across three serial runs of the object-built compiler, dense declarations, providers and object output peak at 72,976/73,256/97,204 KiB. The dense executable prints 42. The lexer peaks at 69,728/71,372 KiB in its two source modes.

## 2026-12-01 — Complete independent bodies after operand rejection

<a id="k-booter-independent-completion-20261201"></a>
**K-BOOTER-INDEPENDENT-COMPLETION-20261201.** The [source checker](https://github.com/complyue/cod-project/commit/5330d392410161c4e6109b67622bbc5dd2f61b81) uses completed operand prerequisites to select independent bodies for ordinary exception construction and completion after a rejected return. Both source commands report the bad return and unrelated checked escape at their original sites. Cap one leaves work pending and cap two is complete. The two-escape case retains both completion findings in phase order. A sibling dependency shares the cap and holds its own import note. Caught and declared exceptions keep their previous treatment. A caller can still use a rejected callee's declared bound, while a deferred use through a relay leaves its missing body proof outstanding. A constructor failure retains its own finding before the independent completion error. Standalone completion-only rejection still stops at its first completion finding. [Recovery profile](https://github.com/complyue/cod-project/blob/be673e95f19ad25768aa436cf869705b124ff8bb/applications/cod-booter/docs/ModuleGraph.md#completing-independent-bodies-after-operand-rejection)

Both linked generations preserve the first finding and earlier provider pair when recovery storage or exception-field preparation fails. Healthy clients return 17/42/9, and object rejection preserves the previous object. Non-slot escaping graphs now require a [delayed local consumer](https://github.com/complyue/cod-project/commit/7134987f6d43c214eb642d647ad34549be328af2). The known deferred writer and relay retain their completion diagnostics.

The default specialized seed builds the full booter. Both generations check the unchanged entry, match the earlier C provider pair and reproduce self-object SHA-256 `bd05f78bd98b301d69f9d7ec3ac02d4af34459da4921b914ec2abe2f86606bbc`. Across three serial runs of the object-built compiler, dense declarations, providers and object output peak at 73,024/73,396/96,416 KiB. The linked dense executable prints 42. The lexer peaks at 71,024/69,908 KiB in its two source modes.

## 2026-12-01 — Recover return checks through nested conditionals

<a id="k-booter-nested-return-recovery-20261201"></a>
**K-BOOTER-NESTED-RETURN-RECOVERY-20261201.** The [operand walker](https://github.com/complyue/cod-project/commit/f637915f52d0374191546812cfe40dc7f21a74ce) reads a rejected body's terminal structure once and keeps the original operand cursor. Independent branches and Boolean guard checks remain available. A blocked wrapper supplies no result or extra finding. The saved nested input reports three arm errors and a later body's independent error in both source commands. Cap three is complete for the nested body alone and incomplete with the fourth check pending. A 12-level conditional reports all 13 returns at its exact cap. An ordinary `else if`, mixed valid and invalid arms, and two separately rejected bodies exercise the same path.

A prior valid division leaves independent completion work outstanding. A bad guard retains its ordinary diagnostic after the prepared arm operands. Injecting failure at each of the recovery plan's two allocations preserves the first return diagnostic and marks remaining checks incomplete. Both source commands preserve the prior provider files. Healthy linked clients return 17/42/9. Rejected object compilation preserves the previous object. [Operand recovery profile](applications/cod-booter/docs/ModuleGraph.md#recovering-from-a-fixed-result-mismatch)

The default specialized seed builds the full booter. Both generations check the unchanged entry, produce the earlier provider pair byte for byte and emit self-objects with SHA-256 `79969a795008734dbbbee0e80d3e266d57e2015f3301a8d52bedb9878d7a1ff0`. Across three serial runs of the object-built compiler, dense declarations, providers and object output peak at 73,304/73,636/96,764 KiB. The dense executable prints 42. The real lexer peaks at 69,436/70,068 KiB in the two source modes.

## 2026-11-30 — Recover independent returns in opposite arms

<a id="k-booter-conditional-return-recovery-20261130"></a>
**K-BOOTER-CONDITIONAL-RETURN-RECOVERY-20261130.** The [operand walker](https://github.com/complyue/cod-project/commit/f7713100d88ce93275292178d8ad7d1629b74ee6) continues to the second isolated return arm of a sole conditional under its prepared Boolean guard and completed declared result. It skips the dependent join, preserves the first mismatch and checks the other arm once in source order. The saved opposite-arm fixture now reports its two returns and the independent later body's error. A cap of two is ordinary rejection for the isolated two-arm body and incomplete with a further independent body. Both source commands preserve the prior provider pair. Unbraced consequent and C entry controls report both returns. Healthy linked entries return 17 and 42 for the two guard values. Rejected object compilation preserves the previous object.

Nonliteral operands can leave completion work pending. Nested conditionals and an unproved guard continue to report incomplete coverage when a mismatch cuts off independent checks in that body. [Operand recovery profile](applications/cod-booter/docs/ModuleGraph.md#recovering-from-a-fixed-result-mismatch)

The default specialized seed builds the full booter. Both compiler generations check the unchanged entry and match the earlier C provider files byte for byte. Both self-objects have SHA-256 `6338f8256c8a5e781ab72094550c4e44bbe0128cb6c56425b50a20318b0f6d08`. Across three serial runs of the object-built compiler, dense declarations, providers and object output peak at 72,980/73,304/96,260 KiB. The dense executable prints 42. The real lexer peaks at 69,552/69,924 KiB in the two source modes.

## 2026-11-30 — Report independent fixed-result return errors

<a id="k-booter-return-recovery-20261130"></a>
**K-BOOTER-RETURN-RECOVERY-20261130.** The [source operand walk](https://github.com/complyue/cod-project/commit/8088798bf9f5700424d7dde731cfc306ccf8a0a8) retains explicit scalar return mismatches in fixed ordinary and C entry bodies. It continues from completed declared signatures and withholds rejected body exit facts. Both source commands report two independent literal return errors in source order. A cap of one marks coverage incomplete. A cap of two gives ordinary rejection when those are the only independent obligations. A caller still checks its return against the rejected callee's declared result. A skipped independent branch or pending completion is reported as incomplete even without a cap.

A repeated child retains its two findings once with both import notes. An independent sibling still reports its operand error. All source rejections preserve both provider files. The healthy C entry prints 42 in linked clients of both compiler generations. A rejected object command preserves its prior object.

The default specialized seed builds the full booter. Both generations check the unchanged entry and match the earlier provider files byte for byte. The self-objects have SHA-256 `07daaad939fc43e9accd5a6eeb897c0da246233efe002595d349135f7bc9fc8c`. Across three serial runs of the object-built compiler, dense declarations, providers and object output peak at 73,112/73,632/95,780 KiB. The real lexer peaks at 69,544/70,024 KiB in the two source commands. [Operand recovery and coverage](applications/cod-booter/docs/ModuleGraph.md#recovering-from-a-fixed-result-mismatch)

## 2026-11-30 — Check independent concrete booter source bodies

<a id="k-booter-independent-source-bodies-20261130"></a>
**K-BOOTER-INDEPENDENT-SOURCE-BODIES-20261130.** The [body demand](https://github.com/complyue/cod-project/commit/56440fe335d4244297fc6634dc6842967630472e) checks each bound concrete ordinary, lexical and C entry body in the source visit. Both source commands reject bad returns in independently uncalled functions, an unselected fixed overload, a lexical definition and a dependency selected only for its type. The builder controls check two-piece construction, readonly allocation and result owner identity. Rejection retains the previous provider pair.

The [formatter checker](https://github.com/complyue/cod-project/commit/421330875cf43509670b1360d499e84d6da8804e) checks the bundled string bodies through the selected local calls and records the exact terminal writer. Local and imported use sites share the completed availability graph. The visible family supplies incoming symbol requirements and the selected method supplies receiver and exit facts. A supplied local call succeeds even when only its unselected overload requires `@sout`. The same call without a binding and the call after restoration reject at the closed use.

The default specialized seed builds the full booter. Both linked generations check the unchanged entry and generate the earlier C provider pair byte for byte. The two self-objects have SHA-256 `3647c31d069936f017309a9aaa6db5f94cf0414229255a9deb5c423511704eca`. With [source tables sized from bound uses](https://github.com/complyue/cod-project/commit/82378d585f5873d056c096a21e255d07728bb8ba), the object-built booter stays within the existing memory budgets. Across three serial Linux runs, dense declarations, providers and object output peak at 72,836/73,468/97,696 KiB. The dense executable prints 42. The real lexer peaks at 69,340/69,804 KiB in the two source modes.

Full template-body and selected-interpretation coverage remain open under [D-20](design/DesignAuthorityRegistry.md#d-20-world-diagnostics). Two independent bad returns in one file still report only the first semantic error.

## 2026-11-30 — Check native entry bodies in both booter source commands

<a id="k-booter-c-entry-source-20261130"></a>
**K-BOOTER-C-ENTRY-SOURCE-20261130.** The [source checker](https://github.com/complyue/cod-project/commit/2a25630681ffbd58a71cc35226a145ddccfb0de8) derives body obligations from bound C entries and follows their uniquely bound fixed local calls. This covers the three unchanged launcher procedures and their ordinary imports `compile_object`, `check_declarations` and `compile_providers`. The defining visit checks each admitted procedure before publishing its fixed source signature. The caller applies the ordered handle, readonly text and nominal array loans and checks repeated actual owners. The declared enum types the successful result. Existing completed array-read contracts continue to supply their exit facts.

Both source commands reject direct, transitive, cyclic and untaken bad returns reached by a C entry. A renamed mixed-loan import succeeds in both generations. A mismatched shared owner and an invalid exporter with the same header reject with the earlier provider pair intact. Both generations also accept the indexed array-loan compatibility controls. Independent ordinary bodies and other fused-world interpretations remain open under [D-20](design/DesignAuthorityRegistry.md#d-20-world-diagnostics).

The default specialized seed builds the full booter. Both linked generations pass both source commands on the unchanged entry and its dependencies and generate byte-identical provider files matching the seed and prior baseline. Both full self-objects have SHA-256 `6a35ef44287f1c1f3115df3dab86a4e5de3563d1c2ea61355408862a32e6f4eb`.

## 2026-11-30 — Classify intermediate calls without an aggregate plan

<a id="k-booter-statement-result-use-20261130"></a>
**K-BOOTER-STATEMENT-RESULT-USE-20261130.** [Operand checking](https://github.com/complyue/cod-project/commit/7e62d1f4f0ae48bae328291abdcfe1ccbcb779f7) derives the intermediate statement role from the bound block sequence. The same pending-result path now applies in scalar-only blocks. It seals the omitted void result from the defining body's independent evidence, including a bare return or a return of a declared void call. Using the pending result as a value still gives a located limit and preserves the prior object.

The linked caller-first and scalar controls each return 7. With a writable scalar formal, an operand failure before entry leaves the original 7, an entered failure exposes the callee's write of 11, and successful completion reaches the caller's continuation and returns 111.

Both linked booter generations check the full source and generate the seed's provider pair byte for byte. Both reproduce the focused traces and emit full self-objects with SHA-256 `408e489cded7e48f6a401fd8b69d746233bb94ef4879b1303d42d6e350c12ac0`.

## 2026-11-30 — Return void expressions through their cleanup

<a id="k-booter-void-expression-return-20261130"></a>
**K-BOOTER-VOID-EXPRESSION-RETURN-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/665fe3bf86e3105357c89ef463f6add82f4c470b) lets the seed translate `return flush()` and `return {{ return; }}` under [D-24](design/CallableResultInference.md#explicit-return-of-a-void-expression). A normally completing void operand contributes independent void evidence. A child with only a throwing path supplies no normal exit. The booter evaluates the operand before routing the existing void return. Its single-brace callback lowering skips the payload copy that previously crashed after the operand ran. The numeric and quoted-token branches of [`scan_token`](https://github.com/complyue/cod-project/blob/dcb2ffdfcbdf40f92adda92e05c82684f36c34f8/applications/cod-booter/cod/Lexer.cod) now use explicit void returns.

Linked direct-call, nested-scope and supplied-callback controls observe operand effects once, then the applicable cleanup. A failure from the operand's finalizer runs receiver cleanup, bypasses the receiver catch for a protected supplier exit and reaches the supplier's caller. The seed's deferred return-state observation sees a pending return only after successful operand cleanup. The booter's body-checking paths reject a void operand in a required-value return and preserve existing artifacts. A minimal C entry without a source body demand still exposes the separate source-checking coverage gap.

The default seed builds the migrated lexer and full booter. Both linked generations pass both full-source commands and produce the same C provider pair as the seed and the previous baseline. Both full self-objects have SHA-256 `757a0fcdfaad8d469040333bdda8c0d8a01dc92182242ba6a983d90c6af0cc4e`.

## 2026-11-30 — Cut over the booter and bundled libraries to namespaces

<a id="k-booter-namespace-cutover-20261130"></a>
**K-BOOTER-NAMESPACE-CUTOVER-20261130.** The [coordinated layout and loader migration](https://github.com/complyue/cod-project/commit/566a567398a0d3fd9373e0eba5f6a3e3c5bb679b) moves the entry to `applications/cod-booter/cod/__main__.cod`, groups the provider sources, and moves string, ASCII and Deque to `__modu__.cod`. Both frontends accept extensionless namespace operands and explicit ordinary `.cod` operands. The standalone build, library packaging and current examples use these paths under the [existing namespace contract](design/NamespaceModules.md#booter-cutover).

The [booter's checked module visits](https://github.com/complyue/cod-project/commit/c35df6c195d75d276b6accadc56a4721616880aa) publish public and private ranges together. A named relative selection from a parent `__modu__.cod` can reach the canonical descendant's own private binding on a public miss. Bulk and default selections remain public. Both linked booter generations verify a public-first visit, public precedence, private aliases and types, and two nested carriers. Rejected unrelated, escaping, logical and stale private selections preserve the previous object and provider pair.

The default seed builds the migrated booter. Both linked generations check the entire source closure with `--check-declarations` and `--emit-c-provider`. The provider pair matches the seed and the pre-move baseline byte for byte. Both full self-objects have SHA-256 `a4c3e764972c78c76ed02c880616eca91d3673d72e6a68ba12637e19235cbd42`.

## 2026-11-30 — Brand published booter interface rows

<a id="k-booter-interface-row-20261130"></a>
**K-BOOTER-INTERFACE-ROW-20261130.** [Published interface storage and call receipts](https://github.com/complyue/cod-project/commit/f55bc5dc76c213f4921f24b4c1d1e7b91eef3789) use `InterfaceRow` for module interface headers. The lookup preserves the completed prefix and returns a typed absent row. The caller keeps the row identity through `contracts[header]` and reads the separate executable ordinal from the selected row. The fixed readonly source-query and ordinary object-call profiles preserve the identity and unsigned backing of a branded scalar result. Counts and existing range cursors retain explicit backing boundaries.

Both linked compilers ran the same probe against the real `ModuleInterfaces` definition and a renamed `find_interface` import. It skipped an intervening member row, obtained executable ordinal 61 and caught the one-past bounds error. Prefix and malformed extent checks returned the typed absence. Swapping a raw ordinal into the subscript or passing a row to a raw ordinal formal rejected in all three commands and preserved the existing artifacts.

The default seed builds the full booter. Both linked generations check its full source and produce the seed’s C provider pair byte for byte. The self-object from both generations has SHA-256 `bd0e6a2ec556e53ba79c9526d7491e02ee16e25d1dcf04d24aa5132dd4d8c40d`. The object-built compiler also reproduces the grouped-literal and branded native catalog artifacts.

## 2026-11-30 — Brand syntax rows in the booter

<a id="k-booter-ast-row-20261130"></a>
**K-BOOTER-AST-ROW-20261130.** [Syntax storage and checked selection provenance](https://github.com/complyue/cod-project/commit/951d16b18426617aedaccefdd5724c09622163aa) use `AstRow` for `ExprNodes`, the aligned `SelectedExports` table and the directive carried by selection and callable receipts. Parser call profiles consume completed branded-array facts and retain their existing owner and completion checks. Revision, prefix and occupancy checks still govern access.

The linked production parser probe fills an occupied slot, then exhausts the one-slot buffer and observes the original slot, root and published count. The callable proof probe accepts correctly typed operands and rejects swapped `AstRow` and `ExportRow` inputs. Both probes reject a raw `UInt64` in place of the branded row. The three rejection routes preserve existing objects and provider files.

The default seed builds the full booter. Both linked generations run both source commands and emit the seed's provider pair byte for byte. The second generation reproduces both probe artifacts and the full self-object with SHA-256 `7069e59e431d2a7bc7aa3db92afe9903ef25c9d522aeffb8dc03730d83f7df57`.

## 2026-11-30 — Brand the booter export table index

<a id="k-booter-export-row-20261130"></a>
**K-BOOTER-EXPORT-ROW-20261130.** [`ModuleExports` uses `ExportRow`](https://github.com/complyue/cod-project/commit/5b82a09efd72fa480c9b1ac4b5eabe56258968ae) for catalog reads, staging, growth, publication and lookup. Counts and prefix lengths retain their existing representation. A fixed reference field and the workspace callable contracts carry the resolved array identity and index into operand checking. C-backed array views still use the existing `ModuleExport` wire layout. The earlier [branded catalog loan](https://github.com/complyue/cod-project/commit/54b686dee6ddd8875bf5a235e3ba890716acdf5e) and [array slot growth](https://github.com/complyue/cod-project/commit/7379f68b) checks cover foreign backing and saved loans across rebind.

The default seed builds the full booter. Both linked generations check the full source and emit the seed's C provider pair byte for byte. Their self-objects have SHA-256 `cef89439d381c88b7f13fcbbcfa6e449c4f4b07b4651e09ee68d2c30378e0f16`. The object-built compiler also reproduces the grouped-literal and branded-native-catalog artifacts. A fixed workspace field supplies a branded C-record array to an ordinary reader. The reader obtains 61 from the second row and the caller catches the one-past bounds error. A `UInt64` supplied in place of the same branded argument is rejected in all three commands with prior artifacts intact.

<a id="k-booter-branded-fields-20261130"></a>
**K-BOOTER-BRANDED-FIELDS-20261130.** [Private aggregate fields backed by `UInt8`, `UInt32` or `UInt64`](https://github.com/complyue/cod-project/commit/03b2dabe828761aa59fa051559bcac2b03063b03) retain the declared brand through initialization, field reads and case reception. Linked local and imported product reads and a local sum reception each use the received brand to index its matching table and return 61. Same-width backing and sibling brands reject with prior files intact. The existing C field profile still rejects these fields. The default seed rebuilds the booter, both source commands pass on its full source, and the object-built successor reproduces the fixture objects and provider files byte for byte.

<a id="k-booter-export-row-provenance-20261130"></a>
**K-BOOTER-EXPORT-ROW-PROVENANCE-20261130.** [Default references, checked selections and callable receipts](https://github.com/complyue/cod-project/commit/53d8825447683657dd8a907080760b2f9b3caad7) preserve `ExportRow`, including its absent value. Fixed ordinary imported calls preserve the identity of an explicitly typed unsigned branded value formal in source checking and object emission. The linked renamed reader and default and explicit selection clients return 61. A backing or sibling brand passed to the reader rejects in all three commands with prior artifacts intact. A bare integer at that imported formal remains a located limit. The seed builds the full booter, the source commands match its provider pair, and the booter links a self-object that reproduces the focused provider and object files.

<a id="k-booter-imported-brand-literals-20261130"></a>
**K-BOOTER-IMPORTED-BRAND-LITERALS-20261130.** [Fixed imported numeric formals](https://github.com/complyue/cod-project/commit/d46fee68b1daf18ab6309b8ad84b095a269530ac) now type bare and parenthesized nonnegative integer actuals from the completed selected formal. With a `UInt8`-backed brand both linked clients return 61. A bare 256 and an explicitly backing-typed 1 each reject in all three commands with prior artifacts intact. The full source and self-object commands pass and the linked self-built compiler reproduces both focused objects and C provider pairs.

## 2026-11-30 — Switch bootstrap numeric literals to postfix types

<a id="k-booter-postfix-numeric-20261130"></a>
**K-BOOTER-POSTFIX-NUMERIC-20261130.** The [coordinated cutover](https://github.com/complyue/cod-project/commit/7d60ee3c38c4c53eac238b6e11fa3d0ed0c030b7) retires numeric suffixes in both readers and migrates the booter, bundled source and runnable examples. Postfix `:` binds before infix operators. A plain typed integer keeps its numeral and written type span in one syntax row. Ordinary binding resolves that type once for scalar typing or enum decoding. A following bracket still belongs to the type application. [D-11 postfix rules](design/NumericLiterals.md#postfix-type-annotations)

The default seed translates the full migrated source. The linked compiler and its object-built successor pass both full source commands and produce identical C provider files, also byte-identical to the preceding vocabulary. Both normal self-object outputs have SHA-256 `5025392f6529e411cca56f798bb724c074c3a421a8f1b8e6fa80969401aa973d`. The final seed produces the same IR and C files used in that linked build.

Linked controls check the full `UInt64` literal range, floating rounding and signed zero in the seed, and checked unsigned conversions in the booter. The booter catches an inexact narrowing before a later operand. A renamed `UInt8` synonym and a distinct nominal enum produce 210. Invalid magnitudes and enum codes reject, and retired suffixes retain whole-file recovery and prior outputs.

On x86-64 Linux the 31,713-byte typed fixture contains 512 exports `value_N(n:UInt64)` returning `n + 1:U` with `type U = UInt64`. Its linked result is 42. Maximum RSS across three serial declaration, provider and object runs was 72,788/73,488/96,652 KiB under the existing 72/72/96 MiB budgets. The real lexer ran at 71,132/71,212 KiB on the two source commands.

## 2026-11-30 — Establish release-based lineage for split repositories

<a id="h-split-repository-release-lineage-20261130"></a>
**H-SPLIT-REPOSITORY-RELEASE-LINEAGE-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user clarified “first release按初版发布的人类授权即可，不需要追踪沿袭” and approved the other revisions reviewed in [PR #102](https://github.com/complyue/cod-project/pull/102). [Revision 2](design/ReleaseBasedAuthorizationLineage.md) makes that first release the baseline. Later changes use the shipped commit and a fixed plan revision, with shared decisions cited across repositories and delivery recorded in each implementing repository. This qualifies the [original proposal](https://github.com/complyue/cod-project/blob/4eef740799cedb1c7f851eb863f97080c37f9435/design/ReleaseBasedAuthorizationLineage.md) for split repositories. The current project continues under D-GOV. [Authority and scope](design/DesignAuthorityRegistry.md#d-gov-release)

## 2026-11-30 — Restore archived evidence links in current references

<a id="k-hygiene-link-repairs-20261130"></a>
**K-HYGIENE-LINK-REPAIRS-20261130.** D-GOV registry r1429→r1430 continues scoped, recoverable evidence under charter §§8/11. The nine fixture links resolve at their original changelog revisions. D-20-MODULE-GRAPH r100, D-ARCH-REVIEW r232, D-29 r29 and D-07-ENUM r10 retain their scopes with corrected native-result, recovery, compiler completion and status references. The long-term Julia portability index reflects the existing D-11 Float64 rounding and optional precision advice. Product contracts and relationships continue.

## 2026-12-01 — Permit multiple abstract parents

<a id="h-multiple-abstract-parents-20261201"></a>
**H-605 — MULTIPLE ABSTRACT PARENTS.** The project user confirms that an abstract type may inherit from multiple abstract parent types through nominal `<:` relationships. Each parent contributes its inherited abstract-method obligations and applicable method families under the existing visibility, conformance and unique-best dispatch rules. This is abstract-type inheritance only: it adds no concrete storage/layout inheritance and does not alter explicit concrete-data conformance. P-187 carries the decision into the existing unique-best dispatch rule. The exact multi-parent declaration spelling and compiler implementation remain D-07 work. [Decision reviewed in PR #101](https://github.com/complyue/cod-project/pull/101)

## 2026-12-01 — Make Series a CoD container abstract type

<a id="h-series-container-interface-20261201"></a>
**H-606 — SERIES CONTAINER INTERFACE.** The project user confirms `series` as a CoD abstract type in the general container-interface design, alongside the builtin collection planning. It is not a builtin collection itself. Concrete CoD collection types and `julia.cod` arrays/views may explicitly conform when they provide the Series semantics. CoD's builtin array remains one-dimensional; Matrix and Tensor remain library-level facilities, with the Julia package supplying those forms. No Tuple collection is added by this decision. The exact Series method set remains a library/interface design task; plotting’s `ColumnarDataSource` and Julia array adapters both use D-30’s shared `series` declaration. [Decision reviewed in PR #101](https://github.com/complyue/cod-project/pull/101)

## 2026-11-30 — Size booter interface staging from bound declarations

<a id="k-booter-source-interface-extent-20261130"></a>
**K-BOOTER-SOURCE-INTERFACE-EXTENT-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/6199a80e82a67cae3ed584b8f2d3767f7914bc1d) counts ordinary source signature and named array rows during declaration checking, including space for family probes. The source commands reserve that capacity after binding and publish the completed prefix in order. Complex source profiles and the object route use the general allowance. Concrete generic members have a separate capacity calculation.

On x86-64 Linux the object-built compiler peaks at 71,672/72,300/92,424 KiB across three serial runs per command on the 32,209-byte source with 512 exported functions `value_N(n:UInt64)` returning `n + 1u64` and a final call that prints 42. These are inside the existing 72/72/96 MiB budgets. The real lexer peaks at 69,140/69,208 KiB for the two source commands. Changing the dense program's last call to the undeclared `value_512` rejects at 514:15 in each command and preserves prior artifacts. The dense source staging allocation falls from 6,277,456 to 491,536 bytes in the object-built compiler. Refusing that allocation returns scratch status 6 with code 3, closes the source once and preserves the previous provider pair.

Both linked generations check the full booter source and reproduce the seed's generated C files. The first and second normal object outputs share SHA-256 `9d79ef5c5c7b85a4ad7b60baea144a0912268c4564f53466248a4e749df867d9`.

## 2026-11-30 — Size booter binding tables from the parsed revision

<a id="k-booter-binding-workspace-extent-20261130"></a>
**K-BOOTER-BINDING-WORKSPACE-EXTENT-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/837993a5f088458d461218492fbf71d467bcd014) allocates naming, operand, owner and completion tables after dependency visits, using the completed syntax prefix. Parsing and dependency traversal retain their existing buffers. The default seed build, three full compiler commands and generated C pair pass. Refusing the actual operand-table allocation produces scratch status 6, closes the source once and preserves the previous object. On the same 512-export, 32,209-byte input, the object-built compiler peaks at 77,348/78,092/92,168 KiB, down from 83,456/83,856/98,540 KiB for the previous linked compiler. The seed-linked profile peaks at 60,704/61,188/77,704 KiB. The linked control prints 42. The object-built source commands still exceed their dense-fixture budgets. A compiler-side allocation observer identifies a 6,277,456-byte staged interface table on that declaration run.

## 2026-11-30 — Retire superseded booter pipeline code

<a id="k-booter-pipeline-cleanup-20261130"></a>
**K-BOOTER-PIPELINE-CLEANUP-20261130.** The [cleanup](https://github.com/complyue/cod-project/commit/d7cc9d06a3d9ce9d836534324bba91d7a32aff39) retires the standalone expression pilot and superseded dependency, name and provider helpers. The shipped paths use the shared module scratch planner. The fresh scan covers CLI dispatch, callers, obsolete names, unused parameters and locals, and written-only or forwarded state. It retains the independent expression reader and both deque ends as supported source interfaces. The enum and module-world examples continue their prior contracts under D-07-ENUM r9→10 and D-15 r95→96. The default seed builds the full source, and the object-built compiler checks the full source, reproduces the C provider pair and emits a second-generation object with the identical SHA-256 `4790d1a7da0520602261e8fa9c57ea498ab437c79a5d3e1312632e70f9a1e98f`. Linked deferred initialization, counted range and enum controls print 3/4, 9/4/0/20 and 22/11. The missing writer still rejects at 6:27 in object mode, and both syntax errors in the double-colon control still report. Rejections preserve prior artifacts.

On the 512-export, 32,209-byte dense control, the seed-linked compiler peaks at 64,504/64,884/81,508 KiB and the object-built compiler at 83,204/83,848/98,684 KiB across declaration, provider and object commands. A prior object-built comparator on the same input already exceeded the source budgets. These are separate linked profiles. The [established budgets](applications/cod-booter/README.md#compiler-memory-acceptance) remain in force.

## 2026-11-30 — Plan catch tags from checked exception headers

<a id="k-booter-catch-category-20261130"></a>
**K-BOOTER-CATCH-CATEGORY-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/9552035e70ebc7abd7c40f5f420a9fdebac88199) records exception field eligibility when staging the nominal schema. A typed catch reads its checked header and graph-relative category. Raised objects, native acquisition failures and payload reads still use the checked physical layout. Linked controls catch the renamed imported type after an independently named type, print 41 without a projection and 53 with a mixed-width payload projection, and retain the old object on a signed-field profile rejection. The real PathOwner reports 19 and one release on success. An injected native constructor failure reaches the renamed handler with 37 and no handle release. The default seed and all three full booter commands succeed, with both full C provider files identical.

## 2026-11-30 — Share scalar capture words within an ordinary here outline

<a id="k-booter-here-capture-words-20261130"></a>
**K-BOOTER-HERE-CAPTURE-WORDS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/a58154b4d0094e2fedc29935fcb9560d71472e8f) assigns one private descriptor word per captured scalar slot in an outline. Each use retains its own live load or write. A compiler-side observer sees two five-word descriptors for two closures that each repeatedly capture the same two slots. The linked object returns 189118 and 354220 from two supplier activations, including slots that start with equal values. The observer and normal command produce identical probe objects. Both source commands accept the probe and the changed planning module. The default seed rebuild and full normal booter self-object command succeed.

## 2026-11-30 — Complete scoped writer contracts before checking entries

<a id="k-booter-scoped-writer-closure-20261130"></a>
**K-BOOTER-SCOPED-WRITER-CLOSURE-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/949a8348f88cbb7bcf929fe393c914e12771e5d7) binds imported writer requirements and installation facts once, completes residual requirements over frozen reverse edges, and checks the resulting obligations at closed uses. Availability follows the visible family and concrete receiver requirements follow the selected method. Both source commands accept the recursive helper, the failed pre-entry operand and the two-symbol family with both symbols supplied. The unsupplied second call and the unselected overload's missing symbol retain their diagnostic sites and prior provider pair. The renamed ProviderViews client links and produces the expected eight-byte scalar spelling. The guarded writer's two destinations produce 70 and 82, and a missing writer preserves the prior object. The default seed rebuilds the full booter, which checks its full source and generates the identical C provider pair. The first and second normal self-compiled objects have SHA-256 `99e3d60a68ff103cd7c4336f0449a3b28f2592cdfa43b54a01e6e5e4e70d6d9b`. [Checking and linking](applications/cod-booter/docs/ModuleGraph.md#linking-fixed-scoped-writer-calls)

## 2026-11-30 — Verify the booter's full second-generation build

<a id="k-booter-second-generation-20261130"></a>
**K-BOOTER-SECOND-GENERATION-20261130.** [Constructor binding](https://github.com/complyue/cod-project/commit/db361b2ca3aeb924876628d19b9b76f6a1b25e38) resolves each selected defining sum’s alternatives once and seals the exact exposed spellings before binding uses. Renamed and re-exported selections, equal-length names and lexical shadowing produce 42, 73, 0 and 19 in the linked control. Conflict, missing member and type-only controls keep their diagnostics and previous artifacts in all three commands. The object-built booter checks its unchanged full source and generates both C provider files byte for byte with the default seed. The normal second-generation object has the same SHA-256 as the first, `1cf48e83a74ddd69d1944f1cb56734df17af2806de71f268d66973fc4bb3827d`. The x86-64 Linux artifact names 71 distinct CoD files totaling 3,349,185 bytes. The three commands on that linked compiler peak at 607,376, 608,664 and 1,470,888 KiB RSS. After the lookup replacement the full declaration command completes where the earlier build hit its 780-second guard. In the separate focused dense run, the object-built provider command measured 73,860 KiB against the older comparable-build budget of 73,728 KiB. The published budgets remain in force.

## 2026-11-30 — Index only exits named by a completed seed test

<a id="k-seed-tested-exits-20261130"></a>
**K-SEED-TESTED-EXITS-20261130.** The [completion index](https://github.com/complyue/cod-project/commit/e5e4a74490eb94bc3c58dc089ca387fe4b9c2e72) links a guarded result only when its exact subject and exit have a test after binding receivers. Exit rule collection and the completed guard interface retain their existing form. A focused C++ control agrees with the previous implementation for a seeded recursive cycle, a disconnected cycle, a forwarded two-slot return and differing captured application and input identities. This checks the completion operation directly.

## 2026-11-30 — Keep Julia compatibility in its own repository

<a id="h-julia-external-package-20261130"></a>
**H-JULIA-EXTERNAL-PACKAGE-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user decided “CoD内置还是不带 julia兼容模块吧，都留给独立的 julia.cod repo”. This supersedes the Julia row of the [previous cutover](https://github.com/complyue/cod-project/blob/51e2a2497f562357536730ebe6ee03eea43de158/design/NamespaceModules.md#booter-cutover). The stock library drops its two alias declarations. The external repository owns Julia compatibility, including the target-word aliases and proposed array vocabulary. With the revised library tree, the relocated booter checked stock text and ASCII imports, reported the missing Julia module, then accepted the same Julia caller after the two aliases were supplied as a project dependency. [Portability r10](design/JuliaPackagePortability.md#design-authority) · [Namespace r5](design/NamespaceModules.md#booter-cutover) · [Registry r1428](design/DesignAuthorityRegistry.md#d-julia-pkg-research)

## 2026-11-30 — Apply namespace layout to the booter’s other libraries

<a id="h-booter-library-namespaces-20261130"></a>
**H-BOOTER-LIBRARY-NAMESPACES-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user confirmed “booter的其它lib module原则上也类似调整”. The [cutover](design/NamespaceModules.md#booter-cutover) extends the [previous text-library scope](https://github.com/complyue/cod-project/blob/a92a62dc2148bdf9807d78d0fd115ecf096f5f7d/design/NamespaceModules.md#booter-cutover) to bundled ASCII, the opt-in Julia vocabulary and the reusable deque in the booter tree. The existing paths distinguish logical from source-relative selections. Exports, default sets and actual build dependencies carry forward. [Authority](design/DesignAuthorityRegistry.md#d-15-namespace-module)

## 2026-11-30 — Confirm parent namespace access and the booter cutover

<a id="h-namespace-private-selection-20261130"></a>
**H-NAMESPACE-PRIVATE-SELECTION-20261130.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed “一次性切换后不留兼容性” and “父级模块只要用的是 "./" 开头，就允许访问非export i.e. private 内容”. Authors control exposure, including multiple names for one object. The user asked for both a simple example and a sufficiently complex tree. [Revision 3](design/NamespaceModules.md) settles the nested access and compatibility questions from [draft 2](https://github.com/complyue/cod-project/blob/63b5f9ff807bfe431e0ffc28b249ea38e12f747c/design/NamespaceModules.md#choices-for-review). D-15 r97→98, D-07-STRING-BUILD r9→10 and guide r28→29 retain the target-based path spelling, identity and initialization rules. The cutover applies to the booter and its bundled library. [P-800/P-801 and scope](design/DesignAuthorityRegistry.md#d-15-namespace-module)

## 2026-11-30 — Distinguish namespace interfaces from ordinary module exports

<a id="h-namespace-module-file-spellings-20261130"></a>
**H-NAMESPACE-MODULE-FILE-SPELLINGS-20261130.** In the CoD project conversation the project user clarified “非 `__modu__.cod` 引用时仍需要带上 ".cod" 后缀” and explained that a namespace supplies the public interface for its main use case, while ordinary files may export artifacts for less common uses. Nested namespaces apply the same model to narrower workflows. The user also requested a guide update and a larger fictional library to explain the design. [Draft 2](https://github.com/complyue/cod-project/blob/63b5f9ff807bfe431e0ffc28b249ea38e12f747c/design/NamespaceModules.md) supersedes the file-or-directory shorthand in [draft 1](https://github.com/complyue/cod-project/blob/6f5d41457c5152c95ef89c39c8ff16cd89e8f68d/design/NamespaceModules.md#select-a-library-by-its-namespace). [D-15 r97](design/ModuleWorlds.md#resolving-source-module-paths) applies the rule to both logical and relative source operands. [Guide r28](docs/IdiomaticCoD.md#choose-the-public-interface-for-the-workflow) uses a freight booking, filing and audit example and applies the new spelling to the text library. The [previous guide](https://github.com/complyue/cod-project/blob/6f5d41457c5152c95ef89c39c8ff16cd89e8f68d/docs/IdiomaticCoD.md#make-module-boundaries-express-intent) supplies the r27 baseline. Cross-boundary private lookup and compatibility remain under review. Registry r1424→1425.

## 2026-11-30 — Draft namespace modules and relative private selection

<a id="h-namespace-module-draft-20261130"></a>
**H-NAMESPACE-MODULE-DRAFT-20261130.** In the CoD project conversation the project user requested `__modu__.cod` as the source module selected by a namespace path, with access to non-exported bindings when that file selects other modules via relative `using` or `import`. They designated bundled `string/__modu__.cod` and `using "string"` as the first migration and asked to favor this style for other modules. [Draft 1](https://github.com/complyue/cod-project/blob/6f5d41457c5152c95ef89c39c8ff16cd89e8f68d/design/NamespaceModules.md) records the requested direction and its candidate rules for relative shorthand, nested namespace boundaries, public selection and compatibility. [D-15-NAMESPACE-MODULE](design/DesignAuthorityRegistry.md#d-15-namespace-module), P-800/P-801, is pending review. D-15 r95→96 adds navigation from the [previous source path contract](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/design/ModuleWorlds.md#resolving-source-module-paths). The [bundled source](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/string.cod) supplies the migration workload. Registry r1423→1424.

## 2026-11-30 — Build the full booter with the normal object command

<a id="k-booter-default-self-object-20261130"></a>
**K-BOOTER-DEFAULT-SELF-OBJECT-20261130.** The [normal object path](https://github.com/complyue/cod-project/commit/1633b8fdd91ee1742272321e5ed4634e18e7d418) uses a 384 MiB graph and the two source commands retain their 64 MiB graph. All three pass capacity through the private region factory with normal argument preparation and ownership delivery. A linked control prints 71 on success and 91 when the capacity operand fails before entry. Missing arity preserves the previous object. The default seed rebuilt the booter, and its normal object command emitted the full compiler with 1,446,892 KiB peak RSS on x86-64 Linux. The linked compiler runs the control and the real deferred-release workload. An injected exhaustion after successful root initialization reports scratch diagnostic 3, returns launcher status 6, releases the acquired graph once and keeps the previous object. The 49-module and 512-function fixture runs stay within the published budgets on the comparable seed-linked build. The object-built executable stays within both object budgets. Its dense declaration and provider peaks were 74,056 and 75,180 KiB in the focused run against the earlier 73,728 KiB source budget. This records the separate build profile without changing those budgets.

## 2026-11-30 — Emit and link the full booter object

<a id="k-booter-first-full-object-20261130"></a>
**K-BOOTER-FIRST-FULL-OBJECT-20261130.** The [export publisher](https://github.com/complyue/cod-project/commit/af33ec7f77ec78d57bafc78855456516acea65d2) writes a checked destination in `ModuleExports` using the array’s C layout. The linked control prints 217295187 from the second row. Wrong revision, invalid spelling and an invalid destination leave the existing rows intact. Both source commands pass, and a linked renamed re-export prints 42. The unchanged full booter source then emits an ELF object with all three launcher bridge symbols. The diagnostic 384 MiB graph run peaks at 1,448,996 KiB RSS. Linked through the existing launcher and C provider interfaces, that object runs all three commands on a control and emits an executable that prints 42. The shipped graph limit had not yet been raised in this checkpoint.

## 2026-11-30 — Lower the imported native catalog handoff

<a id="k-booter-object-native-catalog-20261130"></a>
**K-BOOTER-OBJECT-NATIVE-CATALOG-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/28f8dc9eddc44b09339ab624799bed7794214b3b) uses the published native operation through a rename, with both readonly views under the actual catalog owner and nominal `CompilerStatus` feedback. A linked client compares the spelling count and first byte and four later export rows with the real C catalog. A bounds failure in the callback reaches the caller's catch, with one release on every invocation. A managed-array client modifies and copies the narrow fields of a later row and prints 217295113. Both source commands accept the linked controls. The default seed rebuild leaves the full generated provider pair byte-for-byte unchanged. The full diagnostic self-object run preserves its previous object at `NativeDeclarations.append_public_imports`, where a writable C-layout row reaches a word-layout product formal. [Catalog interface](applications/cod-booter/docs/LLVMInterop.md#builtin-catalog-and-rejection-reporting)

## 2026-11-30 — Borrow the provider inputs in an ordinary here body

<a id="k-booter-object-local-here-borrows-20261130"></a>
**K-BOOTER-OBJECT-LOCAL-HERE-BORROWS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/b1c11bf4734f66ebdab4f66bb41538cac752e5ba) captures the supplying activation's existing handle pair and readonly String slots for a synchronous local here body. A linked client calls the real LLVM session provider inside the publisher and distinguishes the header and stubs by length. The publisher and its forwarded report both observe 204. A failing later operand prevents entry and prints only 77 for that invocation. Both source modes accept the linked publisher control. The enlarged self-object command passes `ObjectCompiler` and preserves the previous object at the imported `catalog_use` handoff in `__main__.cod:10:33`. [Ordinary here callbacks](applications/cod-booter/docs/ModuleGraph.md#checking-ordinary-here-argument-slots)

## 2026-11-30 — Link checked C entries from booter object output

<a id="k-booter-object-c-entries-20261130"></a>
**K-BOOTER-OBJECT-C-ENTRIES-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/68a4b0d8b4aec2f87d258c66af2afa0abe2800a8) emits the generated adapter's C body symbol around the ordinary private CoD activation. The linked entry-only client uses the generated adapter, returns 42 and supplies no main. A mixed program still runs its ordinary main and prints 51. The borrowed-input client exercises the exact enum result, bounded UTF-8 with an embedded NUL and wrong-owner and malformed-input rejection before entry. Reentry through another bridge preserves outer exception history and finishes it once. An escaping arithmetic failure runs finally, retains the C result at 977 and exits 70. Both source modes accept the borrowed client. The full launcher integration still depends on the remaining ordinary callback capture path. [Host entry profile](applications/cod-booter/docs/LLVMInterop.md#native-callable-kind-and-c-linkage)

## 2026-11-30 — Lend the graph's selected root to traversal

<a id="k-booter-object-traversal-root-loan-20261130"></a>
**K-BOOTER-OBJECT-TRAVERSAL-ROOT-LOAN-20261130.** The [ordinary call checker](https://github.com/complyue/cod-project/commit/1d01581666f3d64cafd148fd1ef8842262cf84bd) accepts the checked live root projection and applies the formal's nominal, writable and actual-owner requirements. A linked trailing-here client produces 161116 after the root update and array handoff. A failed later operand leaves the initial root and bytes at 705 without entering traversal. A root from the other region rejects with the previous object intact. The full diagnostic self-object run passes the traversal loan and preserves the previous object at the captured handle in `ObjectCompiler.cod:106:47`. Both source modes pass on the linked reduction. The full wire-image source commands also pass and emit provider files byte for byte equal to the default seed.

## 2026-11-30 — Read LLVM acquisition failures through a readonly catch

<a id="k-booter-object-llvm-open-catch-20261130"></a>
**K-BOOTER-OBJECT-LLVM-OPEN-CATCH-20261130.** The [object writer](https://github.com/complyue/cod-project/commit/432f6da7a68f1fb09a2346d65e62a692d1897cdd) borrows its caught `LLVMOpenException` as readonly when reporting the status. A linked control injects status 37 in the actual native session constructor and reads 37 in the catch. The enlarged self-object command passes the writer's catch and preserves the previous object at `ObjectCompiler.cod:240:12` during the graph traversal call's operand checking.

## 2026-11-30 — Pass the LLVM command records through the object writer

<a id="k-booter-object-llvm-wire-rows-20261130"></a>
**K-BOOTER-OBJECT-LLVM-WIRE-ROWS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/e30705bfc41d0736c52677435897e8ac52d09d13) gives the three named LLVM wire arrays their explicit C row layouts. The default seed generates the same C provider files byte for byte. A linked CoD client rejects an invalid command prefix, then constructs, verifies and emits a program that links and prints 42 and 2 from occupied command and literal rows. A fixed private function borrows the indexed C row under its actual owner. Linked controls distinguish adjacent byte fields, the second row's padded stride, mutation of the selected row during a later operand, and one entry after a failed call and retry. Both source commands accept the row control. Mixed layout and public entry controls retain the previous object. The enlarged self-object run passes `measure_exception_name(commands[i], ...)` and preserves the previous object at the writable catch in `ObjectCompiler.cod:90:13`. [Native row profile](applications/cod-booter/README.md#object-emission-for-named-arrays)

## 2026-11-30 — Lower lexical procedures that borrow a handle formal

<a id="k-booter-object-lexical-handle-capture-20261130"></a>
**K-BOOTER-OBJECT-LEXICAL-HANDLE-CAPTURE-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/0b8c592ff5258c6201b7ead16f650aba7832f113) lowers the direct lexical procedure profile used by `ObjectCompiler.write_object` for `report_failure`. Each call supplies the existing handle pair from the defining activation after written argument preparation. The linked recursive control observes 17, 29 and 17 and returns 172917. Its failing later argument never reaches the native operation. Both source commands accept the control. A capture of an unsupported local scalar keeps the preceding object intact. Full self-object emission still needs the object writer's native array and remaining call profiles. [Lexical helper](applications/cod-booter/docs/ModuleGraph.md#checking-the-object-writers-lexical-helper)

## 2026-11-30 — Share plotting series with Julia arrays and own GPU data per figure

<a id="h-plot-series-and-gpu-regions-20261130"></a>
**H-PLOT-SERIES-AND-GPU-REGIONS-20261130.** In the CoD project conversation on 2026-11-30 the project user stated “BUI.cod不需要忠于原BUI渲染语义，Bokeh.js 的WebGL渲染效果是目标，也不需要忠于原始语义” and specified “定义 abstract series 接口代表column，以及相应的 ColumnarDataSource 抽象，每张图可以转换为 own region 承载的 GPU 数组，随着图的释放一起释放；julia.cod 数组实现同样的 series 接口”. The user selected CoD's DCG for the data model. [Plotting r2](design/BUIAndBokehPortability.md) and [Julia r9](design/JuliaPackagePortability.md#julia-arrays-as-plotting-series) apply this to shared columns, native rendering and per-figure disposal. The [initial study](https://github.com/complyue/cod-project/blob/f181d97bb5c9400e86d10e5e2239386891ff1ec8/design/BUIAndBokehPortability.md) had left the common Julia interface optional. The numerical workloads continue. Method signatures, package placement and graphics implementation remain open. [Registry](design/DesignAuthorityRegistry.md#d-bui-bokeh-research), P-802–P-804.

## 2026-11-30 — Investigate BUI and Bokeh rendering alongside julia.cod

<a id="h-bui-bokeh-research-20261130"></a>
**H-BUI-BOKEH-RESEARCH-20261130.** In the CoD project conversation on 2026-11-30 the project user requested “将 [https://github.com/ppmpreetham/BUI](https://github.com/ppmpreetham/BUI) 移植为 BUI.cod，基于它，再移植纯CoD实现的 Bokeh.cod，其WebGL渲染能力移植到BUI上” as a feasibility study alongside the [existing Julia WIP](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/design/JuliaPackagePortability.md). The [new study](design/BUIAndBokehPortability.md) records source findings, BUI-only native probes and candidate CoD workloads. The commission establishes the research goal. Implementation, a public API, GPU support per target and Bokeh compatibility remain open. [Registry scope](design/DesignAuthorityRegistry.md#d-bui-bokeh-research), P-802/P-803.

## 2026-11-30 — Activate eligible entry procedure families from default TLS

<a id="h-entry-procedure-defaults-20261130"></a>
**H-ENTRY-PROCEDURE-DEFAULTS-20261130.** The project user confirmed that a missing capture in default TLS skips automatic installation while `using` and `import` proceed normally. The command entry’s final selected family, including its extensions, becomes a default handler before initialization when its whole capture is available. A fresh go process uses its own initial TLS. Explicit later activation retains ordinary capture and restoration. This supersedes the [previous explicit-installation requirement](https://github.com/complyue/cod-project/blob/2d8947b30674d113e2251b228d676afa0998f21e/design/AheadOfTimeExecutionPreparation.md#entry-installation-and-unused-dependency-code). H-379/H-380’s limits on cancellation of dependency writes and intrinsic reuse’s fixed field policy continue. [Confirmed design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) · [Contract and examples](design/AheadOfTimeExecutionPreparation.md#entry-procedure-family-defaults) · [Authority and lineage](design/DesignAuthorityRegistry.md#d-21-entry-defaults)

## 2026-11-30 — Link the full provider renderer in object output

<a id="k-booter-object-provider-builders-20261130"></a>
**K-BOOTER-OBJECT-PROVIDER-BUILDERS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/4ecd7e060b6201dce569ca5bca5c310d96147223) passes the checked nominal builder targets and actual owners through ordinary imported object calls. The linked view writer observes separate declaration and stub output under two lexical owners. A later failed index leaves both builders empty, and a readonly actual rejects with its previous object intact. The renderer's conditional suffixes carry the selected static String descriptor. The linked control distinguishes both branches, observes each predicate once and routes the abrupt arm to the catch. Both source commands accept the control. The unchanged ProviderRenderer emits as a normal object. A linked client invokes its real render_provider_pair and observes a 298-byte header and a 48-byte implementation for an empty interface set. The unchanged self-object command with the 384 MiB diagnostic graph passes the provider renderer and preserves its prior object at the lexical diagnostic procedure in ObjectCompiler.cod:75:5. [Object interface](applications/cod-booter/docs/ModuleGraph.md#linking-fixed-scoped-writer-calls)

## 2026-11-30 — Check both paired capture planners in the booter's source

<a id="k-booter-paired-capture-planners-20261130"></a>
**K-BOOTER-PAIRED-CAPTURE-PLANNERS-20261130.** The source checker publishes the ordinary initialized loans of both object capture planners from their checked bodies. It admits the pair of writable row arrays independently of their scalar parameters. The here planner distinguishes regional owners from lexical allocator captures by reading the bound construction facts. The full unchanged booter entry passes the declaration command beyond both planner imports. Its provider command also passes on the published 3ec4de33 source and produces both C files byte-for-byte equal to the default seed. The linked imported path callback still validates each reached loan and releases each owner once, including on the bounds and group-originated failures. Its normal and abrupt results remain 42, 73 and 79. [Here planner](https://github.com/complyue/cod-project/commit/2e2117afd97a7b2d98d5c7cb27a88e890e99af3f) · [Scoped planner](https://github.com/complyue/cod-project/commit/07b005621ab90e9cf54fc57079865c4a605a549a)

## 2026-11-30 — Compose checked ordinary exits in provider objects

<a id="k-booter-object-imported-renderer-exits-20261130"></a>
**K-BOOTER-OBJECT-IMPORTED-RENDERER-EXITS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/09edf747ad092fd80b214c7dabf53bd33c984b32) publishes completed ordinary function exits separately from scoped writer requirements. A caller consumes the exit record from its exact selected object entry. A linked client of the unchanged ProviderTypeNames builds its visit rows with the ordinary ModuleIndex procedures. The short prefix returns false and contributes no output. The valid prefix produces all 14 verified bytes of `cod_enum_m_1_Z`. Both conditions use the real imported `checked_module_key`. The standalone object command on the full ProviderRenderer dependency closure advances to the explicit builder arguments of `write_provider_view` in ProviderCalls.cod:379:18. [Object interface](applications/cod-booter/docs/ModuleGraph.md#linking-fixed-scoped-writer-calls)

## 2026-11-30 — Link fixed scoped writer calls through their compiled interfaces

<a id="k-booter-object-scoped-renderer-interfaces-20261130"></a>
**K-BOOTER-OBJECT-SCOPED-RENDERER-INTERFACES-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/3c6d5585cb7e825aad4b1fa4cb8710e66cc76d2c) completes scoped exits from bound object operands and publishes a fixed routine's writer requirement with its private executable ordinal. The selected method supplies receiver and exit facts, while the visible family supplies symbol needs. A linked client calls the unchanged ProviderNames methods, including a renamed member, and observes outer length 3 and inner length 4, each containing byte 57. The inner builder receives the finally write and the restored outer builder receives the catch write. A linked client of the unchanged ProviderViews scalar writer reports 8 bytes containing the UInt32 spelling. A selected quiet overload runs with a supplied writer and emits zero bytes. Omitting the writer rejects at the call because its unselected sibling requires the writer. Both that case and a directly unsupplied import preserve their prior objects. Both source commands accept the linked renderer client. The default seed rebuilt the booter. The unchanged self-object command with the 384 MiB diagnostic graph passes ProviderNames and ProviderViews, then preserves its previous object at ProviderTypeNames:62:12, where the renderer needs the imported ordinary helper's completed exits. The shipped graph budget remains 64 MiB. [Object interface](applications/cod-booter/docs/ModuleGraph.md#linking-fixed-scoped-writer-calls)

## 2026-11-30 — Lower direct owning LLVM session effects and native text arguments

<a id="k-booter-object-native-session-effect-20261130"></a>
**K-BOOTER-OBJECT-NATIVE-SESSION-EFFECT-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/ceb3dc7f5af72828868970f25997e4b41fa86423) gives the real imported `@llvmSession` one private selector through renames. Linked local borrows use real LLVM acquisition and verification plus a C emission observer. Outer 17 and inner 29 are distinguished by the actual native payload/owner pair. Normal return, bounds failure and failed `CString` preparation close the inner session and restore the outer. Injected inner acquisition failure reports 73, preserves the outer and registers no inner release. Successful text preparation delivers `case.o` to the emission observer. The `bad\0path` operand raises before that operation enters. Both source commands accept the linked control. An uninstalled operand and an unsupported repeated installation in an ordinary loop preserve their previous objects. The enlarged unchanged self-object route admits the 143,030,416-byte reservation with a 384 MiB diagnostic graph, passes `NativeLLVM`, and keeps its previous object at the public renderer's outstanding text receiver requirement in `providers/ProviderNames.cod:87:32`. The real object writer and parameterless ambient handle reads retain separate acceptance.

## 2026-11-30 — Check guarded lexical captures before installing a dependency handler

<a id="k-booter-object-guarded-scoped-captures-20261130"></a>
**K-BOOTER-OBJECT-GUARDED-SCOPED-CAPTURES-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/68a01f1f26336e08cac155f71c69870bcd7af98b) checks a guarded local in the supplying activation before installing the borrowed handler frame. The handler reads the original live slot. A linked recursive control prints 72707 after normal child return and 79007 when the child catches a bounds failure. Both values include a read from the restored parent frame. Both source commands accept the control, and an unestablished capture rejects with the previous object intact. The unchanged self-object command passes the `edges` capture with the diagnostic 256 MiB graph, then preserves its previous object when a 143,030,416-byte command-table reservation finds 124,927,512 bytes available. This run establishes the next reservation, with final sizing pending the complete object workload.

## 2026-11-30 — Lend staging slots and their live owners in source callbacks

<a id="k-booter-object-source-callback-slots-20261130"></a>
**K-BOOTER-OBJECT-SOURCE-CALLBACK-SLOTS-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/a0fcd99ce8f94d113a29d3a9df30583d20c154ec) forwards the supplier's original staging slot and required owner words through an imported `with_source` body. Linked local and forwarded `ref var` controls observe 265 after rebinding, 107 after a failing later operand, and 266 when failure follows rebinding. The observer checks the live allocation head and one release even when an injected allocation failure returns 207 with the old array still selected. Refused native handoff follows the existing invalid-status path and closes the source once. The fixed-slot negative preserves its previous object. The same change keeps an exported source-demand check off the exceptional object route. A linked scoped-handler control that previously raised an internal bounds error now prints 11 and 112, and both source commands accept it. The [attachment check](https://github.com/complyue/cod-project/commit/78e1e619f74f7bdce9c3bdfd453192ecb2b501b4) checks guarded scalar readiness in the supplying activation. The linked positive retains the observations above, and an unestablished scalar capture rejects before publication. The enlarged self-object run passes callback completion and retains the previous object at `ModuleGraph.cod:2045:17`, the guarded `edges` binding captured by `@followDependency`.

## 2026-11-30 — Lower stored product loans and writable imported workspace projections

<a id="k-booter-object-stored-product-and-workspace-projection-20261130"></a>
**K-BOOTER-OBJECT-STORED-PRODUCT-AND-WORKSPACE-PROJECTION-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/b0e302113052c5ec850bbd51ea38aa46362c9ad7) lowers a fixed readonly stored reference to an ordinary finite-bits product using its checked field offset, referent extent and actual owner. A linked client of the real imported `ObjectPrefixes` type prints 1234, 9876 and 1734 with two selected targets and a write through the original target. This client uses the larger diagnostic graph reservation. A separate linked client calls the real `plan_module_source` by rename with `workspaces[index].plan.source`, observes 348 after the write and 11 when the index fails before entry, and checks the adjacent record. Both source commands accept the local stored-reference control and the imported planner client. Owner mismatch and a readonly inline field reject with the previous objects intact. The enlarged self-object probe passes both operand stops and preserves its output at `ModuleGraph.cod:2209:22`, where completion checking rejects the ref-var call from the `with_source` body.

## 2026-11-30 — Lower private recursive scoped handlers in the object command

<a id="k-booter-object-scoped-visit-handler-20261130"></a>
**K-BOOTER-OBJECT-SCOPED-VISIT-HANDLER-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/7578db3864be5b50cc22b6b8f8b2874973846c32) lowers a private fixed scalar `behave` using the active installation's borrowed frame. The linked recursive client matches the seed at 229107, 7, 32 and 107. These observations distinguish child slot publication and parent restoration, failure before entry, a write followed by an entered failure, and restoration after a child unwinds. Both source commands accept the client. An unbound selector rejects with the previous object intact. The enlarged diagnostic self-object run consumes the scoped source forms in `ModuleGraph` and preserves its previous output at the stored readonly product reference in `ModuleGraph.cod:1253:33` during operand checking.

## 2026-11-30 — Lend the inline scratch plan to the local workspace writer

<a id="k-booter-object-workspace-inline-loan-20261130"></a>
**K-BOOTER-OBJECT-WORKSPACE-INLINE-LOAN-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/0b1438e0c503dc0bf7a10f28addcf810b176e4ca) applies the selected writable formal to the completed inline field path at `plan_module_source(source, workspace.source)`. The real `ModuleWorkspace` emits and passes both source commands. Its linked client observes allowances 32, 96 and 128 and checks all nested counts. A later operand bounds failure leaves the selected field at 7, and a subsequent successful call updates it to 9 while its sibling stays 42. A readonly field loan rejects and preserves the previous object. The enlarged diagnostic self-object run passes the workspace and keeps its previous output at the private `@followDependency` declaration in `ModuleGraph.cod:1851:1`.

## 2026-11-30 — Copy nested finite-bits products during table growth

<a id="k-booter-object-default-table-copy-20261130"></a>
**K-BOOTER-OBJECT-DEFAULT-TABLE-COPY-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/cf0ebbb7313053c0bf5d567398538947fbb0592c) checks the real indexed copy in `ModuleDefaults.reserve_defaults` using the completed CoD product layout. A linked client selects the exported procedure by rename and observes 70 after growth, 71 when source bounds failure leaves the original slot and fields live, and 72 on the no-growth path. The copied prefix retains each enum and nested member value. A same-shaped distinct nominal element rejects with its previous object intact. The real module passes declaration checking, and the linked client uses its generated C provider closure. The enlarged diagnostic self-object run passes the default table and keeps its previous object at the writable inline projection in `ModuleWorkspace.cod:68:10`.

## 2026-11-30 — Capture the package edge during the bundled-directory loan

<a id="k-booter-object-bundled-edge-capture-20261130"></a>
**K-BOOTER-OBJECT-BUNDLED-EDGE-CAPTURE-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/4117e54e1d7888aee04d2eb85644670705edea98) lets an imported synchronous here body read its supplier's checked readonly product formal from the live slot. The unchanged `PackageGraphPaths` emits and passes both source commands. A client linked to the real bundled-directory provider reads two simultaneous product loans under different owners and returns 706. A failure in a later operand skips the helper, while failure inside the helper follows its observed entry. Both failures reach the supplier catch after one directory release. A readonly field write rejects and preserves its previous object. The enlarged diagnostic self-object route passes the package graph and keeps its previous object at the indexed aggregate copy in `ModuleDefaults.cod:313:32`.

## 2026-11-30 — Deliver finite-bits package resolution results through cleanup

<a id="k-booter-object-package-resolution-result-20261130"></a>
**K-BOOTER-OBJECT-PACKAGE-RESOLUTION-RESULT-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/ce13082a55b15f663864281a6f8ee67571e72062) gives a fixed ordinary CoD procedure a private destination for an independent finite-bits sum. A linked case on the real `probe_package_roots`, selected through a rename, produces 10, 20, 30 and 41 for absent, invalid, unique and ambiguous roots, matching the seed. A native probe observer confirms one evaluation of each case subject. Cleanup controls preserve a prepared 7 after a source write, deliver a replacement 9, catch an escaping failure, and restore 7 when cleanup cancels a tentative replacement. A same-shaped result from another nominal type rejects with the prior object intact. Both full source commands pass with byte-identical C-provider files against the default seed. The enlarged diagnostic self-object route passes result delivery and keeps its prior output when the bundled-directory callback captures `PackageEdge` at `PackageGraphPaths.cod:219:27`.

## 2026-11-30 — Check guarded array bindings at synchronous capture

<a id="k-booter-object-guarded-array-capture-20261130"></a>
**K-BOOTER-OBJECT-GUARDED-ARRAY-CAPTURE-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/6848d4e05669e700991ec5f5c72074475c8c60f3) attaches a guarded array binding from the supplier's live slot after checking readiness there. The actual `LoadPackageInputs` unit emits. A client linked to the real path and directory providers observes two path loans, sorted root publication (20), no-marker success (21), the unready path (22), and an injected second-name failure (22) with earlier backing and counts preserved. A caught allocation failure leaving an unbound slot rejects at its capture use and preserves the prior object. Both full source commands pass with byte-identical C provider files against the default seed. The enlarged diagnostic graph passes the loader and preserves its output at the `PackageResolution` return constructor in `PackageModuleResolution.cod:20:21`.

## 2026-11-30 — Update Idiomatic CoD and the shared glossary

<a id="h-idiomatic-guide-and-shared-terms-20261130"></a>
**H-IDIOMATIC-GUIDE-AND-SHARED-TERMS-20261130.** In the CoD project conversation the user requested an update to the guide against the current design and specified the glossary criterion: “凡是用户和设计/实现者应该共同关心，用于沟通的概念，都应该进入通用语境。” [Guide r26](docs/IdiomaticCoD.md) applies confirmed source contracts to numeric identities, arrays and collection loans, constructor failure, storage reuse, owning launches, callbacks, effects and cleanup. [Glossary edition 2](docs/CoDGlossary.md#general-context) brings the shared definitions into General, corrects them against the linked contracts, and retains separate routes for programming examples and compiler-internal terminology. [Guideline r9](docs/IdiomaticsGuideline.md#9-use-a-consistent-conceptual-vocabulary) records that organizing rule and updates its formatting examples. [D-DOC-IDIOMATICS](design/DesignAuthorityRegistry.md#d-doc-idiomatics) continues P-694/P-695 from the [guide r25](https://github.com/complyue/cod-project/blob/294717021c53752c67060ef1e90aff21008e86b7/docs/IdiomaticCoD.md), [glossary edition 1](https://github.com/complyue/cod-project/blob/294717021c53752c67060ef1e90aff21008e86b7/docs/CoDGlossary.md) and [guideline r8](https://github.com/complyue/cod-project/blob/294717021c53752c67060ef1e90aff21008e86b7/docs/IdiomaticsGuideline.md). Registry r1421→1422. Language and compiler contracts retain their respective scopes. The regional counter illustrates caller-controlled make by init, and the owner entry includes native handle instances. The seed and booter each compiled the fee example to a linked executable. Both returned 107 for an ordinary shipment and 0 for a waiver. Giving the waiver callback its own full scope changed the waived result to 100.

## 2026-11-30 — Publish the shared CoD glossary

<a id="h-shared-cod-glossary-20261130"></a>
**H-SHARED-COD-GLOSSARY-20261130.** The project user requested a standalone shared glossary organized for general readers, designers and implementers, and CoD users. [Glossary edition 1](docs/CoDGlossary.md) collects terms from the [existing scoped contracts](https://github.com/complyue/cod-project/blob/03f9ab70d087148de002297a17b7e0a781efc032/design/DesignAuthorityRegistry.md). D-DOC-IDIOMATICS continues under P-694/P-695. Guideline r8 and guide r25 point writers and readers to the same definitions. The linked designs continue to govern semantics and compiler coverage.

## 2026-11-30 — Borrow a handle formal inside an imported here group

<a id="k-booter-object-here-handle-capture-20261130"></a>
**K-BOOTER-OBJECT-HERE-HANDLE-CAPTURE-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/d89f0bad017cd55560c55d9d122a1f51b766f058) captures the supplier slot holding the already prepared borrowed handle for an imported synchronous here group. The actual `report_package_path` module now emits an object and passes declaration checking. A linked client reads distinct live owners 17 and 29 through the real `with_source` bridge, then observes one release per owner after normal return (42) and bounds failure (73). A refused handoff skips both captured uses and unwinds the same owners. The enlarged-graph compiler probe passes this module and preserves its prior object at the capture of `path` in `LoadPackageInputs.cod:116:54`. The older standalone C-entry package harness is still outside the object command's admitted entry profile.

## 2026-11-30 — Record superseded bootstrap checkpoints

<a id="k-booter-parser-checkpoint-delivery-20261130"></a>
**K-BOOTER-PARSER-CHECKPOINT-DELIVERY-20261130.** The linked booter's declaration and C-provider routes checked [the lexer predicate and direct wrappers](https://github.com/complyue/cod-project/commit/e85a48bbc2399d1928943b7f3809a82288cc73c5), [indexed imported predicate loans](https://github.com/complyue/cod-project/commit/ddfce36552ac8305985f6d677e9bf6e507b240b5), and [the unchanged ParserInput after composed predicate checks](https://github.com/complyue/cod-project/commit/31097653d8b5cde8c44c08a598dc672aa42e31aa). The next checkpoints checked [indexed Token construction](https://github.com/complyue/cod-project/commit/8186ffb14d2057f62086c9b1a4f8ac4f494e970e), [the indexed byte-reader contract](https://github.com/complyue/cod-project/commit/586dacf8ce29658534c0026ca2a8e849bff9eefb), [writable token loans](https://github.com/complyue/cod-project/commit/e4b5b3005356cec9d3f366e116d9b255d0fbc6fd), and [imported byte predicates](https://github.com/complyue/cod-project/commit/dd8833ac8128aa7f8fe61784f583e3729a46e402). The separately seed-linked witnesses covered delimiter and span controls, bounds failures, and failure before callee entry. Where recorded for these checkpoints, 33 CLI and 76 frozen comparisons matched the preceding image. The booter results cover source checking and provider generation.

The same source routes checked [imported syntax row writers](https://github.com/complyue/cod-project/commit/bf2da699fdbc6fd4acea7f915950d7ab13d7a018), [forwarded writable parser loans](https://github.com/complyue/cod-project/commit/aea5f552ac2f2cd126374d24844e60e0406a248d), and [indexed word readers](https://github.com/complyue/cod-project/commit/742ae80959c4af391d2ac69d910a4e650f32cde9). Their focused batches passed 46, 48 and 52 checks respectively, including rejected targets or invalid calls. [Byte arithmetic and widening](https://github.com/complyue/cod-project/commit/3b9cf62b591d63b31175fbf364c04e76efd5ba7c) and [the native linkage predicate](https://github.com/complyue/cod-project/commit/70e456f507b69cf2e9a034ea87238e2d42b177c7) passed 42 and 20 focused checks. Separately seed-linked decimal and native declaration witnesses printed 42, and their underflow controls exited 70.

<a id="k-bootstrap-package-checkpoint-delivery-20261130"></a>
**K-BOOTSTRAP-PACKAGE-CHECKPOINT-DELIVERY-20261130.** [Mixed package calls and diagnostic completion](https://github.com/complyue/cod-project/commit/eadfbd47806db457105204e49fba62e43ead830d) passed 66 focused source checks, 33 CLI and 76 frozen comparisons. The seed-linked reporter distinguished one retained finding, allocation failure and the diagnostic budget. [The seed's independent PackageResolution result](https://github.com/complyue/cod-project/commit/5d33e907b2e28f814df7c76dab5e3e2ba1d91671) exercised four nominal alternatives and preserved payload 7/13 across cleanup. The package selection and ordered ambiguity controls matched the preceding booter, whose source routes still rejected the explicit `val` result form in that revision.

## 2026-11-30 — Forward native source views through ordinary here calls

<a id="k-booter-object-native-source-forward-20261130"></a>
**K-BOOTER-OBJECT-NATIVE-SOURCE-FORWARD-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/c860fbd908a91badacb7c636c75614895068f4c9) lets the object route lower the real `NativeSourceUse.with_source` relay. It forwards the supplied descriptor with its original control destinations and prepares the borrowed source handle before entering the unchanged C bridge. This profile admits readonly packed bytes and records of contiguous UInt64 value fields. The real provider validates both original bases and extents. A linked renamed import reads both views and observes results 42, 6, 73 and 79 for normal feedback, distinct enum feedback, a supplier bounds catch and a supplier return. Each path runs deferred cleanup before closing the revision once. A refused native handoff closes the revision without entering the callback. Reversed offers and a narrow record layout reject with the prior object intact. The existing one-view path checks pass, and the real source module's provider pair matches the published booter output byte for byte. The enlarged-graph self-object probe passes the relay and retains its object at the borrowed diagnostic handle capture in `PackageDiagnostics.cod:59:43`.

## 2026-11-30 — Use the same separator for fraction types and values

<a id="h-fraction-type-separator-20261130"></a>
**H-FRACTION-TYPE-SEPARATOR-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) preferred `val ratio:Int64//Int32 <- 1//3` so the type and its value read consistently. [D-16 r8→9](design/FixedWidthFractions.md#purpose-and-type-model) supersedes the [single slash in the r8 type spelling](https://github.com/complyue/cod-project/blob/5bce8e02253b167a5bdd218c0292a0bce98c507d/design/FixedWidthFractions.md#purpose-and-type-model). P-223 continues the two independently sized integer components. The lexer still reserves the exact token, and fraction execution and expression precedence remain deferred.

## 2026-11-30 — Align the separators of multiline sum declarations

<a id="h-multiline-sum-style-20261130"></a>
**H-MULTILINE-SUM-STYLE-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) preferred a standalone `export data Shipment` head with `= Queued {}` aligned with `| Dispatched { cartons:UInt64 }`. [D-10-FORMAT-POLICY, guideline r6→7](docs/IdiomaticsGuideline.md#canonical-code-style), P-696/P-697, selects this layout for multiline alternatives. [Guide r23→24](docs/IdiomaticCoD.md#model-the-states-your-program-can-observe) updates the [previous example](https://github.com/complyue/cod-project/blob/5bce8e02253b167a5bdd218c0292a0bce98c507d/docs/IdiomaticCoD.md#model-the-states-your-program-can-observe). Both placements of the newline produce the same tokens.

## 2026-11-30 — Call imported object writers with a writable sum loan

<a id="k-booter-object-imported-sum-writer-20261130"></a>
**K-BOOTER-OBJECT-IMPORTED-SUM-WRITER-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/2be20bac95144d1f48fbc211eda3ab2199b9aeb9) publishes writable finite-bits sum formals for checked ordinary object calls. The fixed import's trailing sum formal gives the caller's field projection its place demand. The ordinary call checks the prepared target's nominal type, access and actual owner. The linked renamed call prints 1, 1, 8, 0, 0, 4 and 17. It distinguishes successful delivery, bounds failure in the writer and bounds failure during preparation, with the adjacent row unchanged. Readonly and same-shaped different nominal inputs reject and preserve prior objects. The modified declaration module and its formatting consumer pass declaration checking. The full object probe with the enlarged diagnostic graph passes the actual `complete_text_receiver` call and preserves its output at `NativeSourceUse.cod:11:12`, where `with_source` forwards its here formal to the C provider.

## 2026-11-30 — Lend writable indexed fields to ordinary object calls

<a id="k-booter-object-indexed-field-loan-20261130"></a>
**K-BOOTER-OBJECT-INDEXED-FIELD-LOAN-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/8636eed09e8bade50110a4f34741f6f6a0c77b7c) lets a direct checked object call lend an initialized writable inline product field of an indexed value. It retains the selected target, access and actual owner through later operand preparation. A linked control with the compiler's real `ByteArrayFailures` type prints 1, 2, 4 and 7. The selected field changes, the adjacent row retains its value, and bounds failure skips the later operand and call. Readonly and different nominal fields reject and preserve prior objects. Both full source commands pass with byte-identical C provider files against the default seed. The full object probe with the enlarged diagnostic graph passes the field loan in `CompletionChecking` and preserves its prior output at the imported sum writer in `FormattingProcedures.cod:287:21`.

## 2026-11-30 — Make changes of numeric brand explicit

<a id="h-numeric-brand-boundaries-20261130"></a>
**H-NUMERIC-BRAND-BOUNDARIES-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed “跨 branded type 转换需要绕内置类型才能完成” and accepted the common result type for `past - first` and `past + first` for simplicity. [D-11 r46→47](design/ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands) closes the [wider-result question](https://github.com/complyue/cod-project/blob/d1e81cf059c83c9e165c1b52ad06da414a4cdf38/design/ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands). Inherited arithmetic keeps the brand at its backing width and rejects a wider numeric result. Comparison can widen the operands and returns `bool`. Explicit conversions use the ordinary scalar destination rules. An opaque `data` brand can supply its own operators. P-116 continues the nominal index rule.

## 2026-11-30 — Bind object case patterns from a fixed imported enum result

<a id="k-booter-object-case-imported-enum-result-20261130"></a>
**K-BOOTER-OBJECT-CASE-IMPORTED-ENUM-RESULT-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/1f6d9662ed1fb16da88f82d2bef88ef281bafcd6) reads the canonical enum domain of a selected fixed object signature before binding the case members. Prepared operands and the executable target still follow the ordinary call checks. Linked controls call the real renamed `ParserStorage.classify_literal_range` directly and through an inferred local and both print 41. An unknown member rejects and preserves the previous object. The updated declaration-type module and the focused client pass declaration checking. The complete object probe with the enlarged diagnostic graph passes the range-shape case and retains its output at `CompletionChecking.cod:1615:50` on a writable indexed record-field loan.

## 2026-11-30 — Emit lexical deque methods in booter objects

<a id="k-booter-object-deque-methods-20261130"></a>
**K-BOOTER-OBJECT-DEQUE-METHODS-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/03f6a9f1897880dfffd05a4b19e8022422dabc26) lowers the real deque's fixed push and pop methods for lexical scalar and imported finite-bits items. A selected defining recipe and concrete member layout produce the checked body once per artifact entry. Separate importers in either order share one UInt64 push and one pop entry and print 83 and 29. The first popped slot keeps its value across later mutation. A linked artifact with an additional nominal sum prints 83 and 36. Failed input bounds skips node allocation, a failed second allocation leaves the first item available, and an uncaught allocation failure reports Deque.cod byte 783 in either import order. A wrong actual, wrong nominal reception and invalid method body preserve prior objects. Both full source commands pass with byte-identical C provider files against the default seed. The full object probe with the enlarged diagnostic graph keeps its previous object and stops at the existing range-shape case in OperandChecking.cod:6863:22. The default graph capacity and full self-object delivery remain open.

## 2026-11-30 — Treat line comments as whitespace between tokens

<a id="h-comments-as-whitespace-20261130"></a>
**H-COMMENTS-AS-WHITESPACE-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) proposed “按注释作为whitespace的规则” for the [type bracket example](https://github.com/complyue/cod-project/blob/f89f1ffe5c89ebbe4761ea7e69c577ae4ddeb806/design/DomainLanguageDesign.md#brackets-in-generic-type-heads). [D-10 r295→296](design/SymbolicDynamicScope.md#semicolon-omission-and-syntax-ux) states the general token-gap rule. P-570–P-572 and the earlier [newline decision](#h-newline-and-long-text-20261123) continue. Source locations, literal contents and operator spellings retain their existing meaning.

## 2026-11-30 — Parse type arguments inside postfix expression annotations

<a id="h-postfix-type-brackets-20261130"></a>
**H-POSTFIX-TYPE-BRACKETS-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selected “parse时 type 后面的 `[]` 优先按 type application 解释”. [D-07 r242→243](design/DomainLanguageDesign.md#brackets-in-generic-type-heads) and [D-10 r294→295](design/SymbolicDynamicScope.md#expression-type-conversion-and-assertion) settle the [formerly open expression position](https://github.com/complyue/cod-project/blob/9424aebcc7e4ad7c9aa0daf240ffaf0a15e4aa87/design/DomainLanguageDesign.md#brackets-in-generic-type-heads). `x:T[i]` has annotation target `T[i]`. A comment or newline before the bracket preserves the grouping. An invalid type application gets a diagnostic. `(x:T)[i]` indexes the annotated expression. P-18/P-407 continue for visible type intent.

## 2026-11-30 — Keep native handle disposal free of callbacks into CoD

<a id="h-native-handle-disposal-20261130"></a>
**H-NATIVE-HANDLE-DISPOSAL-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) specified “handle cleanup 就是不允许 callback to CoD” and chose `defer init(res_var)()` for CoD work. [D-20-C-HANDLES, interop r34→35](applications/cod-booter/docs/LLVMInterop.md#native-handle-disposal) continues P-646/P-647 for exactly-once disposal and uses the existing [D-17 registration order](design/ExceptionControl.md#deferred-work-and-explicit-scopes). [D-ARCH-REVIEW r230→231](design/ImplementationArchitecture.md#emission-boundary-for-live-handler-installations) supersedes the [release-hook callback example and its replay requirement](https://github.com/complyue/cod-project/blob/24ca9eab287e89db3826ff55d63d074beac3fec2/design/ImplementationArchitecture.md#emission-boundary-for-live-handler-installations). Explicit callback-capable native calls retain their contracts.

## 2026-11-30 — Allow an explicit return of a void expression

<a id="h-return-void-expression-20261130"></a>
**H-RETURN-VOID-EXPRESSION-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selected explicit return of a void expression so ordinary forwarding also works for the result type `void`. [D-24 r14→15](design/CallableResultInference.md#explicit-return-of-a-void-expression) covers `return flush()` and `return {{ return; }}`. Evaluate the operand once, complete its cleanup and establish the enclosing void return on success. An abrupt operand keeps its ordinary failure or control destination. The [prior result and normal completion rules](https://github.com/complyue/cod-project/blob/f428b4dc66d239936c6e1183ec17f06b1879f87d/design/CallableResultInference.md#completion-without-a-value) continue.

## 2026-11-30 — Reserve the constructor target before preparing arguments

<a id="h-ctor-reservation-order-20261130"></a>
**H-CTOR-RESERVATION-ORDER-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose reservation first for ordinary fixed-layout make by ctor and accepted that a failed argument can leave the target’s bytes occupied for the owner’s lifetime. An argument can allocate and publish another object in that same owner. [D-22 r82→83](design/ConstructionAndAcquisition.md#make-by-ctor-and-make-by-init) and [D-07 r241→242](design/DomainLanguageDesign.md#named-sum-constructors) apply the existing [owner-scoped allocation effects](https://github.com/complyue/cod-project/blob/0da47aca1a50f6143b4757df201f5100d9007097/design/ConstructionAndAcquisition.md#initialization-order-and-allowed-allocation-effects) to this failure order.

## 2026-11-30 — Reject statically impossible concrete type matches at the test

<a id="h-impossible-concrete-type-matches-20261130"></a>
**H-IMPOSSIBLE-CONCRETE-TYPE-MATCHES-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) specified that a statically impossible concrete type match rejects in every case. [D-24 r13→14](design/CallableResultInference.md#unique-least-common-results) includes independent return operands from the callable’s defer in result inference. [D-17 r153→154](design/ExceptionControl.md#return-state-inspection-and-replacement) then diagnoses the impossible type at the guard. [D-10 r293→294](design/SymbolicDynamicScope.md#type-membership-and-branch-refinement) and [D-07 r241→242](design/DomainLanguageDesign.md#case-expressions-and-branch-local-variables) apply the rule to membership and typed case heads. This supersedes the [former constant-false concrete membership example](https://github.com/complyue/cod-project/blob/0da47aca1a50f6143b4757df201f5100d9007097/design/SymbolicDynamicScope.md#type-membership-and-branch-refinement). Runtime-dependent matching and ordinary result conversions continue.

## 2026-11-30 — Intern the first map key and expose it as const

<a id="h-interned-map-keys-20261130"></a>
**H-INTERNED-MAP-KEYS-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed that an equal-key update preserves the first key and its insertion position. The map stores its own key bytes or transfers the key structure into its storage. Iteration supplies a const key even when it supplies a writable value. [D-30 r25→26](design/CollectionsAndBuiltinContainers.md#interned-map-keys-and-iteration) continues the [UInt64 hash and live lookup contracts](https://github.com/complyue/cod-project/blob/e2b61a5f0369e7a124610f76b422e465ad07936d/design/CollectionsAndBuiltinContainers.md#public-hash-result) and the ordinary bits and graph transfer rules.

## 2026-11-30 — Complete selected generic field-body contracts from frozen member layouts

<a id="k-booter-generic-field-completion-20261130"></a>
**K-BOOTER-GENERIC-FIELD-COMPLETION-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/aa43e41c6ca1d2bb94fa6f4c4da0e8966052abf8) completes the selected field body once per concrete member and method within a checked visit. Each call keeps its own prepared owner mapping and diagnostic position. Field operations consume the completed canonical field types and access. Focused source checks cover repeated scalar calls, a second lexical owner and the actual `PackageResolution` payload. A wrong argument and an invalid body retain their distinct diagnostics and preserve earlier provider files. Both full source commands pass with byte-identical providers against the default seed. The lexical constructor still links. Artifact-wide reuse and executable generic methods remain open.

## 2026-11-30 — Route runtime warnings through scoped logging with checked I/O

<a id="h-runtime-logging-20261130"></a>
**H-RUNTIME-LOGGING-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose symbolic runtime logging with a stderr default and application-installed handlers, then specified “日志接口方法接口声明 `throws IOException`” and application-controlled delegation to the default. [D-10 r292→293](design/SymbolicDynamicScope.md#runtime-logging) uses the existing [installation and invocation rules](https://github.com/complyue/cod-project/blob/33d160e0154e39c4e09156f4ad4dcd2799f6422a/design/SymbolicDynamicScope.md#lexical-selection-installation-and-invocation). [D-14 r144→145](design/RegionalOwnership.md#reuse-traversal-diagnostics) applies checked report failure to the [two existing warning categories](https://github.com/complyue/cod-project/blob/33d160e0154e39c4e09156f4ad4dcd2799f6422a/design/RegionalOwnership.md#reuse-traversal-diagnostics). Normal warning delivery still skips the repeated edge and continues.

## 2026-11-30 — Show the reserved command entry in the production project tree

<a id="h-command-entry-basename-20261130"></a>
**H-COMMAND-ENTRY-BASENAME-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed the spelling `__main__.cod`. [D-03 r6→r7](design/CodProjectStructureAndPkgMgmt.md#default-production-project-layout) applies the existing [H-499 basename and H-500 namespace selection](https://github.com/complyue/cod-project/blob/33d160e0154e39c4e09156f4ad4dcd2799f6422a/design/ModuleWorlds.md#packages-namespaces-and-entry-selection) to the production project example. The r6 project-root and output rules continue.

## 2026-11-30 — Diagnose cycles and duplicate targets during reuse

<a id="h-reuse-revisit-diagnostics-20261130"></a>
**H-REUSE-REVISIT-DIAGNOSTICS-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) specified “默认在运行时抛Error” with compile-time opt-in to runtime warnings and independently controllable categories. D-14 r143→144 [distinguishes an active back edge from a second visit to a completed target](design/RegionalOwnership.md#reuse-traversal-diagnostics). P-795 supersedes [r143's silent handling of both cases](https://github.com/complyue/cod-project/blob/6d1af3e60aa94a66c160fe1a3c4e17ee2e4c18fb/design/RegionalOwnership.md#intrinsic-field-selection-for-reuse). P-793/P-794 are **continued** for type-author policy, overlap UB, manager independence and intrinsic entry availability. Registry r1409→1410. Design only.

## 2026-11-30 — Give reuse one intrinsic entry policy and library storage managers

<a id="h-intrinsic-reuse-policy-20261130"></a>
**H-INTRINSIC-REUSE-POLICY-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selected a language field declaration, intrinsic abstract `Reuse`, library implementations, one policy independent of the concrete manager, and implicit entry activation. The user confirmed that only the defining module can declare the policy, omission means shallow reuse everywhere, and a policy offering distinct overlapping extents has author-responsibility UB with no provider detection or prevention duty. D-14 r142→143, D-07 r240→241, D-21 r39→40 and D-30 r24→25 cover [field selection and the storage provider](design/RegionalOwnership.md#intrinsic-field-selection-for-reuse) and [entry preparation](design/AheadOfTimeExecutionPreparation.md#entry-installation-and-unused-dependency-code). P-791/P-792 and the [previous ownership and initialization contract](https://github.com/complyue/cod-project/blob/5a3c76a41f64693cee63768d555d64fb9834e393/design/RegionalOwnership.md#fitting-and-reusing-storage) are **continued**. P-793/P-794 qualify the new policy boundary. Registry r1408→1409. Design only.

## 2026-11-30 — Emit checked lexical generic constructors

<a id="k-booter-lexical-generic-ctor-20261130"></a>
**K-BOOTER-LEXICAL-GENERIC-CTOR-20261130.** The [implementation](https://github.com/complyue/cod-project/commit/c3b5789f153bb07fc67132f32186df53b680b5f8) lowers a checked zero-argument make by ctor when its completed lexical constructor initializes every pointer field to null. A linked client constructs the real `deque[UInt64]` and prints 42. The constructor emits both endpoint writes. Both source commands accept the client. An incomplete constructor fails before object publication. The enlarged-graph full object request advances to the first `push_back` in `DeclarationDemand.cod:265:13` and preserves its previous object.

## 2026-11-30 — Keep dormant generic constructor recipes in object graphs

<a id="k-booter-dormant-constructor-recipe-20261130"></a>
**K-BOOTER-DORMANT-CONSTRUCTOR-RECIPE-20261130.** The [binder and recipe changes](https://github.com/complyue/cod-project/commit/579a8477937cc3e5c774c4c8def26ad10d86ef7e) publish the confirmed generic constructor recipe while leaving its unspecialized body out of object checking. A client of the unchanged `Deque.cod` links an ordinary fixed function and prints 42. An unknown name in the dormant constructor still rejects. Declarations accept a reached deque constructor, while object compilation retains a located unsupported diagnostic and the previous file. With the diagnostic graph capacity, the complete object request passes the `Deque` declaration and stops at the actual `make deque[UInt64]()` in `DeclarationDemand.cod:261:19`.

## 2026-11-30 — Emit fixed stored array fields and element loans

<a id="k-booter-fixed-workspace-fields-20261130"></a>
**K-BOOTER-FIXED-WORKSPACE-FIELDS-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/aa1372001ecee95b46b32b09b9524d8607f4da5d) distinguishes stored fields from callable formals and keeps the selected array element for a fixed local loan. A linked client constructs the real `ConcreteMembers` with its three named arrays, updates each through the checked field and reads the selected `Product` through the earlier loan. The linked result is 59. Readonly writes and rebinding a fixed slot reject with old objects intact. The full object request with the diagnostic graph capacity passes `GenericTypes` and reaches the dormant constructor of `Deque.cod` at 12:14, preserving the previous object.

## 2026-11-30 — Emit checked transfers to inline sum places

<a id="k-booter-inline-sum-transfer-20261130"></a>
**K-BOOTER-INLINE-SUM-TRANSFER-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/1e13712d6e0e1ec524da0b835185de8a172d77f7) consumes the checked operation and layout for discarded private bits transfers. A linked `ModuleInterfaceRow.payload` control exercises replacement with a payload, a failed destination index that skips the right-hand side, a failed initializer that preserves the preceding payload and an earlier operand effect, and a subsequent fieldless transfer through a writable formal. The neighboring row keeps its value. Both full source commands pass with byte-identical providers against the default seed. The unchanged compiler passes `NativeDeclarations` in the object command and preserves its previous object on graph exhaustion. With 4,643,144 bytes left in the 64 MiB graph region, `reserve_commands` requests 71,448,656 bytes. In a scratch build with only the graph allocation enlarged, object checking reaches a separate fixed reference field limit at `GenericTypes.cod:25:5` and preserves the previous object.

## 2026-11-30 — Complete omitted void results for object calls

<a id="k-booter-object-omitted-void-20261130"></a>
**K-BOOTER-OBJECT-OMITTED-VOID-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/5a7580c55b60d199f20cd842186316d063012692) seals omitted void signatures from independent body evidence. A linked control exercises local and imported statement calls, zero iterations, a prepared writable indexed loan and distinct pre-entry and entered bounds failures. A value-producing tail stays outside the profile and leaves its previous object intact. The full compiler object command advances through the unchanged `prepare_native_operand_types` and reaches an inline sum field transfer at `NativeDeclarations.cod:6615:13` with the previous object preserved.

## 2026-11-30 — Emit repeated indexed bits initialization

<a id="k-booter-repeated-indexed-bits-20261130"></a>
**K-BOOTER-REPEATED-INDEXED-BITS-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/769c47737dcc59e0698b54f76c077df7aad9b2c8) admits an immediate finite-bits initializer for a builtin indexed value transfer in an ordinary loop. A linked `SchemaDeclaration` control checks distinct completed rows, a skipped row and failure on a later destination index before its initializer runs. The full compiler object command advances through `AggregateSchemas` to `DeclarationTypes.cod:819:13` and preserves the previous object.

## 2026-11-30 — Use imported enum initialization and case receipt loans in objects

<a id="k-booter-imported-enum-init-receipt-20261130"></a>
**K-BOOTER-IMPORTED-ENUM-INIT-RECEIPT-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/8bb635a3cd6961756514bf5ff78089feab441aa1) admits the imported `ResourceNature` make by init and a synchronous readonly loan of a matched product reception. The real `matches_export_nature` reduction distinguishes ordinary, procedure and variable classifications and a missing row. A different same-code enum rejects with the previous object intact. The linked `published_syntax_id` control validates a received `NodeId`, distinguishes revision and prefix changes and skips the call on the fieldless arm. The full object command advances to `AggregateSchemas.cod:136:33` and preserves the previous object.

## 2026-11-30 — Emit imported enum cases and native operands in booter objects

<a id="k-booter-imported-enum-abi-20261130"></a>
**K-BOOTER-IMPORTED-ENUM-ABI-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/f4ab12987b2b1b5032b2acb507449c59540e4b9f) binds imported enum case patterns from the defining domain and prepares C operands with that enum's backing width. The unchanged `ProviderTargetLayout` routines link with the real host layout provider and report the expected sizes and alignments. The guarded alias control returns 17, 19 and 23. A member from another enum rejects with the previous object intact. An ordinary imported call to the unchanged `insert_visit` preserves publication, the first reserve on later failure, and the native handoff and cleanup. Both full source commands pass with byte-identical provider files against the default seed. The full compiler object command reaches `ModuleExports.cod:323:18` and preserves the previous object.

## 2026-11-30 — Forward the actual storage owner in booter growth calls

<a id="k-booter-pool-growth-owners-20261130"></a>
**K-BOOTER-POOL-GROWTH-OWNERS-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/e394f04883391633ddd5b0d55d5e63264d4d6686) carries the actual placement for a stored array edge and the actual allocator for a placed array. Linked reductions use the unchanged `reserve_visits`, `reserve_keys`, `insert_visit` and `mark_visiting` bodies. They exercise lexical and regional growth, reuse, bounds and capacity failures, and the original native path callback. A failed second reserve preserves the first reserve, and passing slots under different owners is rejected before a new object is published. Both full source commands pass, and the C provider pair matches the default seed. The full compiler object command preserves the existing file and reports the next limit at the imported enum case in `ProviderTargetLayout.cod:20:12`.

## 2026-11-30 — Define destructive reuse in lexical and regional storage

<a id="h-destructive-storage-reuse-20261130"></a>
**H-DESTRUCTIVE-STORAGE-REUSE-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) proposed erasing ordinary references and pointers to `ptr p:void` and checking fit by target layout, including array capacity. They specified direct lexical access to a scope-owned reuser and confirmed “with initialization as the caller’s obligation” and “destructive reuse is the point where accesses through the old typed reference become UB”. [D-14 r141→142](design/RegionalOwnership.md#fitting-and-reusing-storage) adds this operation to the [typed pool boundary](https://github.com/complyue/cod-project/blob/af183b2540e24d71b6a0b96ed334205647ad287f/design/RegionalOwnership.md#reuse-is-not-whole-region-release). P-162 and the owner-only outlives rule are **continued**. [D-22 r81→82](design/ConstructionAndAcquisition.md#initialization-in-reused-storage) continues the [in-place constructor and readiness rules](https://github.com/complyue/cod-project/blob/af183b2540e24d71b6a0b96ed334205647ad287f/design/ConstructionAndAcquisition.md#in-place-construction-in-a-ref-group) for the fitted destination. P-791/P-792 cover lexical or regional reuse and caller initialization. A deep-spare customization for ADTs remains under discussion. Registry r1407→1408.

## 2026-11-30 — Store same-owner regional array edges in booter objects

<a id="k-booter-direct-regional-array-edge-20261130"></a>
**K-BOOTER-DIRECT-REGIONAL-ARRAY-EDGE-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/5fca137ac1efca8b3835a3d737019e22e6527311) emits construction, projection and rebinding of `SourceBytePool.spare` in a direct regional holder. The linked control keeps an earlier loan across rebinding, preserves the field when a replacement allocation fails, and reads distinct arrays under two live owners. The release observer copies each managed image to a second base and resolves its saved locator there. The observed bytes are 63 and 199. The linked program exercises regional runtime calls without allocating any lexical extent. The full compiler still requires ordinary calls to carry the controller used by `reserve_keys`.

## 2026-11-30 — Settle generic named-array declarations

<a id="h-generic-named-array-heads-20261130"></a>
**H-GENERIC-NAMED-ARRAY-HEADS-20261130.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) accepted the two-group declaration after review, writing “generic数组语法你觉得没问题的话就可以这么定。” [D-07 r239→240](design/DomainLanguageDesign.md#generic-named-arrays) specifies `array VectorCells[T][UInt64]:T`, the member type `VectorCells[UInt8]`, and ordinary length/fill construction. The [single-group index declaration and generic applications](https://github.com/complyue/cod-project/blob/6cd87528d0cc9c1a3a2543725e4705ae3d055e29/design/DomainLanguageDesign.md#brackets-in-generic-type-heads) and the [one-dimensional builtin array](https://github.com/complyue/cod-project/blob/6cd87528d0cc9c1a3a2543725e4705ae3d055e29/design/CollectionsAndBuiltinContainers.md#builtin-containers-and-related-forms) are **continued** under P-18/P-229/P-590. Registry r1406→1407.

## 2026-11-30 — Emit owned graph roots and direct regional arrays

<a id="k-booter-owned-graph-root-20261130"></a>
**K-BOOTER-OWNED-GRAPH-ROOT-20261130.** The [object implementation](https://github.com/complyue/cod-project/commit/7b627e965de2a8043f1b193bee7a353fb4c00fa8) links the unchanged `fresh_graph` body and `GraphRoot` schema in a reduced module. It projects and updates the initialized root, and constructs empty and occupied arrays in the actual owner. The control distinguishes exhaustion, invalid capacity and injected acquisition failure. A bounds fault during initialization releases the unpublished owner once. The managed array header stores a relative inline offset. The linked native path keeps the original byte pointer and count, including the empty loan, and preserves normal feedback and failure cleanup. Both full source commands pass and the C provider pair matches the default seed. The complete object command continues to reject at `ModuleIndex.cod:113:23` on `pool.spare` and preserves the previous object.

## 2026-11-30 — Link ordinary imported here calls in booter objects

<a id="k-booter-imported-here-object-20261130"></a>
**K-BOOTER-IMPORTED-HERE-OBJECT-20261130.** The [booter object implementation](https://github.com/complyue/cod-project/commit/7f35b5ed5d5ee43f07f819ce4cdd8332fce71872) links a renamed import of the unchanged `NativeSource.path_key` from a caller with no `here` formal. It keeps native feedback, ownership, cleanup and protected callback exits distinct. Linked runs returned 42 for matching bytes, 6 for mismatch or empty input, 51 before handoff on an unready handle, and 73 or 79 for callback faults after cleanup. The invalid native status retained exit 70. A reduction with the unchanged `ModuleIndex.lookup_path` and `fill_path` bodies copied bytes including 195 and published the lookup's length. It distinguished failed argument preparation from callback bounds failure. Wrong nominal reception and wrong feedback kept previous objects. Both full source commands passed and the provider pair matched the default seed byte for byte. The complete object request now stops at `ModuleIndex.cod:113:23` on `SourceBytePool.spare` and preserves the previous object.

## 2026-11-30 — Clarify the rank of builtin arrays

<a id="h-builtin-array-rank-20261130"></a>
**H-BUILTIN-ARRAY-RANK-20261130.** In the [discussion of the booter backlog](codex://threads/01a22c7a-5f58-73c2-a6b1-ce697ac9d00c), the project user reaffirmed “语言本身只支持1维数组” and assigned higher-dimensional arrays, layout and index origins to libraries and applications. [D-30 r23→24](design/CollectionsAndBuiltinContainers.md#multidimensional-subscript-overloads) makes that boundary explicit with two receivers that interpret `m[1, 2]` differently. The [library array policy](https://github.com/complyue/cod-project/blob/a4899ef89f6d9866e81e326c1f7fd9c8c8d57309/design/JuliaPackagePortability.md#library-defined-arrays-and-the-native-c-boundary) and [typed index operands](https://github.com/complyue/cod-project/blob/a4899ef89f6d9866e81e326c1f7fd9c8c8d57309/design/CollectionsAndBuiltinContainers.md#multidimensional-subscript-overloads) are **continued** under P-758/P-759 and P-766/P-767. Registry r1405→1406.

## 2026-11-30 — Advance the booter object build through named-array growth

<a id="k-booter-object-growth-delivery-20261130"></a>
**K-BOOTER-OBJECT-GROWTH-DELIVERY-20261130.** The [provider namespace move](https://github.com/complyue/cod-project/commit/9bc55d6b0d7089524a062d1fe7078fe24ac3d163) kept 806 relative import edges, and its linked native rows and scoped writers retained their outputs. [Dormant generic declarations](https://github.com/complyue/cod-project/commit/ab1e69be3aaf18890e8962cabeaee42fda1dd35a) kept their selection identities in emitted units. Independent fixed calls linked and printed 42. Reached generic calls and unknown names in dormant bodies rejected before publication. Both source commands passed on the full compiler at each revision and generated the seed's C pair byte for byte.

The [formatter object implementation](https://github.com/complyue/cod-project/commit/a9f206480fc7084bf913ee771d46d85dd93180b6) linked the unchanged bundled library through renamed `emitStr` and `emitRepr` imports. UTF-8, the maximum UInt64, quoted output and writer restoration matched the seed. Failed indexed preparation skipped the formatter. Failed allocation of a later digit kept the first digit and produced outer `abc` and inner `x4y` through cleanup. A missing writer rejected with prior artifacts intact. The full source commands passed with provider parity. The String overload of `emitRepr` retained its existing source-command limit.

[Named-array slots and placed growth](https://github.com/complyue/cod-project/commit/87467aa211411e28006daab3c4b060ce0d95d652) linked the unedited `NativeCommands.reserve_command_stage` and the original `ModuleIndex` prefix through `reserve_visits`. A prepared loan retained its earlier backing after a later operand rebound the slot. Aliased formals observed one slot. A failed second allocation left the first reserve committed. Failure after an indexed copy began kept the failing reserve's previous backing. Successful sum growth retained the selected payload and the vacant tail. Fixed or temporary slots, a readonly owner and a distinct nominal array preserved prior objects. Both full source commands passed and the C pair matched the default seed. The complete compiler object request preserved its previous object at `ModuleIndex.cod:141:20` on the imported `path_key` here signature.

## 2026-11-30 — Record delivered seed and booter verification

<a id="k-standalone-seed-sdk-build-20261130"></a>
**K-STANDALONE-SEED-SDK-BUILD-20261130.** On November 28, the Linux x86-64 probe built the [seed driver](https://github.com/complyue/cod-project/blob/0f09243f0202bd89875577ab11732846da07b0fd/cod/main.cc) as an external C++20 executable using the locally installed LLVM/Clang 23.1.3 SDK headers and libraries (`clangBasic` and `LLVM-23`). The seed translated a scratch copy of the [Lexer](https://github.com/complyue/cod-project/blob/0f09243f0202bd89875577ab11732846da07b0fd/applications/cod-booter/src/Lexer.cod#L430) with a C entry exposing `digit`. Clang and LLD linked the generated bitcode and C provider with the existing CoD runtime. Both calls succeeded, returning true for byte 55 and false for byte 255. This verifies the host SDK dependency for that entry. Full bootstrap and relocatable toolchain distribution have separate [acceptance workloads](applications/cod-booter/docs/CompilerPipeline.md#host-tools-and-target-sysroots).

<a id="k-booter-indexed-source-delivery-20261130"></a>
**K-BOOTER-INDEXED-SOURCE-DELIVERY-20261130.** Published booter revisions checked declarations and C providers for [indexed sum reads and fresh loans](https://github.com/complyue/cod-project/commit/a3acad4796ff1be4deaf72c7d7c92c15a9ea9f2a), [lexical sum references and rebinding](https://github.com/complyue/cod-project/commit/c5041eaa4faa61cbe65b5c62f359413f70ebe84f), [imported array length families](https://github.com/complyue/cod-project/commit/90f729afcd244ee7cbf0bb2efa203f962cfc06fa), and [readonly offset readers](https://github.com/complyue/cod-project/commit/cbc711f1b02bcde420df2b5ac6affd8f80bfd639). The specialized seed linked the booter with existing LLVM and native services. The recorded provider pairs were unchanged, and 33 compatibility and 76 frozen source comparisons matched at the indexed-sum, lexical-reference and offset-reader checkpoints. Separately seed-linked witnesses returned 42, covering runtime owner and completion behavior, capacity and bounds cases. The booter evidence covers source checking and provider generation. General object support remained open at these revisions.

<a id="k-seed-ordered-here-delivery-20261130"></a>
**K-SEED-ORDERED-HERE-DELIVERY-20261130.** [Seed revision `e4aa3c0e`](https://github.com/complyue/cod-project/commit/e4aa3c0e649e208896afae7c6b9d91ac70df82c4) exercised the ordered ordinary here slots under [H-SEED-ORDINARY-HERE-ARITY](#h-seed-ordinary-here-arity-20261128). The linked expression driver preserved begin, emit, finish and release order, including failure paths. The ordered pair and swapped control returned 42 and 24. The linked traversal witness returned 42 with separately supplied visitors, early stop and retained aliases. The native C provider pair and runtime observations matched the reference. The independent inline-witness design and its worked example are recorded under [H-INLINE-HERE-ACTUALS](#h-inline-here-actuals-20261128) and [K-INLINE-HERE-EXAMPLE](#k-inline-here-example-20261128).

## 2026-11-30 — Use the project directory as the production source root

<a id="h-production-project-root-20261130"></a>
**H-PRODUCTION-PROJECT-ROOT-20261130.** The project user [requested](codex://threads/01a22c23-f91b-7272-8864-c91f244fb407) “中间产物和结果二进制等，都由 `cod` 组织往缓存目录放，cfe 额外往指定的二进制命令输出目录放。 cod prj 本身全部是 src 性质。” [D-03 r5→6](design/CodProjectStructureAndPkgMgmt.md#default-production-project-layout) carries the [bootstrap project root](https://github.com/complyue/cod-project/blob/88907285ab481f5da4056768f1f74a9d8f59b2cd/design/CodProjectStructureAndPkgMgmt.md#directory-layout) into the first production scaffold and lookup, with command and library namespaces directly below it. [Pipeline r18→19](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) and roadmap r58→59 place default build products in an external compiler-managed cache. P-747 is revised. The [established final executable destination](https://github.com/complyue/cod-project/blob/88907285ab481f5da4056768f1f74a9d8f59b2cd/applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds), P-690 namespace lookup and H-499 entry naming are **continued**. Registry r1404→1405.

## 2026-11-30 — Use postfix type annotations for numeric literals

<a id="h-postfix-literal-types-20261130"></a>
**H-POSTFIX-LITERAL-TYPES-20261130.** The project user proposed “只有 `1:UInt64`，不再支持 `1u64`” and chose [option 2 in the design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), “这样 parser 方便把 `1:Int32` parse成 typed literal”. [D-10 r291→292](design/SymbolicDynamicScope.md#expression-type-conversion-and-assertion) applies tight postfix grouping to any operand. [Numeric literals r4→5](design/NumericLiterals.md#postfix-type-annotations) and portability r7→8 supersede the suffix provision of [D-07-SCALAR-NAMES](https://github.com/complyue/cod-project/blob/60b79bc983f5b2196aee016f31dac352e01360c4/design/JuliaPackagePortability.md#scalar-names-and-transparent-type-synonyms). Scalar/index r45→46 and guide r22→23 apply the new spelling. P-782 is revised. P-783–P-785 are **continued** for dispatch-before-typing, floating rounding and sign grouping. Operand conversion of an already typed value keeps its failure and cleanup contract. Registry r1403→1404.

## 2026-11-30 — Distinguish numeric and opaque brands for row identifiers

<a id="h-numeric-and-opaque-brands-20261130"></a>
**H-NUMERIC-AND-OPAQUE-BRANDS-20261130.** The project user [prioritized branded AST and analysis IDs](codex://threads/01a22ba8-e656-7713-97a9-b986ba5defc2) and clarified in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) that “`type Numeric64 =: UInt64` 认为是数值类型，`data Opaque64 =: UInt64` 不认为是数值类型”. They confirmed `site + 1u32` follows backing arithmetic and an in-range untyped literal may infer a numeric type. [D-11 r44→45](design/ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands) specializes P-116 for workspace indices. The [whole-type widening rules](https://github.com/complyue/cod-project/blob/60b79bc983f5b2196aee016f31dac352e01360c4/design/ScalarUnitsAndIndexTypes.md#quantity-types-and-lossless-widening) and [dispatch-before-typing rule](https://github.com/complyue/cod-project/blob/60b79bc983f5b2196aee016f31dac352e01360c4/design/NumericLiterals.md#dispatch-before-literal-typing) are **continued**. Registry r1402→1403.

## 2026-11-30 — Plan a bundled UUID value type for production CoD

<a id="h-production-uuid-library-20261130"></a>
**H-PRODUCTION-UUID-LIBRARY-20261130.** In the [UUID discussion](codex://threads/01a22ba8-e656-7713-97a9-b986ba5defc2), the project user requested “把 UUID bundled lib 类型计入 e-wrks/cod 的规划细节。” [D-20-REPOSITORIES, roadmap r57→58](applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) assigns `uuid.cod` to the installed production libraries. The [bootstrap division of responsibilities](https://github.com/complyue/cod-project/blob/aa28aa5dd792fec190bb94df07848bc7fe8e97f5/applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) and [H-352’s manually assigned marker](https://github.com/complyue/cod-project/blob/aa28aa5dd792fec190bb94df07848bc7fe8e97f5/design/DomainLanguageDesign.md#dl-04) are **continued**. That marker is a candidate consumer. Registry r1401→1402.

## 2026-11-28 — Verify the inline callback example

<a id="k-inline-here-example-20261128"></a>
**K-INLINE-HERE-EXAMPLE-20261128.** D-10 r290→291 and P-567–P-569 are **continued** from the [confirmed argument and return rules](https://github.com/complyue/cod-project/blob/604337ca4b61e517f51a7812d2fa8193873938fb/design/SymbolicDynamicScope.md#inline-here-arguments). The example uses `Int64` throughout so the bootstrap seed can execute the written literals directly. Its two calls return 7 and 107. The accompanying text identifies which brace form checks escaping failures against the callback signature, following D-18. Registry r1400→1401.

## 2026-11-28 — Allow inline literals in every here argument slot

<a id="h-inline-here-actuals-20261128"></a>
**H-INLINE-HERE-ACTUALS-20261128.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user asked for single-brace outward return and double-brace callback-local return in the second and later arguments, then confirmed the any-slot proposal, “好，设计文档如果还没照顾到这个语法就更新，然后落实实现。” [D-10 r289→290](design/SymbolicDynamicScope.md#inline-here-arguments) extends [the earlier explicit-argument rule](https://github.com/complyue/cod-project/blob/63722980196aefad1b16435a1118c829e20f3128/design/SymbolicDynamicScope.md#trailing-callback-arguments) to inline literals under ordinary positional and named binding. P-569 is revised. P-567/P-568 and D-18 r19→20/P-617–P-618 are **continued** for written evaluation order, per-slot contracts, lexical capture, brace semantics and forwarding. The second argument in the worked example distinguishes 7 from 107. Parser combinator WIP r4→5/P-742–P-743 continues its existing four-callback use case. The native C provider convention has its own scope. Registry r1399→1400.

## 2026-11-28 — Remove the seed’s single ordinary callback ceiling

<a id="h-seed-ordinary-here-arity-20261128"></a>
**H-SEED-ORDINARY-HERE-ARITY-20261128.** The project user directed “只能一个 here-callback 参数这个限制我觉得不合理，在 seed 层面解决掉” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). The seed should translate ordinary direct calls with any finite number of leading `here` formals. The [existing call binding rule](https://github.com/complyue/cod-project/blob/ced0775fde61b0071da175932cff285a8c367fa3/design/SymbolicDynamicScope.md#trailing-callback-arguments) and the supplied callback’s lexical authority, lifetime and control destinations continue when it is forwarded. The formal signature checks compatibility. Each activation invokes the callback value bound to its selected parameter slot. The [four-callback booter procedure](https://github.com/complyue/cod-project/blob/ced0775fde61b0071da175932cff285a8c367fa3/applications/cod-booter/src/Compiler.cod#L58-L79) and scalar node visitor define the first implementation workload. D-18-HERE-PARAM continues. The [seed implementation and linked booter workload](https://github.com/complyue/cod-project/blob/e4aa3c0e649e208896afae7c6b9d91ac70df82c4/applications/cod-booter/README.md#L219-L221) cover fixed direct CoD calls, including the four-formal procedure. On confirming the slot model, the user assigned development mainline to apply it at an actual booter call site.

## 2026-11-28 — Specify when compiler checks may share a traversal

<a id="h-check-traversal-ownership-20261128"></a>
**H-CHECK-TRAVERSAL-OWNERSHIP-20261128.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user proposed “只有遍历顺序、分支条件、停止条件都严格相同的check，才允许合并在一个phase里完成” and asked whether CoD can enforce the split through its interfaces. The user confirmed the rule and authorized [PR #76](https://github.com/complyue/cod-project/pull/76) in the same discussion, “按这个定，PR #76 可以合入”. The [r230 rule](design/ImplementationArchitecture.md#when-checks-can-share-a-traversal) carries forward [r229’s producer and consumer boundaries](https://github.com/complyue/cod-project/blob/2f95134941350d1ea404b0fae2a969a40eaf87dd/design/ImplementationArchitecture.md#restarting-a-pass-from-entry) and independent stage selection. P-682 continues. P-683 now requires identical navigation before combining checks. The user further proposed “遍历一个共享的 mutable graph，按需使用和增补信息” and requested verification of the seed’s callback support. Phases can add their own fields or relations in place while consumers read stable completed inputs. The PR records runnable direct-call and callback examples. The rule governs the seed, booter and production compiler. W7 stays with development mainline. Registry r1398→1399.

## 2026-11-28 — Check entry effects against completed family requirements

<a id="k-family-effect-entry-check-20261128"></a>
**K-FAMILY-EFFECT-ENTRY-CHECK-20261128.** In the [W7 design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user distinguished recording a use of `@sout` from checking a program’s entries. [D-10 r288→289](design/SymbolicDynamicScope.md#call-path-binding-checks) continues the [family-wide incoming symbol contract](https://github.com/complyue/cod-project/blob/8247cd1f6bdecedf4cb147289236f702388ff8f1/design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20). P-738/P-739 are **continued** because a satisfied family contract discharges the same availability obligation at the call boundary. Branch-local supply, invocation mode, capture, selected receiver checks and trusted seed scope carry forward. W7 implementation is tracked by development mainline. Registry r1397→1398.

## 2026-11-28 — Plan external seed SDK and versioned target sysroots

<a id="h-codup-target-sysroots-20261128"></a>
**H-CODUP-TARGET-SYSROOTS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) endorsed an external LLVM dependency for the planned seed repository and requested retaining the Rust sysroot comparison and musl distribution research. [Pipeline r17→18](applications/cod-booter/docs/CompilerPipeline.md#host-tools-and-target-sysroots) and [roadmap r56→57](applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) continue the [native toolset and host/cross contract](https://github.com/complyue/cod-project/blob/5ceeb07e4da6f5fe4ad93895245549414962834c/applications/cod-booter/docs/CompilerPipeline.md#codup-toolchain-for-native-packages) under D-20-TARGET-TOOLCHAIN and D-20-REPOSITORIES. P-754/P-755 are **continued** because the release supplies the host tools and the selected target’s native inputs to the existing mixed-package workload. Specific suppliers, directory layouts and the first target matrix remain open. Registry r1396→1397.

## 2026-11-28 — Require a swarm on selected owning handle types

<a id="h-swarm-bound-handle-types-20261128"></a>
**H-SWARM-BOUND-HANDLE-TYPES-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirms `handle type ... within(s)` for owning handle types that require construction within a specified swarm type and release by the actual swarm. [D-32 r12→13](design/ActorChannels.md#swarm-bound-handle-types) extends the [region release decision](https://github.com/complyue/cod-project/blob/cc82189320b7f971854dd3689c3e6b015c2a2419/design/ActorChannels.md#swarm-ownership-and-region-release). P-790 records the opt-in type contract. P-789 and [D-10 r287→288](design/SymbolicDynamicScope.md#go-process-launch) continue the owning launch and provider handoff rules. [Interop r33→34](applications/cod-booter/docs/LLVMInterop.md#swarm-qualified-owning-handles) continues the [swarm-independent acquisition, borrow and release rules](https://github.com/complyue/cod-project/blob/cc82189320b7f971854dd3689c3e6b015c2a2419/applications/cod-booter/docs/LLVMInterop.md#native-handles-and-c-records). The qualifier belongs to the production compiler plan. Registry r1395→1396.

## 2026-11-28 — Main owns the swarm and the live swarm releases its regions

<a id="h-main-owns-swarm-20261128"></a>
**H-MAIN-OWNS-SWARM-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requires `own swarm s <- ...` to be held by the main process, each child go process to hold a borrowed `swarm s`, and the live `s` to release every `own region within(s) r <- ...`. [D-32 r11→12](design/ActorChannels.md#swarm-ownership-and-region-release) supersedes the [receiving-side release wording and candidate owning declarations](https://github.com/complyue/cod-project/blob/3cf94f9821daef9d0098ed247aa9227ecf3bde20/design/ActorChannels.md#process-local-regions-pool-bound-regions-and-packets). D-10 r286→287 and D-22 r80→81 preserve same-swarm handoff and ordinary call preparation under P-788/P-789. The release rule applies on normal and abrupt paths. Ordinary local regions, swarm-independent packet traffic and native handle cleanup keep their respective contracts. Shutdown coordination and the provider mechanism for release remain open. Registry r1394→1395.

## 2026-11-28 — Reject unmatched swarm transfers at compile time

<a id="h-swarm-transfer-specialization-20261128"></a>
**H-SWARM-TRANSFER-SPECIALIZATION-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirms static rejection when no transfer handler matches and suggests method specialization dispatched on `swarm type XXX`. [D-32 r10→11](design/ActorChannels.md#declaring-a-swarm-providers-handoff-operations) uses specializations to express the [previously proposed provider signature table](https://github.com/complyue/cod-project/blob/604354652ca7c0b56d7f2e3a5ef59629d04018bb/design/ActorChannels.md#declaring-a-swarm-providers-handoff-operations). P-789 continues same-swarm ownership and a compatible placement for all owning arguments. Temporary lack of capacity remains a runtime admission matter. The concrete method spelling and placement constraint syntax remain open. Registry r1393→1394.

## 2026-11-28 — Trace ordinary argument preparation across a go process launch

<a id="k-swarm-launch-preparation-20261128"></a>
**K-SWARM-LAUNCH-PREPARATION-20261128.** [D-32 r9→10](design/ActorChannels.md#acceptance-scenarios) derives two examples from the [existing launch and ownership boundary](https://github.com/complyue/cod-project/blob/ae8511b47f713b93256621847b4e8d161d4199ab/design/SymbolicDynamicScope.md#go-process-launch) and [ordinary default initialization](https://github.com/complyue/cod-project/blob/ae8511b47f713b93256621847b4e8d161d4199ab/design/SymbolicDynamicScope.md#named-arguments-defaults-and-complete-binding). An owner-free nested launch still names its swarm. For a named entry, caller-default failure precedes ownership transfer and callee-default failure after entry triggers child cleanup. P-788/P-789 continue. Provider admission failure stays open. Registry r1392→1393.

## 2026-11-28 — Keep physical worker identity private to the swarm provider

<a id="h-provider-private-workers-20261128"></a>
**H-PROVIDER-PRIVATE-WORKERS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) directs the swarm design away from CoD-addressable worker objects and handles. [D-32 r8→9](design/ActorChannels.md#resource-pools-and-ownership-handoff) continues the [r8 provider declaration and joint-placement requirement](https://github.com/complyue/cod-project/blob/aff3ee0de4c09c55b797d4bdb26503567f22910d/design/ActorChannels.md#declaring-a-swarm-providers-handoff-operations) under P-789. A launch targets the swarm. Physical recruitment, placement and replacement belong to its provider. Job identities and typed endpoints retain their separate application roles. Admission and handoff failure policy remain open. Registry r1391→1392.

## 2026-11-28 — Declare inter-worker ownership handoffs on the swarm provider

<a id="h-swarm-provider-handoff-20261128"></a>
**H-SWARM-PROVIDER-HANDOFF-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) directs that resource ownership handoff be modeled as a swarm provider operation with an explicit, formal means of declaring supported and unsupported transfers. [D-32 r7→8](design/ActorChannels.md#declaring-a-swarm-providers-handoff-operations) continues [same-swarm authority and ordinary-region-only chans](https://github.com/complyue/cod-project/blob/9bf0bf9ebfa2c3bd1ea1b85648594ce036918cfd/design/ActorChannels.md#resource-pools-and-ownership-handoff) under P-789/P-711. The declaration table, policy for missing or conflicting rows and worker-selection example are proposals. Source grammar, evidence for runtime placement and ownership on failure remain open. Registry r1390→1391.

## 2026-11-28 — Define swarm implementations and restrict chan payloads to ordinary regions

<a id="h-swarm-implementations-and-chan-payloads-20261128"></a>
**H-SWARM-IMPLEMENTATIONS-AND-CHAN-PAYLOADS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) identifies thread pools, local process pools and dynamically recruited cross-machine process pools as swarm implementations. The user requires every region passed through a chan to be ordinary and excludes swarm regions. [D-32 r6→7](design/ActorChannels.md#resource-pools-and-ownership-handoff) supersedes the [r6 same-pool chan example and open cross-machine placement question](https://github.com/complyue/cod-project/blob/7e247e4fe1d94b312ad5fa560f9912675bb2e1c1/design/ActorChannels.md#resource-pools-and-ownership-handoff). P-789 continues same-swarm ownership at launch. P-711 continues swarm-independent whole-packet delivery and validation. D-10 r285→286 and D-12 r39→40 retain fresh initial TLS and one dedicated thread per active go process on its worker. D-22 r79→80 retains local construction without a swarm. Charter §1 principle 8, the project rules and the design topics use the corrected boundaries. Source spellings, recruitment protocol and send-fault ownership remain open. Registry r1389→1390.

## 2026-11-28 — Distinguish local regions, pool-bound handoff and packet delivery

<a id="h-region-locality-and-packet-chans-20261128"></a>
**H-REGION-LOCALITY-AND-PACKET-CHANS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirms that ordinary regions may remain local to a go process and omit the pool at construction. Packet regions have no swarm association and travel through typed chans. [D-32 r5→6](design/ActorChannels.md#process-local-regions-pool-bound-regions-and-packets) qualifies the [prior pool decision](https://github.com/complyue/cod-project/blob/48212f57f84a2973993eb648b83f4e6fdf7e3b9a/design/ActorChannels.md#resource-pools-and-ownership-handoff). P-789 continues the target on every launch and same-pool handoff of pool-bound resources. P-711 continues whole-packet delivery and validation when endpoints belong to different pools. D-10 r284→285 and D-22 r78→79 apply the distinction at launch and construction. The user proposes `swarm s` and `make region within s ...` for discussion. Source spellings, initial pool participation and send-side fault ownership remain open. Registry r1388→1389.

## 2026-11-28 — Model resource pools as ownership boundaries for go processes

<a id="h-go-resource-pools-20261128"></a>
**H-GO-RESOURCE-POOLS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) directs the production design toward first-class resource pools to express concurrency structurally and support static checks. Resource owners may pass within a pool and may not pass across pools. The user also prefers to exclude launches without a target pool, including owner-free entries. The user calls for typed `chan` communication between go processes and asks about shared-memory backing for an ordinary region passed to a subprocess. [D-32 r4→5](design/ActorChannels.md#resource-pools-and-ownership-handoff) and [D-10 r283→284](design/SymbolicDynamicScope.md#go-process-launch) record that direction and the technical feasibility case. The two [earlier entry forms](https://github.com/complyue/cod-project/blob/3a58434fc890f18b8865171aee40c4eb55e056bc/design/SymbolicDynamicScope.md#go-process-launch), [whole-region network delivery](https://github.com/complyue/cod-project/blob/3a58434fc890f18b8865171aee40c4eb55e056bc/design/ActorChannels.md#regional-transport-over-akcp), independent chan ends and bootstrap exclusion continue. The earlier targetless notation is superseded. `go on(p)` illustrates the as-yet unsettled spelling. Cross-host membership, optional data copying and queue/failure policy remain open. P-789 added, registry r1387→1388.

## 2026-11-28 — Pass owners as go process entry procedure arguments

<a id="h-go-owning-parameters-20261128"></a>
**H-GO-OWNING-PARAMETERS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirms that a named procedure launched by `go` can declare owning parameters, including `own region` and `own handle`, and prefers `entry_proc` as the name for its role. [D-10 r282→283](design/SymbolicDynamicScope.md#go-process-launch) records ordinary argument spelling and transfer to the child. D-32 r3→4 and D-12 r38→39 apply this to both entries under P-702/P-788. The [r282 launch boundary](https://github.com/complyue/cod-project/blob/4de525ec0da43ac14a0b80f6a102522490d61f77/design/SymbolicDynamicScope.md#go-process-launch) continues for fresh TLS, cross-thread provider obligations, failed thread creation and production-only delivery. Registry r1386→1387.

## 2026-11-28 — Target heavy tasks and launch go processes with fresh TLS

<a id="h-heavy-tasks-and-go-process-20261128"></a>
**H-HEAVY-TASKS-AND-GO-PROCESS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selects [charter §1 principle 8](design/RegionalSemanticPlatformCharter.md#核心原则): optimize engineering efficiency when one task draws on multiple threads, OS processes or cluster machines. A single thread serving many light tasks, such as API forwarding, is the contrasting workload. Traditional coroutines are outside CoD’s design. [D-10 r281→282](design/SymbolicDynamicScope.md#go-process-launch) specifies `go free_proc(...)` and `go { own region r <-, own handle h <- } {{ ... }}`. Each launches one dedicated OS thread with fresh initial TLS and no inherited dynamically scoped effects. [D-32 r2→3](design/ActorChannels.md#confirmed-basis) and D-12 r37→38 continue the [prior 1:1 Actor and typed chan boundary](https://github.com/complyue/cod-project/blob/7499c9d21236774f23fb5ea48645a2c3305a29ca/design/SymbolicDynamicScope.md#actor-concurrency-direction), and settle [initial binding inheritance](https://github.com/complyue/cod-project/blob/7499c9d21236774f23fb5ea48645a2c3305a29ca/design/ActorChannels.md#L384-L387). [D-20-BOOTSTRAP r55→56](applications/cod-booter/README.md#trusted-source-and-the-seed) excludes Actor use from booter source and Actor implementation from the seed. Failed-launch ownership and shutdown remain open. P-642/P-702 continued, P-788 confirmed, registry r1385→1386.

## 2026-11-28 — Apply type-level field projections in prefix form

<a id="h-type-level-prefix-projections-20261128"></a>
**H-TYPE-LEVEL-PREFIX-PROJECTIONS-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) selects type-level syntax without OO access. Given `'type Container [elem: Type]'`, the explicit declaration `'deque[T] : Container { T -> elem }'` makes `'elem deque[UInt64]'` evaluate to the type `UInt64`. [D-15 r93→94](design/ModuleWorlds.md#product-kinds-and-prefix-projections) qualifies the product-kind example under P-208, continuing [r93 nominal identity and production-only scope](https://github.com/complyue/cod-project/blob/7b25b65c8d4b756641d4bccf51c7a09e6a5df52864af/design/ModuleWorlds.md#static-module-parameters-for-mixin) under P-102/P-642. Projection publication, authority to contribute mappings, and conflicting contributions remain open. Registry r1384→1385.

## 2026-11-28 — Set the bootstrap boundary for mixin and type-level programming

<a id="h-static-mixin-bootstrap-scope-20261128"></a>
**H-STATIC-MIXIN-BOOTSTRAP-SCOPE-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirms that booter source uses neither `mixin` nor type-level programming and the seed need not support them. The user proposes single-apostrophe expressions, triple-apostrophe blocks, `t:K` within them and possible Haskell-style signatures and equations. [D-15 r92→93](design/ModuleWorlds.md#quoted-type-level-expressions-and-blocks) continues the [receiving-context and vocabulary identity rules](https://github.com/complyue/cod-project/blob/4e0817757e95a295a4b065b7a09e6a5df52864af/design/ModuleWorlds.md#static-module-parameters-for-mixin) under P-102/P-208. [D-20-BOOTSTRAP r54→55](applications/cod-booter/README.md#trusted-source-and-the-seed) retains ordinary type family applications under P-642. Quotation grammar, static evaluation and result publication remain pending-human for `e-wrks/cod`. Registry r1383→1384.

## 2026-11-28 — Distinguish DBMR storage from a nominal region interface

<a id="h-dbmr-storage-technique-20261128"></a>
**H-DBMR-STORAGE-TECHNIQUE-20261128.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) clarified that DBMR denotes a technique which different products and region providers can use. A custom nominal region may equally use other backing. [D-13 r42→43](design/GraphGrainedMemoryManagement.md#dbmr-as-a-storage-technique) and the charter §7 terminology continue C-05/P-786/P-787 and the [existing nominal contract](https://github.com/complyue/cod-project/blob/845ed7c23f09cb3548a1917e72e3f93f17e7acb6/design/GraphGrainedMemoryManagement.md#opaque-nominal-region-types). [D-22 r77→78](design/ConstructionAndAcquisition.md#dbmr-modes) retains the intrinsic publication guarantees. DSDS draft 4→5 and guide draft 3→4 clarify stock provider choices under [D-DBMR-SERVICE-RESEARCH](design/DesignAuthorityRegistry.md#d-dbmr-service-research), preserving the service-level acceptance under P-752/P-753. Registry r1382→1383.

## 2026-11-27 — Separate field and receiver entries with commas

<a id="h-comma-field-and-receive-lists-20261127"></a>
**H-COMMA-FIELD-AND-RECEIVE-LISTS-20261127.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed the list-versus-block distinction, the affected forms, one optional trailing comma, and a single internal cutover without a compatibility period. [D-07 r238→239](design/DomainLanguageDesign.md#comma-separated-fields-and-receivers), [D-10 r280→281](design/SymbolicDynamicScope.md#semicolon-omission-and-syntax-ux) and [D-22 r76→77](design/ConstructionAndAcquisition.md#receiving-specifications) supersede the [semicolon-terminated receiving item](https://github.com/complyue/cod-project/blob/1990037033799e3a98b4c1b8afd16d3f21761bdb/design/ConstructionAndAcquisition.md#receiving-specifications) and the corresponding field and member separators. Typed enums r8→9, D-13 r41→42 and the idiomatics guideline r5→6 and guide r21→22 apply the rule. Other affected design, paper and booter examples carry the spelling change. Field order, selector meaning, executable initialization, layout and evaluation are continued under P-515–P-517/P-570–P-572/P-658–P-659. Registry r1381→1382.

## 2026-11-27 — Apply vocabulary identity to static mixins

<a id="k-mixin-vocabulary-type-identity-20261127"></a>
**K-MIXIN-VOCABULARY-TYPE-IDENTITY-20261127.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) pointed to the existing receiving-context mixin and shared vocabulary principles. [D-15 r91→92](design/ModuleWorlds.md#static-module-parameters-for-mixin) closes the [cross-module result identity question](https://github.com/complyue/cod-project/blob/0259d7410d153385bc27c3c770de99a3e03e95cb/design/ModuleWorlds.md#static-module-parameters-for-mixin) by applying [body template semantics](#h-mixin-template-deferral-20261124) and [H-242](#h-242). Independently mixed-in declarations define distinct nominal types. Selecting a type defined once in a vocabulary preserves its identity across clients. Static parameter syntax and evaluation stay deferred. P-102/P-208 continued, registry r1380→1381.

## 2026-11-27 — Name the type family identity and locate future type-level programming in mixin

<a id="h-type-families-and-static-mixin-params-20261127"></a>
**H-TYPE-FAMILIES-AND-STATIC-MIXIN-PARAMS-20261127.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) chose *type family* for the identity introduced by `data deque[T]`, following the method-family analogy, and expressed a preference for type- and kind-level static module parameters supplied at the mixin site. [D-07 r237→238](design/DomainLanguageDesign.md#type-families-and-member-types) supersedes the [earlier reservation of the term](https://github.com/complyue/cod-project/blob/43665dd1a125ac4e6ffba155f79ccebed9b0b484/design/DomainLanguageDesign.md#generic-adts-and-member-types). Member identities, canonical argument order and re-exports continue. [D-15 r90→91](design/ModuleWorlds.md#static-module-parameters-for-mixin) records the future direction under the [existing template contract](#h-mixin-template-deferral-20261124). Syntax, full evaluation semantics and identity of fresh template declarations remain open. P-18/P-102/P-208/P-229, registry r1379→1380.

## 2026-11-27 — Reserve the term type family for type-indexed definitions

<a id="h-type-family-term-reservation-20261127"></a>
**H-TYPE-FAMILY-TERM-RESERVATION-20261127.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) asked to keep the Haskell sense of *type family* available if CoD could support an analogous mechanism. [D-07 r236→237](design/DomainLanguageDesign.md#generic-adts-and-member-types) uses *generic ADT* for `deque` and *nominal type constructor* for its role in type formation. This supersedes the generic ADT name in the [preceding decision](https://github.com/complyue/cod-project/blob/b75681294647fbbebb1da9e2c96ca4cff541a106/design/DomainLanguageDesign.md#nominal-type-families-and-member-types). *Member type*, nominal identity, canonical arguments and the [D-15 r89→90 import rules](design/ModuleWorlds.md#identity-records-aliases-and-publication) continue. The possible language feature is uncommitted. P-18/P-208/P-229, registry r1378→1379.

## 2026-11-27 — Name nominal type families and their member types

<a id="h-nominal-type-family-terms-20261127"></a>
**H-NOMINAL-TYPE-FAMILY-TERMS-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user proposed “`deque` 叫作 "type family"，`deque[UInt64]` 看作它的一个 member type”, specified independent family identities for declarations in different modules and delegated the terminology choice. [D-07 r235→236](design/DomainLanguageDesign.md#nominal-type-families-and-member-types) adopts *nominal type family* and *member type*. [D-15 r88→89](design/ModuleWorlds.md#identity-records-aliases-and-publication) applies that identity through aliases and re-exports. The [prior generic bracket and ctor contract](https://github.com/complyue/cod-project/blob/0a41b7df7ae9351098ca4f0da0eef7b666e88719/design/DomainLanguageDesign.md#brackets-in-generic-type-heads), ordered canonical arguments, value-only container items and world-local method selection continue. P-18/P-208/P-229, registry r1377→1378.

## 2026-11-27 — Distinguish make by ctor from make by init

<a id="h-make-by-ctor-and-init-20261127"></a>
**H-MAKE-BY-CTOR-AND-INIT-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user named `make deque[UInt64]()` “make by ctor” and the braced form “make by init”. [D-22 r75→76](design/ConstructionAndAcquisition.md#make-by-ctor-and-make-by-init) defines the terms for ordinary ADT construction. D-07 r234→235, D-30 r22→23 and the idiomatic guide r20→21 apply them to sum alternatives and the deque. The [prior behavior](https://github.com/complyue/cod-project/blob/d22d127aa3bbfd30ee8fdd3310a7c04dbaf6039f/design/ConstructionAndAcquisition.md#typed-reservation-and-completed-construction) is continued, including bare reservation, the fieldless shorthand and public deque construction through its ctor. P-502/P-590/P-601/P-602/P-694/P-695, registry r1376→1377.

## 2026-11-27 — Construct an empty deque through its initializer and distinguish sum payload forms

<a id="h-deque-ctor-sum-braces-20261127"></a>
**H-DEQUE-CTOR-SUM-BRACES-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user requested deque construction through a ctor, the shorthand `make Nothing in r`, and confirmed “positional 和 labeled 语法禁止互通” and “Maybe[T] 也是容器，它的 T 也应该仅 val 语义”. [D-30 r21→22](design/CollectionsAndBuiltinContainers.md#bootstrap-linked-deque) replaces caller-written deque initialization with its public zero-argument ctor and applies value-item storage to Maybe. [D-07 r233→234](design/DomainLanguageDesign.md#positional-and-labeled-sum-payloads) requires direct initialization and case reception to follow the alternative’s declared payload form. [D-22 r74→75](design/ConstructionAndAcquisition.md#typed-reservation-and-completed-construction) completes a bare fieldless alternative when it has zero visible initializer overloads. Constructor-backed reservation, ordinary owner/transfer rules and the [prior type-application grammar](https://github.com/complyue/cod-project/blob/6a9042c228f237a4720f227ba7353766e2d86ede/design/DomainLanguageDesign.md#brackets-in-generic-type-heads) continue. P-502/P-590/P-601/P-602/P-625/P-626, registry r1375→1376.

## 2026-11-27 — Use brackets in generic product and type-application heads

<a id="h-generic-type-brackets-20261127"></a>
**H-GENERIC-TYPE-BRACKETS-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user selected the proposed bracket grammar subject to identifying a material conflict: “选项1如果是唯一合理语法就这样定，如果还有quirks需要考虑不同的语法，你再跟我讨论。” [D-07 r232→233](design/DomainLanguageDesign.md#brackets-in-generic-type-heads) confirms `data Link[T]`, applied nominal types in declarations and explicit applied construction heads. Named arrays, value indexing, method owner binders and the [value-only item rule](https://github.com/complyue/cod-project/blob/d1cb3373a3bb6ebdbe354a197f47d5a04b94f2d8/design/CollectionsAndBuiltinContainers.md#container-pointer-results) continue. Expression-level `x:T[i]` and positional sum payload syntax are outside the decision. P-18/P-229/P-590, registry r1374→1375.

## 2026-11-27 — Generic containers store items by value

<a id="h-value-only-container-items-20261127"></a>
**H-VALUE-ONLY-CONTAINER-ITEMS-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user proposed “容器始终实现 `val` 语义的item，pop/lookup 都返回ptr” and confirmed the proposal with “按此决定”. [D-30 r20→21](design/CollectionsAndBuiltinContainers.md#container-pointer-results) binds type parameters to types and chooses value or reference mode at each declaration. The deque and map store value items and return nullable pointers to item storage. This retires the [direct reference-element rule](https://github.com/complyue/cod-project/blob/fc5ff84cad54ceb5d4ac06b45fd6ccf721c90088/design/CollectionsAndBuiltinContainers.md#container-pointer-results) and drops the proposed parallel Maybe-returning methods. Live lookup, shallow detached pop, owner lifetime, hash width and ordinary reference fields are continued. The value-sum deque probe remains a bootstrap witness. P-589/P-590, registry r1373→1374.

## 2026-11-27 — Lookup and pop of a ref element select its current target

<a id="h-container-selected-ref-target-20261127"></a>
**H-CONTAINER-SELECTED-REF-TARGET-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user confirmed “ref 元素的 lookup 和 pop 都返回当时选中的 target”. [D-30 r19→20](design/CollectionsAndBuiltinContainers.md#container-pointer-results) specifies that after a map entry rebinds from A to B, the earlier result still selects A and a new lookup selects B. The [prior shallow pop rule](https://github.com/complyue/cod-project/blob/5650020e153a89d52e9eabf2a70c10d70c303b9b/design/CollectionsAndBuiltinContainers.md#container-pointer-results), nullable result, actual owner and access continue under P-590/P-162. Registry r1372→1373.

## 2026-11-27 — Deque pop preserves the detached slot’s immediate value

<a id="h-detached-pop-slot-20261127"></a>
**H-DETACHED-POP-SLOT-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user specified “只承诺该 ptr 的slot值不会再变，不要承诺深度对象不变哈”. [D-30 r18→19](design/CollectionsAndBuiltinContainers.md#container-pointer-results) confirms the scope of the [r18 proposal](https://github.com/complyue/cod-project/blob/798e07f56ba93b1dd6e55aef764c61bce76d307d/design/CollectionsAndBuiltinContainers.md#container-pointer-results). Later deque operations preserve the immediate slot value. A write through an alias to a referenced node remains observable. The map lookup contract, owner lifetime and deferred reuse policy continue under P-589/P-590/P-162. Registry r1371→1372.

## 2026-11-27 — Fix the public hash width and distinguish lookup from removal

<a id="h-hash-width-and-pop-20261127"></a>
**H-HASH-WIDTH-AND-POP-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user decided “那就决定用 UInt64 hash 值” and clarified “我前面说的不承诺不会变主要针对lookup语义哈”. [D-30 r17→18](design/CollectionsAndBuiltinContainers.md#public-hash-result) fixes the public hash result independently of a table’s storage width. The [container result contract](design/CollectionsAndBuiltinContainers.md#container-pointer-results) narrows the [previous reuse example](https://github.com/complyue/cod-project/blob/f12c7e14b9ca69737a0158033c8b06039bc00442/design/CollectionsAndBuiltinContainers.md#container-pointer-results) to lookup and records the user’s proposal for a detached pop. Actual owner, access and deferred regional allocation policy continue under P-162/P-589/P-590. Registry r1370→1371.

## 2026-11-27 — Copy a container result when its observed value must be retained

<a id="h-container-pointer-results-20261127"></a>
**H-CONTAINER-POINTER-RESULTS-20261127.** The project user proposed pointer results for pop and lookup, then clarified in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “容器返回的ptr不要承诺后续不会变，让caller形成想长期用就要复制的心智模型” and assigned reuse optimization criteria to the later regional memory management design. [D-30 r16→17](design/CollectionsAndBuiltinContainers.md#container-pointer-results) selects the nullable pointer result under the [existing owner rule](https://github.com/complyue/cod-project/blob/c391cc0d94416eb5348895a9c2487cc5aed0161e/design/CollectionsAndBuiltinContainers.md#bootstrap-linked-deque). A saved independent payload survives subsequent reuse. The first implementation can also retain its storage. P-590/P-162, registry r1369→1370.

## 2026-11-27 — A reference may never outlive its actual owner

<a id="h-ref-outlives-owner-20261127"></a>
**H-REF-OUTLIVES-OWNER-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user clarified “CoD 只考虑 ref 是否 outlive  owner ，没有其它outlive要检查阻止。” This continues [H-190](#h-190) and the [previous typed-slot rules](https://github.com/complyue/cod-project/blob/5d33e907b2e28f814df7c76dab5e3e2ba1d91671/design/RegionalOwnership.md#reuse-is-not-whole-region-release). A retained reference permits reuse of live typed storage. A library’s by-value result retains the value delivered at removal. [D-14 r140→141](design/RegionalOwnership.md#intrinsic-region-ownership-versus-intra-region-library-policy), [D-30 r15→16](design/CollectionsAndBuiltinContainers.md#bootstrap-linked-deque), P-162, registry r1368→1369.

## 2026-11-27 — Prioritize source ergonomics in the bootstrap

<a id="h-booter-source-ergonomics-20261127"></a>
**H-BOOTER-SOURCE-ERGONOMICS-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user directed “应该先落实seed支持” for the independent nominal bits result and placed the generic CoD collection and its seed support ahead of the CoD-written regional storage manager and vector. The [previous resolver](https://github.com/complyue/cod-project/blob/eadfbd47806db457105204e49fba62e43ead830d/applications/cod-booter/src/PackageGraphPaths.cod#L200) receives its four-way result in a one-element array. The user identified ordinary products for related same-owner operands. Asked whether the first public linked collection should be a deque with private nodes and no separate list, the user confirmed “Yes, deque only for bootstrap”. [D-30 r15](design/CollectionsAndBuiltinContainers.md#bootstrap-linked-deque) records that choice. The [roadmap r53→54](applications/cod-booter/README.md#booter-source-ergonomics) continues the [booter-driven seed scope](#h-booter-driven-seed-20261119), the existing result-destination contract and whole-region ownership. D-20-BOOTSTRAP, P-642/P-643, registry r1367→1368.

## 2026-11-27 — Bootstrap recovery acceptance after seed retirement

<a id="k-bootstrap-recovery-acceptance-20261127"></a>
**K-BOOTSTRAP-RECOVERY-ACCEPTANCE-20261127.** Editorial continuity for [D-ARCH-REVIEW r228→r229](design/DesignAuthorityRegistry.md#d-arch-review), P-682/P-683, registry r1366→1367. The [prior review](https://github.com/complyue/cod-project/blob/70e456f507b69cf2e9a034ea87238e2d42b177c7/design/ImplementationArchitecture.md#whole-file-recovery-in-the-bootstrap-compilers) still prescribed paired runs. The [project user’s switch retirement](#h-seed-shared-switch-retirement-20261126), [single-build scope](#k-bootstrap-verification-scope-20261125) and [terminal verifier removal](https://github.com/complyue/cod-project/commit/42ca800c8f212340dd687e4b871678f78db385b5) govern the current commands. Recovery still requires valid suffixes, located diagnostics, safe handoff and preserved outputs. The independent-body recipe is archived.

## 2026-11-27 — Build native package providers with the CoD toolchain

<a id="h-native-package-toolchain-20261127"></a>
**H-NATIVE-PACKAGE-TOOLCHAIN-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user requested “支持 CoD pkg 内含 C++ 代码（只要跟CoD的接口始终是C）” and confirmed the proposed toolset and provider model with “好的，按此决定，更新相关文档： 论文、产品指南、特性规划，包括codup的”. The [production distribution plan](applications/cod-booter/docs/CompilerPipeline.md#codup-toolchain-for-native-packages) covers C, C++ and target assembly, host execution via `cod`, and cross-builds via `cfe`. Source builds for Rust, Zig and Fortran are deferred. [Nominal region constructors and methods](applications/cod-booter/docs/LLVMInterop.md#native-package-providers-for-nominal-regions) use generated C headers and adapters, separate authored sources and the target C ABI. A stable provider binary interface across releases requires a separate consumer. The [r40 nominal type boundary](https://github.com/complyue/cod-project/blob/3627a2d0b1a8fa6f91b775479763c4b484f69e77/design/GraphGrainedMemoryManagement.md#opaque-nominal-region-types) and [prior host/target contract](https://github.com/complyue/cod-project/blob/3627a2d0b1a8fa6f91b775479763c4b484f69e77/applications/cod-booter/docs/CompilerPipeline.md#production-cross-builds-and-target-runtimes) continue. DSDS draft 4 and guide draft 3 apply the decision to the reservation provider. Registry r1365→1366, P-753–P-755 and P-786/P-787. Toolchain and provider implementation remain planned.

## 2026-11-27 — Nominal regions have exact types and method-only interfaces

<a id="h-nominal-region-types-20261127"></a>
**H-NOMINAL-REGION-TYPES-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user proposed `region type` with C-implemented constructors and methods and specified “nominal typed region 没有roots，只能通过methods接口与CoD程序交互” and “要求 nominal typed region 总是精确匹配类型，而不得有roots要求”. [D-13-NOMINAL-REGIONS](design/GraphGrainedMemoryManagement.md#opaque-nominal-region-types) excludes the suggested structural projection, including one under a transaction loan. D-14r140 and D-22r74 continue the [prior structural root contract](https://github.com/complyue/cod-project/blob/3b9cf62b591d63b31175fbf364c04e76efd5ba7c/design/GraphGrainedMemoryManagement.md#named-root-access-and-receiving-specifications). DSDS draft 3 applies the boundary to the specialized stock database. Provider ABI, commit and recovery protocols and compiler support remain open. P-786/P-787, registry r1364→1365.

## 2026-11-27 — Dispatch with numeric literals still untyped

<a id="h-dispatch-before-literal-typing-20261127"></a>
**H-DISPATCH-BEFORE-LITERAL-TYPING-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user specified “untyped literal 先参与 dispatch，确定唯一候选后，再按参数签名推断类型” and “其它类型推断穷尽仍无果以后，才参考 `default` 规则”. [D-11-LITERAL-DEFAULTS r4](design/NumericLiterals.md#dispatch-before-literal-typing) makes that order explicit for numeric arguments, including operator calls. [D-10r280](design/SymbolicDynamicScope.md#named-arguments-defaults-and-complete-binding) incorporates it in public signature selection. The [r3 baseline](https://github.com/complyue/cod-project/blob/8fc2731781370a0186ac592dfdd011985ddc9041/design/NumericLiterals.md) continues for integer representability, floating applicability and standalone defaults. P-782/P-783, registry r1363→1364.

## 2026-11-27 — Keep floating-point rounding out of overload selection

<a id="h-floating-literal-signature-matching-20261127"></a>
**H-FLOATING-LITERAL-SIGNATURE-MATCHING-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user specified “浮点literal值是否有损，完全不该影响dispatch签名匹配，匹配上了就是备选，多个备选匹配就reject，同样不涉及default规则”. [D-11-LITERAL-DEFAULTS r3](design/NumericLiterals.md#floating-literals-in-overloaded-calls) rejects an ambiguous call to `Float32` and `Float64` methods whether both, neither or only one represents the literal exactly. The [r2 integer and standalone rules](https://github.com/complyue/cod-project/blob/f6c1c726f4a2ed2131c8baca6a6d3040a7afd3ba/design/NumericLiterals.md#numeric-defaults-in-source-order) and typed-value conversion rules continue. P-782/P-783, registry r1362→1363.

## 2026-11-27 — Use the written call form to order OO and free overloads

<a id="h-dispatch-by-call-form-20261127"></a>
**H-DISPATCH-BY-CALL-FORM-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user specified “dot access 时，最大匹配分组是是否OO，variadic与否是内部小分组”. [Named dotted calls](design/DomainLanguageDesign.md#how-receiver-dispatch-works) preserve OO priority. Ordinary [indexing](design/CollectionsAndBuiltinContainers.md#abstract-defaults-and-free-indexing-operators) groups fixed methods across families before packs. The user’s default-completion rule keeps a fixed method eligible when its trailing argument defaults. This revises the [earlier scoped order](https://github.com/complyue/cod-project/blob/0fcb9cb2180dbde224e567550c04a847e50d492f/design/CollectionsAndBuiltinContainers.md#fixed-arity-oo-indexed-reads). Explicit pack dispatch, module visibility, once-only preparation and the production named-fallback diagnostic continue under D-07r232, D-10r279, D-15r88, D-30r14, P-403/P-404 and P-778–P-781. The user deferred the concrete Julia array interface and operator-declaration discussions until the `e-wrks/cod` repository exists. Registry r1361→1362.

## 2026-11-27 — Reject competing perfect numeric literal matches at the call

<a id="h-perfect-numeric-overload-matches-20261127"></a>
**H-PERFECT-NUMERIC-OVERLOAD-MATCHES-20261127.** For the [two fixed overloads](design/NumericLiterals.md#numeric-defaults-in-source-order) whose parameter types occupy positions (1, 4) and (2, 2) in the caller’s ordered list, the project user chose “static reject，因为两个method都完美匹配上了” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). For the signed/unsigned single-argument pair the user clarified “无类型literal数值可以完美匹配任意无损转换数值类型，这种场景完全不触发default规则吧”. Both calls to `tag(7)` are ambiguous, including when only `Int64` is listed. This supersedes the single-listed-type `send(7)` tie-break in [r1](https://github.com/complyue/cod-project/blob/d891763e5d90d83a0dabdeae7fd941eaa4ba9877/design/NumericLiterals.md#numeric-defaults-in-source-order). D-11-LITERAL-DEFAULTS r2 retains contextual typing, exact representability and explicit suffixes under P-782/P-783.

## 2026-11-27 — Reject duplicate fixed positional signatures exposed by defaults

<a id="h-defaulted-method-conflict-20261127"></a>
**H-DEFAULTED-METHOD-CONFLICT-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user corrected the proposed `pick(7)` outcome: “你这个例子应该在method定义角度reject”. For `choose`, where *both* fixed methods omit their distinct second parameters, the project user selected “Reject at family formation — both claim the same one-argument signature”. The [r277 example](https://github.com/complyue/cod-project/blob/0fcb9cb2180dbde224e567550c04a847e50d492f/design/SymbolicDynamicScope.md#L1685) used a call-time preference for `pick` and a call-time ambiguity for the two defaulted heads. [D-10r278](design/SymbolicDynamicScope.md#fixed-method-conflicts-from-trailing-defaults) rejects both pairs at their definitions, including when the common signature occurs only through omission. Verify both declaration orders and first composition without a call. [H-474](#h-474) continues for valid families. Ordinary type specialization, explicit default evaluation and fixed-plus-variadic coexistence keep their prior scope. Registry r1360→1361, P-405/P-406.

## 2026-11-27 — Prefer the matching fixed OO method for an ordinary indexed read

<a id="h-fixed-arity-oo-indexed-reads-20261127"></a>
**H-FIXED-ARITY-OO-INDEXED-READS-20261127.** The project user [confirmed](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “确认A=2,B=2。 C的代码写出来看”. In the [two programs](design/CollectionsAndBuiltinContainers.md#fixed-arity-oo-indexed-reads), the fixed one-index abstract default wins whether the variadic indexed read belongs to the concrete child or its storage parent. This qualifies the [prior family priority](https://github.com/complyue/cod-project/blob/41dd59d7491cfbf9708e63518b5bc504805dd1e8/design/CollectionsAndBuiltinContainers.md#abstract-defaults-and-free-indexing-operators) for this operation. Explicit expansion still selects variadic methods. C compares a concrete pack with a free fixed method and awaits its own decision. D-30r13, D-07r231, P-778/P-779. Registry r1359→1360.

## 2026-11-27 — Interpret numeric literals in context and group before recognizing their sign

<a id="h-numeric-literals-and-signs-20261127"></a>
**H-NUMERIC-LITERALS-AND-SIGNS-20261127.** In the [numeric-literals side discussion](codex://threads/01a21c7c-229d-7fb0-8c33-ade7ab502d7b), the project user directed “确实应该是类型推断不能唯一决定类型后才参考default指令” and “不按参数顺序短路决定匹配程度，而是看所有参数匹配程度的总得分去判断”. The user confirmed `UInt8` addition with future certain-overflow advice, floating defaults and written-site scope. After distinguishing `-1` from `- 1`, the user supplied Julia’s `e=2; -2^e` result −4 and approved grouping first, with that example in parser comments. [D-11-LITERAL-DEFAULTS](design/DesignAuthorityRegistry.md#d-11-literal-defaults) and [D-10-LITERAL-SIGN](design/DesignAuthorityRegistry.md#d-10-literal-sign), P-782–P-785, govern the [contract and acceptance](design/NumericLiterals.md). D-11r44 and idioms guide r20 continue the [baseline typed conversion and unit rules](https://github.com/complyue/cod-project/blob/586dacf8ce29658534c0026ca2a8e849bff9eefb/design/ScalarUnitsAndIndexTypes.md#quantity-types-and-lossless-widening). Parser comments record the model for the bootstrap subsets. Runtime and diagnostic delivery are separate. Registry r1358→1359.

## 2026-11-27 — Allow a dotted named call to reach the visible free callable

<a id="h-named-member-free-fallback-20261127"></a>
**H-NAMED-MEMBER-FREE-FALLBACK-20261127.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user chose the option where `x.quote()` returns 9 through the free `quote(x)` and added “选2但是正式编译器的诊断要给出warning，编译时通过开关可降为info”. [D-07-NAMED-FALLBACK](design/DesignAuthorityRegistry.md#d-07-named-fallback), P-780/P-781, extends the [indexing priority precedent](#h-index-defaults-and-free-methods-20261126) to named dotted calls. The [scope and acceptance](design/DomainLanguageDesign.md#when-a-dotted-call-uses-a-free-callable) cover the explicit free call, concrete and abstract methods, the selected module view and production diagnostic. Indexing and data call-operator diagnostics keep their previous scope.

## 2026-11-27 — Explain receiver dispatch across CoD operations

<a id="k-oo-dispatch-model-20261127"></a>
**K-OO-DISPATCH-MODEL-20261127.** **Continued** from the [r229 language scope](https://github.com/complyue/cod-project/blob/c2a1edec79a45c7c692eba2d1b8433983b74f45b/design/DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods). The project user requested a review of OO family priority and its interaction with receiver notation. [The consolidated model](design/DomainLanguageDesign.md#how-receiver-dispatch-works) applies [member and owner rules](#h-member-names-and-owner-20261124), [super-calls](#h-product-extends-super-20261125), the [OO call operator](#h-oo-call-operator-head-20261125) and [indexing priority](#h-index-defaults-and-free-methods-20261126). D-07r230, D-15r87, D-30r12, portability study r6 and idioms guide r19 distinguish type-carried publication from ordinary callable names. At the user’s request, “下标访问应该确立专属沟通词汇”, the [indexing terminology](design/CollectionsAndBuiltinContainers.md#indexing-terminology) names all three bracket operations. The related D-10r277, D-11r43, D-14r139 and D-ARCH-REVIEWr228 edits carry forward their preceding operation and acceptance rules. The named-call fallback is recorded in the separate human decision above. The interaction of storage-parent and abstract indexing defaults is tracked with the receiver design. Registry r1357→1358.

## 2026-11-26 — Check inline record construction at its indexed destination

<a id="k-booter-indexed-inline-record-20261126"></a>
**K-BOOTER-INDEXED-INLINE-RECORD-20261126.** **Continued** under [D-20-MODULE-GRAPH](design/DesignAuthorityRegistry.md#d-20-module-graph), P-680/P-681. The [actual interface row writer](https://github.com/complyue/cod-project/blob/420b187ead84ade35f457248affc58689f6fd065/applications/cod-booter/src/ModuleExportStorage.cod#L205-L227) supplies an existing readonly sum, a fresh sum alternative and a fresh product. The [r100 source-checking boundary](applications/cod-booter/docs/ModuleGraph.md#checking-an-indexed-record-with-inline-fields) applies the r99 completed storage facts and the existing indexed transfer semantics to this write on declaration and provider routes. Object lowering has separate acceptance. Registry r1356→1357.

## 2026-11-26 — Separate aggregate binding from storage classification

<a id="k-booter-bound-aggregate-schemas-20261126"></a>
**K-BOOTER-BOUND-AGGREGATE-SCHEMAS-20261126.** **Continued** under [D-20-MODULE-GRAPH](design/DesignAuthorityRegistry.md#d-20-module-graph) and the [booter rewrite](applications/cod-booter/docs/CompilerPipeline.md#replacing-the-booter-pipeline). The [previous walker](https://github.com/complyue/cod-project/blob/18e5658cca52e6dd054013d674092ba778e6040b/applications/cod-booter/src/AggregateSchemas.cod#L213-L235) returned to the parent field’s source after completing its inline child. The reviewed [r99 phase boundary](applications/cod-booter/docs/ModuleGraph.md#checking-aggregate-fields-before-publication) keeps traversal over frozen dependency and terminal records. The r98 storage distinctions, diagnostic order and publication requirements continue under P-680/P-681. Mainline owns implementation and linked acceptance. Registry r1355→1356.

## 2026-11-26 — Reuse abstract indexing defaults before visible free operators

<a id="h-index-defaults-and-free-methods-20261126"></a>
**H-INDEX-DEFAULTS-AND-FREE-METHODS-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user selected automatic use of an abstract default (“那肯定是选项1”) and directed “认为OO method比全局free method更具体”. [D-30-INDEX-FAMILIES](design/DesignAuthorityRegistry.md#d-30-index-families) extends the [r10 receiver decision](https://github.com/complyue/cod-project/blob/2d8c18d2968fa0370243a0a6c3cd9ebfda7d32b2/design/CollectionsAndBuiltinContainers.md#receiver-families-for-indexing) to a visible unprefixed indexing family contributed through ordinary callable declarations. D-30r11 / D-15r86 preserve module-world isolation, explicit expansion, once-only evaluation and covered runtime dispatch. This scope covers the three indexing operations. [Examples and acceptance](design/CollectionsAndBuiltinContainers.md#abstract-defaults-and-free-indexing-operators). Registry r1354→1355.

## 2026-11-26 — Give each actual receiver its own indexing families

<a id="h-receiver-index-families-20261126"></a>
**H-RECEIVER-INDEX-FAMILIES-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user endorsed per-type indexing families and concrete ADT dispatch “即使caller用的抽象类型声明变量”. [D-30-INDEX-FAMILIES](design/DesignAuthorityRegistry.md#d-30-index-families) adds the receiver identity and module-view rule to the [prior indexed call contract](https://github.com/complyue/cod-project/blob/ac3cbf00ef69e08b506169c01e4adb2db2216424/design/CollectionsAndBuiltinContainers.md#multidimensional-subscript-overloads). D-30r10 / D-07r229 / D-15r85 carry forward receiver permissions, distinct operations, pack selection and demand-based AOT coverage. How a concrete type acquires an abstract default for a missing shape is open. [Generic writer and adapter acceptance](design/CollectionsAndBuiltinContainers.md#receiver-families-for-indexing). Registry r1353→1354.

## 2026-11-26 — Use the default scalar names in selector examples

<a id="k-selector-scalar-spellings-20261126"></a>
**K-SELECTOR-SCALAR-SPELLINGS-20261126.** **Continued** under [D-07-SCALAR-NAMES](design/DesignAuthorityRegistry.md#d-07-scalar-names). The [published naming decision](https://github.com/complyue/cod-project/blob/421d26afcd8392b122b5198b4c40f40889a61f5f/design/JuliaPackagePortability.md#scalar-names-and-transparent-type-synonyms) applies to source annotations in the [range and slice schemas](design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals), [method heads](design/SymbolicDynamicScope.md#slice-patterns-in-method-parameters) and expression conversion example. D-29r28→29 and D-10r275→276 denote the same types and preserve the written numeric suffixes. Registry r1352→1353.

## 2026-11-26 — Use Julia’s fixed-width numeric type names in CoD source

<a id="h-builtin-numeric-names-20261126"></a>
**H-BUILTIN-NUMERIC-NAMES-20261126.** In the [side discussion](codex://threads/01a218df-119e-78f0-8cd7-c920e9c7778e), the project user cited variables such as `i31` and `i32` and approved the proposed fixed-width names, package-selected word aliases and separate literal suffixes (“同意，落repo然后知会你的主对话”). [D-07-SCALAR-NAMES](design/DesignAuthorityRegistry.md#d-07-scalar-names) supersedes the source naming portion of the [previous contract](https://github.com/complyue/cod-project/blob/486327493e0e4e1e8a0aa1e399d985490a0cf50b/design/JuliaPackagePortability.md#scalar-names-and-transparent-type-synonyms). Transparent synonyms, signed and unsigned identities, conversion and native layout continue. The [acceptance and booter migration](design/JuliaPackagePortability.md#scalar-names-and-transparent-type-synonyms) distinguish this design decision from compiler delivery. Registry r1351→1352.

## 2026-11-26 — Give explicit scalar conversions Julia-compatible results and failures

<a id="h-julia-numeric-conversions-20261126"></a>
**H-JULIA-NUMERIC-CONVERSIONS-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user instructed “2 按往Julia靠的原则能决定的现在就决定” after reviewing the rounding and inexact-integer cases. Under that delegation, [D-11-NUMERIC-CONVERSION](design/DesignAuthorityRegistry.md#d-11-numeric-conversion) replaces the [r40 exactness precondition, warning and undefined behavior](https://github.com/complyue/cod-project/blob/ae53eee87569c91964d8d8eea5e9d1ee7d64bb6e/design/ScalarUnitsAndIndexTypes.md#explicit-numeric-conversion-and-loss-warnings) of H-463–H-466 for explicit dimensionless builtin scalar conversions. D-11r41 / D-10r275 / D-17r153 and the Julia study r4 specify direct destination rounding, optional precision advice, exact integer conversion or catchable InexactError, and ordinary ordering through cleanup. H-261 implicit conversion and H-470 nonnumeric assertions continue. Compiler delivery and indexing-family identity are separate. [Acceptance](design/ScalarUnitsAndIndexTypes.md#explicit-scalar-numeric-conversions). Registry r1350→1351.

## 2026-11-26 — Match a slice directly in a method parameter

<a id="h-slice-method-patterns-20261126"></a>
**H-SLICE-METHOD-PATTERNS-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user proposed extending the mirrored slice pattern to method signatures and chose “Allow direct and grouped heads” for `func stride((.. by val d:i64)) -> i64 { d }`. [D-10-SLICE-METHODS](design/DesignAuthorityRegistry.md#d-10-slice-methods) composes the [confirmed slice case shape](https://github.com/complyue/cod-project/blob/234f06019c63f72bb8570fdc708f8ca8caf68d07/design/RangedForAndGenerators.md#matching-a-slice-in-a-case-arm) with [existing method selection](https://github.com/complyue/cod-project/blob/234f06019c63f72bb8570fdc708f8ca8caf68d07/design/SymbolicDynamicScope.md#grouped-method-definitions-and-value-dispatch). D-10r274/D-07r228/D-29r28 preserve field identity, fixed arity, whole-tuple specificity and explicit variadic dispatch. [Examples and acceptance](design/SymbolicDynamicScope.md#slice-patterns-in-method-parameters). Compiler delivery remains separate. Registry r1349→1350.

## 2026-11-26 — Match the written slice shape in a library case arm

<a id="h-mirrored-slice-case-20261126"></a>
**H-MIRRORED-SLICE-CASE-20261126.** Asked how a library receiving a slice should express `case some_slice of`, the project user chose “Mirror the literal — `(.. by val d) -> use(d)`” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). [D-07-SLICE-CASE](design/DesignAuthorityRegistry.md#d-07-slice-case) extends the [previous case grammar](https://github.com/complyue/cod-project/blob/ad1f2e29e028e2aaa5e7865778cb860c9c01f534/design/DomainLanguageDesign.md#case-expressions-and-branch-local-variables) with a consumer of the [canonical slice ADT](https://github.com/complyue/cod-project/blob/ad1f2e29e028e2aaa5e7865778cb860c9c01f534/design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals). D-07r227/D-29r27 preserve actual field types, default versus explicit step, existing case control and library axis policy. See the [example and acceptance cases](design/RangedForAndGenerators.md#matching-a-slice-in-a-case-arm). Frontend support remains a delivery item. Registry r1348→1349.

## 2026-11-26 — Select the pack body on explicit expansion and bind selector literals to concrete ADTs

<a id="h-selector-literals-and-pack-dispatch-20261126"></a>
**H-SELECTOR-LITERALS-AND-PACK-DISPATCH-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user supported fixed specializations plus a variadic implementation and answered the two-index witness “9 — writing an expansion explicitly selects the variadic body”. [D-10-VARARGS r273](design/SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter) supersedes the [fixed-plus-variadic formation ban](#h-variadic-method-family-20261123). Distinct variadic implementations still conflict. Element reception, failures and forwarded-pack rules continue. The requested setter order leaves the indices at the tail and preserves bracket evaluation order. The user asked for “一个公共的 abs 父类型” and delegated how each literal obtains a concrete ADT. [D-29r26](design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals) names AxisSelector, Range and Slice and defines the builtin literal instantiations. The [previous selector contract](https://github.com/complyue/cod-project/blob/cb2d45c4c4dc95848e7a14837c201ae6bbf8c204/design/CollectionsAndBuiltinContainers.md#multidimensional-subscript-overloads) supplies the unit, progression and preparation baseline. D-30r9/D-14r138, D-07r226/D-11r40, D-ARCH r227 and D-20-MODULE-GRAPH r98 trace the affected consumers. Implementation and generalized type-application syntax remain separate. Registry r1347→1348.

## 2026-11-26 — Give stepped ranges and typed axis arguments to library subscripts

<a id="h-ranges-and-typed-subscripts-20261126"></a>
**H-RANGES-AND-TYPED-SUBSCRIPTS-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user confirmed the recommended half-open `..`, inclusive `..=` and contextual `by` design, requested “要给lib的overload拿到下标值，包括多维下标” and specified “普通的unitless下标类型我们肯定要支持”. [D-29-STEPPED-RANGES](design/DesignAuthorityRegistry.md#d-29-stepped-ranges) covers range values in loops and subscripts. [D-30-TYPED-SUBSCRIPTS](design/DesignAuthorityRegistry.md#d-30-typed-subscripts) carries each scalar or selector to a library call with its actual type, together with the existing UoM, evaluation order and ownership contracts. This continues the [r2 array-library and colon decisions](https://github.com/complyue/cod-project/blob/6f64f8a19b90d4e3d37a4f8dcd7b8d5b9786fa9b/design/JuliaPackagePortability.md#stepped-subscripts) and the existing one-index call forms. Implementation coverage is separate. Registry r1346→1347.

## 2026-11-26 — Give array conventions and expression grouping to libraries and prioritize type synonyms

<a id="h-library-arrays-fixity-and-type-names-20261126"></a>
**H-LIBRARY-ARRAYS-FIXITY-AND-TYPE-NAMES-20261126.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user directed “不自动using，不占 `Array` 名头，留给 julia.cod 去用”, delegated concrete choices and requested early type synonyms. The user confirmed “Keep signed i64 and unsigned u64. Both lower to LLVM i64. Julia names are transparent synonyms.” For the range conflict the user decided “把range写法转换作为porting jl to cod 的手工步骤要求吧，CoD坚持自己的原味语法”. The [r2 portability design](design/JuliaPackagePortability.md#library-defined-arrays-and-the-native-c-boundary) qualifies library array policy, selected operator fixity and first-order synonyms under P-758–P-763. It continues the [r1 port workloads](https://github.com/complyue/cod-project/blob/5b0c4c5fb88d8857c16d82b12fd79a83f51cf238/design/JuliaPackagePortability.md) and the [tokenization contract](#h-maximal-operator-runs-20261123). Breaking updates to the booter source are permitted where needed for the intended library design. Registry r1345→1346.

## 2026-11-26 — Select an ordinary enum overload before preparing the call

<a id="k-booter-enum-overloads-20261126"></a>
**K-BOOTER-ENUM-OVERLOADS-20261126.** The [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed [read-only selection over completed same-revision family signatures](applications/cod-booter/docs/CompilerPipeline.md#ordinary-overloads-on-an-enum-and-its-backing-type). The [baseline object checker](https://github.com/complyue/cod-project/blob/116e98ea7900dbdf7ca16e2cae54519d2aef22a5/applications/cod-booter/src/OperandChecking.cod#L4161-L4188) uses transfer-family checks on a linked list of methods. The new ordinary-call boundary implements the existing [exact enum overload preference](design/TypedEnums.md#using-an-enum-as-its-backing-value) while preserving argument preparation, nominal identity and ambiguity. D-07-ENUM and D-20-STAGE-CONTROLS continue at pipeline r16, registry r1344→1345.

## 2026-11-26 — Schedule booter syntax delivery alongside the pipeline rewrite

<a id="h-booter-syntax-delivery-order-20261126"></a>
**H-BOOTER-SYNTAX-DELIVERY-ORDER-20261126.** The [project user](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed the proposed delivery order, “同意，按你的建议安排下去。” Mainline inventories confirmed booter syntax now and identifies the first missing phase for each form. Features that use stable interfaces can ship during the rewrite. Where both changes need the same phase interface, complete that boundary first and implement the feature against it. The [enum assertion decision](https://github.com/complyue/cod-project/blob/0d132ecbf394daa768824dab76fa59a2d89085fe/applications/cod-booter/docs/CompilerPipeline.md#enum-assertions-in-source-and-object-commands) illustrates this order. Start the [final cleanup](#h-post-rewrite-cleanup-20261126) when the rewritten declaration, provider and object commands are delivered, even if independent syntax work remains. Extend the seed for a concrete bootstrap need, including a capability that makes the intended booter source materially clearer. [Bootstrap delivery contract](applications/cod-booter/README.md#initial-seed-delivery)

## 2026-11-26 — Share enum assertion selection across the booter commands

<a id="k-booter-enum-assertion-selection-20261126"></a>
**K-BOOTER-ENUM-ASSERTION-SELECTION-20261126.** At [the linked baseline](https://github.com/complyue/cod-project/blob/403316ef220743db3961b867c38b3ff4b0af9db0/applications/cod-booter/src/ModuleGraph.cod#L573-L594), object binding returns before declaration-expression checking. The [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed [one revision-bound selection](applications/cod-booter/docs/CompilerPipeline.md#enum-assertions-in-source-and-object-commands) for the booter declaration, provider and object commands. The user’s [enum coercion and decoding contract](#h-enum-backing-coercion-20261125) governs membership, operand effects and failure. This architecture decision continues D-20-STAGE-CONTROLS and D-07-ENUM. Pipeline r14→15, registry r1343→1344.

## 2026-11-26 — Investigate agent-assisted Julia package ports

<a id="h-julia-package-portability-20261126"></a>
**H-JULIA-PACKAGE-PORTABILITY-20261126.** In the CoD project conversation on 2026-11-26, the project user requested native C access to Julia's Rmath library and a Julia-like array interface so agents could port important packages. The user stated “CoD 的 `x : f64`可以往julia靠，类似的语义特性，其它没冲突的也完全值得向Julia靠。” and requested a repository WIP. [Research r1](design/JuliaPackagePortability.md) compares explicit integer-to-binary64 rounding with the [exact-conversion baseline](https://github.com/complyue/cod-project/blob/d3a2381f9ae1709447659633234a28530ae27e52/design/ScalarUnitsAndIndexTypes.md#explicit-numeric-conversion-and-loss-warnings). The commission covers package porting and evaluating Julia semantics in CoD. Detailed rounding and diagnostics, the package API and implementation are research candidates. [Registry scope](design/DesignAuthorityRegistry.md#d-julia-pkg-research), P-756/P-757, r1342→1343.

## 2026-11-26 — Complete booter readiness at the initialization sites that use it

<a id="k-booter-demand-readiness-20261126"></a>
**K-BOOTER-DEMAND-READINESS-20261126.** The [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) confirmed mainline’s algorithm within the [existing booter phase contract](https://github.com/complyue/cod-project/blob/d3a2381f9ae1709447659633234a28530ae27e52/applications/cod-booter/docs/CompilerPipeline.md#replacing-the-booter-pipeline). The reference compiled 384 successive reserve/write/read triples. The held rewrite exhausted workspace retaining facts beyond the reads they could influence. [Pipeline r14](applications/cod-booter/docs/CompilerPipeline.md#replacing-the-booter-pipeline) limits readiness propagation to the predecessors that can affect a demanded site and retains a single result bit per obligation. The [deferred writer acceptance case](applications/cod-booter/workloads/deferred-initialization.cod), diagnostic order, client check scopes and structural restart prohibition carry forward. D-20-STAGE-CONTROLS continued, registry r1341→1342.

## 2026-11-26 — Assign cross-builds to cfe and distribute the production LLVM toolchain with codup

<a id="h-production-cross-build-20261126"></a>
**H-PRODUCTION-CROSS-BUILD-20261126.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user directed “cross-build 能力只规划给 cfe 入口，cod还是直接宿主运行就行” and “通过 codup 管理CoD安装，不要依赖系统的llvm实例”. The user endorsed static musl for hosted Linux, permitted CRT linkage for packages with C components, and identified SoC development as the primary motivation for a CRT-free path. D-20-COMPILER-MODES and D-20-REPOSITORIES continue the [prior command contract](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds). [D-20-TARGET-TOOLCHAIN](design/DesignAuthorityRegistry.md#d-20-target-toolchain), P-754/P-755, records the new distribution and target runtime scope at pipeline r13 and roadmap r52. The user raised `brk` as an example for discussion. No allocator interface, system call or board was selected. Registry r1340→1341.

## 2026-11-26 — Give the booter one practical code-generation mode

<a id="h-booter-single-codegen-mode-20261126"></a>
**H-BOOTER-SINGLE-CODEGEN-MODE-20261126.** The project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “booter也只支持一种实用模式就够了，到 cfe 再折腾各种性能选项”. [D-20-COMPILER-MODES](design/DesignAuthorityRegistry.md#d-20-compiler-modes), pipeline r12 and roadmap r51 assign user-selectable performance tuning to `cfe` in `e-wrks/cod`. The [earlier mode contract](#h-cfe-output-directory-20261126) supplies the execution and output behavior and release milestones. The booter keeps its fast default and its independent checking and output operations. C-80/P-746/P-747 continue. Registry r1339→1340.

## 2026-11-26 — Retire the rewritten seed’s inert shared-emission switch

<a id="h-seed-shared-switch-retirement-20261126"></a>
**H-SEED-SHARED-SWITCH-RETIREMENT-20261126.** Asked whether to retain shared emission as a seed requirement if the rewritten translator has no supported input on which the switch changes emission, the project user selected “Drop the inert seed switch. Keep the old implementation in Git.” The [post-rewrite cleanup](#h-post-rewrite-cleanup-20261126) covers the option, its forwarding and its callers. The [old generic relay comparison](#k-booter-one-build-20261124) remains evidence for the earlier implementation. The [build rule](AGENTS.md#build-and-command-execution) continues single-build acceptance for the booter. The decision applies to the rewritten seed.

## 2026-11-26 — Clean up both bootstrap compilers after their rewrites

<a id="h-post-rewrite-cleanup-20261126"></a>
**H-POST-REWRITE-CLEANUP-20261126.** The project user directed the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) to sweep the seed now and the booter after its rewrite, saying “旧的死代码和误导参数、命名再迭代扫描清扫一波，直到自后一次扫描没有残留” and “多余的参数和变量也在清扫之列”. The [retirement contract](design/ImplementationArchitecture.md#retiring-a-replaced-compiler-pipeline) extends the [structural prohibition](#h-compiler-restart-mechanism-20261126) to the command surface and material consumers. D-ARCH-REVIEW r225→226, bootstrap roadmap r49→50 and booter pipeline r10→11 carry the same final-scan condition. The [seed dispatch at the audited baseline](https://github.com/complyue/cod-project/blob/e9cdcaf7e4f4756401d76875f19a7cf6c791843f/cod/main.cc#L213) still exposes the old checker. Registry r1338→1339.

## 2026-11-26 — Scope verification to the compiler and workload that own the result

<a id="k-bootstrap-audit-acceptance-20261126"></a>
**K-BOOTSTRAP-AUDIT-ACCEPTANCE-20261126.** Continued from the [verification scope correction](#k-bootstrap-verification-scope-20261125) and the [terminal diagnostic retirement](https://github.com/complyue/cod-project/commit/42ca800c8f212340dd687e4b871678f78db385b5). Validation reference r488→489 locates historical terminal and deferred diagnostics at the checked seed. The surviving runtime cases retain ordered failure, payload and cleanup observations. D-20-MODULE-GRAPH r96→97 sizes routine acceptance to the affected commands and imports. Broad comparisons remain available for release decisions, including the documented package cutover. P-680/P-681 and P-682/P-683 retain their earlier scope. [Validation reference](https://github.com/complyue/cod-project/blob/d6c086a3405677deaf4c985d345001e1e18fa836/tests/cod/language/README.md) · [Module graph](applications/cod-booter/docs/ModuleGraph.md)

## 2026-11-26 — Make pass restarts inexpressible and apply the rule to the booter

<a id="h-compiler-restart-mechanism-20261126"></a>
**H-COMPILER-RESTART-MECHANISM-20261126.** The project user clarified in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “不允许存在程序机制能允许写出导致这种结果的程序。 正确解法是分阶段收集信息再使用信息。 真实技术困难找我讨论。” This clarifies [H-RESTART-FROM-ENTRY](#h-restart-from-entry-20261124), [H-WORKQUEUE-VALUE](#h-workqueue-value-20261125) and the [project-wide replacement decision](#h-compiler-pipeline-replacement-20261125). D-ARCH-REVIEW r224→225 and P-682/P-683 cover the absence of a restart operation in the reachable interfaces. Pipeline r9→10 and roadmap r48→49 apply the rule to the [CoD booter rewrite](applications/cod-booter/docs/CompilerPipeline.md#replacing-the-booter-pipeline), using the [standalone build](https://github.com/complyue/cod-project/commit/b801a6d98744260873745f55d2fa91164eade04a) as the behavior reference. D-20-STAGE-CONTROLS and P-744/P-745 retain the distinct stage-specific goals for client switches. Validation reference r487→488 identifies the legacy scheduler as historical. Registry r1337→1338. Design confirmed the first CoD initialization boundary: extract operations, complete correlated control states, then propagate readiness before checking uses. Mainline owns implementation and cutover evidence.

## 2026-11-26 — Describe the callback from native cleanup

<a id="k-native-cleanup-callback-wording-20261126"></a>
**K-NATIVE-CLEANUP-CALLBACK-WORDING-20261126.** The project user pointed out in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) that “reentry” could misdescribe a further callback. D-ARCH-REVIEW r223→224 names the same-thread call from the test cleanup hook to a separate CoD procedure. Registry r1336→1337 continues P-682/P-683 and the [existing replay behavior](https://github.com/complyue/cod-project/blob/c5d979e9/design/ImplementationArchitecture.md#emission-boundary-for-live-handler-installations). [Callback example](design/ImplementationArchitecture.md#callbacks-from-c-and-protected-path-acquisition)

## 2026-11-26 — Apply the necessity rule to design review’s own gates

<a id="k-design-review-delivery-gates-20261126"></a>
**K-DESIGN-REVIEW-DELIVERY-GATES-20261126.** The project user identified a first-principles failure by design review in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). Review had made proof that handler replay could be omitted a delivery prerequisite. The [case correction](https://github.com/complyue/cod-project/commit/c5d979e9) restored the existing language contract. D-ARCH-REVIEW r222→223 applies the [confirmed necessity rule](#h-compiler-work-necessity-20261125) to the reviewer’s own decisions to hold delivery. Mainline retains its implementation authority. Registry r1335→1336 continues P-682/P-683. [Review responsibilities](design/ImplementationArchitecture.md#design-review-and-delivery-responsibilities)

## 2026-11-26 — Prioritize correct handler replay in the replacement seed

<a id="k-seed-replay-delivery-20261126"></a>
**K-SEED-REPLAY-DELIVERY-20261126.** The project user challenged treating replay omission as a first principle in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). [D-ARCH-REVIEW r221→222](design/ImplementationArchitecture.md#emission-boundary-for-live-handler-installations) continues [H-PERFORM-FAMILY-CAPTURE-20261125](#h-perform-family-capture-20261125). The [previous seed profile](https://github.com/complyue/cod-project/blob/6ca6183a/applications/cod-booter/README.md#trusted-source-and-the-seed) requires proof of an empty set for its supported live handlers. Ordinary family capture and replay remain the delivery target. Registry r1334→1335 continues P-682/P-683.

## 2026-11-26 — Clarify component sourcing for domain-specific databases

<a id="h-dsds-package-sourcing-20261126"></a>
**H-DSDS-PACKAGE-SOURCING-20261126.** The project user clarified that index maintenance, compatibility, concurrency protocols and recovery may be provided as modular CoD packages and outsourced. The [paper](papers/DSDS.md#who-maintains-the-database-components) and [guide](docs/BuildingADatabaseServiceInCoD.md#choose-the-packages-and-their-maintainers) apply that choice to the last-foldout reservation. [D-DBMR-SERVICE-RESEARCH](design/DesignAuthorityRegistry.md#d-dbmr-service-research) continues from the [first-draft scope](https://github.com/complyue/cod-project/blob/fc03ae9d6c83cc09c4eaa1863afe01902d5ba51e/papers/DSDS.md) with distinct deployment and shared-provider costs. The database service's ACID and convergence obligations still follow its domain contract.

## 2026-11-26 — Open the domain-specific database paper and application guide

<a id="h-domain-specific-dbmr-services-20261126"></a>
**H-DOMAIN-SPECIFIC-DBMR-SERVICES-20261126.** In the CoD project discussion the project user commissioned the [DSDS working paper](papers/DSDS.md) and [application guide](docs/BuildingADatabaseServiceInCoD.md). The direction combines direct access to indexed regional graphs with native CoD DML programs and results carried in separate Actor packets. Domain services may combine multiple read-only ontology DBMRs, writable OLTP databases and memory-only regions. The user called for an advanced DBMR interface for server authors responsible for multiprocess transaction coordination, explicit ACID guarantees and the option of eventual consistency. The [research scope](design/DesignAuthorityRegistry.md#d-dbmr-service-research) builds on the [existing immutable-image contract](https://github.com/complyue/cod-project/blob/6ca6183a1dd72405b8eac235acfd3defb5ae1fdf/design/ConstructionAndAcquisition.md#dbmr-modes). The interface, recovery protocol and lower lifetime cost require design and evidence.

## 2026-11-26 — Study the marginal cost of composition and introduce the scoped-effects guide

<a id="k-marginal-cost-and-scoped-effects-guide-20261126"></a>
**K-MARGINAL-COST-AND-SCOPED-EFFECTS-GUIDE-20261126.** The project user requested initial paper and product-guide drafts on the engineering cost and local reasoning required for complex composition. The [paper](papers/MarginalCostOfComposition.md) retains the routing and Store arguments from the [prior revision](https://github.com/complyue/cod-project/blob/a229aca12306e93f83f99f2bc76de0add207151b/papers/ComposingEffectsAndFocusedContexts.md) and applies them to independently adding a detector and a shadow deployment. The [guide](docs/ScopedEffectComposition.md) exercises a shared vocabulary, lexical direct calls, current dynamic invocation and installation-time replay. The audit distinguishes rejection requests from issued commands. [D-DOC-IDIOMATICS](design/DesignAuthorityRegistry.md#d-doc-idiomatics) continues the guide scope. Comparative implementation and observed reader effort are future work.

## 2026-11-26 — Prepare a current symbol’s selected target and owner together

<a id="k-seed-current-symbol-argument-20261126"></a>
**K-SEED-CURRENT-SYMBOL-ARGUMENT-20261126.** [D-ARCH-REVIEW r220→221](design/ImplementationArchitecture.md#preparing-a-current-reference-symbol-argument) applies [D-10-OWNER-SYMBOL](design/DesignAuthorityRegistry.md#d-10-owner-symbol) to [`writeUtf8(@sout, piece)`](https://github.com/complyue/cod-project/blob/b85956e7/cod/library/string.cod#L83). The [entry-owner lookup](https://github.com/complyue/cod-project/blob/b85956e7/cod/lang_llvm.hh#L1130) and [current target load](https://github.com/complyue/cod-project/blob/b85956e7/cod/lang_llvm.hh#L3074) identify different preparation times. The reviewed path takes both words from the descriptor at the operand site. Registry r1330→1331 continues P-682/P-683. Linked acceptance remains with mainline.

## 2026-11-26 — Complete the case result before applying the enclosing return

<a id="k-seed-case-arm-result-20261126"></a>
**K-SEED-CASE-ARM-RESULT-20261126.** [D-ARCH-REVIEW r219→220](design/ImplementationArchitecture.md#returning-a-case-with-a-full-scope-arm) applies [D-07-CASE](design/DesignAuthorityRegistry.md#d-07-case), [D-17-FULL-SCOPE](design/DesignAuthorityRegistry.md#d-17-full-scope) and [D-24-TAIL](design/DesignAuthorityRegistry.md#d-24-tail) to the [two arms in `report_symbol_binder`](https://github.com/complyue/cod-project/blob/6b797d28/applications/cod-booter/src/ModuleGraph.cod#L820). The replacement seed stops at 821:81. The review establishes the order from scope result to case result to enclosing return. Registry r1329→1330 continues P-682/P-683. Implementation and linked evidence remain with mainline.

## 2026-11-26 — Separate omitted-result inference from statement-call use in the seed

<a id="k-seed-omitted-statement-result-20261126"></a>
**K-SEED-OMITTED-STATEMENT-RESULT-20261126.** [D-ARCH-REVIEW r218→219](design/ImplementationArchitecture.md#statement-calls-with-an-omitted-result) applies [D-24-TAIL](design/DesignAuthorityRegistry.md#d-24-tail) at the [intermediate booter call](https://github.com/complyue/cod-project/blob/da068d66/applications/cod-booter/src/ModuleGraph.cod#L988). The [selected function](https://github.com/complyue/cod-project/blob/da068d66/applications/cod-booter/src/DeclarationTypes.cod#L582) supplies the independent evidence for its result. The caller consumes the sealed contract for emission. Registry r1328→1329 continues P-682/P-683. Executable acceptance remains with mainline.

## 2026-11-26 — Name the composition papers and connect domain rules through open sinks

<a id="k-three-composition-papers-20261126"></a>
**K-THREE-COMPOSITION-PAPERS-20261126.** The project user approved the titles and filenames for the [lifetime](papers/ComposingAcrossLifetimes.md), [closed-pipeline](papers/ClosedEventPipelines.md) and [event-effects](papers/EventEffectPropagation.md) papers. The open-network paper develops the approved focus on a domain vocabulary for openly composable business rules. Its [pump alarm and inspection request](papers/EventEffectPropagation.md#from-a-pump-alarm-to-an-inspection-request) extend the [previous monitor study](https://github.com/complyue/cod-project/blob/3cec32a0a23a67f232209bad245cd1d0cc466e94/papers/OpenEventPipelines.md#a-worker-that-can-distinguish-the-histories). [D-EPS-RESEARCH](design/DesignAuthorityRegistry.md#d-eps-research) continues the library research scope at WIP r2. The trace is a paper derivation under an explicit handler selection.

## 2026-11-26 — Complete recursive allocator requirements over recorded owner substitutions

<a id="k-seed-recursive-allocator-20261126"></a>
**K-SEED-RECURSIVE-ALLOCATOR-20261126.** [D-ARCH-REVIEW r217→218](design/ImplementationArchitecture.md#completing-allocator-roles-across-recursive-calls) applies the [replacement pipeline decision](#h-compiler-pipeline-replacement-20261125). At `139acf2b` the [completion pass](https://github.com/complyue/cod-project/blob/139acf2b/cod/lang_seed_bodies.hh#L1542) rejects the recursive `descend` call at 6:9. The reference links the real `reserve_visits` and returns 22. The approved algorithm propagates each required owner role once over recorded substitutions and checks replay closure separately before emission. Registry r1326→1327 continues P-682/P-683. Implementation acceptance is pending.

## 2026-11-26 — Reframe the ownership paper around domain lifetimes

<a id="k-ownership-paper-domain-lifetimes-20261126"></a>
**K-OWNERSHIP-PAPER-DOMAIN-LIFETIMES-20261126.** The project user asked the [ownership paper](papers/CoarseGrainedOwnership.md) to foreground multi-owner tracking, domain choices about which allocations retire together, and the long-running process that can have 1 GB free yet fail a 10 MB request. The [previous paper](https://github.com/complyue/cod-project/blob/ce57f249170c181d3e666da706af5127d2260efe/papers/CoarseGrainedOwnership.md) supplies the revision-replacement example. The revision adds a [three-owner fare helper](papers/CoarseGrainedOwnership.md#one-call-can-use-three-owners-and-return-a-view-into-one), a [fixed-window allocation comparison](papers/CoarseGrainedOwnership.md#how-1-gb-free-can-fail-a-10-mb-request), the [audit result's owner](papers/CoarseGrainedOwnership.md#which-owner-should-carry-an-audit-result) and a workload evaluation plan under the [existing regional contract](design/RegionalOwnership.md#intrinsic-region-ownership-versus-intra-region-library-policy). The project user clarified that a `ref` can never outlive its actual owner and that the compiler must reject such an escape. Both placements in the bounded-allocator example release only whole regions. Production memory and latency remain empirical questions.

## 2026-11-26 — Explain Compile on Demand alongside Compile for Ever

<a id="k-cod-cli-name-20261126"></a>
**K-COD-CLI-NAME-20261126.** The project user described the CLI meaning as “命令行上 cod 的 Compile on Demand 语义” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). Registry r1325→1326 continues [D-20-COMPILER-MODES](design/DesignAuthorityRegistry.md#d-20-compiler-modes). The [compiler mode table](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) pairs the two names with the run and save behavior in the [previous contract](https://github.com/complyue/cod-project/blob/b3e97f50b15a39f107db3c25b4a689a326ac6ac9/applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds).

## 2026-11-26 — Plan Event Processing Systems as one CoD library

<a id="h-eps-library-direction-20261126"></a>
**H-EPS-LIBRARY-DIRECTION-20261126.** In the CoD project conversation on 2026-11-26, the project user directed the two event-processing papers to build on the conclusions of the retention working paper, investigate closed event pipelines and open event networks, and plan a joint CoD library repository named `e-wrks/eps.cod`, “Event Processing Systems” (English rendering of the request). The [retention paper at the baseline](https://github.com/complyue/cod-project/blob/b3e97f50b15a39f107db3c25b4a689a326ac6ac9/papers/WhatShouldAComposedOperationRetain.md) and [previous pairing](https://github.com/complyue/cod-project/blob/b3e97f50b15a39f107db3c25b4a689a326ac6ac9/papers/README.md#read-the-two-pipeline-papers-together) identify the inputs. The [closed-drive](papers/ClosedEventPipelines.md#where-a-closed-event-pipeline-ends) and [open-network](papers/EventEffectPropagation.md#connecting-two-closed-drives) studies now share a delayed-audit case and a [WIP library plan](design/EventProcessingSystems.md). [D-EPS-RESEARCH](design/DesignAuthorityRegistry.md#d-eps-research) records the direction separately from approval of public interfaces or executable support.

## 2026-11-26 — Name the `cfe` entry point throughout the compiler design

<a id="k-cfe-entry-point-20261126"></a>
**K-CFE-ENTRY-POINT-20261126.** Registry r1323→1324 continues [D-20-COMPILER-MODES](design/DesignAuthorityRegistry.md#d-20-compiler-modes) from the [confirmed `cfe` contract](https://github.com/complyue/cod-project/blob/b2fbf663/applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds). The project rules, charter, architecture and roadmap now use the same production command name. The [pipeline](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) retains the output, acceptance and release terms of [H-CFE-OUTPUT-DIRECTORY-20261126](#h-cfe-output-directory-20261126).

## 2026-11-26 — Open a paper and developer guide on retaining composed operations

<a id="k-composed-operation-retention-20261126"></a>
**K-COMPOSED-OPERATION-RETENTION-20261126.** The project user requested an English working paper and a companion product guide applying its best practices to domain development. The [opening paper](papers/ComposingAcrossLifetimes.md) develops the mutation, lifetime and control cases from the [existing parser study](https://github.com/complyue/cod-project/blob/358d8e2568ec9cf55799269faf8d73c5c011bcf8/design/ParserCombinatorLibSupport.md#lexical-composition-or-an-independently-owned-plan). The [developer guide](docs/BuildingReusableDomainOperations.md) applies them to adding a terminal, replaying a source and retaining a rule. [D-DOC-IDIOMATICS](design/DesignAuthorityRegistry.md#d-doc-idiomatics) continues the [previous guide](https://github.com/complyue/cod-project/blob/358d8e2568ec9cf55799269faf8d73c5c011bcf8/docs/IdiomaticCoD.md#name-reusable-pipeline-connections) through r16. The commission covers the investigation and companion documentation. Language extensions, executable acceptance and productivity measurements remain open.

## 2026-11-26 — Put review routing first in the project rules

<a id="k-review-routing-20261126"></a>
**K-REVIEW-ROUTING-20261126.** D-GOV r1321→1322 continues the [confirmed delegation](#h-mainline-design-review-boundary-20261125). The user reiterated “你只负责影响足够重大的事项上把关” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). Compared with [the previous guide](https://github.com/complyue/cod-project/blob/813eab5d/AGENTS.md), [the decision table](AGENTS.md#design-discussion-and-development-mainline) gives each review trigger and its owner once. The [registry](design/DesignAuthorityRegistry.md#recording-a-design-revision) now carries the detailed design-record instructions. Existing approval thresholds, phase prohibitions, verification and operational permissions continue.

## 2026-11-26 — Compare lexical connections and independently owned parser plans

<a id="k-parser-owned-plan-study-20261126"></a>
**K-PARSER-OWNED-PLAN-STUDY-20261126.** The project user requested a feasibility comparison and identified ADT functors in an independent owner as the promising storage direction. The [r4 WIP](design/ParserCombinatorLibSupport.md#lexical-composition-or-an-independently-owned-plan) extends the [r3 storage alternatives](https://github.com/complyue/cod-project/blob/cac10f6204e5d2665a914088e93a533ca43c8cf2/design/ParserCombinatorLibSupport.md#reusable-rules-and-the-scope-of-language-support) with a lifetime counterexample, a mutation witness, a construction-cost comparison and an acceptance workload. The [research scope](design/DesignAuthorityRegistry.md#d-parser-combinator-research) distinguishes the candidate representation from the existing owner and synchronous invocation contracts.

## 2026-11-26 — Compose fare and event stages before attaching endpoints

<a id="k-papers-open-operator-composition-20261126"></a>
**K-PAPERS-OPEN-OPERATOR-COMPOSITION-20261126.** The project user proposed studying the language mechanisms explored for `pcl.cod` in both pipeline drafts. The [fare](papers/ClosedEventPipelines.md#an-itinerary-plan-with-both-ends-open) and [event](papers/EventEffectPropagation.md#one-ingress-plan-for-live-and-replay) examples each compose a reusable middle and drive it with two different endpoint pairs. They extend the [previous paper comparison](https://github.com/complyue/cod-project/blob/7dc810e04133d74e06f485daec478e94a521eb11/papers/README.md#read-the-two-pipeline-papers-together) with derived observations under the [existing lexical connection contract](design/ProducersAndTransformers.md#lexical-variables-for-open-pipelines). The shared mechanisms and domain-specific feedback, completion and transport laws remain distinguishable in the [comparison](papers/README.md#read-the-two-pipeline-papers-together).

## 2026-11-26 — Forward borrowed CLI inputs through the catalog callback

<a id="k-seed-cli-input-loans-20261126"></a>
**K-SEED-CLI-INPUT-LOANS-20261126.** [D-ARCH-REVIEW r216→217](design/ImplementationArchitecture.md#borrowing-cli-entry-inputs-in-a-catalog-callback) continues P-682/P-683. At `7dc810e0`, [`compile_cli`](https://github.com/complyue/cod-project/blob/7dc810e0/applications/cod-booter/src/__main__.cod#L7) forwards borrowed input, output text and a writable diagnostic destination through its synchronous catalog callback. The [existing entry adapter](https://github.com/complyue/cod-project/blob/7dc810e0/cod/native/provider_call.h#L36) establishes the bounded UTF-8 snapshot. This review clears use of the existing place and owner records through the callback and ordinary forward. Full CLI translation remains an implementation milestone.

## 2026-11-26 — Identify the CoD parser as an application of the pcl.cod HLVM

<a id="h-pcl-hlvm-parser-application-20261126"></a>
**H-PCL-HLVM-PARSER-APPLICATION-20261126.** The project user clarified “pcl.cod是HLVM，**CoD parser是这个hlvm的一个app**”. This corrects the [earlier paper heading](https://github.com/complyue/cod-project/blob/2b2dc9d5d5c9ee61cbb398d3dbe562d978ea44c4/papers/AlgebraicEffectsIsAllYouNeed.md#the-production-cod-parser-as-an-hlvm) and its attribution in P-748. The bundled `pcl.cod` supplies the parsing HLVM used by the production frontend. The [revised paper example](https://github.com/complyue/cod-project/blob/60219e481e77476b09bc78eb04a2775977dd6d5e/papers/AlgebraicEffectsIsAllYouNeed.md#the-cod-parser-as-an-application-of-the-parsing-hlvm), WIP r3 and roadmap r48 carry that distinction through to the installed-toolchain workload.

## 2026-11-26 — Name the optimizing compiler CLI and its output directory

<a id="h-cfe-output-directory-20261126"></a>
**H-CFE-OUTPUT-DIRECTORY-20261126.** In the CoD project design conversation the project user named the optimizing CLI `cfe` (Compile For Ever) and specified “默认往 ~/.local/bin/ 下保存，目标目录可以通过 ~/.cod/config.yaml 修改。” [Compiler pipeline r8→9](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) and [roadmap r46→47](applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) apply this to executables generated by `e-wrks/cod`. The [prior mode contract](https://github.com/complyue/cod-project/blob/b18bbc063d5a4bf36ab6012e3e64e4aac693a438/applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds) established the compile-and-save behavior and release milestones. Registry r1317→1318, [C-80/P-746/P-747](design/DesignAuthorityRegistry.md#d-20-compiler-modes).

## 2026-11-26 — Use ordered array views for a single-owner catalog callback

<a id="k-seed-pipeline-ordered-catalog-loans-20261126"></a>
**K-SEED-PIPELINE-ORDERED-CATALOG-LOANS-20261126.** [D-ARCH-REVIEW r215→216](design/ImplementationArchitecture.md#ordered-array-loans-from-one-native-owner) continues P-682/P-683 and the [r214 synchronous callback review](#k-seed-pipeline-path-key-callback-20261125). At `33362b65` the [catalog declaration](https://github.com/complyue/cod-project/blob/33362b65/applications/cod-booter/src/NativeCatalog.cod#L7) offers two nominal arrays under one owner. The [existing LLVM bridge](https://github.com/complyue/cod-project/blob/33362b65/cod/lang_llvm.hh#L1272) already passes each typed array view and their common owner. The replacement producer may use that ordered interface for direct and forwarded synchronous calls. Execution coverage is reported separately.

## 2026-11-26 — Bundle the production parser library

<a id="h-production-parser-bundle-20261126"></a>
**H-PRODUCTION-PARSER-BUNDLE-20261126.** In the CoD project design conversation the user specified that `e-wrks/cod` will ship bundled `pcl.cod` for its parser and proposed that application for the HLVM paper. The [original distribution plan](https://github.com/complyue/cod-project/blob/60219e481e77476b09bc78eb04a2775977dd6d5e/design/ParserCombinatorLibSupport.md#packaged-production-parser) was superseded by the [December decision](#h-compiled-parser-grammar-20261207). The [production parser delivery contract](design/DesignAuthorityRegistry.md#d-20-parser-bundle) extends the [r1 research baseline](https://github.com/complyue/cod-project/blob/b18bbc063d5a4bf36ab6012e3e64e4aac693a438/design/ParserCombinatorLibSupport.md) at r2 and the production roadmap at r46. The [paper case](https://github.com/complyue/cod-project/blob/60219e481e77476b09bc78eb04a2775977dd6d5e/papers/AlgebraicEffectsIsAllYouNeed.md#the-production-cod-parser-as-an-hlvm) gives the planned workload. Parser interface research and the [later booter backport decision](#h-production-parser-direction-20261124) retain their prior scope.

## 2026-11-26 — Reuse lexical native cleanup in the replacement seed

<a id="k-seed-pipeline-lexical-native-handles-20261126"></a>
**K-SEED-PIPELINE-LEXICAL-NATIVE-HANDLES-20261126.** [D-ARCH-REVIEW r214→215](design/ImplementationArchitecture.md#direct-native-handle-acquisition-in-the-replacement-seed) continues P-682/P-683 under the [replacement pipeline decision](#h-compiler-pipeline-replacement-20261125). At `3fa5ab0c` the [real root-opening prefix](https://github.com/complyue/cod-project/blob/3fa5ab0c/applications/cod-booter/src/ModuleGraph.cod#L1617) uses both owning construction and an attached path. The [existing LLVM release registration](https://github.com/complyue/cod-project/blob/3fa5ab0c/cod/lang_llvm.hh#L2567) consumes success at the owning place. The review authorizes new producers for those direct lexical operations and preserves the existing native failure ABI. Replacement execution remains to be verified.

## 2026-11-25 — Separate supplier and callback extraction at the native path loan

<a id="k-seed-pipeline-path-key-callback-20261125"></a>
**K-SEED-PIPELINE-PATH-KEY-CALLBACK-20261125.** [D-ARCH-REVIEW r213→214](design/ImplementationArchitecture.md#extracting-the-path-key-callback) continues P-682/P-683 under the [replacement pipeline decision](#h-compiler-pipeline-replacement-20261125). At `a0d304e3` real [`fill_path`](https://github.com/complyue/cod-project/blob/a0d304e3/applications/cod-booter/src/ModuleIndex.cod#L138) supplies a literal to [`path_key`](https://github.com/complyue/cod-project/blob/a0d304e3/applications/cod-booter/src/NativeSource.cod#L26). The [existing bridge](https://github.com/complyue/cod-project/blob/a0d304e3/cod/lang_llvm.hh#L1316) consumes a descriptor and distinguishes protected completion, value feedback and provider failure. The review clears separate literal extraction and subsequent capture binding against that ABI. Executable acceptance remains a mainline milestone.

## 2026-11-25 — Make fast compile-and-run the default and schedule optimizing builds

<a id="h-default-run-and-optimized-build-20261125"></a>
**H-DEFAULT-RUN-AND-OPTIMIZED-BUILD-20261125.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user confirmed “cod 默认模式是 `go run` 语义，不产出binary” and clarified “seed 默认是产出 cod-booter binary 没毛病”. Seed, booter and the first production release target Go-like fast compilation with moderate runtime performance. The user specified “高质量机器码的优化编译模式，默认是产出binary，而不是立即运行，规划在 e-wrks/cod 首版实验，2.0正式提供。” [D-20-COMPILER-MODES](design/DesignAuthorityRegistry.md#d-20-compiler-modes), C-80/P-746/P-747, adds the [charter principle](design/RegionalSemanticPlatformCharter.md#核心原则) and [mode acceptance](applications/cod-booter/docs/CompilerPipeline.md#default-execution-and-optimized-builds). Against [the prior pipeline](https://github.com/complyue/cod-project/blob/3e10ecec/applications/cod-booter/docs/CompilerPipeline.md), pipeline r7→8, roadmap r44→45, D-ARCH-REVIEW r212→213 and D-21 r38→39 retain independent stage selection and native execution semantics.

## 2026-11-25 — Accept completed seed results at the existing LLVM interface

<a id="k-replacement-seed-llvm-handoff-20261125"></a>
**K-REPLACEMENT-SEED-LLVM-HANDOFF-20261125.** D-ARCH-REVIEW r211→212 continues P-682/P-683 under the [project user’s pipeline decision](#h-compiler-pipeline-replacement-20261125). At `d46a2bbf` the [LLVM emitter](https://github.com/complyue/cod-project/blob/d46a2bbf44e2d4cf153bd4064eb5d2fecdbb6333/cod/lang_llvm.hh#L5533) and [C provider generator](https://github.com/complyue/cod-project/blob/d46a2bbf44e2d4cf153bd4064eb5d2fecdbb6333/cod/lang_c_provider.hh#L178) take a const program. The [first adapter](design/ImplementationArchitecture.md#replacement-seed-pipeline) may supply that shape from the new producers, with the matching parsed source alive through emission. The first two-reserve workload and cutover gate continue. This approves the interface for implementation.

## 2026-11-25 — Replace the seed pipeline and make compiler stages selectable

<a id="h-compiler-pipeline-replacement-20261125"></a>
**H-COMPILER-PIPELINE-REPLACEMENT-20261125.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user made restarting a project-wide engineering prohibition, explicitly stating “即使未来的 e-wrks/cod 也不允许走这条路，确实遇到技术困难跟我讨论。” They authorized “按你的建议开新的编译管线开发”. They requested independent parse, type, lexical-access, ownership and emission controls where feasible in the seed and booter and required them in production for LSP/IDE and build users. [D-ARCH-REVIEW r210→211](design/ImplementationArchitecture.md#replacement-seed-pipeline) extends the [phase](#h-completed-callee-behavior-20261125) and [workqueue](#h-workqueue-value-20261125) decisions. The [legacy scheduler at the decision baseline](https://github.com/complyue/cod-project/blob/d46a2bbf44e2d4cf153bd4064eb5d2fecdbb6333/cod/lang_checked.hh#L24536) remains a reference. [D-20-STAGE-CONTROLS](design/DesignAuthorityRegistry.md#d-20-stage-controls), pipeline r6→7 and roadmap r43→44, records P-744/P-745 and stage-specific acceptance. The [trusted seed’s delivery and timing gates](design/ImplementationArchitecture.md#seed-checker-migration-and-performance-acceptance) continue. A concrete obstacle to the restart prohibition returns to the user for decision.

## 2026-11-25 — Record delegated PR authorization and commission the ASCII scanner path

<a id="h-pr-route-and-ascii-delivery-20261125"></a>
**H-PR-ROUTE-AND-ASCII-DELIVERY-20261125.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user stated “PR#1 我授权另一智能体合入的” and “原则上 PR 是正规途径”, and requested the complete ASCII vocabulary, both compiler paths and the scanner migration. [PR #1](https://github.com/complyue/cod-project/pull/1) merged at [9a95bc01](https://github.com/complyue/cod-project/commit/9a95bc01c72380d67fdf10868d9556d32e1eb160). Its design propositions retain their original [named constant](#h-named-method-constants-20261125), [enum conversion](#h-enum-backing-coercion-20261125) and [ASCII vocabulary](#k-ascii-vocabulary-20261125) records. This confirmation covers the delegated merge and the stated delivery. [Architecture r209→210](design/ImplementationArchitecture.md#pull-request-authorization-and-design-evidence) clarifies the publication route. [ASCII acceptance](design/ImplementationArchitecture.md#delivering-ascii-to-the-booter-scanner) connects D-15-DEFAULT-EXPORTS r74→84 coverage to [P-692/P-693](design/DesignAuthorityRegistry.md#d-15-default-exports) and D-07-ENUM r8. Registry r1309→1310. Compiler delivery is tracked by mainline.

## 2026-11-25 — Show a full ASCII vocabulary with a small default selection

<a id="k-ascii-vocabulary-20261125"></a>
**K-ASCII-VOCABULARY-20261125.** The project user suggested uppercase constant names and “通过 `default { ... }` export 常用值” in the CoD design conversation. [Idiomatic CoD r14→15](docs/IdiomaticCoD.md#ascii-members-in-a-byte-scanner) applies this style to the [earlier scanner example](https://github.com/complyue/cod-project/blob/17779f20c16cc7ef016265e3f833d62113d7d65c/docs/IdiomaticCoD.md#ascii-members-in-a-byte-scanner). [Module worlds r83→84](design/ModuleWorlds.md#default-and-complete-public-selections) illustrates selector expansion with an enum member subset. [Enum r7→8](design/TypedEnums.md#names-and-case-matching) carries forward lexical lookup and code coercion. Registry r1308→1309. Compiler and library delivery follow the development mainline.

## 2026-11-25 — Name method constants and use enum backing codes

<a id="h-named-method-constants-20261125"></a>
**H-NAMED-METHOD-CONSTANTS-20261125.** In the CoD project design conversation the project user confirmed “我喜欢你建议的 = 前缀方案，就这样定吧。” [D-10 r269→270](design/SymbolicDynamicScope.md#grouped-method-definitions-and-value-dispatch) closes the [named-constant roadmap item](https://github.com/complyue/cod-project/blob/9af5fcaf91bfe426f6ca9d0a23619048814b58d6/docs/DesignTopics.md#按实际用例重启的小议题). A method head resolves `=name` outside its own formals and matches the typed singleton.

<a id="h-enum-backing-coercion-20261125"></a>
**H-ENUM-BACKING-COERCION-20261125.** The project user proposed an ASCII enum for the lexer and clarified “typed enum 值应该能被自动 coarse 成底层类型值用” and “反过来就必须要求 `10:ASCII` 这种写法才行了”. [Typed enums r6→7](design/TypedEnums.md#using-an-enum-as-its-backing-value) supersedes the outbound conversion restriction and the source integer assertion restriction in the [r6 contract](https://github.com/complyue/cod-project/blob/9af5fcaf91bfe426f6ca9d0a23619048814b58d6/design/TypedEnums.md#declaration-and-value-identity). A declared backing-typed value position can consume the enum's code. An explicit `code:E` checks incoming member codes under the existing assertion failure rules. [Module graph r96](applications/cod-booter/docs/ModuleGraph.md#checking-the-native-package-probe) applies the outbound rule to a `u64` bound. [Idiomatic CoD r14](docs/IdiomaticCoD.md#ascii-members-in-a-byte-scanner) applies both decisions to the booter scanner. Registry r1307→1308, [P-658/P-659](design/DesignAuthorityRegistry.md#d-07-enum) and [P-740/P-741](design/DesignAuthorityRegistry.md#d-10-method-groups). Compiler delivery requires implementation evidence.

## 2026-11-25 — Investigate parser combinator library support

<a id="h-parser-combinator-wip-20261125"></a>
**H-PARSER-COMBINATOR-WIP-20261125.** In the CoD project design conversation the project user required “grammar和parse结果肯定要分不同owner”, expressed the preference “接口类型包含多个here-callback实现完整Megaparsec语义”, and requested a WIP. [Research r1](design/ParserCombinatorLibSupport.md) records that invariant and preference under the [production parser direction](#h-production-parser-direction-20261124). The four-arm contract, bound procedure value, open graph representation and comparator details are proposals. Registry r1306→1307, [P-742/P-743](design/DesignAuthorityRegistry.md#d-parser-combinator-research). The prior [roadmap §7](https://github.com/complyue/cod-project/blob/4a4df1338a893433d2e95512511495824f169380/docs/DesignTopics.md#production-parser-combinators) remains the backport boundary.

## 2026-11-25 — Define callable methods by types and constant values

<a id="h-grouped-method-dispatch-20261125"></a>
**H-GROUPED-METHOD-DISPATCH-20261125.** In the CoD project design conversation the project user asked for “常量参数值参与method dispatch” and “公共头声明更泛类型的参数，内部方法声明更具体类型的参数”. The user confirmed the `of` method list, `=>` arms and the requirement to brace the whole method body for a direct-level parameterized trailing callback, and requested support in the planned zero-configuration formatter. [D-10 r268→269](design/SymbolicDynamicScope.md#grouped-method-definitions-and-value-dispatch) and [D-07 r223→224](design/DomainLanguageDesign.md#concrete-data-dispatch-through-abstract-parameters) broaden the [grouped installation](#h-grouped-local-proc-install-20261124) documented at `9f9ef18bfebe025d799e0b3c35a097ba45cd58cd:design/SymbolicDynamicScope.md`. The new method arrow supersedes that installation’s `->` arm spelling. Open named families can specialize actual values and types across authorized module extensions. Each installed family must cover its symbol. [P-740/P-741 and the confirmed boundary](design/DesignAuthorityRegistry.md#d-10-method-groups) also cover enum r6, D-15r83 and D-21r38. The idiomatics guideline r5, guide r13 and syntax showcase document the [method-arm boundaries](design/SymbolicDynamicScope.md#method-arm-boundaries). Compiler and formatter delivery require separate evidence.

## 2026-11-25 — Qualify protected-name diagnostics by compiler stage

<a id="k-seed-protected-binder-stage-20261125"></a>
**K-SEED-PROTECTED-BINDER-STAGE-20261125.** The [architecture review](design/ImplementationArchitecture.md#protecting-a-declared-symbol-name) continues D-ARCH-REVIEW r208→209. The [r103 lexical check](#k-runtime-symbol-declaration-check-20261124) is part of the checked seed baseline at `a0922741:cod/lang_checked.hh`. The [trusted seed](#h-trusted-seed-translation-20261125) may omit this diagnostic. The booter enforces the [source rule](#h-runtime-symbol-identity-20261124) at the conflicting declaration.

## 2026-11-25 — Require live handler evidence at installation

<a id="k-seed-scoped-activation-emission-20261125"></a>
**K-SEED-SCOPED-ACTIVATION-EMISSION-20261125.** The [architecture review](design/ImplementationArchitecture.md#emission-boundary-for-live-handler-installations) continues D-ARCH-REVIEW r207→208 and applies the [r188 omission rule](design/ImplementationArchitecture.md#live-handlers-without-scalar-snapshot-fields). At held revision `3884f7fa:cod/lang_checked.hh`, the perform-only finalization misses an emitted installation in the owning loader's current-context twin. The held seed must establish its representation at the installation before emitting output. Native disposal permissions remain a separate design question.

## 2026-11-25 — Complete an ordered byte transfer before its callers

<a id="k-seed-overlapping-byte-transfer-20261125"></a>
**K-SEED-OVERLAPPING-BYTE-TRANSFER-20261125.** The [architecture review](design/ImplementationArchitecture.md#completing-an-overlapping-byte-transfer) continues D-ARCH-REVIEW r206→207. At `4d0158a7:applications/cod-booter/src/LoadPackageInputs.cod`, `copy_path` has a writable output loan and no ordinary callees. Its callers can consume a completed result and exit contract while the emitted loop retains the source-visible order of reads and writes to overlapping storage.

## 2026-11-25 — Bind product fill fields in writable array growth

<a id="k-seed-array-growth-product-fill-20261125"></a>
**K-SEED-ARRAY-GROWTH-PRODUCT-FILL-20261125.** The [architecture review](design/ImplementationArchitecture.md#product-fills-in-writable-array-growth) continues D-ARCH-REVIEW r205→206. At `f7be2b4b:applications/cod-booter/src/ModuleGraph.cod`, five reserve procedures use explicit product fills. The [writable growth schedule](#k-seed-array-growth-contract-20261125) can consume their ordinary checked field operations in written order, including each call to a completed literal function.

## 2026-11-25 — Complete writable array growth before its callers

<a id="k-seed-array-growth-contract-20261125"></a>
**K-SEED-ARRAY-GROWTH-CONTRACT-20261125.** The [architecture review](design/ImplementationArchitecture.md#completing-the-writable-array-growth-procedures) continues D-ARCH-REVIEW r204→205 under the [completed-callee rule](#h-completed-callee-behavior-20261125). At `78adf259:applications/cod-booter/src/ModuleIndex.cod`, two reserve procedures allocate in the same owner through distinct caller slots. The reviewed seed schedule preserves discovery of writes, settled slot outcomes and the allocator role consumed by LLVM. The batch publishes each procedure's contract only after its observations are complete.

## 2026-11-25 — Apply the completed module key comparison to a visit lookup

<a id="k-seed-module-visit-contract-20261125"></a>
**K-SEED-MODULE-VISIT-CONTRACT-20261125.** The [architecture review](design/ImplementationArchitecture.md#applying-the-completed-key-comparison-in-a-visit-lookup) continues D-ARCH-REVIEW r203→204 under the [completed-callee rule](#h-completed-callee-behavior-20261125) and [case reception contract](#h-case-contract-20261119). At `2eeadd72:applications/cod-booter/src/ModuleIndex.cod`, the four nonempty visit alternatives supply independent endpoints to the same completed comparator. The existing second batch can establish the lookup's contract while preserving the runtime index result, actual loans and failure origins.

## 2026-11-25 — Complete the seed contract for the module key comparison

<a id="k-seed-module-key-range-20261125"></a>
**K-SEED-MODULE-KEY-RANGE-20261125.** The [architecture review](design/ImplementationArchitecture.md#completing-the-module-key-comparison) continues D-ARCH-REVIEW r202→203 under the [completed-callee rule](#h-completed-callee-behavior-20261125). At `0b01b2d1:applications/cod-booter/src/ModuleIndex.cod`, the read-only range in `same_key` has two independent endpoints and two explicit intrinsic length reads. The seed may seal its contract from the existing read-only application batch before `find_visit` needs it. Argument preparation and separate final validation retain their ordinary roles.

## 2026-11-25 — Skip the seed source-form walk when the relevant syntax is absent

<a id="k-seed-source-form-walk-20261125"></a>
**K-SEED-SOURCE-FORM-WALK-20261125.** The [architecture review](design/ImplementationArchitecture.md#skipping-the-seed-source-form-walk) continues D-ARCH-REVIEW r201→202 under the [material-consumer rule](#h-compiler-work-necessity-20261125). At `b1af7314:cod/lang_syntax.hh` the ordinary parser constructs every syntax form that can affect the pre-registration visitor. A completed file can carry that fact to the checker. Marked modules and inputs of unknown provenance keep the existing visitor and diagnostic order.

## 2026-11-25 — Prove the lexer's read-only range once per phase

<a id="k-seed-readonly-range-phase-20261125"></a>
**K-SEED-READONLY-RANGE-PHASE-20261125.** The [architecture review](design/ImplementationArchitecture.md#proving-the-read-only-byte-comparison-range) continues D-ARCH-REVIEW r200→201 under the [phase rule](#h-completed-callee-behavior-20261125) and [material-consumer rule](#h-compiler-work-necessity-20261125). In `e52519a7:applications/cod-booter/src/Lexer.cod`, the bound byte comparison and its completed callees establish that the next iteration inherits the same selections. The seed may omit discovery and loop settlement for that profile while preserving the runtime loop, cleanup and independent final comparison.

## 2026-11-25 — Omit target discovery in completed direct lexer wrappers

<a id="k-seed-wrapper-target-preparation-20261125"></a>
**K-SEED-WRAPPER-TARGET-PREPARATION-20261125.** The [architecture review](design/ImplementationArchitecture.md#target-preparation-in-direct-lexer-wrappers) continues D-ARCH-REVIEW r199→200 under the [material-consumer rule](#h-compiler-work-necessity-20261125). At `6827e2b2:cod/lang_checked.hh`, the proving frame already supplies all places in the admitted read-only wrapper. The reviewed change keeps separate proving visits for application and final comparison, with ordinary validation on a late written-name collision.

## 2026-11-25 — Apply the completed lexer predicate to two loans and a string literal

<a id="k-seed-lexer-literal-wrappers-20261125"></a>
**K-SEED-LEXER-LITERAL-WRAPPERS-20261125.** The [architecture review](design/ImplementationArchitecture.md#forwarding-two-loans-and-a-string-literal) continues D-ARCH-REVIEW r198→199 under the [completed-callee decision](#h-completed-callee-behavior-20261125) and [UTF-8 text rule](#h-utf8-native-text-20261121). At `9f714ef8:applications/cod-booter/src/Lexer.cod`, direct wrappers can consume the finished `word_is` contract in the existing second batch. Ordinary preparation supplies the literal's owner, and an entered callee's failure retains its runtime origin.

## 2026-11-25 — Complete read-only lexer calls from settled exits

<a id="k-seed-readonly-lexer-contracts-20261125"></a>
**K-SEED-READONLY-LEXER-CONTRACTS-20261125.** The [architecture review](design/ImplementationArchitecture.md#completing-read-only-calls-in-the-lexer) continues D-ARCH-REVIEW r197→198 under the [completed-callee decision](#h-completed-callee-behavior-20261125). At `dd92531f:applications/cod-booter/src/Lexer.cod`, `word_is` calls `SourceAccess.len` before its byte comparison loop. The reviewed seed producer completes the length leaf first and seals the caller from settled exits expressed in its formal arguments. The existing loan, bounds, loop and final validation rules continue.

## 2026-11-25 — Apply a completed predicate in the next group of scalar callers

<a id="k-seed-second-scalar-application-20261125"></a>
**K-SEED-SECOND-SCALAR-APPLICATION-20261125.** The [architecture review](design/ImplementationArchitecture.md#applying-a-completed-scalar-predicate) continues D-ARCH-REVIEW r196→197 under the [completed-callee decision](#h-completed-callee-behavior-20261125). In `b38eb47f:applications/cod-booter/src/NativeCommands.cod`, the seed can complete `local_binding_fact` against literal leaves before applying it at the guarded call in `initialization_access`. The two batches consume only earlier completed inputs and retain ordinary validation and output publication.

## 2026-11-25 — Omit target discovery for already bound independent scalar frames

<a id="k-seed-independent-scalar-proving-20261125"></a>
**K-SEED-INDEPENDENT-SCALAR-PROVING-20261125.** The [architecture review](design/ImplementationArchitecture.md#target-discovery-in-independent-scalar-frames) continues D-ARCH-REVIEW r195→196 under [H-COMPILER-WORK-NECESSITY](#h-compiler-work-necessity-20261125) and the [completed-callee rule](#h-completed-callee-behavior-20261125). At `d4f2dae8:cod/lang_checked.hh`, eligible scalar producers and applications still enter discovery before proving. The reviewed schedule retains the proving frame, arithmetic exits and established diagnostics. Its eligibility depends on all places being available in that frame and all selected callee inputs already being complete.

## 2026-11-25 — Review local handler selection during recursive visits

<a id="k-seed-recursive-local-selection-20261125"></a>
**K-SEED-RECURSIVE-LOCAL-SELECTION-20261125.** The [implementation review](design/ImplementationArchitecture.md#recursive-local-handler-selection) continues D-ARCH-REVIEW r194→195 under the user's [family capture decision](#h-perform-family-capture-20261125). The private seed at `e8f005c6:cod/lang_checked.hh` resolves the local handler before arguments. The replay collector can consume that selection from the completed call frame. Each nested activation needs its own complete empty inventory on the late route, including when its parent supplies a symbol. The production graph's native disposal obligation remains open.

## 2026-11-25 — Review replay through the package resolver’s result writes and root scan

<a id="k-seed-package-resolver-replay-20261125"></a>
**K-SEED-PACKAGE-RESOLVER-REPLAY-20261125.** The [implementation review](design/ImplementationArchitecture.md#collecting-replay-requirements-in-the-package-resolver) continues D-ARCH-REVIEW r193→194. The trusted seed can consume the checked lexical constructor and indexed destination for each finite `PackageResolution` result and inspect the installation-free numeric procedure loop once. The actual workload at `a960f7f3:applications/cod-booter/src/PackageModuleResolution.cod` distinguishes search failure, missing, one match and two matches in source order.

## 2026-11-25 — Review empty replay through the real module key lookup

<a id="k-seed-key-lookup-replay-20261125"></a>
**K-SEED-KEY-LOOKUP-REPLAY-20261125.** The [implementation review](design/ImplementationArchitecture.md#collecting-replay-requirements-in-the-key-lookup) continues D-ARCH-REVIEW r192→193. After removing the scheduling shortcut, the private seed at `0bf6c449:cod/lang_checked.hh` stops at the numeric range in `ModuleIndex.find_visit`. The reviewed collector can use the already checked half-open ranges, indexed tag and by-value key fields to establish an empty inventory. The native-disposal case continues to require independent replay evidence.

## 2026-11-25 — Bound native reentry at the protected relative-path acquisition

<a id="k-seed-protected-path-reentry-20261125"></a>
**K-SEED-PROTECTED-PATH-REENTRY-20261125.** The [implementation review](design/ImplementationArchitecture.md#native-reentry-and-protected-path-acquisition) continues D-ARCH-REVIEW r191→192 under the [family replay](#h-perform-family-capture-20261125) and [native callable-kind](#h-native-callable-kind-20261123) decisions. A linked native procedure with only a scalar operand reenters a CoD procedure and reads its dynamic binding. The next bounded collector scope follows the real `PathOwner` acquisition, relative path preparation and cleanup in `a9804e30:applications/cod-booter/src/ModuleGraph.cod`. Opaque native reentry retains a located translation limit.

## 2026-11-25 — Apply native function permissions to the exported source revision loan

<a id="k-seed-source-use-function-20261125"></a>
**K-SEED-SOURCE-USE-FUNCTION-20261125.** The [implementation review](design/ImplementationArchitecture.md#callable-kind-of-the-exported-source-revision-loan) continues D-ARCH-REVIEW r190→191 under [H-NATIVE-CALLABLE-KIND](#h-native-callable-kind-20261123). The private path-key review is followed by the exported `source_use` declaration at `88784b85:applications/cod-booter/src/NativeSourceUse.cod`. Its provider meets the documented native function contract. The approved correction makes this operation directly usable from an eligible CoD function while preserving its callback, borrowed revision and C interface.

## 2026-11-25 — Review the native path-key handoff in handler replay

<a id="k-seed-native-path-key-replay-edge-20261125"></a>
**K-SEED-NATIVE-PATH-KEY-REPLAY-EDGE-20261125.** The [implementation review](design/ImplementationArchitecture.md#symbol-uses-across-the-native-path-key-loan) continues D-ARCH-REVIEW r189→190. The native provider at `96fda399:applications/cod-booter/native/path_provider.c` uses its explicit borrowed input and synchronous callback. A private function declaration can express that promise. The checked relay must still identify the actual CoD body and account for its symbol uses. The wider recursive handler and other native procedures retain their existing acceptance boundaries.

## 2026-11-25 — Account for a local installation across a synchronous here call

<a id="k-seed-live-handler-local-here-supply-20261125"></a>
**K-SEED-LIVE-HANDLER-LOCAL-HERE-SUPPLY-20261125.** The [implementation review](design/ImplementationArchitecture.md#local-symbol-supply-through-a-direct-here-call) continues D-ARCH-REVIEW r188→189 under the [family replay decision](#h-perform-family-capture-20261125). At `bba9a1d0:cod/lang_checked.hh` the completed-frame fallback stops at a live handler’s `perform` even when its helper supplies the callback’s only read. Reuse the bound receiver and outlined callback to account for that local supply. The paired unmasked use still requires an activation-time snapshot. The recursive module-graph handler remains under the r188 compatibility gate.

## 2026-11-25 — Review empty replay and unused snapshot storage in live handlers

<a id="k-seed-live-handler-compatibility-20261125"></a>
**K-SEED-LIVE-HANDLER-COMPATIBILITY-20261125.** The [compatibility review](design/ImplementationArchitecture.md#live-handlers-without-scalar-snapshot-fields) continues D-ARCH-REVIEW r187→188 under [H-PERFORM-FAMILY-CAPTURE](#h-perform-family-capture-20261125). In the saved `LiveTable` workload an actual `perform` requires evidence for the entire helper family. The `ModuleGraph` handler at `96fda399:applications/cod-booter/src/ModuleGraph.cod` exercises current-context invocation. Omitting unused snapshot storage there requires both closed consumer evidence and preserved activation behavior. The assertion and failed-argument controls exercise restoration and non-entry, respectively.

## 2026-11-25 — Review scalar family replay in a live scoped handler

<a id="k-seed-live-scalar-handler-replay-20261125"></a>
**K-SEED-LIVE-SCALAR-HANDLER-REPLAY-20261125.** The delegated [architecture review](design/ImplementationArchitecture.md#replaying-scalar-bindings-in-a-live-scoped-handler) continues D-ARCH-REVIEW r186→187 under the [confirmed family replay rule](#h-perform-family-capture-20261125). The live record at `96fda399:cod/lang_llvm.hh` carries lexical inputs. The reviewed extension stores each activation's outstanding scalar bindings after those inputs and restores the caller's bindings after handler cleanup. An empty selected method summary leaves open what its family's other members need. Acceptance includes an unselected symbol-using overload, recursive activation and unwind.

## 2026-11-25 — Use current scalar bindings in a directly supplied here body

<a id="k-seed-here-current-bindings-20261125"></a>
**K-SEED-HERE-CURRENT-BINDINGS-20261125.** The delegated [architecture review](design/ImplementationArchitecture.md#scalar-symbol-reads-in-a-direct-here-body) continues D-ARCH-REVIEW r185→186 from `5d9531b2`. The ordinary synchronous here handoff already has a lexical frame and the independent scalar symbol load observes the active binding. [D-18](design/CallableStorageAndHereAccess.md#an-effect-in-a-here-callback) owns the literal’s lexical permission and [D-10](design/SymbolicDynamicScope.md#captured-values-and-call-behavior) owns handler replay. Acceptance compares argument-scope restoration, repeated callback reads and unwind.

## 2026-11-25 — Omit symbol-only work for eligible seed function instances

<a id="k-seed-function-symbol-work-20261125"></a>
**K-SEED-FUNCTION-SYMBOL-WORK-20261125.** The delegated [architecture review](design/ImplementationArchitecture.md#functions-with-an-empty-outgoing-symbol-set) continues D-ARCH-REVIEW r184→185 from `c111e60a` under the [trusted-seed cost decision](#h-effect-checking-cost-and-compiler-stages-20261125). A selected ordinary function with no effect-capable handoff has an empty outgoing dynamic-symbol set even in a mixed world. Keep preparation for separately demanded callbacks, actual calls, final frames and handler replay. This changes work-item admission in the seed’s symbol phase.

## 2026-11-25 — Use the installed procedure family’s union for perform capture and restoration

<a id="h-perform-family-capture-20261125"></a>
**H-PERFORM-FAMILY-CAPTURE-20261125.** The project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “proc 的 perform 准备，也用 family 并集去 capture 和 restore 吧，从简。” [D-10r268](design/SymbolicDynamicScope.md#captured-values-and-call-behavior) extends r267’s [outstanding-requirement union](#h-effect-checking-cost-and-compiler-stages-20261125) to runtime replay, including unselected methods of the installed family. D-18r137, D-ARCH-REVIEW r184 and roadmap r43 carry the rule through handler activation, lowering and exceptional restoration. The [r183 entry evidence](#k-seed-module-entry-symbol-consumers-20261125) at `9961d657` used name-only handler activation in both source orders. Calling this storage of a proc value misstated D-18’s existing restriction. The trusted-seed exemption from static availability checking continues.

## 2026-11-25 — Distinguish direct invocation from capture at seed module entry

<a id="k-seed-module-entry-symbol-consumers-20261125"></a>
**K-SEED-MODULE-ENTRY-SYMBOL-CONSUMERS-20261125.** Under the [trusted-seed removal decision](#h-effect-checking-cost-and-compiler-stages-20261125) at `07868aae`, D-ARCH-REVIEW r182→183 clears removal of entry-only ordinary availability facts and the rechecks they induce. The [reviewed boundary](design/ImplementationArchitecture.md#symbol-requirements-at-seed-module-entry) preserves full reads for actual capture and layout, and the narrower inputs used for native loans and scoped handlers. The implementation reference is `e67910be:cod/lang_checked.hh`. Language and performance gates continue.

## 2026-11-25 — Retire selected-path binding verification from the trusted seed

<a id="h-effect-checking-cost-and-compiler-stages-20261125"></a>
**H-EFFECT-CHECKING-COST-AND-COMPILER-STAGES-20261125.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user identified selected-path missing-binding checks as “耗时长的一个主要怀疑点” and specified “之前的 booter 和 e-wrks/cod 只实现极简保守版。” Remove the seed’s availability proof and its exclusive work. Keep symbol facts used to generate correct code. Before 2.0 both semantic checkers use the [family union after branch-local supply](design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20). Finer path-sensitive admission is deferred for consideration after 2.0. D-10r267, D-ARCH-REVIEW r182 and roadmap r42 extend [the r266 scope](#h-booter-branch-local-effect-requirements-20261125) at `d956ce7d`. The existing whole-cutover performance gate continues.

## 2026-11-25 — Keep family effect admission in the booter and discharge branch-local uses

<a id="h-booter-branch-local-effect-requirements-20261125"></a>
**H-BOOTER-BRANCH-LOCAL-EFFECT-REQUIREMENTS-20261125.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user clarified “seed 已经不检查了吧？ booter 适用这个简化决策” and “任何分支被本地 `effect` install 满足的需求，不进入 family 并集。” [D-10r266](design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20), D-ARCH-REVIEW r181 and bootstrap roadmap r41 supersede the [r265 assignment to the seed](#h-family-effect-requirements-20261125). During collection the booter discharges each locally supplied use before combining the outstanding demands. An unsupplied sibling still contributes. The family-wide admission rule, 2.0 reconsideration point and invocation semantics continue for the checker. The [trusted seed contract](#h-trusted-seed-translation-20261125) governs seed translation.

## 2026-11-25 — Require the whole method family’s incoming effect symbols before 2.0

<a id="h-family-effect-requirements-20261125"></a>
**H-FAMILY-EFFECT-REQUIREMENTS-20261125.** The project user directed “在 method family 口径上，汇总所有路径可能要求的 symbols 并集，要求caller上下文完整提供” for all current CoD compilers and deferred branch precision until at least 2.0. [D-10r265](design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20), D-ARCH-REVIEW r180 and bootstrap roadmap r40 record the first-release trade-off under P-738/P-739. A miss on the family-wide union now rejects a call even when its selected overload or branch is safe. This supersedes the precise fallback in the [earlier seed bound](#h-seed-symbol-union-admission-20261124) for this question. The [trusted seed scope](#h-trusted-seed-translation-20261125) is narrowed by this specific default check. Dynamic lookup, captured/current values, restoration and ownership retain their existing meaning.

## 2026-11-25 — Finalize a scalar caller after its module names are available

<a id="k-seed-scalar-caller-name-finalization-20261125"></a>
**K-SEED-SCALAR-CALLER-NAME-FINALIZATION-20261125.** D-ARCH-REVIEW r178→179 continues [scalar frame reuse](#k-seed-completed-scalar-frames-20261125) for the already admitted direct calls to completed byte literal functions. At `71cf4246:cod/lang_checked.hh`, module entry can introduce a value after the caller frame has been prepared. The [reviewed finalizer](design/ImplementationArchitecture.md#reusing-a-completed-scalar-frame) checks the caller’s written call names in their original lookup context and preserves ordinary diagnostic ordering. Implementation and acceptance belong to mainline.

## 2026-11-25 — Reuse completed call-free scalar frames at final validation

<a id="k-seed-completed-scalar-frames-20261125"></a>
**K-SEED-COMPLETED-SCALAR-FRAMES-20261125.** At `069c377a:cod/lang_checked.hh`, the producer retains the selected scalar method’s frame and effects, and final validation revisits its body. D-ARCH-REVIEW r177→178 continues P-682/P-683 and the [phase rule](#h-completed-callee-behavior-20261125). The [reviewed architecture](design/ImplementationArchitecture.md#reusing-a-completed-scalar-frame) lets LLVM use that original frame when emission facts are complete. The finalizer observes parameter shadows after entry names become available and preserves warning and error order. This records a design decision for mainline implementation.

## 2026-11-25 — Make invalid algorithms inexpressible and justify workqueues by project value

<a id="h-workqueue-value-20261125"></a>
**H-WORKQUEUE-VALUE-20261125.** The project user directed “我倾向于让错误算法无路可走的工程手段，必须要有绝对价值相关的理由，才能使用workqueue什么的机制” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-ARCH-REVIEW r176→177 extends P-682/P-683 and the [material-consumer rule](#h-compiler-work-necessity-20261125) to rescheduling. The [standing rule](AGENTS.md#passes-and-dependency-changes) requires an identifiable outcome and a reason a simpler algorithm falls short. The [seed example](design/ImplementationArchitecture.md#when-a-workqueue-is-justified) applies the existing [phase decision](#h-completed-callee-behavior-20261125) to the solver’s interface. Mainline owns implementation within the agreed architecture.

## 2026-11-25 — Produce the seed’s final body effect summary after loop settlement

<a id="k-seed-final-body-effect-production-20261125"></a>
**K-SEED-FINAL-BODY-EFFECT-PRODUCTION-20261125.** D-ARCH-REVIEW r175→176 continues the [per-kind phase rule](#h-completed-callee-behavior-20261125) and the [trusted-source contract](#h-trusted-seed-translation-20261125). At `efb06925:cod/lang_checked.hh`, `check_flow` always runs a final proving traversal when validating, and `begin_check` resets the ordinary effect accumulator before it. The [reviewed boundary](design/ImplementationArchitecture.md#producing-effects-during-final-body-validation) assigns the outgoing effect summary to the traversal with a consumer while preserving loop settlement, late body materialization and the ordinary effect solver. This records architecture approval for mainline implementation.

## 2026-11-25 — Confirm major program structure and algorithms and delegate routine delivery

<a id="h-mainline-design-review-boundary-20261125"></a>
**H-MAINLINE-DESIGN-REVIEW-BOUNDARY-20261125.** The project user told the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “主线也不应该事无巨细地跟你确认吧，不是结对编程” and clarified “程序大结构和算法还是要找你确认，这种时机应该不会很多”. D-ARCH-REVIEW r174→175 supersedes the per-addition approval requirement of [the earlier structural review](#h-project-architecture-review-20261122). Under [the revised division of responsibilities](design/ImplementationArchitecture.md#design-review-and-delivery-responsibilities), mainline obtains confirmation for major structural and algorithmic choices before implementation and owns routine choices, verification and publication within the agreed design. Human confirmation still governs changes to language contracts and user principles. P-682/P-683 retain the material-consumer and evidence requirements.

## 2026-11-25 — Retire test fixtures and restore them on demand

<a id="h-test-fixtures-on-demand-20261125"></a>
**H-TEST-FIXTURES-ON-DEMAND-20261125.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), after an inventory of 72 seed cases was proposed for migration, the project user directed “测试fixture可以都砍了，有需要时再加回来”. The [working rule](AGENTS.md#tests) permits removal of all existing test fixtures, including complete groups. A concrete need determines when to add a case back. This supersedes fixture retention and case-by-case migration expectations. [D-ARCH-REVIEW r174](design/ImplementationArchitecture.md#justifying-compiler-work-before-coding) carries the decision into implementation review. Language contracts and the seed’s delivery objective continue.

## 2026-11-25 — Keep declaration results that supply a translation contract

<a id="k-seed-declared-result-consumers-20261125"></a>
**K-SEED-DECLARED-RESULT-CONSUMERS-20261125.** D-ARCH-REVIEW r173→174 continues P-682/P-683 under the trusted-source decision. The [review](design/ImplementationArchitecture.md#selecting-a-declared-result-for-translation) traces the comparison-only uses of `check_declared_results` at `8bab8677:cod/lang_checked.hh` and retains covering declarations that determine an omitted result or answer a type query. D-10/H-258 and D-24 retain their language contracts. The [fixture reference](https://github.com/complyue/cod-project/blob/477f1f686fc15923a38c8550f859843efa5d2a5b/tests/cod/language/README.md#current-implementation-boundary) r486→487 qualifies archived result-mismatch expectations separately from translation and declared failure transport.

## 2026-11-25 — Move checked operations and prepared defer effects to their consumers

<a id="k-seed-operation-publication-20261125"></a>
**K-SEED-OPERATION-PUBLICATION-20261125.** D-ARCH-REVIEW r172→173 continues P-682/P-683. The [review](design/ImplementationArchitecture.md#publishing-a-checked-operation-and-registering-a-defer) traces two final copies of local operations and the copy of each prepared effect at `fefd18fa:cod/lang_checked.hh`. Moving these objects preserves expression-table replacement, defer preparation, exception routing and the metadata used by LLVM. The [earlier call-effect review](#k-seed-call-effect-lifetime-20261125) continues through the handoff to the staged action.

## 2026-11-25 — Retire two seed reports about entry family installation

<a id="k-seed-entry-installation-reports-20261125"></a>
**K-SEED-ENTRY-INSTALLATION-REPORTS-20261125.** D-ARCH-REVIEW r171→172 continues P-682/P-683 under the trusted-source decision. The [review](design/ImplementationArchitecture.md#translating-an-entry-that-extends-a-dependency-family) traces the candidate walk and the end-of-entry branch proof at `b00fdc9d:cod/lang_checked.hh` to their diagnostic sinks. The entry extension identities still control cancellation, dependency lifetime and emitted installation. D-21 and H-379/H-380 retain their existing scope. The [fixture reference](https://github.com/complyue/cod-project/blob/93eaee16541f73465a77e9053324f0a8e49ffb25/tests/cod/language/README.md#current-implementation-boundary) r485→486 assigns the two missing-installation expectations to the checked archive.

## 2026-11-25 — Apply seed call and cleanup effects to their private records

<a id="k-seed-apply-private-effects-20261125"></a>
**K-SEED-APPLY-PRIVATE-EFFECTS-20261125.** D-ARCH-REVIEW r170→171 continues P-682/P-683. At `284894ce:cod/lang_checked.hh`, the [review](design/ImplementationArchitecture.md#applying-a-private-effect-record) clears the redundant copy inside `apply_effects` for its two callers and the unused pending-exception initialization for immediate invocation rows. The cleanup cache, per-origin substitution, post-application selection invalidation and actual exception routes retain their established behavior.

## 2026-11-25 — Build builtin effect records only for deferred invocation

<a id="k-seed-immediate-builtin-effects-20261125"></a>
**K-SEED-IMMEDIATE-BUILTIN-EFFECTS-20261125.** D-ARCH-REVIEW r169→170 continues P-682/P-683 after the [call-effect lifetime review](#k-seed-call-effect-lifetime-20261125). At `284894ce:cod/lang_checked.hh`, the [two builtin producers](design/ImplementationArchitecture.md#recording-builtin-effects-for-a-prepared-call) record immediate failure flow independently of the map used for defer registration. The review clears omission of that map’s entries for immediate occurrences and preserves declaration checks, ordered failure events and prepared-call outcomes.

## 2026-11-25 — Retain seed call effects through their last use

<a id="k-seed-call-effect-lifetime-20261125"></a>
**K-SEED-CALL-EFFECT-LIFETIME-20261125.** D-ARCH-REVIEW r168→169 continues P-682/P-683. Following the [material-consumer rule](#h-compiler-work-necessity-20261125), the [review](design/ImplementationArchitecture.md#retaining-call-effects-through-their-last-use) traces the per-exit effect map at `9a299525:cod/lang_checked.hh` from `finish_call` to its immediate application or a prepared child's defer registration. Immediate operations can release the map once applied. Prepared calls retain it through registration. Call behavior, result evidence and the existing callee solver keep their prior contracts.

## 2026-11-25 — Retire two static predicate assertion reports from trusted translation

<a id="k-seed-predicate-assertion-reports-20261125"></a>
**K-SEED-PREDICATE-ASSERTION-REPORTS-20261125.** D-ARCH-REVIEW r167→168 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). The [review](design/ImplementationArchitecture.md#translating-a-predicate-assertion) traces the ordinary and type-query reports at `9a299525:cod/lang_checked.hh` and the runtime guard in `9a299525:cod/lang_llvm.hh`. D-10-ASSERT and H-470 retain the language rejection. The [fixture reference](https://github.com/complyue/cod-project/blob/9f40a27f615a96bde8bbf3c0c35799c573a3aa52/tests/cod/language/README.md) r484→485 distinguishes the compile-only negative from the executable operand, failure and cleanup controls.

## 2026-11-25 — Permit a supplied here body to initialize a live scalar slot

<a id="k-seed-live-here-slot-20261125"></a>
**K-SEED-LIVE-HERE-SLOT-20261125.** D-ARCH-REVIEW r166→167 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). The [review](design/ImplementationArchitecture.md#supplying-a-live-scalar-slot-to-a-here-body) traces the original value-slot address through seed lowering at `fde288d7:cod/lang_checked.hh` and `fde288d7:cod/lang_llvm.hh`. It clears removal of the supply-time payload report for admitted numeric and enum value slots. D-18-HERE-STORAGE and D-28-INIT continue to govern lexical access and each executed read.

## 2026-11-25 — Keep one full view for a projected case break

<a id="k-seed-case-projection-view-20261125"></a>
**K-SEED-CASE-PROJECTION-VIEW-20261125.** D-ARCH-REVIEW r165→166 continues the [case projection review](#k-seed-case-projection-read-20261125). At `3144d6e5:cod/lang_checked.hh`, the presence check reads only the nullable-view predicate and target presence. The enclosing break record already compares the same full view. The [revised scope](design/ImplementationArchitecture.md#projecting-a-scalar-from-a-case-arm) clears removal of the duplicate view and preserves a readiness distinction observed before the outer finalizer in the R164 nested case. The existing seed acceptance inputs and language rules carry forward.

## 2026-11-25 — Retire the trusted seed’s case projection read report

<a id="k-seed-case-projection-read-20261125"></a>
**K-SEED-CASE-PROJECTION-READ-20261125.** D-ARCH-REVIEW r164→165 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). The [review](design/ImplementationArchitecture.md#projecting-a-scalar-from-a-case-arm) traces the ordinary arm’s initialization snapshot to a single report at `3144d6e5:cod/lang_checked.hh` and clears both for removal. A value-carrying break uses the same bit in pending-exit equality before cleanup. This review preserves that comparison and the independent target-presence check. D-07-CASE and D-22-CONDITIONAL keep their existing meaning.

## 2026-11-25 — Align bootstrap verification with its current consumers

<a id="k-bootstrap-verification-scope-20261125"></a>
**K-BOOTSTRAP-VERIFICATION-SCOPE-20261125.** Two documentation findings from the [compiler-work review](#h-compiler-work-necessity-20261125) concerned expectations still written as current at `c4d07562`. The [language fixture reference](https://github.com/complyue/cod-project/blob/f77b038077f55b29fc04626d9b352dcca3237299/tests/cod/language/README.md#deferred-execution-and-initialization) r483→484 assigns whole-drain coverage and physical read-proof diagnostics to the archived checked seed and keeps valid FIFO and cleanup behavior observable. [D-20-MODULE-GRAPH](applications/cod-booter/docs/ModuleGraph.md) r94→95 continues P-680/P-681. Its acceptance workloads apply the existing [single full-build policy](#k-booter-one-build-20261124), including the exception for a concrete whole-application mode question. Previously observed paired results retain their scope.

## 2026-11-25 — Retire two direct String place reports from trusted translation

<a id="k-seed-direct-string-init-reports-20261125"></a>
**K-SEED-DIRECT-STRING-INIT-REPORTS-20261125.** D-ARCH-REVIEW r163→164 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). The [review](design/ImplementationArchitecture.md#translating-a-direct-string-place) traces the two diagnostic sinks at `303af432:cod/lang_checked.hh` separately from the actual field address, transfer method and completion facts consumed by translation. D-22’s source initialization obligation and D-07’s String transfer policy continue.

## 2026-11-25 — Require a material consumer for proposed compiler work

<a id="h-compiler-work-necessity-20261125"></a>
**H-COMPILER-WORK-NECESSITY-20261125.** After the [ordinary reference write clarification](#k-ordinary-ref-write-facts-20261125), the project user asked the [design side discussion](codex://threads/01a212f2-09c5-7951-994a-e2663ec9a088) to guard against needless compiler work at review and track a repository-wide scan. D-ARCH-REVIEW r162→163 extends the [pre-code rule](AGENTS.md#before-coding) at `c4d07562:AGENTS.md` under P-682/P-683. Review traces the work to the decision it serves and clears only the precision that decision needs. The [application](design/ImplementationArchitecture.md#justifying-compiler-work-before-coding) preserves the applicable language and delivery obligations.

## 2026-11-25 — Separate payload-read diagnostics from seed type evidence

<a id="k-seed-type-evidence-payload-reads-20261125"></a>
**K-SEED-TYPE-EVIDENCE-PAYLOAD-READS-20261125.** D-ARCH-REVIEW r161→162 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). At `79140a20:cod/lang_checked.hh`, the [review](design/ImplementationArchitecture.md#removing-payload-read-diagnostics-from-type-evidence) clears the physical-read diagnostic and its propagation through product call summaries. Structural selection, result and completion evidence still serve translation. The [fixture reference](https://github.com/complyue/cod-project/blob/c4d07562d264429a956825f2046064f2d6afa21f/tests/cod/language/README.md) r482→483 identifies historical checked-seed expectations for these reads.

## 2026-11-25 — Clarify which writes a caller must prove

<a id="k-ordinary-ref-write-facts-20261125"></a>
**K-ORDINARY-REF-WRITE-FACTS-20261125.** D-ARCH-REVIEW r160→161 continues P-682/P-683. The project user questioned the value of tracking completed ordinary `ref` writes in the [design side discussion](codex://threads/01a212f2-09c5-7951-994a-e2663ec9a088). The [clarification](design/ImplementationArchitecture.md#consuming-completed-callee-behavior) qualifies the general instruction to record ordered writes in `79140a20:design/ImplementationArchitecture.md`. It distinguishes runtime visibility, invalidation of a caller fact by possible mutation, and the successful-completion obligation of [an `init` parameter](design/ConstructionAndAcquisition.md#bounded-init-obligations-and-nullability). The bounded seed proof remains an example of a caller that uses stronger evidence under the [existing phase rule](#h-completed-callee-behavior-20261125).

## 2026-11-25 — Remove local payload-read proof work from trusted seed translation

<a id="k-seed-local-payload-read-obligations-20261125"></a>
**K-SEED-LOCAL-PAYLOAD-READ-OBLIGATIONS-20261125.** D-ARCH-REVIEW r159→160 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125) and D-28 initialization rules. The [review](design/ImplementationArchitecture.md#removing-local-payload-read-obligations) traces physical read requirements in `55c5a602:cod/lang_checked.hh` and `cod/lang_completion.hh` to their diagnostic consumers. It clears their removal and identifies the remaining consumers of conditional read sites, reference selections and actual initialization facts.

## 2026-11-25 — Keep declared root presence in seed cleanup analysis

<a id="k-seed-declared-root-presence-20261125"></a>
**K-SEED-DECLARED-ROOT-PRESENCE-20261125.** D-ARCH-REVIEW r158→159 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). After [removal of hypothetical deferred failures](#k-seed-deferred-coverage-removal-20261125), the remaining consumers at `e1b41cfd:cod/lang_checked.hh` and `cod/lang_completion.hh` use the presence of a root declaration. The [review](design/ImplementationArchitecture.md#tracking-presence-of-a-root-exception-declaration) clears removal of the per-expression IDs while retaining action reachability, scope summaries and actual queued occurrences.

## 2026-11-25 — Retire cross-call borrowed payload read proofs from trusted translation

<a id="k-seed-borrowed-read-obligations-20261125"></a>
**K-SEED-BORROWED-READ-OBLIGATIONS-20261125.** Following the [trusted-source decision](#h-trusted-seed-translation-20261125), D-ARCH-REVIEW r157→158 continues P-682/P-683 and D-28 initialization semantics. At `d973346d:cod/lang_checked.hh`, a callee’s borrowed read is exported by parameter ordinal and consumed as a caller-side proof obligation. The [removal review](design/ImplementationArchitecture.md#removing-interprocedural-borrowed-payload-read-obligations) retains the Boolean and exception input observations needed by actual results and writes, runtime guards, prepared slots and conditional representation limits.

## 2026-11-25 — Apply incremental build approval to CMake regeneration

<a id="h-incremental-cmake-regeneration-20261125"></a>
**H-INCREMENTAL-CMAKE-REGENERATION-20261125.** The project user clarified “CMake regeneration 不触发llvm大面积rebuild的情况下也不需要审批” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-ARCH-REVIEW r156→157 supersedes the blanket approval for regeneration in `24572783:AGENTS.md` and its Cursor counterpart. The [standing rule](AGENTS.md#bootstrap-and-build-configuration-safety) permits routine existing-tree regeneration and requires inspecting the refreshed plan before executing any uncertain or large-scale LLVM build. The seed executable rename is the first application.

## 2026-11-25 — Remove unused pending-read propagation from seed leaf classification

<a id="k-seed-pending-leaf-reads-20261125"></a>
**K-SEED-PENDING-LEAF-READS-20261125.** The [trusted-source cutover](#h-trusted-seed-translation-20261125) supersedes collecting pending read origins for the archived [R132 leaf boundary](#k-seed-closed-leaf-behavior-20261125). At `d973346d:cod/lang_checked.hh`, the presence of an ordinary callee already determines the borrowed procedure’s fallback before any propagated read could affect admission. D-ARCH-REVIEW r155→156 continues P-682/P-683 and clears the [classification change](design/ImplementationArchitecture.md#removing-unused-read-propagation-from-leaf-classification). The checked byte operation, completed exit facts and separate scalar caller path retain their existing scope.

## 2026-11-25 — Name the seed executable and the booter entry

<a id="h-bootstrap-tool-and-entry-names-20261125"></a>
**H-BOOTSTRAP-TOOL-AND-ENTRY-NAMES-20261125.** In the [entry naming discussion](codex://threads/01a212d2-a272-7611-bc6b-775c6d307521) the project user selected `src/__main__.cod` for the booter and `cod-seed` for the seed executable, and requested implementation. At `23796b73:applications/cod-booter/Makefile` the inputs still use `bin/cod` and `src/CompilerCLI.cod`. D-20-BOOTSTRAP r38→39 applies the reserved local entry name from [H-499](#h-499) to the single executable’s [three operations](applications/cod-booter/README.md#bootstrap-executable-and-entry-names). D-ARCH-REVIEW r154→155 records [build and lookup migration](design/ImplementationArchitecture.md#naming-the-bootstrap-executables-and-source-entry). Explicit source-path invocation continues during bootstrap.

## 2026-11-25 — Separate the receiver result query from callback execution

<a id="k-seed-here-query-20261125"></a>
**K-SEED-HERE-QUERY-20261125.** At `f40d4db8:cod/lang_checked.hh`, native providers return from their own type-evidence branch before `query_here_call`. The remaining uncovered-exception report reads the temporary exits of a separately invoked callback during an ordinary receiver query. This corrects the earlier attribution to native feedback. D-ARCH-REVIEW r153→154 continues P-682/P-683 and the [trusted-source decision](#h-trusted-seed-translation-20261125). The [review](design/ImplementationArchitecture.md#querying-the-result-of-a-call-with-a-supplied-callback) clears removal of that body traversal while preserving the result of the receiver, same-scope feedback, standalone full-scope inference and actual callback emission.

## 2026-11-25 — Remove hypothetical deferred failures from trusted translation

<a id="k-seed-deferred-coverage-removal-20261125"></a>
**K-SEED-DEFERRED-COVERAGE-REMOVAL-20261125.** Following the ordinary terminal coverage removal at `42ca800c:cod/lang_checked.hh`, D-ARCH-REVIEW r152→153 continues P-682/P-683 under the [trusted-source decision](#h-trusted-seed-translation-20261125). The [cleanup review](design/ImplementationArchitecture.md#removing-hypothetical-failures-from-seed-cleanup-analysis) clears removal of synthetic declared-root arrivals and their source-coverage flags in `42ca800c:cod/lang_completion.hh`. The ordered reasons and payloads for actual failures, the cyclic model limit and D-17’s completed-pass language rule retain their existing scope. The [seed-first work order](#h-seed-performance-first-20261125) continues.

## 2026-11-25 — Finish the seed performance task before verifying booter behavior

<a id="h-seed-performance-first-20261125"></a>
**H-SEED-PERFORMANCE-FIRST-20261125.** The project user asked “seed性能任务完成前，先不需要关注booter行为吧？” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-ARCH-REVIEW r151→152 applies the [work-order rule](AGENTS.md#order-work-by-the-decision-it-serves) to the [seed cutover](design/ImplementationArchitecture.md#seed-checker-migration-and-performance-acceptance). The seed uses real booter source to check translation and, once verifier-only work is gone, to assess compilation time. Verification of the booter’s own behavior follows the seed performance task. The [terminal exception diagnostic review](design/ImplementationArchitecture.md#removing-terminal-checked-exception-diagnostics) clears the next seed removal against the consumers in `e8225a21:cod/lang_checked.hh`. The booter retains its static checking responsibility under [the stage decision](#h-trusted-seed-translation-20261125).

## 2026-11-25 — Order evaluation by its decision and prerequisites

<a id="h-evaluate-the-intended-state-20261125"></a>
**H-EVALUATE-THE-INTENDED-STATE-20261125.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user specified “所有非代码生成所依赖的checks都砍掉以后，才测试性能” and clarified “不是这件具体事的直接原则，是元工作原则”. D-ARCH-REVIEW r150→151 records the [general work-order rule](AGENTS.md#order-work-by-the-decision-it-serves). It extends the measurement guidance at `e8225a21:AGENTS.md` to evaluation decisions generally. The [seed cutover](design/ImplementationArchitecture.md#seed-checker-migration-and-performance-acceptance) applies it to the default translator. Correctness and compatibility checks whose results carry forward remain appropriate during implementation.

## 2026-11-25 — Archive the checked seed and clear removal of its second definition graph

<a id="k-seed-remove-definition-graph-20261125"></a>
**K-SEED-REMOVE-DEFINITION-GRAPH-20261125.** The annotated tag `archive/checked-cpp-seed` (tag object `54a52351`) resolves to `a0922741befb276e8b5225c2eaaae84a8923d3e3`. On the booter’s unmodified `ProviderNames.cod`, the archived seed enters both the translating and definition-only graphs. At `a0922741:cod/lang_checked.hh:25887` only warnings from the second graph reach the first on success. D-ARCH-REVIEW r149→150 continues P-682/P-683 under [H-TRUSTED-SEED-TRANSLATION-20261125](#h-trusted-seed-translation-20261125). The [first removal](design/ImplementationArchitecture.md#removing-the-second-definition-graph) preserves the translating graph’s concrete dispatch and output.

## 2026-11-25 — Archive the checked C++ seed and focus the seed on LLVM translation

<a id="h-trusted-seed-translation-20261125"></a>
**H-TRUSTED-SEED-TRANSLATION-20261125.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed “阶段性收尾后打tag归档作为历史参考，然后砍掉所有不需要的checks，仅服务于理想CoD源码的 ll bitcode 生成；遇到实际工程方便性需要时，通过 opt-in 开关加有用的check。” [D-20-BOOTSTRAP and stage diagnostics](applications/cod-booter/README.md#trusted-source-and-the-seed), roadmap r37→38, assign the seed faithful translation of valid booter source and the CoD booter its semantic verification. The decision supersedes the seed’s default verification duty under [r17](#h-booter-exceptions-diagnostics-20261120) and the [r141 full-checker migration prerequisites](#h-seed-migration-completion-20261125) at `abd1d4b0:design/ImplementationArchitecture.md`. D-ARCH-REVIEW r148→149 records the [archive, removal and acceptance sequence](design/ImplementationArchitecture.md#seed-checker-migration-and-performance-acceptance). Valid-source runtime semantics, booter verification and the general per-kind phase rule continue.

## 2026-11-25 — Review sharing of reference target bounds

<a id="k-seed-reference-target-layers-20261125"></a>
**K-SEED-REFERENCE-TARGET-LAYERS-20261125.** D-ARCH-REVIEW r147→148 continues P-682/P-683 and the [r141 scope](#h-seed-migration-completion-20261125). At `95082dcf:cod/lang_checked.hh:6251` a surviving binding may keep its target row after its owner expires. At `95082dcf:cod/lang_llvm.hh:2956` the emitted null check depends on the checked operand’s possible targets. The [review](design/ImplementationArchitecture.md#sharing-reference-target-bounds) preserves the distinction between expiration and erasure, versioned branch conditions and the existing refinement stop.

## 2026-11-25 — Review sharing of stored Boolean predicates

<a id="k-seed-boolean-predicate-layers-20261125"></a>
**K-SEED-BOOLEAN-PREDICATE-LAYERS-20261125.** D-ARCH-REVIEW r146→147 continues P-682/P-683 under the [seed-wide migration decision](#h-seed-migration-completion-20261125). At `e157ce8f:cod/lang_checked.hh:3869` a multi-target read tests for an absent key. At `e157ce8f:cod/lang_checked.hh:6070` the join takes the union of keys before comparing the two proof pointers. The [review](design/ImplementationArchitecture.md#sharing-stored-boolean-predicates) preserves both behaviors and the numeric order used to assign observation IDs.

## 2026-11-25 — Review separate application and sealing for the lexer classifier

<a id="k-seed-lexer-classifier-caller-20261125"></a>
**K-SEED-LEXER-CLASSIFIER-CALLER-20261125.** D-ARCH-REVIEW r145→146 continues P-682/P-683 under the [per-kind phase rule](#h-completed-callee-behavior-20261125). At `08201d9b:applications/cod-booter/src/Lexer.cod:23` the short-circuit caller uses two completed literal definitions. The [reviewed structure](design/ImplementationArchitecture.md#checking-the-lexers-short-circuit-caller) separates applying their contracts, deriving the caller contract from completed exit observations, and comparing final validation. The [whole-seed completion conditions](#h-seed-migration-completion-20261125) remain open.

## 2026-11-25 — Review completed behavior for the lexer’s literal token functions

<a id="k-seed-lexer-literal-contracts-20261125"></a>
**K-SEED-LEXER-LITERAL-CONTRACTS-20261125.** D-ARCH-REVIEW r144→145 continues P-682/P-683. At `b24c2df1:applications/cod-booter/src/Lexer.cod:23` the real error classifier calls two zero-argument functions that return exact byte literals. The [review](design/ImplementationArchitecture.md#completing-literal-returns-used-by-the-lexer) reuses the checked leaf producer, keeps normal source diagnostics and leaves ordinary caller composition open under the [full migration](#h-seed-migration-completion-20261125).

## 2026-11-25 — Review sharing of per-origin completion inputs

<a id="k-seed-completion-input-layers-20261125"></a>
**K-SEED-COMPLETION-INPUT-LAYERS-20261125.** D-ARCH-REVIEW r143→144 continues P-682/P-683. At `dfb050fc:cod/lang_checked.hh:5962`, the cleanup join consults the incoming branches as well as their per-origin rows. The [reviewed representation](design/ImplementationArchitecture.md#sharing-per-origin-completion-inputs) shares snapshots while preserving that join and the original remap and scope-drain order. The [whole-seed migration](#h-seed-migration-completion-20261125) remains open.

## 2026-11-25 — Preserve the micro-dispatch experiment at its historical revision

<a id="k-shilos-dispatch-experiment-archive-20261125"></a>
**K-SHILOS-DISPATCH-EXPERIMENT-ARCHIVE-20261125.** D-21 r36→37 and D-25 r17→18 retain the [case descriptions](https://github.com/complyue/cod-project/blob/2c1d987fcffb60bbf537b5922127555740e6c746/experiments/micro-dispatch/README.md) and [recorded observations](https://github.com/complyue/cod-project/blob/2c1d987fcffb60bbf537b5922127555740e6c746/experiments/micro-dispatch/observations.json) at `2c1d987f` under the [shilos retirement decision](#h-retire-shilos-20261125). Both cited blobs match the tree at `dfb050fc`. D-ARCH-REVIEW r142→143 records the [subtree disposition and the optional language report’s header inputs](design/ImplementationArchitecture.md#retiring-shilos). Current dispatch rules and the scope of the experimental evidence continue.

## 2026-11-25 — Review shared lexical declaration maps

<a id="k-seed-lexical-declaration-layers-20261125"></a>
**K-SEED-LEXICAL-DECLARATION-LAYERS-20261125.** D-ARCH-REVIEW r141→142 continues P-682/P-683. At `9c368da4:cod/lang_checked.hh:5840` the name merge checks the entire ordered right map against the left, even on a departing arm. The [reviewed representation](design/ImplementationArchitecture.md#sharing-lexical-declaration-maps) preserves that check with shared append-only ancestry and private additions. The [full migration and measurement conditions](#h-seed-migration-completion-20261125) continue.

## 2026-11-25 — Carry the seed migration scope through review

<a id="h-seed-migration-completion-20261125"></a>
**H-SEED-MIGRATION-COMPLETION-20261125.** In the [seed performance discussion](codex://threads/01a21256-bf46-7801-ade0-9f396b479fa1) the project user specified “layering改造应该把能覆盖掉的地方都覆盖掉” and “phase rule必须全面应用了再测性能，跟layering改造一样”. Compile time takes priority. An initial RAM increase is acceptable and effective heap reuse follows separately. D-ARCH-REVIEW r140→141 applies P-682/P-683 to the [complete seed scope](design/ImplementationArchitecture.md#seed-checker-migration-and-performance-acceptance). It supersedes the six-table limit for that objective at `fbede9ed:design/ImplementationArchitecture.md`, preserves the [per-kind phase rule](#h-completed-callee-behavior-20261125), and makes the [review responsibility](AGENTS.md#review-scope-and-completion) explicit.

## 2026-11-25 — Fix the implicit OO receiver binding at entry

<a id="h-fixed-self-binding-20261125"></a>
**H-FIXED-SELF-BINDING-20261125.** The project user specified “`self` 参数内部应该声明为 `const ref self:Type`” to prevent accidental `=` rebinding. [D-07 r222→223](design/DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods) corrects the receiver table at `27323666:design/DomainLanguageDesign.md`. P-724/P-725 continue for visible target access and receiver identity. Apply leading `const ref` to writable and readonly targets alike in accessors, named members and call operators. The [OO source decision](#h-oo-call-operator-head-20261125) and the [queued implementation order](design/ImplementationArchitecture.md#oo-call-operator-implementation-plan) continue.

## 2026-11-25 — Bound the first regional fixture migration

<a id="k-shilos-native-fixture-boundary-20261125"></a>
**K-SHILOS-NATIVE-FIXTURE-BOUNDARY-20261125.** D-ARCH-REVIEW r138→139 continues the [shilos retirement](#h-retire-shilos-20261125) at `47b60a0b:design/ImplementationArchitecture.md`. The [fixture review](design/ImplementationArchitecture.md#first-native-regional-fixture-checkpoint) pairs a relocated keyed cycle with an abrupt initializer and assigns the remaining legacy observations to separate evidence. The seed with a matching C runtime reproduced both source outputs. The instrumented observations remain pending.

## 2026-11-25 — Declare data call operators on their OO receiver

<a id="h-oo-call-operator-head-20261125"></a>
**H-OO-CALL-OPERATOR-HEAD-20261125.** The project user confirmed “数据接收者的调用运算符 `(())` 只支持 OO 接收者声明语法” for `func` and `proc`, signatures and definitions, in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). [D-07 r221→222](design/DomainLanguageDesign.md#functor-receivers-and-callback-arguments) supersedes the two source heads in [H-FUNCTOR-RECEIVER-SUGAR-20261124](#h-functor-receiver-sugar-20261124) at `41f82794:design/DomainLanguageDesign.md`. The owner-preserving diagnostic and the OO-only first implementation are confirmed. P-724/P-725 and P-636/P-637 continue for the first dispatch argument, target access, ownership and type-carried family. Ordinary operator syntax continues. D-15 r81→82, D-31 r13→14 and D-10 r263→264 migrate the module and generator examples. Guide r11 and the syntax showcase adopt the confirmed form. [D-ARCH-REVIEW r138](design/ImplementationArchitecture.md#oo-call-operator-implementation-plan) records the ordered future work. [Source reference r482](https://github.com/complyue/cod-project/blob/247bc935219e72a2dbd9bcb59535e20838be0678/tests/cod/language/README.md#data-call-operator-coverage) records the separate frontend observations.

## 2026-11-25 — Correct the future package repository name

<a id="h-package-repository-name-20261125"></a>
**H-PACKAGE-REPOSITORY-NAME-20261125.** The project user corrected a typo in the [manual bootstrap package decision](#h-manual-bootstrap-packages-20261125). Future package management belongs in `e-wrks/cod`. D-03 r3→4 and the booter roadmap r36→37 continue the hand-prepared project layout and lookup rules recorded at `41f82794:design/CodProjectStructureAndPkgMgmt.md`.

## 2026-11-25 — Check the manually staged project example with the seed

<a id="k-manual-project-example-20261125"></a>
**K-MANUAL-PROJECT-EXAMPLE-20261125.** D-03r3 continues the [manual input decision](#h-manual-bootstrap-packages-20261125). The seed built from `2bd8b365:cod/lang_modules.hh` printed 42 for the [two-file project](design/CodProjectStructureAndPkgMgmt.md#directory-layout) after adding the bootstrap reader’s top-level statement terminator to the example at `fed05fd3:design/CodProjectStructureAndPkgMgmt.md`. A second staged provider located both competing paths and preserved prior IR. These are seed observations.

## 2026-11-25 — Retire codp and stage bootstrap dependencies in each project

<a id="h-manual-bootstrap-packages-20261125"></a>
**H-MANUAL-BOOTSTRAP-PACKAGES-20261125.** The project user directed “codp也砍掉，规划到未来 e-wrks/code 去实现，当前 seed/booter 手工制作符合预期的目录结构。” On the proposed `PROJECT/.cod/packages/<dependency>/` convention, including the project itself as a source root, they selected “Use the project-local layout”. [D-03r3](design/CodProjectStructureAndPkgMgmt.md) supersedes the CLI and lockfile draft at `3545f504:design/CodProjectStructureAndPkgMgmt.md` and the producer/transport at `3545f504:applications/cod-booter/docs/ModuleGraph.md:380`. [D-15r81](design/ModuleWorlds.md#resolving-source-module-paths) continues relative lookup, ambiguity rejection, bundle fallback and the shadow warning under P-690/P-691. D-ARCH-REVIEW r137 and D-20-MODULE-GRAPH r94 continue P-680–P-683 for filesystem inputs and the normal compiler entry points.

## 2026-11-25 — Retire the C++ REPL and its workspace commands

<a id="h-retire-cpp-repl-20261125"></a>
**H-RETIRE-CPP-REPL-20261125.** Asked about the user-visible C++ eval and interactive commands, the project user decided “C++ repl也整体砍掉吧，e-wrks/cod 再重新支持repl” and authorized cleanup of live build definitions and regeneration with no LLVM rebuild. This retires [D-02](design/DesignAuthorityRegistry.md#d-02), including its submission cache and workspace commands, and supersedes their migration disposition at `24e8db100b00c3e33e89312b83481a0f1f81ade7:design/ImplementationArchitecture.md:352`. [D-ARCH-REVIEW r136](design/ImplementationArchitecture.md#retiring-shilos) retains the CoD source driver and its native link/run path. The [production compiler](applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) owns future REPL design.

## 2026-11-25 — Retire shilos and assign its remaining work by component

<a id="h-retire-shilos-20261125"></a>
**H-RETIRE-SHILOS-20261125.** The project user in the CoD design discussion directed “`shilos` 相关的认定为历史遗留作废吧，尽快删除清理，新的支持性功能都转移到 C native components，高层功能优先使用CoD实现。 seed 内部用 C++ 实现高层部分。” This supersedes the maintained-legacy disposition at `0d8591512e18c2f2c3c2cc26904c5f8ca82aeed4:design/ImplementationArchitecture.md:382`. [D-ARCH-REVIEW r135](design/ImplementationArchitecture.md#retiring-shilos) and [the native roadmap](applications/cod-booter/README.md#next-stage-repositories-and-native-runtime) apply the decision to consumers, build wiring and library removal. [D-01](design/DesignAuthorityRegistry.md#d-01), D-04 and D-05 archive the former C++ specifications at their last revision. D-28r50 withdraws its C++ rename proposal. Regional ownership, DBMR publication and package metadata retain their independent contracts. P-593/P-594 and P-682/P-683 continue.

## 2026-11-25 — Review completed scalar behavior for the booter lexer

<a id="k-seed-lexer-predicate-behavior-20261125"></a>
**K-SEED-LEXER-PREDICATE-BEHAVIOR-20261125.** D-ARCH-REVIEW r133→134 continues P-682/P-683 under the [phase rule](#h-completed-callee-behavior-20261125). The saved IR of the actual lexer contains five direct calls to the predicate at `957e286a:applications/cod-booter/src/Lexer.cod:415`. The [seed review](design/ImplementationArchitecture.md#completing-the-lexers-scalar-predicates) extends the frozen instance contract to checked by-value predicates with one normal exit. It preserves ordinary operator selection and short-circuit behavior. The existing solver receives its frozen-instance exclusion at `957e286a:cod/lang_checked.hh:23478`. Implementation evidence and any full-build timing remain separate.

## 2026-11-25 — Teach product inheritance and receiver interfaces in the idiom guide

<a id="k-idiomatic-oo-showcase-20261125"></a>
**K-IDIOMATIC-OO-SHOWCASE-20261125.** [Guide r10](docs/IdiomaticCoD.md#choose-a-storage-parent-and-a-receiver-interface) applies the confirmed parent-construction, field-shadowing, receiver and dispatch contracts to worked examples. The [syntax showcase](toolchain/syntax/showcase.cod) collects the corresponding source forms and other single-file syntax in short excerpts. The [preview index](toolchain/syntax/README.md) describes the gallery. [D-DOC-IDIOMATICS](design/DesignAuthorityRegistry.md#d-doc-idiomatics), P-694/P-695, continues the existing writing and source-style requirements. Previous guide and showcase: `ff6b68ac70ef139ef26bb7507fbe4ca959a41f76:docs/IdiomaticCoD.md` and `ff6b68ac70ef139ef26bb7507fbe4ca959a41f76:toolchain/syntax/showcase.cod`.

## 2026-11-25 — Review imported functions with one literal return

<a id="k-booter-imported-literal-return-20261125"></a>
**K-BOOTER-IMPORTED-LITERAL-RETURN-20261125.** D-ARCH-REVIEW r132→133 and D-20-MODULE-GRAPH r92→93 continue P-680–P-683. The candidate at `7d4e28a0:applications/cod-booter/src/NativeDeclarations.cod:3411` already stages interfaces for ordinary functions without declared failures. At `7d4e28a0:applications/cod-booter/src/OperandChecking.cod:2176` source-call preparation skips the frozen parser’s `call_node()` and `no_node()`. The [reviewed continuation](applications/cod-booter/docs/ModuleGraph.md#checking-an-imported-function-that-returns-a-scalar-literal) requires positive defining-body evidence on the existing header and checks the selected view and argument list on use. Indexed-field demand and the frozen release gate continue.

## 2026-11-25 — Warn when a derived product declares a shadowing field

<a id="h-product-field-shadow-warning-20261125"></a>
**H-PRODUCT-FIELD-SHADOW-WARNING-20261125.** In the [OO discussion](codex://threads/01a211e6-8b5f-7532-8e5c-c1337ce40796), the project user required a default warning from `e-wrks/cod` for a child shadowing an ancestor’s stored field and explicit options for info or error severity. D-07 r220→221 specifies the [production diagnostic and acceptance cases](design/DomainLanguageDesign.md#production-diagnostic-for-a-shadowed-stored-field) under P-736/P-737. Field selection continues from `582b80ce:design/DomainLanguageDesign.md:279`. The seed and booter gain no new delivery requirement.

## 2026-11-25 — Allow a child to shadow a parent’s stored field

<a id="h-product-field-shadow-20261125"></a>
**H-PRODUCT-FIELD-SHADOW-20261125.** The project user asked “子类shadow父类字段是自然允许的吧，有没有明确讲出来？” in the [OO discussion](codex://threads/01a211e6-8b5f-7532-8e5c-c1337ce40796). D-07 r219→220 corrects the contrary sentence at `d44c1e2a:design/DomainLanguageDesign.md:277`. [The worked example](design/DomainLanguageDesign.md#product-storage-inheritance) preserves both declarations and both initialization places under P-726–P-729. H-MEMBER-NAMES-AND-OWNER-20261124 continues to govern collisions across member categories. Physical layout and compiler implementation remain separate.

## 2026-11-25 — Require explicit parent construction before inherited field access

<a id="h-product-parent-init-20261125"></a>
**H-PRODUCT-PARENT-INIT-20261125.** In the [OO side discussion](codex://threads/01a211e6-8b5f-7532-8e5c-c1337ce40796) the project user decided “子类读写父类字段之前，要求必须显式调用过一次 `super(...)` ctor，否则认为其内嵌父类对象尚未初始化”. D-22 r72→73 qualifies [direct-parent initialization](design/ConstructionAndAcquisition.md#initializing-the-storage-parent-of-a-product) under P-734/P-735. The user also recalled that the ctor has only field initialization places and no `self`, consistent with `b9b426d6:design/DomainLanguageDesign.md:295` and line 297. A normal child result requires the initialized parent. OO member lookup and the runtime exception owner retain their existing contracts.

## 2026-11-25 — Give products a storage parent and OO bodies explicit super-calls

<a id="h-product-extends-super-20261125"></a>
**H-PRODUCT-EXTENDS-SUPER-20261125.** The project user proposed single product storage inheritance and per-exception backtrace storage, accepted direct and named ancestor calls, and concluded “就只在 OO body允许 super-call 好了，不再需要 `(subobj:SupStruct).method()` 语法” in the [OO side discussion](codex://threads/01a211e6-8b5f-7532-8e5c-c1337ce40796). D-07 r218→219 records [storage inheritance](design/DomainLanguageDesign.md#product-storage-inheritance) and [lexically selected super-calls](design/DomainLanguageDesign.md#super-calls-in-oo-bodies). D-17 r151→152 records the abstract root’s [per-object runtime state](design/ExceptionControl.md#runtime-base-of-an-exception). Ordinary actual-type dispatch and construction-trace timing continue from `b9b426d6:design/DomainLanguageDesign.md:714` and `b9b426d6:design/ExceptionControl.md:704`. P-728–P-733 qualify the source and object-identity scope. Compiler support and physical layout are separate.

## 2026-11-25 — Review the first seed caller of completed callee behavior

<a id="k-seed-closed-leaf-behavior-20261125"></a>
**K-SEED-CLOSED-LEAF-BEHAVIOR-20261125.** D-ARCH-REVIEW r131→132 continues P-682/P-683 under [the user’s phase rule](#h-completed-callee-behavior-20261125). At `48011c90:cod/lang_checked.hh:7575` the named call reads the evolving effects, and line 22995 validates against the instance’s effects directly. The [reviewed seed scope](design/ImplementationArchitecture.md#first-seed-call-with-completed-behavior) separates the bound operations, guarded equations, frozen procedure contract and call-site checks for a scalar leaf with a possible bounds failure. Acceptance includes the checker’s account of a write visible to the handler and the behavior of the emitted program. Implementation and verification remain with development mainline.

## 2026-11-25 — Separate collection and use of each kind of information

<a id="h-completed-callee-behavior-20261125"></a>
**H-COMPLETED-CALLEE-BEHAVIOR-20261125.** The project user directed “不允许某种信息在一个phase中既收集又使用。 如果有合理场景必须打破这个规则，拿给我讨论” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). Collection propagates discoveries. The use phase reads the completed input and cannot change it. D-ARCH-REVIEW r130→131 supersedes the proposed intra-caller rechecks in `598a2d13:design/ImplementationArchitecture.md`, “Rechecking an ordinary call in one conditional arm”, and refines the [pass rule](AGENTS.md#passes-and-dependency-changes). The [new contract](design/ImplementationArchitecture.md#consuming-completed-callee-behavior) keeps provisional solving private and preserves the existing owner, alias and completion guarantees under P-682/P-683. Seed commit `932dc122` remains evidence of a limited improvement to its current solver.

## 2026-11-25 — Review source checking of visit-table growth

<a id="k-booter-visit-array-growth-20261125"></a>
**K-BOOTER-VISIT-ARRAY-GROWTH-20261125.** D-ARCH-REVIEW r129→130 and D-20-MODULE-GRAPH r91→92 continue P-680–P-683. Both linked source commands on candidate `af87c3b4` rejected the caller-slot formal in `932dc122:applications/cod-booter/src/ModuleIndex.cod:94`. The [review](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-visit-array) extends the byte-array proof to the checked `VisitSlot` sum, its `Vacant` fill and the ordered whole-element transfer. The C++ seed and booter runtime layouts are outside this source-checking change.

## 2026-11-25 — Review indexed byte fields in a demanded booter body

<a id="k-indexed-byte-field-compatibility-20261125"></a>
**K-INDEXED-BYTE-FIELD-COMPATIBILITY-20261125.** D-ARCH-REVIEW r128→129 and D-20-MODULE-GRAPH r90→91 continue P-680–P-683. Candidate `af87c3b4:applications/cod-booter/src/OperandChecking.cod:3626` accepts only a `u64` field. Its new demand for the frozen `ParserStorage.selected_resource_name` exposes a valid `u8` read in the same body. The [repair scope](applications/cod-booter/docs/ModuleGraph.md#deciding-which-bodies-need-indexed-field-checks) preserves the demand trigger and the exact type of each accepted field. Release requires the frozen source and provider comparisons to pass.

## 2026-11-24 — Reject restarting a pass from entry on a local change

<a id="h-restart-from-entry-20261124"></a>
**H-RESTART-FROM-ENTRY-20261124.** The project user directed “该多分几遍处理的就要分，从头重来这种pattern记为工程反例，今后要杜绝” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-ARCH-REVIEW r127→128 records the [project rule](AGENTS.md#passes-and-dependency-changes) under P-682/P-683. At `598a2d13:cod/lang_checked.hh:23192` a callee change can enqueue the whole caller. The [counterexample](design/ImplementationArchitecture.md#restarting-a-pass-from-entry) identifies that same-pass restart as a pattern to eliminate. Existing retries outside the R127 slice are tracked migration work. Deliberate passes and fixed-point evaluation of affected dependencies retain their proper roles.

## 2026-11-24 — Review selective rechecking at an ordinary seed call

<a id="k-seed-ordinary-call-edge-replay-20261124"></a>
**K-SEED-ORDINARY-CALL-EDGE-REPLAY-20261124.** D-ARCH-REVIEW r126→127 continues P-682/P-683. At `039b9c7f:cod/lang_checked.hh:216` an effect read subscribes the caller instance, and a notification in `close_effects` re-enters its body checker. The [scoped implementation review](design/ImplementationArchitecture.md#rechecking-an-ordinary-call-in-one-conditional-arm) admits reuse in the proving pass for one conditional, including its ordinary continuation and typed failure handler. The compiler’s full validation and fallback still govern acceptance.

## 2026-11-24 — Extend receiver declaration sugar to functors

<a id="h-functor-receiver-sugar-20261124"></a>
**H-FUNCTOR-RECEIVER-SUGAR-20261124.** The project user requested “OO 语法糖应该扩展到 functor 语法” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) and authorized a separate design update. D-07 r217→218 applies P-724/P-725 to the call operator. The design uses the existing `(())` name after the receiver dot. The baseline at `2d205cc5:design/DomainLanguageDesign.md` gives the receiver head and explicit first parameter in adjacent sections. The [new paired definitions](design/DomainLanguageDesign.md#functor-receivers-and-callback-arguments) preserve the selected family, access and actual owner under P-636/P-637.

## 2026-11-24 — Review initialized fixed byte-array references in the booter

<a id="k-booter-fixed-byte-array-reference-20261124"></a>
**K-BOOTER-FIXED-BYTE-ARRAY-REFERENCE-20261124.** D-ARCH-REVIEW r125→126 and D-20-MODULE-GRAPH r89→90 continue P-680–P-683 under the binding and target qualifier rule H-366–H-369/P-327. The existing bare reservation at `0d6abff9:applications/cod-booter/src/ExpressionParser.cod:645` has no fixed-binding field. The [source review](applications/cod-booter/docs/ModuleGraph.md#checking-an-initialized-fixed-byte-array-reference) covers an initialized local and requires a checked target before publication. Both seed modes distinguished writing through a fixed slot from rebinding a slot with a read-only target. Linked booter acceptance remains outstanding.

## 2026-11-24 — Review how a slot body proves which failures can escape

<a id="k-booter-array-slot-escape-bound-20261124"></a>
**K-BOOTER-ARRAY-SLOT-ESCAPE-BOUND-20261124.** D-ARCH-REVIEW r124→125 and D-20-MODULE-GRAPH r88→89 continue P-680–P-683. The text-byte operation already routes a possible bounds error at `fb938b59:applications/cod-booter/src/CompletionChecking.cod:829`. The proposed header could omit that error for a direct or forwarded call. The [source-checking review](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-key-array) requires the actual routed events and a conservative four-category bound for ordinary imports whose interface supplies none. It retains the existing proof requirement for a slot rebind across modules.

## 2026-11-24 — Review failure facts on a private array-slot header

<a id="k-booter-array-slot-failure-row-20261124"></a>
**K-BOOTER-ARRAY-SLOT-FAILURE-ROW-20261124.** D-ARCH-REVIEW r123→124 and D-20-MODULE-GRAPH r87→88 continue P-680–P-683. Seed `cad15cf2` accepted the prior `015af50c:applications/cod-booter/src/ModuleExportStorage.cod` and rejected the draft whole-sum field transfer. The [R121 refinement](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-key-array) retains the typed body proof in the visit frame and clears ordinary named-field writes to the private graph header. The acceptance distinguishes an absent proof from a checked empty failure set. Imported slot calls still require their own completion and rebinding proof.

## 2026-11-24 — Bound the body checks triggered by indexed record fields

<a id="k-booter-indexed-field-demand-20261124"></a>
**K-BOOTER-INDEXED-FIELD-DEMAND-20261124.** D-ARCH-REVIEW r122→123 and D-20-MODULE-GRAPH r86→87 continue P-680–P-683. At `015af50c:applications/cod-booter/src/CaseSchemas.cod` a file-wide scan could reject an unrelated valid field. A prepared field could also demand an enclosing body outside the new source profile in `015af50c:applications/cod-booter/src/DeclarationDemand.cod`. The [corrected review](applications/cod-booter/docs/ModuleGraph.md#deciding-which-bodies-need-indexed-field-checks) covers both causes and the corresponding indexed-destination test for local sums. The linked candidate is held for compatibility.

## 2026-11-24 — Skip an unused caller Boolean snapshot in the seed

<a id="k-seed-boolean-entry-release-20261124"></a>
**K-SEED-BOOLEAN-ENTRY-RELEASE-20261124.** The [reviewed scalar-call change](design/ImplementationArchitecture.md#boolean-snapshots-at-immediate-scalar-calls) shipped at `cad15cf2:cod/lang_checked.hh`. The built seed skipped the snapshot at the lexer’s byte predicate and retained it for a borrowed Boolean. Focused comparisons covered both seed modes, diagnostics, artifacts and runtime behavior. The build-time impact on the full booter was not measured.

## 2026-11-24 — Distinguish the two slots a parameter can forward

<a id="k-booter-forward-parameter-slot-20261124"></a>
**K-BOOTER-FORWARD-PARAMETER-SLOT-20261124.** D-20-MODULE-GRAPH r85→86 continues P-680/P-681 and clarifies the [R121 acceptance workload](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-key-array) at `0deaf9c1:applications/cod-booter/docs/ModuleGraph.md`. On seed `75e196aa`, forwarding an ordinary parameter’s writable local reference slot to `reserve_keys` produced lengths 2 inside the forwarding call and 1 in its caller. Passing a freshly made array directly rejected at that operand. These controls pin the existing [parameter binding rule](design/RegionalOwnership.md#independent-binding-and-target-qualifiers).

## 2026-11-24 — Review an unused caller snapshot during seed checking

<a id="k-seed-boolean-entry-snapshot-20261124"></a>
**K-SEED-BOOLEAN-ENTRY-SNAPSHOT-20261124.** D-ARCH-REVIEW r121→122 continues P-682/P-683. During a full booter build, an observed stack reached `current_booleans` from ordinary call checking. At `75e196aa:cod/lang_checked.hh:5136`, a Boolean result alone can trigger a snapshot of every available Boolean in the caller. The [implementation review](design/ImplementationArchitecture.md#boolean-snapshots-at-immediate-scalar-calls) clears omitting that map for a direct independent scalar function call once its inputs and summary establish that the map has no consumer. By-value result predicates and borrowed-argument checks retain their proofs.

## 2026-11-24 — Review source checking for growth of the module key array

<a id="k-booter-reserve-keys-20261124"></a>
**K-BOOTER-RESERVE-KEYS-20261124.** D-ARCH-REVIEW r120→121 and D-20-MODULE-GRAPH r84→85 continue P-680–P-683. The [review](applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-key-array) covers the scalar leaf at `a934f56b:applications/cod-booter/src/ModuleIndex.cod:103`. The released booter rejects the slot formal. Demanding private bodies with a supplied replacement separately exposes missing byte transfer and slot rebinding checks. The reviewed source path verifies the real allocation, copy and final rebind under the existing owner and completion contracts.

## 2026-11-24 — Share seed binding snapshots and bound symbol requirements on first demand

<a id="k-seed-symbol-bound-release-20261124"></a>
**K-SEED-SYMBOL-BOUND-RELEASE-20261124.** The specialized seed using shared binding snapshots at `54c40e3e:cod/lang_checked.hh` reproduced the saved provider files, LLVM IR and linked booter for `d007ba5c:applications/cod-booter`. The [first-demand rule](design/ImplementationArchitecture.md#first-demand-union-of-dynamic-symbol-requirements) shipped separately at `75e196aa:cod/lang_checked.hh`. Sixteen focused comparisons matched execution, diagnostics and emitted artifacts. Traces showed that a closed call could skip a caller recheck triggered solely by symbol availability. An open call used precise checking from its first visit. A caller with both kinds of use still received the required notification, as did one affected by a borrowed read.

## 2026-11-24 — Reserve a single slot for memory-heavy workloads

<a id="h-workload-based-build-concurrency-20261124"></a>
**H-WORKLOAD-BASED-BUILD-CONCURRENCY-20261124.** The [side discussion](codex://threads/01a210f9-d663-7283-b208-54020badf06c) conveyed the project user’s direction to limit concurrency by workload. A full booter build shares one host slot with comparably heavy jobs. Routine invocations may overlap each other and that build when their combined footprint leaves sufficient memory. The [standing rule](AGENTS.md#concurrency-on-the-build-host) applies this distinction at launch and during execution. D-20-BOOTSTRAP roadmap r33→34 continues P-642/P-643 and the memory acceptance in `7dce4b07:applications/cod-booter/README.md`, “Compiler memory acceptance”.

## 2026-11-24 — Reserve member names across fields and methods and allow an explicit receiver owner

<a id="h-member-names-and-owner-20261124"></a>
**H-MEMBER-NAMES-AND-OWNER-20261124.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user confirmed “不允许field和method重名，包括结构数据字段” and accepted the proposed parenthesized receiver-owner syntax. D-07 r216→217 adds [member names and explicit receiver owners](design/DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods) under P-724–P-727. The prior questions are at `e2ad134c:design/DomainLanguageDesign.md`, “Receivers in field accessors and member methods”. The user leaves the choice of a stateful accessor or a named method to program authors under the ordinary language rules.

## 2026-11-24 — Place member receiver const before the receiver type

<a id="h-member-receiver-const-20261124"></a>
**H-MEMBER-RECEIVER-CONST-20261124.** The project user confirmed “`const` 放在 receiver 类型前面，field accessor 和 member method 都一样，省略时 `self` 可写” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-07 r215→216 qualifies [the four receiver forms](design/DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods) under P-724/P-725. Prior receiver and owner rules are at `92853ab5:design/DomainLanguageDesign.md`, “Functor receivers and callback arguments”, and `92853ab5:design/RegionalOwnership.md`, “Owner-qualified reference arguments”. The decision covers the accessor marker, implicit receiver and target qualifier. Lookup collisions and the spelling that exposes the receiver owner are still open.

## 2026-11-24 — Decide symbol-union eligibility on first demand

<a id="h-seed-symbol-union-admission-20261124"></a>
**H-SEED-SYMBOL-UNION-ADMISSION-20261124.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the project user directed the seed to use precise checking from the outset whenever a later discovery could exceed the proposed union. D-ARCH-REVIEW r119→120 continues P-682/P-683 and clarifies [cache admission](design/ImplementationArchitecture.md#first-demand-union-of-dynamic-symbol-requirements) in `0c873cbf:design/ImplementationArchitecture.md`. This supersedes the proposed late invalidation and caller requeue for this optimization.

## 2026-11-24 — Collect precise gains only when needed

<a id="h-measure-gains-when-needed-20261124"></a>
**H-MEASURE-GAINS-WHEN-NEEDED-20261124.** The project user directed agents to proceed with well-founded improvements and avoid spending delivery time collecting precise gains without a practical use. The [project rule](AGENTS.md#when-to-measure-an-improvement) applies across tasks. D-ARCH-REVIEW r118→119 carries forward the behavioral acceptance for seed proof reuse and symbol snapshots under P-682/P-683 and supersedes routine profiling and paired cold builds in `b391f311:design/ImplementationArchitecture.md`. Established memory limits retain their acceptance checks. [Design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

## 2026-11-24 — Review the seed’s first-demand union of symbol requirements

<a id="k-seed-first-demand-symbol-union-20261124"></a>
**K-SEED-FIRST-DEMAND-SYMBOL-UNION-20261124.** D-ARCH-REVIEW r117→118 continues P-682/P-683. The project user clarified in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) that the seed should compute the union when it first touches a procedure. The [review](design/ImplementationArchitecture.md#first-demand-union-of-dynamic-symbol-requirements) separates that opportunity from reusing an already validated body. At `6a054526:cod/lang_checked.hh`, `merge_effects` reports one change flag for several kinds of evidence and `close_effects` uses it to reschedule callers. Acceptance measures which actual caller rechecks a closed symbolic bound can eliminate.

## 2026-11-24 — Review seed bootstrap time in dynamic-symbol checking

<a id="k-seed-bootstrap-symbol-checks-20261124"></a>
**K-SEED-BOOTSTRAP-SYMBOL-CHECKS-20261124.** D-ARCH-REVIEW r116→117 continues P-682/P-683. The project user prioritized reducing bootstrap time in the [side discussion](codex://threads/01a210a7-c445-74e2-8dce-eeb3ddc65a21). The [review](design/ImplementationArchitecture.md#reducing-seed-bootstrap-time-in-dynamic-symbol-checks) clears instrumentation, bounded reuse of completed proof and independent sharing of checker scope snapshots at `0167b89a:cod/lang_checked.hh`. The prior completed-path experiment on a fixed compiler input saved 940 seconds and increased peak RSS by 353,716 KiB. Its timing does not establish a benefit for either new proposal.

## 2026-11-24 — Use one seed mode to build the booter at milestones

<a id="k-booter-one-build-20261124"></a>
**K-BOOTER-ONE-BUILD-20261124.** Following the project user’s question about identical booter IR in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50), the [build rule](AGENTS.md#build-and-command-execution) supersedes the automatic milestone comparison in [H-BOOTER-BUILD-CADENCE](#h-booter-build-cadence-20261124). In the two builds of `d007ba5c:applications/cod-booter`, all 1,939 emitted CoD methods used their single native body. The same seed produced four bodies for `relay` in default mode and one in shared mode on `b6464e46:tests/cod/language/numeric_dispatch_staging_tests.py`. Both executions produced identical output.

## 2026-11-24 — Review the native package probe’s array and value arguments

<a id="k-package-probe-value-arguments-20261124"></a>
**K-PACKAGE-PROBE-VALUE-ARGUMENTS-20261124.** D-ARCH-REVIEW r115→116 and D-20-MODULE-GRAPH r83→84 continue P-680–P-683. The [source-checking review](applications/cod-booter/docs/ModuleGraph.md#checking-the-native-package-probe) covers the call at `b6464e46:applications/cod-booter/src/PackageModuleResolution.cod:38`. The released specialized booter rejects the isolated call in declaration checking and provider generation. Replacing just the call with the scalar `start` passes both commands. The two array loans and four value inputs follow the existing native call and H-261 widening rules.

## 2026-11-24 — Focus routine booter builds on one seed mode

<a id="h-booter-build-cadence-20261124"></a>
**H-BOOTER-BUILD-CADENCE-20261124.** The project user proposed concentrating routine builds on one fast mode and comparing both at major milestones in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). The [build rule](AGENTS.md#build-and-command-execution) selects the default specialized mode. At `d007ba5c:applications/cod-booter`, full specialized and shared builds took 57 min 3 s and 59 min 19 s. Their provider files, LLVM IR and linked compiler matched byte for byte. A mode-specific issue gets an immediate focused comparison.

## 2026-11-24 — Review the package resolver’s indexed row fields

<a id="k-package-row-field-read-20261124"></a>
**K-PACKAGE-ROW-FIELD-READ-20261124.** D-ARCH-REVIEW r114→115 and D-20-MODULE-GRAPH r82→83, continued under P-680–P-683. The [row-field review](applications/cod-booter/docs/ModuleGraph.md#reading-a-field-of-an-indexed-package-row) combines the [array loan](#k-package-classifier-source-call-20261124) and [inline field](#k-booter-nested-product-loan-20261124) checks for `2060a40a:applications/cod-booter/src/PackageModuleResolution.cod:33`. With the classifier call and result writes removed in a private control, both released build modes reject the first row projection through declaration checking and provider generation. Acceptance requires the unchanged resolver once its earlier prerequisites are available.

## 2026-11-24 — Review source checking the package path classifier

<a id="k-package-classifier-source-call-20261124"></a>
**K-PACKAGE-CLASSIFIER-SOURCE-CALL-20261124.** D-ARCH-REVIEW r113→114 and D-20-MODULE-GRAPH r81→82, continued under P-680–P-683. The [classifier review](applications/cod-booter/docs/ModuleGraph.md#checking-the-package-path-classifier) applies ordinary loan, nominal result and completion checks to `2060a40a:applications/cod-booter/src/ModulePaths.cod:12`. Both released booter modes reject a demanded private guard with the imported classifier and accept the control that omits the call. A direct byte-read control exposes the producer-side prerequisite. The [indexed sum write](#k-booter-local-sum-transfer-20261124) remains a separate check.

## 2026-11-24 — Verify booter diagnostic traversal and peak memory on the compiler entry

<a id="k-booter-entry-world-release-20261124"></a>
**K-BOOTER-ENTRY-WORLD-RELEASE-20261124.** D-20-BOOTSTRAP r32→33 and D-20-WORLD-DIAGNOSTICS r30, continued under P-642/P-643 and P-713/P-714. Both builds at `2bc0e290:applications/cod-booter/src/ModuleGraph.cod` passed the [fixture memory budgets](applications/cod-booter/README.md#compiler-memory-acceptance), 22 workloads and 38 declaration/provider comparisons. Both report the five [entry-world acceptance findings](applications/cod-booter/README.md#diagnostic-coverage-of-the-entry-modules-fused-world) and distinguish exact from incomplete coverage at the cap. On the actual compiler entry, the three independent source-command findings retain 501, one and one import notes respectively. This release covers failing self-input through all 63 files. Successful self-compilation remains open.

## 2026-11-24 — Review local sum construction in the package resolver

<a id="k-booter-local-sum-transfer-20261124"></a>
**K-BOOTER-LOCAL-SUM-TRANSFER-20261124.** D-ARCH-REVIEW r112→113 and D-20-MODULE-GRAPH r80→81, continued under P-680–P-683. The [source-checking review](applications/cod-booter/docs/ModuleGraph.md#checking-a-local-sum-constructor-in-an-indexed-transfer) applies the [named constructor decision](#h-dctor-source-20261118) and D-22-TRANSFER to `acd9e453:applications/cod-booter/src/PackageModuleResolution.cod:21`. The linked source commands reject the local sum constructor at name lookup and accept the corresponding record control. Implementation and executable lowering have separate evidence requirements.

## 2026-11-24 — Review one failed dependency shared by grouped selectors

<a id="k-grouped-dependency-failure-20261124"></a>
**K-GROUPED-DEPENDENCY-FAILURE-20261124.** D-ARCH-REVIEW r111→112, continued under D-20-WORLD-DIAGNOSTICS and P-682/P-683. The [grouped-path review](design/ImplementationArchitecture.md#a-failed-path-in-a-grouped-import) applies the [entry-world coverage decision](#h-entry-world-diagnostics-20261124) to a single written dependency shared by multiple selectors. The path node is created in `acd9e453:applications/cod-booter/src/ModuleParser.cod` by `parse_selection_items`. The linked candidate produced two identical parent notes and, at limit one, reported incomplete coverage with only the second blocked selector remaining. This record clears the correction and its acceptance cases.

## 2026-11-24 — Measure linked booter peak memory on release workloads

<a id="k-booter-memory-baseline-20261124"></a>
**K-BOOTER-MEMORY-BASELINE-20261124.** D-20-BOOTSTRAP roadmap r31→32, continued under P-642/P-643 and the [user’s memory decision](#h-bootstrap-compiler-memory-20261124). The [per-command budgets](applications/cod-booter/README.md#compiler-memory-acceptance) use the existing released application at `acd9e453:applications/cod-booter`, linked image SHA-256 `dff984aaf6d46363d07aa0d8e38794aa0843bdde7ccc3cf814831783ff282d02`. The 49-module nested graph peaked at 43.8/44.7/55.7 MiB for checking declarations, emitting a provider and emitting an object, respectively. The 512-function file peaked at 58.9/57.9/76.7 MiB. A damaged last child in a 49-file graph retained diagnostics and previous outputs. The compiler entry opened seven of 63 reachable files on its source commands and four on its object command before rejection. Successful full self-compilation remains unmeasured.

## 2026-11-24 — Qualify bootstrap compiler memory acceptance

<a id="h-bootstrap-compiler-memory-20261124"></a>
**H-BOOTSTRAP-COMPILER-MEMORY-20261124.** The project user in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) accepts a higher seed footprint if replacing `std::variant` would materially harm readability and maintainability, requires bounded concurrency, and states “务必保证 booter 的内存消耗合理”. [Roadmap r31](applications/cod-booter/README.md#compiler-memory-acceptance) extends D-20-BOOTSTRAP under P-642/P-643. This qualifies the earlier [seed RAM priority](#k-seed-drained-path-memory-20261124). Mainline measures the linked booter’s own workloads. No universal numeric limit or sum representation was selected. Previous roadmap at `b47abceb:applications/cod-booter/README.md`.

## 2026-11-24 — Review seed memory at checked scope exits

<a id="k-seed-drained-path-memory-20261124"></a>
**K-SEED-DRAINED-PATH-MEMORY-20261124.** D-ARCH-REVIEW r110→111 continues [normal completion](#h-normal-completion-20261124) and [terminal diagnostic validation](#k-seed-terminal-body-coverage-20261124) under P-682/P-683. The project user gave seed RAM reduction priority over new full-booter-dependent work. The [checker review](design/ImplementationArchitecture.md#consuming-completed-paths-in-the-seed-checker) covers reuse of a completed path’s state after its last consumer. The existing drain is at `2bde4ff6065af3db07ccd4edb2a7839f62517443:cod/lang_checked.hh:6145`. The memory comparison uses the same complete compiler input on both revisions.

## 2026-11-24 — Review final validation of independent checked throws

<a id="k-seed-terminal-body-coverage-20261124"></a>
**K-SEED-TERMINAL-BODY-COVERAGE-20261124.** D-ARCH-REVIEW r109→110 continues [entry-world coverage](#h-entry-world-diagnostics-20261124) under P-682/P-683. The [review](design/ImplementationArchitecture.md#reporting-uncovered-checked-exceptions-from-independent-bodies) clears independent final-replay findings for uncovered concrete checked exceptions. A failed method supplies no checked body to its caller. The seed’s final replay begins at `bd77ebf419276a46336f3045948f4e33c1f6c98d:cod/lang_checked.hh:24551`. That revision ships the [independent layout-cycle correction](#k-seed-inline-layout-cycles-20261124). Earlier return-type failures in effect solving remain open.

## 2026-11-24 — Review independent inline layout diagnostics

<a id="k-seed-inline-layout-cycles-20261124"></a>
**K-SEED-INLINE-LAYOUT-CYCLES-20261124.** D-ARCH-REVIEW r108→109 continues [seed schema recovery](#k-seed-payload-diagnostic-recovery-20261124) under [entry-world coverage](#h-entry-world-diagnostics-20261124) and P-682/P-683. The [seed review](design/ImplementationArchitecture.md#reporting-independent-inline-layout-cycles) preserves a completed field-shape proof across transitive storage failure. The previous residual walk is at `d954a7f12c6ff8ba02fc343106e503ec3cbec9c9:cod/lang_checked.hh:23587`. Callable solver recovery remains separate.

## 2026-11-24 — Review declared void fallthrough in booter objects

<a id="k-booter-declared-void-completion-20261124"></a>
**K-BOOTER-DECLARED-VOID-COMPLETION-20261124.** D-ARCH-REVIEW r107→108 continues [normal completion](#h-normal-completion-20261124) under P-682/P-683. The [booter object review](design/ImplementationArchitecture.md#completing-a-declared-void-procedure-in-the-booter) clears a correction to the shared predicate at `fb27c7ae7374828eb7ab6e82d032d02afe0b799a:applications/cod-booter/src/CompletionChecking.cod:509` for validated void procedures. Omitted-result object signatures and deferred return inspection keep separate proof requirements.

## 2026-11-24 — Review the bootstrap normal-completion paths

<a id="k-normal-completion-review-20261124"></a>
**K-NORMAL-COMPLETION-REVIEW-20261124.** D-ARCH-REVIEW r106→107 applies [the normal-completion decision](#h-normal-completion-20261124) to the [seed invocation exit and the booter empty-pattern reader](design/ImplementationArchitecture.md#entering-cleanup-on-natural-void-completion) under P-682/P-683. Seed inference, checking and emission share the resolved invocation boundary. The staged booter reader retains a located prepublication stop pending checked destination evidence. [Compiler coverage](https://github.com/complyue/cod-project/blob/378b3fe384efbbd4174013a55075065583e26a0d/tests/cod/language/README.md#normal-completion-coverage)

## 2026-11-24 — Natural void completion and unbound return inspection

<a id="h-normal-completion-20261124"></a>
**H-NORMAL-COMPLETION-20261124.** The project user decided in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-24 (America/Los_Angeles) that “`if returning ()` 检查执行到该清理点时，本次调用是否正在正常完成” and “允许具名和匿名 void proc 自然走到过程体末尾”. [D-24r13](design/CallableResultInference.md#results-of-proc-func-and-here-bodies) and [D-17r151](design/ExceptionControl.md#return-state-inspection-and-replacement) supersede the explicit-proc-return and no-payload marker clauses of [H-CALLABLE-TAIL-20261119](#h-callable-tail-20261119) and the prior inspection profile at `6cc53adf6088a58be1436ecf8068ba4ef1d8a71b:design/ExceptionControl.md:1172`. Defer-only placement, typed patterns, value tails, missing required results and cleanup settlement retain their contracts. D-29r24 applies natural exhaustion without another yield. Guide r9 and formatter guideline r4 preserve return destinations and tail results. P-324/P-482–P-484/P-631–P-632/P-723 record the scoped relationships. Compiler coverage is tracked separately.

## 2026-11-24 — Frame effect composition and focused computation as language questions

<a id="k-composition-presentation-20261124"></a>
**K-COMPOSITION-PRESENTATION-20261124.** The [paper](papers/MarginalCostOfComposition.md) states its conditional bound on authored wiring and its Store reference semantics. The [applications](papers/examples/ComposedTileReport.md#application-end-in-cod-and-haskell) name both staging policies and show ordinary void procedures completing naturally under the user's clarified rule. The [engineering checks](papers/examples/ComposedTileReport.md#engineering-checks) compare the same observations separately. Previous text: `da12f768a12bd6dec6794820273feda0d3d9fc21:papers/examples/ComposedTileReport.md`.

## 2026-11-24 — Recover independent seed schema payload checks

<a id="k-seed-payload-diagnostic-recovery-20261124"></a>
**K-SEED-PAYLOAD-DIAGNOSTIC-RECOVERY-20261124.** D-ARCH-REVIEW r105→106 continues [the product registration review](#k-seed-product-diagnostic-recovery-20261124) and [entry-world coverage](#h-entry-world-diagnostics-20261124) under P-682/P-683. The [review](design/ImplementationArchitecture.md#recovering-independent-schema-payload-checks) covers independent product and sum fields and named-array index and element checks. The registrar and nominal layout walk are at `41c4f2232a29fb52398e09e4b8217070501207d8:cod/lang_checked.hh:23235`. Mainline owns implementation and compatibility verification.

## 2026-11-24 — Distinguish function values and functor values

<a id="h-functor-value-distinction-20261124"></a>
**H-FUNCTOR-VALUE-DISTINCTION-20261124.** The project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-24 (America/Los_Angeles) “`func ... in O` 叫作 functor value，`func ...` 叫作 function value，两者不能交叉赋值” and emphasized “术语要明确区分”. [D-18-FUNCTOR-VALUE](design/CallableStorageAndHereAccess.md#function-value-and-functor-value), P-721/P-722, and [D-10r262](design/SymbolicDynamicScope.md#installing-a-functor-value) cover owner-qualified reception and installation. This extends the stored-value inventory of [H-CALLABLE-MODEL-20261118](#h-callable-model-20261118) and preserves the unqualified slot of [D-10r261](#h-function-valued-symbol-20261124), previously recorded at `da12f768a12bd6dec6794820273feda0d3d9fc21:design/SymbolicDynamicScope.md:195`. D-18r135, D-15r79, guide r8 and the repository terminology rule apply the distinction. Compiler implementation has separate acceptance.

## 2026-11-24 — Compare ordinary tile operations over scoped state

<a id="k-tile-scoped-state-and-traversal-20261124"></a>
**K-TILE-SCOPED-STATE-AND-TRAVERSAL-20261124.** The [tile study](papers/examples/ComposedTileReport.md#cod) implements the eight business operations as ordinary CoD procedures over scoped reference bindings. Its [case traversal](papers/examples/ComposedTileReport.md#cod-installation-and-check) matches the two inner Haskell `forM_` loops. The [paper](papers/MarginalCostOfComposition.md#compare-the-operations-the-inspector-can-request) distinguishes state selection from replacing an operation. The prior comparison is at `154e2634ac0870f40756999c7b70e854d4e96adc:papers/examples/ComposedTileReport.md`.

## 2026-11-24 — Retain the defining symbol name on a binder collision

<a id="k-booter-protected-symbol-diagnostic-20261124"></a>
**K-BOOTER-PROTECTED-SYMBOL-DIAGNOSTIC-20261124.** D-ARCH-REVIEW r104→105 continues [the declaration check](#k-runtime-symbol-declaration-check-20261124) under [H-DIAGNOSTIC-NAMES-20261122](#h-diagnostic-names-20261122). The [review](design/ImplementationArchitecture.md#reporting-the-symbol-behind-a-conflicting-binder) covers origin-preserving symbol publication and names on an invocation-owned finding under P-682/P-683. The existing export representation is at `0d7cd74f2d7ea08dfee5aa1119d60748d23cb11c:applications/cod-booter/src/ModuleExportStorage.cod`. Mainline owns compiler integration and linked verification.

## 2026-11-24 — Check an inline field loan at the receiving case arm

<a id="k-booter-arm-local-inline-loan-20261124"></a>
**K-BOOTER-ARM-LOCAL-INLINE-LOAN-20261124.** D-ARCH-REVIEW r104 and D-20-MODULE-GRAPH r80 continue [the readonly product-loan review](#k-booter-nested-product-loan-20261124) for [the two direct arm-local fields](applications/cod-booter/docs/ModuleGraph.md#lending-an-inline-field-directly-from-a-case-receipt). P-680–P-683 govern pre-code review. The source at `7a9ba7b38ac97d390da45ddfbc0f2f6c1b22dfcd:applications/cod-booter/src/ParserStorage.cod:1117` checks both IDs before writing its result. Mainline owns implementation and verification.

## 2026-11-24 — Call a symbol according to its declared callable kind

<a id="h-function-valued-symbol-20261124"></a>
**H-FUNCTION-VALUED-SYMBOL-20261124.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-24 (America/Los_Angeles), the project user accepted the function-symbol proposal, recommended `return @score()` and required direct calls for function-valued symbols. The subsequent clarification “这个保留吧，我撤回 ‘`proc symbol` 要求必须通过 perform/behave 调用’ 这条” expressly retains [H-LEXICAL-SYMBOLIC-PROC-20261123](#h-lexical-symbolic-proc-20261123). [D-10r261](design/SymbolicDynamicScope.md#calling-a-function-valued-symbol), P-719/P-720, covers both function-symbol declaration spellings, scoped installation of an independent function selection and calls by declared kind. D-15r78, guide r7 and source reference r480 apply that distinction. The earlier procedure call table is at `154e2634ac0870f40756999c7b70e854d4e96adc:design/SymbolicDynamicScope.md:601`.

## 2026-11-24 — Show the tile inspector's application code in both languages

<a id="k-tile-application-comparison-20261124"></a>
**K-TILE-APPLICATION-COMPARISON-20261124.** The [paper](papers/MarginalCostOfComposition.md#compare-the-operations-the-inspector-can-request) shows the CoD, `mtl` and labeled `effectful` expressions that compose retry and staging. The [worked example](papers/examples/ComposedTileReport.md#application-end-in-cod-and-haskell) checks the same twelve inputs and nine observations with each assembly. The previous presentation is at `bc720b26c06d4389f16cad7eb4f1975f094b81f1:papers/examples/ComposedTileReport.md`.

## 2026-11-24 — Check protected symbol names at declaration

<a id="k-runtime-symbol-declaration-check-20261124"></a>
**K-RUNTIME-SYMBOL-DECLARATION-CHECK-20261124.** D-ARCH-REVIEW r102→103 continues [H-PROJECT-ARCHITECTURE-REVIEW-20261122](#h-project-architecture-review-20261122) under P-682/P-683 for the [runtime identity decision](#h-runtime-symbol-identity-20261124). The [review](design/ImplementationArchitecture.md#protecting-a-declared-symbol-name) covers both frontends’ module and lexical binding checks, including unused declarations and selected spellings. The earlier gates are in `00c971ba7c94685a8dfb8e81620e8c662d4f02fa:cod/lang_checked.hh` (declaration_scope) and `00c971ba7c94685a8dfb8e81620e8c662d4f02fa:applications/cod-booter/src/NameResolution.cod` (declare_name). Mainline owns implementation. Runtime value transport retains its own review.

## 2026-11-24 — Preserve the symbol identity at its bare name during execution

<a id="h-runtime-symbol-identity-20261124"></a>
**H-RUNTIME-SYMBOL-IDENTITY-20261124.** On 2026-11-24 (America/Los_Angeles) the project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “运行时 score 是提供 @score symbol 的 identity 的语义，所以不仅不许shadow，同scope更不许赋予其它值，因为类型不匹配。” [D-10r260](design/SymbolicDynamicScope.md#the-bare-symbol-name-at-runtime), P-718, carries [H-373](#h-373)’s bare symbol identity into runtime use. It supersedes the compilation-only limit associated with [H-114](#h-114) and [H-381](#h-381)’s use-site-only rejection of a shadowing local. The prior text is at lines 710 and 977 of `bc720b26c06d4389f16cad7eb4f1975f094b81f1:design/SymbolicDynamicScope.md`. D-07r215, D-14r136, D-15r77, D-21r35, booter graph r79 and source reference r479 apply the same rule. Dynamic installations continue to shadow bindings. Runtime identity representation and the proposed callable-prefix spellings remain separate.

## 2026-11-24 — Compare named business operations in Haskell and CoD

<a id="k-ports-symbolic-procs-20261124"></a>
**K-PORTS-SYMBOLIC-PROCS-20261124.** The [tile study](papers/examples/ComposedTileReport.md#which-report-is-correct) pairs Haskell `Ports m` over the actual transformer stack and labeled handlers with eight installed CoD symbolic procedures. Only the two provisional writer operations are reinterpreted under staging. A nested rejection tests that an accepted child forwards to its enclosing stage. The [paper](papers/MarginalCostOfComposition.md#compare-the-operations-the-inspector-can-request) distinguishes an operation interface from access to writable storage and includes the installation work on both sides.

## 2026-11-24 — Publish mixed value and reference effects together

<a id="h-mixed-effect-group-20261124"></a>
**H-MIXED-EFFECT-GROUP-20261124.** On 2026-11-24 (America/Los_Angeles) the project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) “同意你的建议，用户需要顺序执行时可以分两条写。” [D-10r259](design/SymbolicDynamicScope.md#mixed-value-and-reference-effects), P-716/P-717, extends the preparation order of [H-285](#h-285) to one directive containing a bits installation and a borrowed reference rebinding. Grouped publication yields 10 in the distinguishing example, separate statements yield 20, and a failing operand leaves all proposed bindings unpublished. This resolves the mixed-form exclusion at `e597150269901e0536a7bcb8c55ebaea55acbac2:design/SymbolicDynamicScope.md:456`. The module name-collision question remains separate.

## 2026-11-24 — Reconcile design exclusions with their confirmed scopes

<a id="k-design-scope-audit-20261124"></a>
**K-DESIGN-SCOPE-AUDIT-20261124.** Editorial continuity from `bc28b3af4d4154bf9fff6788c41d6fbdc9e6396d`: D-10 r257→258 applies the [grouped selector decision](#h-using-symbolic-variable-identity-20261123) to its selection summary. D-22 r70→71 and the source reference r477→478 apply [D-18’s callable kinds](#h-callable-model-20261118) to receiving and handler capture. D-14 r134→135 and D-16 r7→8 distinguish [scalar target initialization](#h-regional-ref-field-initialization-20261123), [nullable target initialization](#h-regional-ptr-field-initialization-20261123) and [finite cyclic placement](#h-placement-init-20261123) from deferred pure knot-tying. D-13 r38→39, D-08’s language notes r220→221 and P-95/P-148 distinguish [explicit interior](#h-482) and [owner-parameter](#h-561) reference symbols from the open recursive-carrier question. Original examples and exclusions are at that revision in `design/ConstructionAndAcquisition.md:415`, `design/SymbolicDynamicScope.md:759`, `design/RegionalOwnership.md:230` and `applications/steady-snn/research/cod-language-scope-cases.json:282`. Each whole-document qualification and existing value relationship retains its scope.

## 2026-11-24 — Model shared read-only access to a large, rarely revised ontology

<a id="k-facsimile-ontology-20261124"></a>
**K-FACSIMILE-ONTOLOGY-20261124.** The [HLVM paper](papers/AlgebraicEffectsIsAllYouNeed.md#shared-ontology-packages-and-dbmr-databases) now uses an edition-level historical facsimile catalog. Independent fulfillment and editorial machines repeatedly query the same published DBMR while stock and proofs change in their own databases. The paper follows the [shared readonly acquisition contract](design/ConstructionAndAcquisition.md#dbmr-modes) and gives separate controls for an ordinary operational change, a rare bibliographic correction and a reader still pinned to the prior image.

## 2026-11-24 — Declare bits value symbols explicitly or by shorthand

<a id="h-bits-value-symbol-spelling-20261124"></a>
**H-BITS-VALUE-SYMBOL-SPELLING-20261124.** On 2026-11-24 (America/Los_Angeles) the project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) that “当解析后的 `T` 是 bits 类型时，`symbol @x:T` 是 `val symbol @x:T` 的简写。” [D-10r257](design/SymbolicDynamicScope.md#declaring-a-bits-value-symbol) and P-715/P-160/P-248 qualify both spellings for the same independent bits storage, reads, capture and restoration. This supersedes the general exclusion at `485451164acaed56231557b17bf85e6889ef3e9a:design/SymbolicDynamicScope.md:194` and the open question in `docs/DesignTopics.md:218` at that revision. [H-482](#h-482) continues to govern its regional reference scope. [Source reference r477](https://github.com/complyue/cod-project/blob/e52d13b78c68425f1195d2a22a8c067226e19a7b/tests/cod/language/README.md#bits-value-symbol-coverage) distinguishes seed and booter evidence for both spellings, a renamed bits type and a writable ref.

<a id="k-bits-value-symbol-check-20261124"></a>
**K-BITS-VALUE-SYMBOL-CHECK-20261124.** [D-ARCH-REVIEW r102](design/ImplementationArchitecture.md#checking-bits-value-symbol-declarations) clears the seed’s existing scalar/enum TLS path and the CoD booter’s paired source reader with checked profile gates. The booter parser and seed parser are at `485451164acaed56231557b17bf85e6889ef3e9a:applications/cod-booter/src/ModuleParser.cod:512` and `485451164acaed56231557b17bf85e6889ef3e9a:cod/lang_syntax.hh:2893`. Wider bits storage and linked booter execution have separate acceptance.

## 2026-11-24 — Expose effect-layer selection and exercise shared ontology data across HLVMs

<a id="k-direct-effects-shared-ontology-20261124"></a>
**K-DIRECT-EFFECTS-SHARED-ONTOLOGY-20261124.** The [tile comparison](papers/examples/ComposedTileReport.md#haskell-with-mtl) now shows selection at each operation in two eight-layer transformer layouts and in a native labeled effect row. The papers use the user's confirmed bits value-symbol abbreviation. The [HLVM study](papers/AlgebraicEffectsIsAllYouNeed.md#shared-ontology-packages-and-dbmr-databases) follows two independently authored machines sharing one CoD ontology package and the same catalog DBMR while retaining their own packages, programs and fact databases. All traces in these papers are derived observations.

## 2026-11-24 — Compare same-typed effect instances and independent domain HLVM authors

<a id="k-paper-eight-roles-domain-hlvms-20261124"></a>
**K-PAPER-EIGHT-ROLES-DOMAIN-HLVMS-20261124.** The project user requested scalar value symbols for simple examples, a concrete three-State/five-Writer stack, and [Software Defined HLVMs](papers/AlgebraicEffectsIsAllYouNeed.md) authored independently by domain application teams for their business users. The [comparison](papers/examples/ComposedTileReport.md) stages two journals and observes all eight roles in CoD, `mtl` and labeled `effectful`. The [single-handler control](papers/examples/ScopedTileAudit.md) uses a scoped value and lexical audit cells. [Design topic 8](docs/DesignTopics.md#8-symbolic-effects-的可组合性与带焦点的上下文计算) records the explicit value-symbol spelling used in the papers. The HLVM study compares AI-assisted graphical business programming with a textual DSL and a graphical workbench on the same authoring and execution requirements.

## 2026-11-24 — Review recovery between plain products in the CoD name resolver

<a id="k-booter-product-name-recovery-20261124"></a>
**K-BOOTER-PRODUCT-NAME-RECOVERY-20261124.** Under [the entry-world decision](#h-entry-world-diagnostics-20261124) and [delegated review](#h-project-architecture-review-20261122), D-ARCH-REVIEW r100→r101 and [module graph r77→r78](applications/cod-booter/docs/ModuleGraph.md#recovering-field-type-names-between-plain-products) clear independent field type-name diagnostics after successful module registration, under P-680–P-683 and P-713/P-714. The booter must also check deferred selected-name kinds at the actual field, preserve the registered module prefix and count each retained finding once. The split lookup and selection checks are at `e0bde669e3e96c710f6cd8bf0b604e6d1046ea7e:applications/cod-booter/src/NameResolution.cod:292`. Broader semantic recovery and release evidence have separate scope.

## 2026-11-24 — Check readonly loans of inline parser fields

<a id="k-booter-nested-product-loan-20261124"></a>
**K-BOOTER-NESTED-PRODUCT-LOAN-20261124.** Under [the delegated review](#h-project-architecture-review-20261122), D-ARCH-REVIEW r99→r100 and [module graph r76→r77](applications/cod-booter/docs/ModuleGraph.md#lending-inline-fields-of-a-readonly-product) clear the source proof for the two distinct `NodeId` fields lent by `checked_assignment_sites`. P-680–P-683 and D-14-REF-ARGUMENT preserve nominal identity, field selection, owner and loan duration under both source commands. The actual caller is at `434f0cfc31ebd9b3207e27d5cb2948befab6d65f:applications/cod-booter/src/ParserStorage.cod:1132`. Object layout and execution have separate acceptance.

## 2026-11-24 — Install a local method family with a shared contract

<a id="h-grouped-local-proc-install-20261124"></a>
**H-GROUPED-LOCAL-PROC-INSTALL-20261124.** On 2026-11-24 (America/Los_Angeles), the project user proposed moving `-> u64 where {const owner S}` to the header and confirmed the resulting design with “满意，按此决定落实。” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). [D-10r256](design/SymbolicDynamicScope.md#installing-a-local-family-with-several-methods) adds a nonempty list of local methods to the [single-method contract](#h-local-proc-handler-body-20261124) at `50febe89cfc61a17647d1f7b5a9502f71ed4d392:design/SymbolicDynamicScope.md`. P-330/P-613/P-614 cover one scoped installation, per-call owner substitution, full symbol coverage and ordinary most-specific dispatch. D-07r214, D-14r134, D-15r76, D-17r150, D-18-HERE-STORAGE r18 and D-21r34 continue their existing module, lifetime, restoration and dispatch rules for this form. The [r99 engineering clearance](#k-local-proc-handler-review-20261124) covers the single-method implementation.

## 2026-11-24 — Make the regional HLVM and observable effect composition the paper subjects

<a id="k-software-defined-hlvm-composition-20261124"></a>
**K-SOFTWARE-DEFINED-HLVM-COMPOSITION-20261124.** The project user identified the central concept of [*Algebraic Effects Is All You Need*](papers/AlgebraicEffectsIsAllYouNeed.md) as a Software Defined HLVM whose instructions are relocatable functor objects. The revision develops the native executor, handler, reopen and cost hypotheses under the [regional platform charter](design/RegionalSemanticPlatformCharter.md), with graph editing as an authoring case. The user also distinguished invocation from composition in the [raster paper](papers/MarginalCostOfComposition.md#composing-retry-and-publication). [Three paper programs](papers/examples/ComposedTileReport.md) now compare the same retry and publication scopes in opposite orders. The traces are derived expectations. Both revisions concern research examples.

## 2026-11-24 — Install a local single-method family when an effect supplies a body

<a id="h-local-proc-handler-body-20261124"></a>
**H-LOCAL-PROC-HANDLER-BODY-20261124.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) the project user specified diagnostics naming `@verb` as a local proc and confirmed “保留短写法，心智模型就是可以省略 `proc` 关键词就好，是同一种语法。 只要是 effect installation 语义带body的，就是新匿名family，而不是扩展已有family”. [D-10r255 / D-15r75](design/SymbolicDynamicScope.md#installing-a-local-procedure-body) supersedes [H-372](#h-372) and the [r244 application of the extension check](#h-review-backlog-duty-20261123) for body-bearing effects under P-330/P-613/P-614. Ordinary extension permissions, name-only family activation, contract coverage, owner validity and restoration remain in force. The previous contract is at `e803e4cc6e5020c502c80c5e7c31fd5133ecb9ec:design/SymbolicDynamicScope.md`.

<a id="k-local-proc-handler-review-20261124"></a>
**K-LOCAL-PROC-HANDLER-REVIEW-20261124.** [D-ARCH-REVIEW r99](design/ImplementationArchitecture.md#checking-an-anonymous-handler-installation) and [module graph r76](applications/cod-booter/docs/ModuleGraph.md#dependency-handler-activation) clear the shared source form, private method, capture-free seed execution and migration of the existing live graph handler. Multiple possible live-frame layouts require a separate transport proof. The seed registration path is at `e803e4cc6e5020c502c80c5e7c31fd5133ecb9ec:cod/lang_checked.hh`.

## 2026-11-24 — Record the seed’s independent product diagnostics

<a id="k-seed-world-product-status-20261124"></a>
**K-SEED-WORLD-PRODUCT-STATUS-20261124.** [Roadmap r29→r30](applications/cod-booter/README.md#diagnostic-coverage-of-the-entry-modules-fused-world) continues the [entry-world decision](#h-entry-world-diagnostics-20261124) under P-713/P-714. The [reviewed direct product scope](#k-seed-product-diagnostic-recovery-20261124) shipped at `6645621c4fc7ebc1d9e924d6a0fc46543428c1f9:cod/lang_checked.hh`. Both seed modes report all five entry findings, or four with incomplete coverage at a limit of four.

## 2026-11-24 — Test the additive source-extension claim on matched effect programs

<a id="k-additive-effect-sources-20261124"></a>
**K-ADDITIVE-EFFECT-SOURCES-20261124.** At the user's request the [raster paper](papers/MarginalCostOfComposition.md#additive-source-extension) sharpens the M × N to M + N conjecture at `eaadae7073f1d0285ae7ce19a749da189b706413:papers/ComposingEffectsAndFocusedContexts.md`. It bounds authored source for a transparent fragment, identifies independent policy and wiring costs, and compares prior lifting and handler mechanisms. [Matched source](papers/examples/ScopedTileAudit.md) contrasts CoD, mtl and effectful on threshold selection and audited tile failure. These are worked language-design comparisons.

## 2026-11-24 — Record the seed’s delivered module diagnostic coverage

<a id="k-seed-world-loader-status-20261124"></a>
**K-SEED-WORLD-LOADER-STATUS-20261124.** [Roadmap r28→r29](applications/cod-booter/README.md#diagnostic-coverage-of-the-entry-modules-fused-world) continues [D-20-WORLD-DIAGNOSTICS](#h-entry-world-diagnostics-20261124) under P-713/P-714. The seed ships traversal through recoverable module errors and the shared diagnostic cap at `1d9b292e24a76b9dc702fd2c51cb86de985dea72:cod/lang_modules.hh`. The status distinguishes loader findings from independent semantic checks and CoD booter coverage.

## 2026-11-24 — Review recovery between independent product schemas in the seed

<a id="k-seed-product-diagnostic-recovery-20261124"></a>
**K-SEED-PRODUCT-DIAGNOSTIC-RECOVERY-20261124.** [D-ARCH-REVIEW r97→r98](design/ImplementationArchitecture.md#recovering-between-product-declarations-in-the-seed) continues the [entry-world decision](#h-entry-world-diagnostics-20261124) and [collection review](#k-world-diagnostic-collection-20261124) under P-682/P-683. The cleared unit stages direct field checks for one reserved nominal product and tracks unavailable inline layouts separately from cycles. The inspected registration and layout path is at `eaadae7073f1d0285ae7ce19a749da189b706413:cod/lang_checked.hh`.

## 2026-11-24 — Review diagnostic collection across bootstrap module visits

<a id="k-world-diagnostic-collection-20261124"></a>
**K-WORLD-DIAGNOSTIC-COLLECTION-20261124.** [D-ARCH-REVIEW r96→r97](design/ImplementationArchitecture.md#collecting-diagnostics-across-the-entry-world) continues the [entry-world decision](#h-entry-world-diagnostics-20261124) under P-682/P-683 and P-713/P-714. The design review clears loader continuation, invocation-owned findings, the shared cap and terminal gating in both bootstrap compilers. Independent semantic recovery still requires review at its mutable proof boundaries. The prior architecture is at `0504ef3db56140d46800ce30ab595dda5c43771e:design/ImplementationArchitecture.md`.

## 2026-11-24 — Cover the entry module’s fused world in all compilers

<a id="h-entry-world-diagnostics-20261124"></a>
**H-ENTRY-WORLD-DIAGNOSTICS-20261124.** The project user in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) stated “parser是覆盖全文件，compiler要覆盖基于入口模块去准备 fused world 的全范围呀，这个从 seed/booter 应该就开始是这个模式，支持 opt-in 设一个最大 error/warning 数，提前中止”. [Roadmap r28](applications/cod-booter/README.md#diagnostic-coverage-of-the-entry-modules-fused-world) qualifies D-20-WORLD-DIAGNOSTICS under C-06/C-80, P-713/P-714. Graph r75 and architecture r96 apply it to discovery and publication. The invocation-wide combined count is the review’s reading of the requested single maximum. The user clarified that the reviewer should derive such consequences directly. This extends [per-file coverage](#h-whole-file-parser-recovery-20261123) while preserving the existing bootstrap diagnostic jobs. The prior loader gate is in `20871f88ba0ca17cbefd38a43662cf2087bdc339:design/ImplementationArchitecture.md`.

## 2026-11-24 — Study effect composition and focused raster computations

<a id="k-effects-focused-contexts-20261124"></a>
**K-EFFECTS-FOCUSED-CONTEXTS-20261124.** The user asked for a workload that exposes the M × N lifting problem and tests a possible CoD answer to comonadic programming. The [raster paper](papers/MarginalCostOfComposition.md) extends the portfolio at `6a397519f591b0a2d6bde7736545c0b81d667504:papers/README.md`. It derives the small mtl instance matrix, tests independently added flagging and tile handling, and compares scoped CoD reads with a focused Store on a stable image. [Open questions](docs/DesignTopics.md#effect-composition-and-focused-contexts) cover forwarding, reusable refocusing and spatial dependencies. The study adds no language decision or implementation authorization.

## 2026-11-24 — Check a case on a sum received into an arm local

<a id="k-booter-direct-received-sum-20261124"></a>
**K-BOOTER-DIRECT-RECEIVED-SUM-20261124.** The delegated review continues D-ARCH-REVIEW r94→r95 and [D-20-MODULE-GRAPH r73→r74](applications/cod-booter/docs/ModuleGraph.md#matching-a-sum-received-into-an-arm-local) under P-680–P-683 and D-07-CASE. The source checker may select the independently initialized `NodeLink` in `braced_reference_group`, with revision, arm membership, nominal identity and lexical lifetime checked at the use. The workload is `149d2b00afb7c6af9237837b1b8f3daaf8487094:applications/cod-booter/src/ParserStorage.cod:617`. [Prior receipt review](#k-booter-projected-case-helper-20261124)

## 2026-11-24 — Explore CoD language and library choices in the working papers

**K-COD-DESIGN-PAPERS-20261124.** The [four papers](papers/README.md) develop CoD design cases on paper. A regional DCG can itself be the source edited by an AI-assisted CoD program. Replacing its actual owner bars subsequent uses of old views. The pipeline papers explore higher-kinded producer, transformer and consumer signatures for closed traversals and independent chan ends. A [Reflex-style fuel sale](papers/EventEffectPropagation.md#a-reflex-style-network-for-a-fuel-sale) compares timeline-indexed sampling and switching policies. Proposed notation and library contracts remain research choices under the [higher-kinded type synonym topic](docs/DesignTopics.md#higher-kinded-type-synonyms). This revision supersedes the working-paper framing at `5f8937a5dee62ab7458789f9b2af2501f3c86986`.

## 2026-11-24 — Reframe the four CoD working papers

<a id="k-four-working-papers-20261124"></a>
**K-FOUR-WORKING-PAPERS-20261124.** At the project user's request, the [working papers](papers/README.md) revisit the drafts at `c7396294fb9d16e892cbd96599b82bc4c83a42fd:papers/`. The research questions concern correspondence under successive program edits, owner and target identity under relocation, feedback and cleanup during synchronous enumeration, and preservation of routing and progress decisions across asynchronous submission. Each paper gives a competing account or negative control and the observations that distinguish it. The two Python appendices report bounded model comparisons. The other figures are derived examples or planned measurements. As the user requested, compiler observations are version-specific evidence checked against the declared contracts and independent expectations. These are research revisions and confer no language design or implementation clearance.

## 2026-11-24 — Make the bootstrap grammar readable in CoD

<a id="h-booter-readable-grammar-20261124"></a>
**H-BOOTER-READABLE-GRAMMAR-20261124.** On 2026-11-24 (America/Los_Angeles) the project user in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) requested “保留现有递归下降、固定操作符优先级和整文件错误恢复，让维护者能直接从 CoD 源码读出词法拼写、产生式选择和表达式分组规则”. [D-ARCH-REVIEW r93→r94](design/ImplementationArchitecture.md#reading-the-bootstrap-grammar-in-cod) continues P-682/P-683 and [D-20-PARSE-RECOVERY](design/DesignAuthorityRegistry.md#d-20-parse-recovery). It covers a bounded String word matcher, named block-item choice with nested control contexts, and readonly fixed-infix classification. The baseline is `ad43e2666f8c8b013de048ccbbb685883cb25d73:applications/cod-booter/src/ExpressionParser.cod`. The [production parser direction](#h-production-parser-direction-20261124) keeps its separate scope.

## 2026-11-24 — Plan CoD parser combinators for the production compiler

<a id="h-production-parser-direction-20261124"></a>
**H-PRODUCTION-PARSER-DIRECTION-20261124.** In the CoD project discussion the project user proposed “类 Megaparsec 技术路径留给规划中的 e-wrks/cod 编译器去推进设计开发更合适，等完成以后再视情况决定是否 backport 回 booter” and confirmed the proposed division with “同意，未来规划你落repo文档”. The [production parser plan](docs/DesignTopics.md#production-parser-combinators) places library and grammar development in `e-wrks/cod` and leaves the backport decision until that implementation is complete. Typed dynamically scoped effects should make the sequential grammar and its value dependencies clear in CoD. The library API, state representation and operator visibility rules remain open. Registry r1178→r1179 carries forward [repository roles](design/DesignAuthorityRegistry.md#d-20-repositories), [bootstrap operator scanning](design/DesignAuthorityRegistry.md#d-10-operator-runs) and [whole-file recovery](design/DesignAuthorityRegistry.md#d-20-parse-recovery) from `6748793ad600df30234b88a032f7eba11530620c:docs/DesignTopics.md` §4 and the registry at that revision.

## 2026-11-24 — Review booter module-root checking and borrowed source signatures

<a id="k-booter-module-root-and-borrowed-signatures-20261124"></a>
**K-BOOTER-MODULE-ROOT-AND-BORROWED-SIGNATURES-20261124.** [D-20-MODULE-GRAPH r72→r73](applications/cod-booter/docs/ModuleGraph.md#checking-module-initialization-and-publishing-borrowed-scalar-formals) and D-ARCH-REVIEW r92→r93 continue P-680–P-683, the [declared-failure check](#k-booter-imported-checked-call-20261123) and ordinary owner substitution. The six regressed inputs include `4d6f1d35fd14832566f52fdcd5cf790d626be093:applications/cod-booter/workloads/modules/fallible-count.cod`. The source repair covers module-level demand, private transfer policies and public scalar loans. Object lowering retains separate acceptance.

## 2026-11-24 — Open a design topic for higher-kinded type synonyms

<a id="k-higher-kinded-type-synonym-topic-20261124"></a>
**K-HIGHER-KINDED-TYPE-SYNONYM-TOPIC-20261124.** In the current CoD project conversation the project user requested a separate [higher-kinded type synonym topic](docs/DesignTopics.md#higher-kinded-type-synonyms) grounded in the research planned in `papers/`. The topic gives a candidate constructor argument, an invalid application and observable cases from closed traversals and open event pipelines. Its type rules and declarations await discussion. The [named-signature discussion order](#h-named-signatures-before-pipeline-protocols-20261123) and [independent endpoint prerequisite](#h-actor-region-transport-and-chan-ends-20261124) continue from `52f74d7ae302cb1d3244c20cd5149c55e850417c:docs/DesignTopics.md`. Registry r1177 links D-31 and D-32-CHAN-ENDS to the topic.

## 2026-11-24 — Distinguish dependency initialization from installation cancellation in seed fixtures

<a id="k-module-context-fixture-scope-20261124"></a>
**K-MODULE-CONTEXT-FIXTURE-SCOPE-20261124.** [D-ARCH-REVIEW r91→r92](design/ImplementationArchitecture.md#module-context-and-import-fixtures) continues P-682/P-683 under [H-379](#h-379) and the [procedure installation contract](#h-effectful-proc-install-20261118). The seven fixture migrations preserve the applicable module identity, scope and query checks. The two ordinary dependency inputs cover initialization order and failure. The obsolete RHS cases are at `9b7ac52277c553e8c1c45e6839271ea47e2c47d4:tests/cod/language/module_context_tests.py`.

## 2026-11-24 — Plan atomic region transport and independent chan endpoints

<a id="h-actor-region-transport-and-chan-ends-20261124"></a>
**H-ACTOR-REGION-TRANSPORT-AND-CHAN-ENDS-20261124.** The project user specified both planning scopes in the current CoD project conversation on 2026-11-24 (America/Los_Angeles). Their words are reproduced below. An exact message timestamp and durable conversation URL were unavailable.

> 规划actor间通信，使用 udp 基础上的 akcp （[https://github.com/daowei2026/vnp](https://github.com/daowei2026/vnp)）流（允许漏洞）实现半可靠的任意长度region传输，region粒度原子成功或失败，支持队列和背压特性。
>
> chan 肯定要允许分开发送端与接收端独立建模，这个等 CoD 支持了 higher-kinded type synonym 后，通过形式化的 producer/transformer/consumer 类型语言去描述表达。

[D-32-REGION-TRANSPORT](design/ActorChannels.md#regional-transport-over-akcp), r2/P-711, selects the inter-Actor network path, whole-region publication, queues and backpressure. [D-32-CHAN-ENDS](design/ActorChannels.md#independent-chan-endpoints), r2/P-712, selects independent endpoint modeling and the prerequisite for its formal type language. D-10-ACTOR-CHAN/P-702 continues to govern ordinary fire-and-forget and systemic-fault reporting. Admission waits, wire framing, closure, cardinality, fault ownership and type declarations await their respective decisions. D-31's general named-signature discussion and its synchronous composite contract retain their separate scopes.

From the baseline `bc2f01bfe15f7db6423d967726519bbf6cbb6c6a:design/ActorChannels.md`, D-32 r1→2 adds whole-region and pressure acceptance cases using [VNP's AKCP contract](https://github.com/daowei2026/vnp/blob/315634cf92cfb322f91788e295cffefb0c65825b/docs/protocol/akcp-v1.md). D-07 r211→212, D-10 r253→254, D-12 r36→37 and D-13 r37→38 apply those boundaries to packet admission, runtime retention and disposal. D-31 r12→13 records the endpoint workload under the [earlier pipeline sequencing decision](#h-named-signatures-before-pipeline-protocols-20261123). Other scopes are continued from that baseline. The multi-record framing and private assembly approach are proposals for satisfying the decision.

## 2026-11-24 — Defer body-mixin templates

<a id="h-mixin-template-deferral-20261124"></a>
**H-MIXIN-TEMPLATE-DEFERRAL-20261124.** The project user in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-24 (America/Los_Angeles) stated “mixin 是 C++ template 语义，相当于代码模板，mixin 就是抄一遍代码进来” and deferred detailed discussion and implementation, permitting removal of pending tests. [D-10-MIXIN r253](design/SymbolicDynamicScope.md#import-time-alias-translation) continues the receiving-context meaning of H-105/H-115/H-212 under C-43/C-46 and P-102/P-111. Mapping distinct source identities to one destination stays open. [D-ARCH-REVIEW r91](design/ImplementationArchitecture.md#registering-and-importing-an-empty-procedure-family-in-the-seed) supersedes the separate body-mixin fixture requirement at `a8ab84e8cbf10d3e0f1cbdcd37af23819c8201f3:design/ImplementationArchitecture.md`. Ordinary import and its runner checks retain their scope.

## 2026-11-24 — Review the seed registrar and importer for empty procedure families

<a id="k-seed-empty-procedure-import-20261124"></a>
**K-SEED-EMPTY-PROCEDURE-IMPORT-20261124.** [D-ARCH-REVIEW r89→r90](design/ImplementationArchitecture.md#registering-and-importing-an-empty-procedure-family-in-the-seed) continues P-682/P-683 under the [declaration](#h-empty-procedure-family-20261124) and [import](#h-proc-import-identity-20261124) decisions. The registrar and resource binder share program-owned family indices. [D-15r73→r74](design/ModuleWorlds.md#selecting-a-symbolic-procedure-family) uses the seed-supported signed literal `7` in the provider example. The prior `ded2f1590c8336639843d22acdbd3ab6f11fd7ba:tests/cod/language/import-mapping.cod` exercises different-symbol body mapping. Preserve its separate acceptance while verifying same-symbol import, extension and explicit installation through the runner.

## 2026-11-24 — Let a procedure import bind the published symbol

<a id="h-proc-import-identity-20261124"></a>
**H-PROC-IMPORT-IDENTITY-20261124.** On 2026-11-24 (America/Los_Angeles) the project user in the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) specified “`import "./vocabulary.cod" proc @p;` 就够了，不要求写出 `symbol from "./vocabulary.cod" @p;` 当然也允许写出来。” [D-15-DEFAULT-EXPORTS r73 / D-10r252](design/ModuleWorlds.md#selecting-a-symbolic-procedure-family) extends the free-name rule to imports, including [empty families](#h-empty-procedure-family-20261124). Reusing the same identity succeeds and a conflicting one rejects. P-692/P-693 preserve receiver extension and selection rules. Guideline r3 and guide r6 align the contributor example under P-694/P-695. The prior two-directive example is at `b109ea54af33a9f2e2f3603404bb6c4281588b6f:design/ModuleWorlds.md`.

## 2026-11-24 — Establish the procedure family at declaration

<a id="h-empty-procedure-family-20261124"></a>
**H-EMPTY-PROCEDURE-FAMILY-20261124.** The project user in the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-24 (America/Los_Angeles) specified “定义一个 proc 性质的 symbol 时，就创建 empty family，之后的 export/import/using 都接受 empty family，具体情况下的规则不变” and requested the same model for a bodyless `proc` header. [D-10r251 / D-15r72](design/SymbolicDynamicScope.md#procedure-families-before-the-first-method), P-709/P-710, extend [H-257](#h-257), [H-258](#h-258) and [H-374](#h-374) to this declaration point. Signature, extension and installation contracts retain their scopes. At `bd2ebfb02b300d51b40b007dc1485f58ed3cfdf0:cod/lang_checked.hh`, `publish_module` can still publish a procedure symbol without its family.

## 2026-11-24 — Review the booter’s nested case and its two helper loans

<a id="k-booter-projected-case-helper-20261124"></a>
**K-BOOTER-PROJECTED-CASE-HELPER-20261124.** [D-20-MODULE-GRAPH r71→r72](applications/cod-booter/docs/ModuleGraph.md#matching-a-sum-field-of-an-arm-local-product) and D-ARCH-REVIEW r88→r89 continue [constructor field reception](#k-booter-case-field-source-20261123) and [direct sum loans](#k-booter-direct-sum-subject-20261123) under P-680–P-683. In `6ca1050404b3ca8841599aeb4e4b64b178315875:applications/cod-booter/src/ParserStorage.cod`, `inspect_here_supply` matches an embedded sum and lends two arm-local values to ordinary helpers. Scope covers both declaration commands.

## 2026-11-24 — Review custody through a direct booter source call

<a id="k-booter-direct-holder-flow-20261124"></a>
**K-BOOTER-DIRECT-HOLDER-FLOW-20261124.** [D-20-MODULE-GRAPH r70→r71](applications/cod-booter/docs/ModuleGraph.md#checking-direct-exception-custody-through-a-source-call) and D-ARCH-REVIEW r87→r88 continue [direct holder reception](#k-direct-exception-holder-review-20261123) under P-680–P-683. At `ffdfd94b29d7aef7eab4376c1def3f24a4748917:applications/cod-booter/src/CompletionChecking.cod`, `record_exit` keeps one routed category per site. The declaration and provider proof must distinguish failures before and after call entry even when both reach one handler with the same category.

## 2026-11-23 — Review direct owning exception reception and return

<a id="k-direct-exception-holder-review-20261123"></a>
**K-DIRECT-EXCEPTION-HOLDER-REVIEW-20261123.** [D-ARCH-REVIEW r86→r87](design/ImplementationArchitecture.md#transferring-a-directly-caught-exception-through-an-ordinary-call) continues P-682/P-683 for the direct arrival in [D-17r149](#h-typed-catch-owner-handoff-20261123). The caught-owner cleanup in `055264454f115cfa922e7739f4cbe801f3da5c96:cod/lang_llvm.hh` supplies the seed starting point. Scope covers caller custody until entry, independent normal-result delivery after cleanup, and the booter’s source proof. Distinct wrapper and matched targets retain their separate acceptance.

## 2026-11-23 — Review a directly borrowed sum in the booter case checker

<a id="k-booter-direct-sum-subject-20261123"></a>
**K-BOOTER-DIRECT-SUM-SUBJECT-20261123.** [D-20-MODULE-GRAPH r69→r70](applications/cod-booter/docs/ModuleGraph.md#checking-a-directly-borrowed-sum-subject) and D-ARCH-REVIEW r85→r86 continue [constructor field reception](#k-booter-case-field-source-20261123) under P-680–P-683, [ordinary ref preparation](#h-owner-ref-argument-20261121) and [case matching](#h-case-contract-20261119). At `1db226ea703dddc82a3c4e08c1d2c68beb2b4593:applications/cod-booter/src/ParserStorage.cod`, `inspect_here_receivers` tests a borrowed `NodeLink` and receives a `NodeId`. Scope covers source checking in declarations and providers.

## 2026-11-23 — Select the incoming exception for a compatible owning destination

<a id="h-typed-catch-owner-handoff-20261123"></a>
**H-TYPED-CATCH-OWNER-HANDOFF-20261123.** The project user in the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles) specified “让 `exception own_e:Exception <- e` 时，对方接收到的是 `e.tip`” and an ordinary user helper with an owning `Exception` parameter. The user delegated the incompatible-destination rule. [D-17r149 / P-707–P-708](design/ExceptionControl.md#choosing-the-target-of-an-owning-catch-handoff) admits the compatible matched target as fallback and rejects an uncovered arrival. This revises [K-EXCEPTION-SCENARIOS-20261118](#k-exception-scenarios-20261118) for consuming reception. The readonly projection, checked obligations and single owner retain their contracts. The previous wording is at `912b06ade8d855c8f7903b22fe7b0a19f5982b9c:design/ExceptionControl.md`, “Matched binding and hidden tip”.

## 2026-11-23 — Review scalar object calls through a receiver import

<a id="k-booter-facade-scalar-object-20261123"></a>
**K-BOOTER-FACADE-SCALAR-OBJECT-20261123.** [D-20-MODULE-GRAPH r68→r69](applications/cod-booter/docs/ModuleGraph.md#reusing-a-scalar-method-body-across-a-receiver-import) and D-ARCH-REVIEW r84→r85 continue P-680–P-683 under [H-232](#h-232) and [H-253](#h-253). At `ae7358adee232232137dc46f0f605d95f958f989:applications/cod-booter/src/OperandChecking.cod`, `prepare_imported_calls` finds a defining header and function number. The scalar facade slice also requires the checked receiving interpretation, eligible body and exact ordinal before reuse. Transitive adaptation retains the 2/14 acceptance.

## 2026-11-23 — Review onward publication of expanded imports

<a id="k-booter-facade-publication-20261123"></a>
**K-BOOTER-FACADE-PUBLICATION-20261123.** [D-20-MODULE-GRAPH r67→r68](applications/cod-booter/docs/ModuleGraph.md#publishing-expanded-imports-from-a-facade) and D-ARCH-REVIEW r83→r84 continue P-680–P-683 under [selector substitution](#h-module-default-selector-substitution-20261123). The written-item publisher at `e513d4acdbd22c7b688a925ee6a5b9bed483bffd:applications/cod-booter/src/NativeDeclarations.cod` establishes the comparison path. Expanded re-exports need checked receiver contributions, owner-bounded name comparisons and facade-local default references.

## 2026-11-23 — Review constructor field reception in the booter source checker

<a id="k-booter-case-field-source-20261123"></a>
**K-BOOTER-CASE-FIELD-SOURCE-20261123.** [D-20-MODULE-GRAPH r66→r67](applications/cod-booter/docs/ModuleGraph.md#checking-a-constructor-field-received-by-value) and D-ARCH-REVIEW r82→r83 continue P-680–P-683 under the [case contract](#h-case-contract-20261119) and [coverage rule](#h-case-coverage-20261119). At `831caad4ff65618201f763d1dfcce3f520912518:applications/cod-booter/src/ParserStorage.cod`, `syntax_boundary` requires the active constructor, a finite bits transfer into a fresh local and two ordinary nominal projections. Scope covers declaration and provider checking.

## 2026-11-23 — Review borrowing the graph owner at the ordinary writer call

<a id="k-booter-owning-local-call-loan-20261123"></a>
**K-BOOTER-OWNING-LOCAL-CALL-LOAN-20261123.** [D-20-MODULE-GRAPH r65→r66](applications/cod-booter/docs/ModuleGraph.md#borrowing-an-owning-local-for-an-ordinary-call) and D-ARCH-REVIEW r81→r82 continue P-680–P-683 under [ordinary borrowing of an owning handle](#h-booter-handle-owner-ctype-20261120) and [nominal enum identity](#h-typed-enum-20261121). The object-writer workload at `d89c1e58711ee1328d214da6e444178a62e4ace4:applications/cod-booter/docs/ModuleGraph.md` requires both halves of the enum identity on an inferred local and a live acquisition proof at the direct CoD call.

## 2026-11-23 — Review the graph collection call in the object-writer compatibility input

<a id="k-booter-mixed-native-loans-20261123"></a>
**K-BOOTER-MIXED-NATIVE-LOANS-20261123.** [D-20-MODULE-GRAPH r64→r65](applications/cod-booter/docs/ModuleGraph.md#checking-handles-and-readonly-array-loans-in-one-native-call) and D-ARCH-REVIEW r80→r81 continue P-680–P-683. The [native loan](#h-booter-c-handles-20261120) and [typed enum](#h-typed-enum-20261121) contracts establish per-argument owner and type checks. The source-checking structure at `b55749b6b9fd8d20507264ca6db13f6b548d3f05:applications/cod-booter/docs/ModuleGraph.md` extends to the two array arguments sharing B and the imported enum result. The C transport and graph implementation retain their existing boundaries.

## 2026-11-23 — Review direct named-region checking in the CoD booter

<a id="k-booter-direct-region-check-20261123"></a>
**K-BOOTER-DIRECT-REGION-CHECK-20261123.** [D-20-MODULE-GRAPH r63→r64](applications/cod-booter/docs/ModuleGraph.md#checking-a-direct-named-region-acquisition) and D-ARCH-REVIEW r79→r80 continue P-680–P-683 for the [confirmed ref group](#h-placement-init-20261123) under [H-596–H-599](#h-596). F keeps schema, fresh owner and successful holder evidence distinct. The existing ordered root contract at `faf9d572cfa826a1cf7e470f56afbf7e682ebd3d:design/ConstructionAndAcquisition.md` permits repeated ordinary writes. The current factory supplies thirteen roots as the second source-checking workload.

## 2026-11-23 — Review the object writer’s lexical helper and filename argument

<a id="k-booter-object-writer-helper-and-text-20261123"></a>
**K-BOOTER-OBJECT-WRITER-HELPER-AND-TEXT-20261123.** [D-20-MODULE-GRAPH r62→r63](applications/cod-booter/docs/ModuleGraph.md#checking-the-object-writers-lexical-helper) and D-ARCH-REVIEW r78→r79 continue P-680–P-683. The [callable](#h-callable-model-20261118), [owning effect](#h-native-handle-effect-20261121) and [UTF-8](#h-utf8-native-text-20261121) contracts govern the two source demands. Preserve the helper’s lexical diagnostic owner and nominal return, and the [filename assertion’s completion before native entry](applications/cod-booter/docs/ModuleGraph.md#checking-the-object-filename-argument). The prior source-checking boundary is at `eb8fd0d218c2770f51fa0f15b797631aa8e21443:applications/cod-booter/docs/ModuleGraph.md`.

## 2026-11-23 — Review effect scope in the booter’s session proof

<a id="k-booter-session-installation-scope-20261123"></a>
**K-BOOTER-SESSION-INSTALLATION-SCOPE-20261123.** [D-20-MODULE-GRAPH r61→r62](applications/cod-booter/docs/ModuleGraph.md#tracing-the-installed-session-to-its-operand) and D-ARCH-REVIEW r77→r78 continue P-680–P-683. [H-319](#h-319) and the [owning effect contract](#h-native-handle-effect-20261121) govern the use-site proof for the call reviewed at `142d400ecdbdcb5421fc409842392b6022469f14:applications/cod-booter/docs/ModuleGraph.md`. An ordinary group carries a successful installation forward. A full scope restores the preceding binding on exit. A demanded join must account for every reaching installation.

## 2026-11-23 — Review source checking of two native handle loans

<a id="k-booter-two-handle-source-call-20261123"></a>
**K-BOOTER-TWO-HANDLE-SOURCE-CALL-20261123.** [D-20-MODULE-GRAPH r60→r61](applications/cod-booter/docs/ModuleGraph.md#checking-an-imported-native-operation-with-two-handle-loans) and D-ARCH-REVIEW r76→r77 continue P-680–P-683 under the [native loan](#h-booter-c-handles-20261120) and [owning effect](#h-native-handle-effect-20261121) contracts. This extends the source checker reviewed at `baf4af88b5f33e2776d7faceda90b768d86c7143:applications/cod-booter/docs/ModuleGraph.md` to the imported graph/session operation. Published-interface bounds, both actual-owner substitutions, caught `u32` field evidence and existing provider outputs are acceptance gates.

## 2026-11-23 — Review the booter reader for reference identity

<a id="k-booter-identity-reader-20261123"></a>
**K-BOOTER-IDENTITY-READER-20261123.** [D-ARCH-REVIEW r75→r76](design/ImplementationArchitecture.md#reading-reference-identity-in-the-booter), P-682/P-683. The [confirmed ref group](#h-placement-init-20261123) uses [H-439](#h-439), [H-440](#h-440) and [H-441](#h-441) for its reciprocal identity observations. Preserve the equality precedence, two-word operator and owner-qualified null from `3eede442a282f5976b0714ab18c4e4f90970928b:design/RegionalAndLexicalStorageRefactor.md`. Acceptance covers both operand links and the located checking boundary.

## 2026-11-23 — Review the Boolean assertion in the regional constructor

<a id="k-constructor-assert-review-20261123"></a>
**K-CONSTRUCTOR-ASSERT-REVIEW-20261123.** [D-ARCH-REVIEW r74→r75](design/ImplementationArchitecture.md#checking-a-constructor-predicate-assertion), P-682/P-683. The [confirmed ref group](#h-placement-init-20261123) exercises the predicate syntax, static resolution and unchecked failure named in [H-469](#h-469), [H-470](#h-470) and [H-472](#h-472). Both source readers retain the predicate and optional literal. Linked acceptance preserves ordinary operand effects and constructor cleanup. The broader D-10-ASSERT qualification at `635847177549436aecd7196b5c2b1b8964cdc1ad:design/DesignAuthorityRegistry.md` stays pending.

## 2026-11-23 — Audit registry navigation and historical evidence

<a id="h-hygiene-coordination-20261123"></a>
**H-HYGIENE-COORDINATION-20261123.** The project user requested coordination with the affected Codex chats before this hygiene pass took action. Recorded Nov 23, America/Los_Angeles. [Hygiene chat](codex://threads/01a1d485-00a9-7022-96a1-6d7b5faecfd5)

<a id="k-hygiene-index-20261123"></a>
**K-HYGIENE-INDEX-20261123.** D-GOV r1153→r1154 continues the H-05/H-388/H-391/H-411/H-412 authority under charter §§3.3/8/11. The scope index, relationship register and external review queue each have one location. D-22 retains its current semantic revision with a corrected link to the native output contract. Source E preserves the Nov 13–22 changelog entries. The local archive tag `archive/local-dispatch-exploration` retains the experiment cited at `25ccc75121140d5b901a5a9d590c47f1bb2b3cd8:experiments/local-dispatch/`.

## 2026-11-23 — Review borrowed-handle replacement and its publication check

<a id="k-lexical-handle-rebind-check-20261123"></a>
**K-LEXICAL-HANDLE-REBIND-CHECK-20261123.** [D-ARCH-REVIEW r73→r74](design/ImplementationArchitecture.md#checking-rebinding-of-a-borrowed-handle-local), P-682/P-683, clears seed checking and pair installation plus the CoD booter’s source gate under the [same-owner rebinding decision](#h-native-handle-local-rebinding-20261123). The two-session negative distinguishes actual owner from CType at `566c16c9:applications/cod-booter/docs/LLVMInterop.md`, “Borrowed handle locals and results”. Native booter object emission retains separate review.

## 2026-11-23 — Review frontend support for in-place constructor calls

<a id="k-placement-init-frontends-20261123"></a>
**K-PLACEMENT-INIT-FRONTENDS-20261123.** [D-ARCH-REVIEW r72→r73](design/ImplementationArchitecture.md#checking-in-place-construction-of-a-regional-cycle), P-682/P-683, clears both source readers and the direct regional seed workload under [D-22-PLACEMENT-INIT](#h-placement-init-20261123). At `1afc9471b42709e70cab774bdf2c8338c4c770a8:design/ConstructionAndAcquisition.md` the two-node ref group supplies the acceptance source. Keep selected target, constructor completion and readable component distinct through operand effects and failure. CoD booter checked-state and backend additions retain separate structural review.

## 2026-11-23 — Initialize a reserved target in a ref group

<a id="h-placement-init-20261123"></a>
**H-PLACEMENT-INIT-20261123.** On 2026-11-23 (America/Los_Angeles) the project user confirmed explicit reservation followed by in-place constructor invocation in the [design chat](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50): “只能传递给明确 `not init ref` 的参数；分配失败后续 side effects 都因不执行而不生效。” [D-22-PLACEMENT-INIT](design/ConstructionAndAcquisition.md#in-place-construction-in-a-ref-group), D-22r70/D-07r211, P-705/P-706, selects `init a(args)` on the reserved identity, restricted ctor peer access, readiness of the linked pair and ordinary ordered failure/cleanup. This resolves the deferred in-place question at `24be1843fdd364393881ca604a2f7cb563540ea8:design/DomainLanguageDesign.md`, “Sum object construction and reference storage”, under [H-562](#h-562), [constructor selection](#h-dctor-source-20261118) and [H-428](#h-428). Compiler structure, ABI and live-object replacement are outside the confirmation.

## 2026-11-23 — Review the seed guard in the opening-bid workload

<a id="k-seed-effect-only-guard-20261123"></a>
**K-SEED-EFFECT-ONLY-GUARD-20261123.** [D-ARCH-REVIEW r71→r72](design/ImplementationArchitecture.md#braced-control-only-guards-in-the-seed), P-682/P-683, applies the [ordinary guard](#h-guards-and-loop-discard-20261121) and [semicolon](#h-idiomatic-semicolons-20261122) decisions to the non-final braced guard at `a1e72853f0d70e6dd08be66d8f104e2eeae4494c:design/SymbolicDynamicScope.md`, “Indexed by-value elements”. The scalar control also reaches the conditional join before the fix. Verify token-based delimiting, empty-alternative equivalence, discarded transfer and normal or exceptional effects in both seed modes.

## 2026-11-23 — Apply ordinary target selection to variadic elements

<a id="k-variadic-element-selection-20261123"></a>
**K-VARIADIC-ELEMENT-SELECTION-20261123.** [D-10-VARARGS r249→r250](design/SymbolicDynamicScope.md#indexed-borrowed-elements), P-403/P-404, applies H-272/H-449 and [ordered expansion](#h-ordered-pack-expansions-20261123) to repeated targets, source rebinding, indexing and forwarding. The previous open indexing label is at `03e596004dc7e8179e8aba30b35530b024b3b3db:design/SymbolicDynamicScope.md`. [DesignTopics](docs/DesignTopics.md) narrows the ownership and construction questions to reflect the existing same-owner handoff and active-variant rules. The three deferred language topics keep their existing scope.

## 2026-11-23 — Review private preparation and cleanup of seed value packs

<a id="k-seed-value-pack-20261123"></a>
**K-SEED-VALUE-PACK-20261123.** [D-ARCH-REVIEW r71](design/ImplementationArchitecture.md#preparing-a-by-value-variadic-call-in-the-seed), P-682/P-683, clears direct concrete `u64` value packs under the [ordered expansion](#h-ordered-pack-expansions-20261123) and [ordinary forwarding](#k-value-pack-forwarding-20261123) rules. The seed gate at `933241fbffe9653c4947d0aad157e8d457cf3935:cod/lang_checked.hh` rejects both opening-bid workloads. The scope covers one checked operand plan, call-duration private storage and validation of three independent values and exact cleanup. CoD-written booter execution, general pack storage and C ABI retain separate scope.

## 2026-11-23 — Clarify the named signature prerequisite

<a id="k-parameterized-named-signature-examples-20261123"></a>
**K-PARAMETERIZED-NAMED-SIGNATURE-EXAMPLES-20261123.** The project user identified `Producer<A>`, `Consumer<B>` and `Transformer<A, B>` as examples of the [named signatures prerequisite](#h-named-signatures-before-pipeline-protocols-20261123). [DesignTopics](docs/DesignTopics.md#named-signatures-and-pipelines) clarifies that use of type parameters in the deferred topic recorded at `f0ae9a40fafd9d9f9f5d91d9ae2e3fb393bddac4:docs/DesignTopics.md`. Declaration syntax and type rules remain open. [Design chat](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

## 2026-11-23 — Revisit pipeline protocols after named type signatures

<a id="h-named-signatures-before-pipeline-protocols-20261123"></a>
**H-NAMED-SIGNATURES-BEFORE-PIPELINE-PROTOCOLS-20261123.** On 2026-11-23 (America/Los_Angeles) the project user deferred general producer, consumer and transformer design until CoD has named type signatures, directing “放到 DesignTopics去推后讨论”. [D-31r12](design/ProducersAndTransformers.md#design-authority) records the discussion order and leaves the general signatures and nested call semantics open in [DesignTopics](docs/DesignTopics.md#named-signatures-and-pipelines). The explicit composite workload retains its [r11 qualification](#h-pipeline-composite-contract-20261119) at `852c0f8622dce07b3b84e49ba5fc22c77f2f6913:design/ProducersAndTransformers.md`. [Design chat](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

## 2026-11-23 — Clarify disposal in the first native provider profile

<a id="k-booter-disposal-profile-20261123"></a>
**K-BOOTER-DISPOSAL-PROFILE-20261123.** [D-20-C-HANDLES, interop r31→r32](applications/cod-booter/docs/LLVMInterop.md#native-handles-and-c-records), P-646/P-647, continues the [first LLVM lifecycle](#h-booter-llvm-handles-20261120) and [host declaration scope](#h-booter-c-declarations-20261120). The overview now identifies the existing nonthrowing hook and explicit failure reporting specified at `5cfc4f3a629a3937f85c1fd9032b23e8d103a6c0:applications/cod-booter/docs/LLVMInterop.md`, “Declarations and the first host call”. The general policy remains open.

## 2026-11-23 — Drain one member at each handoff and release on overwrite

<a id="h-drain-handoff-20261123"></a>
**H-DRAIN-HANDOFF-20261123.** On 2026-11-23 (America/Los_Angeles), the project user confirmed that a consuming traversal leaves the unvisited suffix in the collection on early exit. For an owning loop control the user specified “下一个迭代覆盖赋值时释放旧 own 对象” and release at whole-loop exit. [D-30r6](design/CollectionsAndBuiltinContainers.md#removal-order-and-failure) and [D-29-HEADERS r23](design/RangedForAndGenerators.md#owning-loop-controls) record that scope under P-589/P-590 and P-540–P-542. The broader interface and owning-yield signatures remain open. Prior draft at `8e7f7af37dcee53c3b9bc0730796321fe6533f70:design/CollectionsAndBuiltinContainers.md`, “Removal, order and failure”. [Design chat](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50)

## 2026-11-23 — Check the diagnostic helper's independent u32 inputs

<a id="k-booter-checked-u32-helper-20261123"></a>
**K-BOOTER-CHECKED-U32-HELPER-20261123.** [D-20-MODULE-GRAPH r60](applications/cod-booter/docs/ModuleGraph.md#checking-u32-in-the-diagnostic-helper) and D-ARCH-REVIEW r70, P-680–P-683, continue the [imported helper review](#k-booter-source-handle-helper-20261123). The helper at `5a0c93f9b94c9d3714e65169b280f342dcf7f224:applications/cod-booter/src/NativeDiagnostics.cod` takes an exact u32 and receives a backend u8 under H-261. The clearance covers source checking and published source facts for an independent u32 and preserves separate executable and C transport admission.

## 2026-11-23 — Apply ordinary argument preparation when forwarding a value pack

<a id="k-value-pack-forwarding-20261123"></a>
**K-VALUE-PACK-FORWARDING-20261123.** [D-10-VARARGS r249](design/SymbolicDynamicScope.md#indexed-by-value-elements), P-403/P-404, continues [callee-local value semantics](#k-variadic-local-values-20261123) and [ordered expansion](#h-ordered-pack-expansions-20261123). The second call observes writes made before forwarding and receives independent storage. At `b0b8648a4e99a593b77e3f277b3c16c9031a0078:design/SymbolicDynamicScope.md` the open-scope wording still included pack forwarding generally. Ordinary `len` lookup follows H-ORDINARY-NAMES-20261119. Wider pack storage and collection traversal retain their own contracts.

## 2026-11-23 — Review seed placement for products with regional scalar fields

<a id="k-seed-regional-scalar-product-20261123"></a>
**K-SEED-REGIONAL-SCALAR-PRODUCT-20261123.** [D-ARCH-REVIEW r69](design/ImplementationArchitecture.md#constructing-a-regional-product-with-scalar-edges), P-682/P-683, continues the delegated architecture review for D-22-REGIONAL-REF-INIT. At `e2e52a47162e658f70641c9159d5093638a32bc9:cod/lang_checked.hh`, both seed modes stop at the enclosing explicit regional placement. The reviewed increment shares field classification, preserves owner-relative selections and applies H-416 reservation order before each fresh scalar's RHS. The two-mode workload distinguishes failure, absence and a valid zero-offset target. CoD-written frontend coverage remains separate.

## 2026-11-23 — Apply ordinary value parameters to variadic element writes

<a id="k-variadic-local-values-20261123"></a>
**K-VARIADIC-LOCAL-VALUES-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user clarified “按值传的参数在 callee 的 lexical scope 分配空间，只要没声明 const ，当然允许修改本地值。 这种可以衍生决定，不需要跟我确认。” [D-10-VARARGS r248](design/SymbolicDynamicScope.md#indexed-by-value-elements), P-403/P-404, applies H-272 and H-366–H-369 to H-449's by-value elements. This closes the by-value portion of the indexing question at `00c32d5fa787151e685b9d609fd921f78a9929e4:design/SymbolicDynamicScope.md`. Pack transport and borrowed-element operations keep their separate scope.

## 2026-11-23 — Let the outer brace terminate a grouped module selection

<a id="k-grouped-selector-boundary-20261123"></a>
**K-GROUPED-SELECTOR-BOUNDARY-20261123.** Design-review continuity for [D-15-PUBLIC-SOURCE r71](design/ModuleWorlds.md#public-definitions-and-grouped-selections), P-662/P-663. At `7e1230a3ce6832ce373fa6e5f5fe93a410bdc232:design/ModuleWorlds.md` the grouped selection rule left termination implicit while the published variable example omitted its semicolon. The outer brace determines the boundary under [H-MODULE-SOURCE-STYLE-20261121](#h-module-source-style-20261121), [H-IDIOMATIC-SEMICOLONS-20261122](#h-idiomatic-semicolons-20261122) and [H-NEWLINE-AND-LONG-TEXT-20261123](#h-newline-and-long-text-20261123). The review covers admitted outer selection groups and preserves item syntax and selection permissions.

## 2026-11-23 — Distinguish a present zero from an absent regional ptr field

<a id="h-regional-ptr-field-initialization-20261123"></a>
**H-REGIONAL-PTR-FIELD-INITIALIZATION-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user answered “同意” to allowing `limit = 0u64` to create a fresh present target in the containing region for a nullable scalar field. In the paired example `limit = null` establishes absence. [D-22r69](design/ConstructionAndAcquisition.md#initializing-a-regional-scalar-ptr-field), D-22-REGIONAL-REF-INIT / P-351–P-352, extends the scoped ref-field decision at `5ac88ddf5880bc0d2b28a84677dcc890f93046f6:design/ConstructionAndAcquisition.md`. Existing borrowing, initialization-failure and later assignment contracts govern both fields.

## 2026-11-23 — Initialize a regional scalar ref field from independent bits

<a id="h-regional-ref-field-initialization-20261123"></a>
**H-REGIONAL-REF-FIELD-INITIALIZATION-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user replied “同意” to `remaining = 12u64` creating a fresh target in the counter's region during construction without a second `make`. In the paired example `remaining = first.remaining` binds the existing target. [D-22r68](design/ConstructionAndAcquisition.md#initializing-a-regional-scalar-ref-field), D-22-REGIONAL-REF-INIT / P-351–P-352, settles this part of the H-425 proposal at `98a24cd5a547509131620e67a7d45e3a333a880a:design/ConstructionAndAcquisition.md`. H-438 owner access, H-428 initialization effects and the readonly-reception rules still apply.

## 2026-11-23 — Drop branch-specific defaults from an inferred function signature

<a id="h-inferred-function-defaults-20261123"></a>
**H-INFERRED-FUNCTION-DEFAULTS-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user selected “把默认值清除， `delay(...)` 只留共同的签名内容” for the inferred conditional between urgent and normal delays. [D-10-ARGUMENTS r247](design/SymbolicDynamicScope.md#inferred-function-values-with-different-defaults), P-405/P-406, applies the common-result principle to two compatible function entries with different default origins. H-459–H-461 at `f7bcceab6bc78733665e31ca939a3fb353ced497:design/SymbolicDynamicScope.md` still governs explicit origin-bearing contracts. General overload intersection and physical callable representation were outside the question.

## 2026-11-23 — Preserve checked family membership through booter dependency visits

<a id="k-booter-variadic-dependency-visit-20261123"></a>
**K-BOOTER-VARIADIC-DEPENDENCY-VISIT-20261123.** D-20-MODULE-GRAPH r58→59 and D-ARCH-REVIEW r67→68, P-680–P-683 continue the delegated [family-registration review](applications/cod-booter/docs/ModuleGraph.md#variadic-membership-during-a-dependency-visit). At `eb425957cc4c0498c1bdfa0b305b03068a16113a:applications/cod-booter/src/ModuleGraph.cod`, the child failure prevents receiver validation. The clearance covers a bounded structural visit and one gate before `traverse_graph` calls its terminal. The D-10 family contract and runtime pack scope retain independent authority.

## 2026-11-23 — Review local and imported variadic family registration

<a id="k-variadic-family-registration-20261123"></a>
**K-VARIADIC-FAMILY-REGISTRATION-20261123.** D-ARCH-REVIEW r66→67 and D-20-MODULE-GRAPH r57→58, P-680–P-683 continue the delegated [frontend review](design/ImplementationArchitecture.md#registering-a-variadic-method-family) for D-10’s single-method rule. At `84d5f51203dd1cb1832c5424bc088a53c58bcbda:cod/lang_checked.hh` the seed's executable-profile check precedes registration. The review separates unused family conflicts, original method identity and bodyless promises from executable coverage. Pack execution has a separate acceptance boundary.

## 2026-11-23 — Several arrays can supply one variadic tail in written order

<a id="h-ordered-pack-expansions-20261123"></a>
**H-ORDERED-PACK-EXPANSIONS-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user replied “同意，允许。” to allowing `invoice_total(base, fees..., taxes...)` with left-to-right expansion, increasing element index and failure before later operands or entry. [D-10-VARARGS r246](design/SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter), P-403/P-404 extends the single-tail contract at `84d5f51203dd1cb1832c5424bc088a53c58bcbda:design/SymbolicDynamicScope.md`. Existing value/borrow modes and cleanup apply. Pack storage, escape and executable lowering remain separately scoped.

## 2026-11-23 — A variadic method stands alone in its family

<a id="h-variadic-method-family-20261123"></a>
**H-VARIADIC-METHOD-FAMILY-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user proposed “杜绝 variadic overloads 形成，发现迹象就reject” and answered “同意。” to rejecting even a fixed-plus-variadic pair when the family forms. [D-10r245](design/SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter), D-10-VARARGS/D-10-ARGUMENTS, P-403–P-406 replace H-450 and the crossed-preference portion of H-475 at `5da3e593d42f3dd0f9564e840fbd94732fb1ef8b:design/SymbolicDynamicScope.md`. Matching declaration/definition and repeated paths to one method count once. H-449 expansion, explicit default/empty-pack requests and fixed-only default ranking retain their scopes. Multiple expansions and physical pack transport are separate.

## 2026-11-23 — Check a borrowed diagnostic handle across an ordinary module call

<a id="k-booter-source-handle-helper-20261123"></a>
**K-BOOTER-SOURCE-HANDLE-HELPER-20261123.** Delegated architecture review continues D-20-MODULE-GRAPH r56→57 and D-ARCH-REVIEW r65→66 under P-680–P-683. The [checked interface and acceptance](applications/cod-booter/docs/ModuleGraph.md#checking-an-imported-helper-that-borrows-a-handle) apply the declaration-proof contract at `a90aa348759cba9cfa2d05f8a41f203ffd9373e7:applications/cod-booter/docs/ModuleGraph.md` to an ordinary imported diagnostic helper reached inside a catch. Source applicability, checked failures and executable availability retain separate evidence.

## 2026-11-23 — Document when to select a symbolic procedure family

<a id="h-symbolic-selector-guideline-20261123"></a>
**H-SYMBOLIC-SELECTOR-GUIDELINE-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user directed “using/import symbolic proc 应该落到 guidelines 文档，语言支持也要加注释说明适用场景。” D-DOC-IDIOMATICS guideline r2 and D-15r70 distinguish the dynamic consumer, policy installer and family contributor. P-692/P-693 and P-694/P-695 retain the permissions and idiom recorded at `499da9275e93ec78959ab3070120f324d1ef0a51:design/ModuleWorlds.md` and `docs/IdiomaticCoD.md` in that commit.

## 2026-11-23 — Prefer ordinary calls and identity-only use in application code

<a id="h-symbolic-family-reuse-idiom-20261123"></a>
**H-SYMBOLIC-FAMILY-REUSE-IDIOM-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user stated “using/import symbolic proc families 行为应该被积极劝退” and requested discussion of reasonable exceptions. D-15r69 and Idiomatic CoD guide r5 apply the preference under P-692/P-693/P-694/P-695. The tariff installation and extension are illustrative integration cases. Source permissions remain as recorded at `82603c380eb813497f21ba20f43b656f62f7d867:design/ModuleWorlds.md`. No compiler warning is specified.

## 2026-11-23 — Track outstanding source choices and apply existing extension permission

<a id="h-review-backlog-duty-20261123"></a>
**H-REVIEW-BACKLOG-DUTY-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user required open design choices to be maintained in the backlog and brought forward for timely discussion. AGENTS.md assigns that duty to the design discussion. The user also reiterated “using 不授权 extension” for a nested same-signature handler body. At D-10r244 the existing permission check settles the example before overload comparison. D-07r210 and D-15r68 reconcile stale review labels for callback owner counts and ordered postponed initialization against D-18-HERE-PARAM and D-15-POSTPON. Baseline: `8715f6d5:design/DesignAuthorityRegistry.md`, D-10-HANDLER-INSTALL, D-07-CALLBACK-BOUND and D-15-POSTPON. Wider proofs and representation retain their own status.

## 2026-11-23 — Select, call and install a lexical symbolic procedure family

<a id="h-lexical-symbolic-proc-20261123"></a>
**H-LEXICAL-SYMBOLIC-PROC-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user proposed “允许 `effect proc @score;`” and “直接调用静态绑定的 `@score(...)`”, then confirmed “那就按我上面说的明确下来。” The user separately answered “Yes, introduce the symbol when the name is free” to the three-case `using proc` selector question. D-10r243, D-15r67 and P-161/P-613/P-614/P-692/P-693 distinguish source selection, static-family calls with current bindings, and scoped activation with snapshots. This updates H-373 and the invocation boundary of H-EFFECTFUL-PROC-INSTALL-20261118. It supersedes the missing-destination stop in K-QUALIFIED-PROCEDURE-USING-20261123 at `abecd35c618aad811f114c23c43153a648553471:applications/cod-booter/docs/ModuleGraph.md`. D-07r209, D-14r133, D-18 here-storage r16, D-21r32 and module graph r56 apply the same source decision. Other verbs, callable value kinds and native ABIs keep their separate scope.

<a id="k-lexical-symbolic-proc-review-20261123"></a>
**K-LEXICAL-SYMBOLIC-PROC-REVIEW-20261123.** Delegated pre-code review under H-PROJECT-ARCHITECTURE-REVIEW-20261122 clears D-ARCH-REVIEW r65 and the [module graph r56 paths](applications/cod-booter/docs/ModuleGraph.md#checking-a-symbolic-procedure-selector) for the seed and booter. Release of free-name selection can precede executable family invocation and activation. See the former selector review at `abecd35c618aad811f114c23c43153a648553471:applications/cod-booter/docs/ModuleGraph.md`.

## 2026-11-23 — Carry a borrowed package edge through a synchronous directory loan

<a id="k-seed-readonly-here-product-20261123"></a>
**K-SEED-READONLY-HERE-PRODUCT-20261123.** D-ARCH-REVIEW r63→64 and D-20-MODULE-GRAPH r54→55 clear [readonly product access in an ordinary supplied body](design/ImplementationArchitecture.md#readonly-product-references-in-an-ordinary-here-body) under H-CALLABLE-MODEL-20261118, H-OWNER-REF-ARGUMENT-20261121 and P-680–P-683. The existing writable path at `ff472369f7468d0f576a90328955d4b3b35203ab:cod/lang_checked.hh`, `demand_supplied_here`, supplies the live binding projection. The readonly extension includes checked borrowed formals and preserves actual target and slot lifetimes, access and existing native loan boundaries.

## 2026-11-23 — Report the namespace entries that determined a package lookup

<a id="k-booter-package-claim-origins-20261123"></a>
**K-BOOTER-PACKAGE-CLAIM-ORIGINS-20261123.** D-20-MODULE-GRAPH r53→54 and D-ARCH-REVIEW r62→63 correct the canonical-path requirement for shadow and ambiguity reporting at `ab4e279abd92789b4253cbffb6b7dc4e87ec8c2b:applications/cod-booter/docs/ModuleGraph.md`, “Package diagnostics on the normal graph route”. Under H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123 and K-BOOTER-PACKAGE-DIAGNOSTIC-SINK-20261123, the [reviewed boundary](applications/cod-booter/docs/ModuleGraph.md#package-diagnostics-on-the-normal-graph-route) uses observed namespace spellings for claims and canonical identity for opening and graph reuse. P-680–P-683 and P-690/P-691 retain their scope.

## 2026-11-23 — Preserve the procedure destination check in the selector migration

<a id="k-qualified-procedure-using-20261123"></a>
**K-QUALIFIED-PROCEDURE-USING-20261123.** D-20-MODULE-GRAPH r52→53 clarifies [bootstrap checking of a qualified procedure selector](applications/cod-booter/docs/ModuleGraph.md#checking-a-symbolic-procedure-selector) under P-680/P-681. H-116–H-121 distinguish destination selection from combined identity introduction. H-372 separates selection from installation. H-MODULE-DEFAULT-SELECTOR-SUBSTITUTION-20261123 applies the same entry check to written and expanded lists. The missing-destination stop is a bootstrap scope limit. The migration case is `94ccc5f01b125f9dcc7bacac988c679222a10c34:tests/cod/language/module_context_tests.py`, `symbol_destination_boundary`.

## 2026-11-23 — Separate strict path cutover from bundled default selection

<a id="k-package-and-default-cutovers-20261123"></a>
**K-PACKAGE-AND-DEFAULT-CUTOVERS-20261123.** D-20-MODULE-GRAPH r51→52 clarifies the [two delivery checks](applications/cod-booter/docs/ModuleGraph.md#package-and-default-selection-delivery) under H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123 and K-MODULE-INPUTS-AND-DEFAULT-TABLES-20261123. The explicit public interface at `da08a24e4a840ab184fe70117afafa171de82160:cod/library/string.cod` permits a compatible path cutover with migrated consumers. The bundled default list retains its own two-frontend external-use acceptance. P-690–P-693 and the language contracts are unchanged.

## 2026-11-23 — Review lookup of names introduced by module selections

<a id="k-booter-imported-name-lookup-20261123"></a>
**K-BOOTER-IMPORTED-NAME-LOOKUP-20261123.** D-ARCH-REVIEW r61→62 and D-20-MODULE-GRAPH r50→51 continue K-BOOTER-CHECKED-SELECTION-INTEGRATION-20261123 under P-680–P-683. The [review](applications/cod-booter/docs/ModuleGraph.md#lookup-of-imported-names) separates complete module registration from per-occurrence lookup at `40ad5848d314284d7782c503a5c5f39f8241ef27:applications/cod-booter/src/NameResolution.cod`. H-381 and H-MODULE-DEFAULT-SELECTOR-SUBSTITUTION-20261123 retain nearest-binding and receiving-verb semantics.

## 2026-11-23 — Define the Actor and typed chan boundary

<a id="h-actor-chan-boundary-20261123"></a>
**H-ACTOR-CHAN-BOUNDARY-20261123.** In the current cod project conversation on 2026-11-23 (America/Los_Angeles), the project user directed research into future Actor communication using complyue/nedh's networking and complyue/sedh's cluster scheduling as business context. They ruled out a separate language-level thread concurrency model, initially described Erlang-like communicating virtual processes with isolated TLS, then selected a 1:1 relation with OS threads for a simple, effective structure. They requested Actor and chan as the language terminology and required CoD chan to be statically strongly typed.

The user then specified:

> 消息基本采用 udp 语义，不保证接收，不提供回执，应用自己处理流和其它可靠协议

The subsequent refinement was:

> 发送者在后续发送大概率失败的场景下，应收到系统故障报错，除此之外，应获得 “发后不管” 的发送语义。

D-10-ACTOR-CHAN/P-702 covers the r242 Actor section: one dedicated OS thread per Actor, its own execution stack and isolated dynamic context; static message types; ordinary fire-and-forget sending; and system-fault feedback when subsequent sending is likely to fail. It continues H-151/H-168 while replacing the shared-worker execution candidate and narrowing the former generic local-send-error discussion. The UDP comparison selects a semantic boundary, not a physical transport, and does not prohibit a chosen transport's internal retransmission. Endpoint identities/forms, receiver count, source grammar, queue/close behavior, fault classification/reporting, exact ownership consumption and fault recovery, Actor/module lifetimes, native failure containment and wire compatibility remain open. P-131–P-135 retain their qualification. This is an attributed decision record with excerpts; no durable message URL or exact timestamp is available.

## 2026-11-23 — Ground Actor and chan research in network and cluster workloads

<a id="k-actor-chan-research-20261123"></a>
**K-ACTOR-CHAN-RESEARCH-20261123.** [D-32](design/ActorChannels.md), research r1, inspects nedh at `04f5e0f62aabe656c21c3181edd9ba72c3f0c5b7` and sedh at `2567b52ed58985d0edfa6312a3b883c5cf8b79ab`. P-703 records the existing design dependencies; P-704 is a candidate value path. The work traces network routing, explicit reply endpoints, shared collectors, resource recruitment, job settlement and cancellation, and separates source facts, design constraints and operational candidates. Reference examples were inspected, not executed.

Under H-ACTOR-CHAN-BOUNDARY-20261123, D-10 r241→242, D-12 r35→36, D-13 r36→37, D-14 r131→132 and D-07 r207→208 integrate Actor-local terminology, dedicated-thread execution and the systemic-fault/fire-and-forget boundary from the baseline `ec9ac9091925f97ec8caf0cd329f6aaa6e515a4c:design/SymbolicDynamicScope.md` and its companion files. The earlier one-worker/two-Actor milestone and generic per-message Accepted/LocalError recommendation are replaced. Existing H-262/H-263 consumed-name and view-validity rules, intrinsic owner carriers, callable restrictions and cleanup remain; ownership when a systemic fault is reported is not selected. The design-topic index links the research and its remaining decisions. The rest of each document is **continued** with its prior qualification. This records research and contract alignment, not new code or implementation approval.

## 2026-11-23 — Review the standalone booter’s prepared library dependency

<a id="k-booter-standalone-bundle-inputs-20261123"></a>
**K-BOOTER-STANDALONE-BUNDLE-INPUTS-20261123.** D-ARCH-REVIEW r60→61 and D-20-MODULE-GRAPH r49→50 apply P-680–P-683 and H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123 to the input tracking in `3cd933362ff0b3fa3e883de0c1cad830a2c4da51:applications/cod-booter/Makefile`. The [review](applications/cod-booter/docs/ModuleGraph.md#prepared-library-inputs-to-standalone-generation) continues the independent application build established at `86f894407cf51ffe4dc773c1db3dff505b6b8584:applications/cod-booter/Makefile` after the [November 21 standalone build handoff](codex://threads/01a1fd61-077d-75f3-b90d-c1b5e1266148). Its scope is consuming and tracking prepared inputs. Packaging, installation and bootstrap retain their separate authorization.

## 2026-11-23 — Review the seed’s indexed declared-place representation

<a id="k-seed-indexed-declared-place-20261123"></a>
**K-SEED-INDEXED-DECLARED-PLACE-20261123.** D-ARCH-REVIEW r59→60 continues H-PROJECT-ARCHITECTURE-REVIEW-20261122 and H-AUGMENTED-TRANSFER-PLACE-20261123 under P-682/P-683. The [review](design/ImplementationArchitecture.md#declared-places-on-lexical-array-elements) qualifies the shared checked path for explicit and implicit declared places on stable lexical named-array elements. The prior checker gate is at `ec9ac9091925f97ec8caf0cd329f6aaa6e515a4c:cod/lang_checked.hh`, with index preparation in `cod/lang_llvm.hh` at the same commit. Mainline owns implementation and verification of this scope.

## 2026-11-23 — Record booter support for native function declarations and Boolean results

<a id="k-native-callable-booter-status-20261123"></a>
**K-NATIVE-CALLABLE-BOOTER-STATUS-20261123.** D-20-C-DECLARATIONS interop r31 updates the implementation evidence from K-NATIVE-CALLABLE-SEED-STATUS-20261123 under the same r27/r28 contracts. The ordinary Boolean predicate is at `0ce3403e7ba2f56cfcc09d3b4634042c54a667e0:applications/cod-booter/src/NativeSource.cod`, with booter provider-output handling in `ProviderCalls.cod` in the same directory. [Current coverage and remaining feedback limit](applications/cod-booter/docs/LLVMInterop.md#native-callable-kind-and-c-linkage)

## 2026-11-23 — Read maximal symbolic operator runs and assign future infix parsing

<a id="h-maximal-operator-runs-20261123"></a>
**H-MAXIMAL-OPERATOR-RUNS-20261123.** On Nov 23 (America/Los_Angeles) the project user chose “Use maximal runs and migrate adjacent operators” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-10 r240→241 supersedes the joined `n<--1` guarantee at `ba669065025466feb5b761c8cbbe22b1d2a93806:design/SymbolicDynamicScope.md`. P-700/P-701 cover a whole token and source span independent of known operators. The five arithmetic updates retain their P-698/P-699 expansion. D-ARCH-REVIEW r59 and guide r4 apply the rule to frontend migration and authored examples. D-11 r37 and D-07 r207 separate the two existing tokens in starred conversion routes.

<a id="k-infix-fixity-roadmap-20261123"></a>
**K-INFIX-FIXITY-ROADMAP-20261123.** The same user specified “自定义操作符留给 e-wrks/cod 编译器去实现，seed/booter 不需要支持” and identified Edh’s parser as implementation precedent. [DesignTopics](docs/DesignTopics.md#4-用户定义中缀操作符的优先级与结合性) records the future compiler scope and reference. Declaration syntax, precedence scale and module rules remain open.

## 2026-11-23 — Adopt the five colon-marked arithmetic updates

<a id="h-augmented-transfer-tokens-20261123"></a>
**H-AUGMENTED-TRANSFER-TOKENS-20261123.** On Nov 23 (America/Los_Angeles), the project user approved the five spellings `<-:+`, `<-:-`, `<-:*`, `<-:/` and `<-:%` with “好的，按此决定落实” in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). D-10 r239→240 closes the spelling question at `5a30c19e330e78387f5d037607a4c187aa1a64fa:design/SymbolicDynamicScope.md` under H-AUGMENTED-TRANSFER-PLACE-20261123 and P-698/P-699. Guide r3 uses spaces around each complete token. Joined `n<--1` keeps its prior meaning. D-ARCH-REVIEW r58 clears both frontend paths and equivalence checks against the declared-place expansion.

## 2026-11-23 — Review checked selection records in booter name resolution

<a id="k-booter-checked-selection-integration-20261123"></a>
**K-BOOTER-CHECKED-SELECTION-INTEGRATION-20261123.** D-ARCH-REVIEW r56→57 and D-20-MODULE-GRAPH r48→49 continue K-MODULE-INPUTS-AND-DEFAULT-TABLES-20261123 and H-MODULE-DEFAULT-SELECTOR-SUBSTITUTION-20261123. The [review](applications/cod-booter/docs/ModuleGraph.md#checked-selections-in-name-resolution) covers the consuming boundary at `5a30c19e330e78387f5d037607a4c187aa1a64fa:applications/cod-booter/src/NameResolution.cod`, `same_selection` and `register_selection`. Frame entries preserve independent syntax and selection identities and source, graph and catalog spelling provenance. Mainline owns implementation and compatibility.

## 2026-11-23 — Define augmented transfer through one declared place

<a id="h-augmented-transfer-place-20261123"></a>
**H-AUGMENTED-TRANSFER-PLACE-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on Nov 23 (America/Los_Angeles), the project user specified “展开语义准确定义为 `var the_n -> n; the_n <- the_n + 1`”. D-10 r238→239 and P-698/P-699 qualify the expansion under the declared-place and ordinary transfer contracts at `d090ccd4a4d0570d650800e4b72e051af9fdd47f:design/CallableViewsAndCaptures.md` and `design/RegionalOwnership.md` in the same commit. This record covers semantics. The subtraction spelling would reinterpret an existing assignment of a negative value and remains open with the operator inventory.

## 2026-11-23 — Word spellings for Boolean conjunction and disjunction

<a id="h-boolean-word-operators-20261123"></a>
**H-BOOLEAN-WORD-OPERATORS-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on Nov 23 (America/Los_Angeles), the project user requested “加上 and/or 等效于 &&/||” to give authors a choice of source spelling. D-10 r237→238 adds the two infix spellings to the operator contract at `a4d2e60d18aa50ee7d597e931cfb605d9b49cbf9:design/SymbolicDynamicScope.md`. The design review applies H-442 and P-130/P-136 to shared precedence and operation identity, retaining ordinary identifier positions and Boolean short-circuit execution. D-ARCH-REVIEW r56 clears both frontend infix readers and the corresponding source and runtime checks.

## 2026-11-23 — Short case heads with field reception and guards

<a id="h-guarded-short-heads-20261123"></a>
**H-GUARDED-SHORT-HEADS-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on Nov 23 (America/Los_Angeles), the project user requested `Dispatched { val count <- cartons; } -> count;` and added “含 guard 的也最好不要求必须 () 吧”. D-07-CASE r206 extends H-SHORT-CASE-ARMS-20261123 from `a50ef654db52f37d192defaac7edfbc7d0e55e7f:design/DomainLanguageDesign.md`. P-625/P-626 and enum r5/P-659 preserve the pattern identity, reception, guard effects and completion of the full spelling. Guide r2 applies it to Shipment. The scoped D-ARCH-REVIEW r55 assessment clears both direct arm readers to share the existing pattern, guard and body representations.

## 2026-11-23 — Rebind a borrowed native handle within its live owner

<a id="h-native-handle-local-rebinding-20261123"></a>
**H-NATIVE-HANDLE-LOCAL-REBINDING-20261123.** The project user confirmed in the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles) that later `view = other` is allowed: “只要能证明 `O` 还活着，所有曾经的 `make handle ... in O` 就都还有效。” This settles the question left by K-BOOTER-HANDLE-BINDINGS-20261120 at `86631c0731a41c4cb3df9d455898ef9db6d6ecd1:applications/cod-booter/docs/LLVMInterop.md`. D-20-C-HANDLES interop r29→r30 applies P-646/P-647 to a mutable lexical borrow of the same CType and actual owner. Independent borrows, access limits, shorter foreign loans and owner cleanup retain their contracts.

## 2026-11-23 — Review package diagnostics on the normal graph route

<a id="k-booter-package-diagnostic-sink-20261123"></a>
**K-BOOTER-PACKAGE-DIAGNOSTIC-SINK-20261123.** D-ARCH-REVIEW r53→r54 and D-20-MODULE-GRAPH r47→r48 continue the package crossing under H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123 and H-PROJECT-ARCHITECTURE-REVIEW-20261122. The [diagnostic sink design](applications/cod-booter/docs/ModuleGraph.md#package-diagnostics-on-the-normal-graph-route) extends the invocation-owned sink at `a1beef94a5de52e6765d13f88f19077a259e8ab4:applications/cod-booter/native/compile_diagnostic.h`. Mainline owns normal CLI integration and compatibility verification.

## 2026-11-23 — Rewrite Idiomatic CoD against settled language contracts

<a id="k-idiomatic-cod-rewrite-20261123"></a>
**K-IDIOMATIC-COD-REWRITE-20261123.** Editorial continuity from `9d17ad62b9499826aaaee21c4a80c7773ac1f5e6:docs/IdiomaticCoD.md` under the confirmed guideline r1 at `d99a307f388bb680f12393ed0ff60e3680c19317:docs/IdiomaticsGuideline.md`. In the current cod project conversation, the project user directed the rewrite to proceed within settled design after reserving the first three [DesignTopics](docs/DesignTopics.md) for longer-term discussion.

[Guide r1](docs/IdiomaticCoD.md) replaces syntax-led excerpts with explanations of programming choices: domain modeling; storage, access and ownership; callable and dynamic context; absence; control and cleanup; traversal and bounded pipeline composition; modules; domain display; and canonical source form. Examples identify their context and derive observable results, owner obligations and control destinations. General collection APIs, general producer binding and mutable here holders, and pure-related admission remain outside this rewrite; the already confirmed pipeline partials remain included.

D-DOC-IDIOMATICS is **continued** from the approved authoring standards to their guide r1 application under H-IDIOMATICS-GUIDELINE-20261123 and P-694/P-695. Each language operation retains its existing confirmation boundary. The guide preserves identities, permissions, actual owners, effects and cleanup, introduces no language mechanism and follows settled source behavior independently of implementation progress. Acceptance applied the guideline's semantic, example, coverage and hard style checks, including the 100-column maximum; review checked the design references, links and code widths. No compiler-execution claim is made.

## 2026-11-23 — Published bootstrap compiler milestones

<a id="k-bootstrap-delivery-20261123"></a>
**K-BOOTSTRAP-DELIVERY-20261123.** Mainline verified the following changes in both bootstrap modes.

- **Booter source migration.** The booter adopted grouped selections, exported definitions, single-return guards, loop-tail discard and owner-qualified reference formals across 31 CoD files. Both seed-built modes preserved all 280 previously emitted object byte sequences. [Migrated compiler source](https://github.com/complyue/cod-project/blob/5cfb8b408715cf2465232cb84c30e491dd03749b/applications/cod-booter/src/Compiler.cod)
- **Provider compatibility after the typed graph cutover.** Separating source-only sum kinds from builtin catalog kinds restored selection of `prepare_display_operands`. In both modes, all 37 previously accepted modules plus direct `string.cod` matched the prior declaration results and both generated provider files. [Published export-kind fix](https://github.com/complyue/cod-project/blob/a0689d8fc9c91b44a6a6182191cc19e0208d7ca4/applications/cod-booter/src/ModuleExports.cod)
- **Parser recovery through the launcher.** The check, object and provider commands reported two missing operands in source order, retained the primary diagnostic on incomplete recovery, and preserved existing artifacts. Recovery also retained later declarations after a damaged binding name or annotation. [Launcher reporting](https://github.com/complyue/cod-project/blob/8426bf9c091559320ff8d8d1b4c55a1f315bd60e/applications/cod-booter/native/launcher.c) · [Binding recovery](https://github.com/complyue/cod-project/blob/3ea609b17586b25d19e26dacf06994d7168b5aef/applications/cod-booter/src/ParserStorage.cod)

## 2026-11-23 — Review writable product access in the package loader

<a id="k-booter-package-loader-here-place-20261123"></a>
**K-BOOTER-PACKAGE-LOADER-HERE-PLACE-20261123.** D-ARCH-REVIEW r52→r53 and D-20-MODULE-GRAPH r46→r47 continue the crossing at `7c36178e:applications/cod-booter/docs/ModuleGraph.md` under H-PROJECT-ARCHITECTURE-REVIEW-20261122 and H-CALLABLE-MODEL-20261118. The approved seed projection preserves the supplier’s actual lexical place, target access and completion effects for the two-phase loader. Linked acceptance and delivery belong to mainline.

## 2026-11-23 — Align lexical call examples and record deferred discussion topics

<a id="k-lexical-callee-examples-20261123"></a>
**K-LEXICAL-CALLEE-EXAMPLES-20261123.** Editorial continuity from `32a2278768b6460bc68c705c53ea4bbbf7830d4e:design/SymbolicDynamicScope.md#lexical-calls-and-shadowing`. H-257/P-229 and H-CALLABLE-MODEL-20261118 govern the nearest binding and the two callable value kinds. D-10 r236→237, D-07 r204→205, D-12 r34→35 and D-15 r65→66 align examples and references with definition-installed symbolic handlers. Existing qualification boundaries and open choices remain. At the project user’s request, [DesignTopics.md](docs/DesignTopics.md) records the longer-term discussion reserve. Mainline delivery and newly discovered blockers take priority.

## 2026-11-23 — Review the standalone booter’s prepared package inputs

<a id="k-booter-prepared-package-crossing-20261123"></a>
**K-BOOTER-PREPARED-PACKAGE-CROSSING-20261123.** Delegated structural review continues D-ARCH-REVIEW r51→r52 and D-20-MODULE-GRAPH r45→r46 under H-PROJECT-ARCHITECTURE-REVIEW-20261122 and K-MODULE-INPUTS-AND-DEFAULT-TABLES-20261123. The producer at `29190058:include/codp_module_inputs.hh` supplies the frame. CoD validates it once per compilation on demand. The OS boundary drains, closes and reaps before graph traversal resumes. Linked implementation, remote preparation and installation retain separate scope.

## 2026-11-23 — Distinguish published seed support from booter verification

<a id="k-native-callable-seed-status-20261123"></a>
**K-NATIVE-CALLABLE-SEED-STATUS-20261123.** D-20-C-DECLARATIONS interop r28 to r29 updates implementation status under H-NATIVE-CALLABLE-KIND-20261123 and H-NATIVE-BOOLEAN-RESULT-20261123. The published seed admits function linkage at `4540a4bdadf93bc2f81705e06d43a076fd1c4855:cod/lang_syntax.hh` and validates ordinary Boolean provider results at that commit’s `cod/native/provider_call.h`. The booter’s own checker, generators and bundled predicate have a separate delivery checkpoint. P-644/P-645 and the source contract retain their scope.

## 2026-11-23 — Confirm idiomatic guidance standards and canonical source style

<a id="h-idiomatics-guideline-20261123"></a>
**H-IDIOMATICS-GUIDELINE-20261123.** In the current cod project conversation on 2026-11-23 (America/Los_Angeles), the project user required all Idiomatic CoD content to follow settled language design independently of implementation progress, with genuine open design questions listed separately for discussion. They approved the proposed quality standards, requested an independent `docs/IdiomaticsGuideline.md` committed on the latest main, and kept the IdiomaticCoD rewrite for after the design discussions. The same approval made code style a hard requirement, set an uncompromising, almost configuration-free formatter direction, and recommended automatic formatting in commit hooks and formatting check gates. The subsequent message specified: “风格方面，最大列宽初步定 100”.

D-DOC-IDIOMATICS and D-10-FORMAT-POLICY qualify guideline r1 under P-694–P-697/C-06. The initial 100-column maximum applies to CoD source; remaining unconfirmed formatting details and tool implementation/deployment retain their own scope. Existing language decisions are preserved. The predecessor language and authoring baseline is `4a7b6bab67845ced1427888d6c32420d0a37d5fc:AGENTS.md` and the same commit's `design/SymbolicDynamicScope.md`. This record is an attributed decision paraphrase with the exact width statement; no stable locator or exact timestamp for this conversation is available.

## 2026-11-23 — Check exception obligations under the declaration command’s source contracts

<a id="k-booter-declaration-proof-scope-20261123"></a>
**K-BOOTER-DECLARATION-PROOF-SCOPE-20261123.** Delegated pre-code review continues D-20-MODULE-GRAPH r44 to r45 and D-ARCH-REVIEW r50 to r51, P-680–P-683. The [declaration proof scope](applications/cod-booter/docs/ModuleGraph.md#selecting-checked-exception-evidence-for-declaration-commands) applies the checked-call, caught-field and callback contracts at `cb80d92ea54158fee37857b9b34f7f0a1aa95732:applications/cod-booter/docs/ModuleGraph.md` to bound per-revision checking. The review verified the two callback edges in the frozen graph input and the three declaration regressions. Both-mode compatibility and same-candidate wrapper acceptance remain mainline delivery obligations.

## 2026-11-23 — Return a Boolean from a native predicate

<a id="h-native-boolean-result-20261123"></a>
**H-NATIVE-BOOLEAN-RESULT-20261123.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user requested `path_ready(...) -> bool` for use directly in a condition and suggested a named byte representation in C. D-20-C-DECLARATIONS interop r28 spells it `typedef uint8_t COD_BOOL;` and applies existing canonical Boolean and provider failure checks to ordinary results under P-644/P-645. D-ARCH-REVIEW r50 extends the reviewed path provider work at `36c6b9fd40909d19d3dece8bd346bef5d291d755:design/ImplementationArchitecture.md`, “Checking callable kind at C linkage”. This scope covers the two result adapters and the actual predicate use.

## 2026-11-23 — Review native callable-kind checking and the path provider migration

<a id="k-native-callable-kind-architecture-20261123"></a>
**K-NATIVE-CALLABLE-KIND-ARCHITECTURE-20261123.** Delegated pre-code review under H-PROJECT-ARCHITECTURE-REVIEW-20261122 continues [D-ARCH-REVIEW r48 to r49](design/ImplementationArchitecture.md#checking-callable-kind-at-c-linkage), P-682/P-683. The scope applies [H-NATIVE-CALLABLE-KIND-20261123](#h-native-callable-kind-20261123) at `56c3389e9bdbe6fea3cbf26c1a3dcf77584e26e5:applications/cod-booter/docs/LLVMInterop.md`, “Native callable kind and C linkage”, to the two frontends and the real `path_ready` provider. The two-session proof uses established owning bindings for attachment and forwards the resulting borrows for inspection. Mainline owns implementation, compatibility verification and publication.

## 2026-11-23 — Use the least required CoD callable permissions at C linkage

<a id="h-native-callable-kind-20261123"></a>
**H-NATIVE-CALLABLE-KIND-20261123.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user specified that C code with no need for symbolic objects should declare `func "C"` under the “最小必要” principle, citing `ModuleView` and `inspect_module`. D-20-C-DECLARATIONS interop r27 applies the ordinary transitive function restrictions and the existing body-presence direction rule to this spelling. P-644/P-645 and C-48/P-117 preserve explicit owner selection, checked outcomes and synchronous callbacks. The preceding procedure-only profile is at `3db02f06c5cdd21c69bf57fcc5689effaaaa29ae:applications/cod-booter/docs/LLVMInterop.md`, “Declarations and the first host call”. The review found no qualified C API for direct dynamic-symbol lookup or invocation.

## 2026-11-23 — Selecting a symbolic variable names its identity before installation

<a id="h-using-symbolic-variable-identity-20261123"></a>
**H-USING-SYMBOLIC-VARIABLE-IDENTITY-20261123.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user proposed that reading `@sout` is dynamically scoped and effectful, and that at declaration `using "string.cod" { var @sout }` and `symbol from "string.cod" { @sout }` are fully equivalent. The design review accepts that rule and closes the variable-selection question at `118f87074307c947181529aa2878bd2afb149577:design/ModuleWorlds.md`, “Default and complete public selections”. D-15r65 (P-662/P-663 and P-692/P-693), D-10r236, D-07-STRING-BUILD r9 and D-20-MODULE-GRAPH r44 separate static selection from the actual read. H-502 continues to govern visibility when the read executes.

## 2026-11-23 — Substitute kind-qualified module selectors under the receiving verb

<a id="h-module-default-selector-substitution-20261123"></a>
**H-MODULE-DEFAULT-SELECTOR-SUBSTITUTION-20261123.** The project user in the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles) specified “相当于给使用者模块 using/import/mixin 省略的花括号内容补上” and required a symbolic object's nature as a selector prefix, giving `var @sout` and `proc @xxx` to distinguish resource selection from `symbol from`. This supersedes the special bulk-symbol interpretation in K-BULK-SYMBOL-SELECTION-AND-CHECKED-OBJECT-20261123 at `f7dda3349583680463ef296e93c2c06bfbf988f2:design/ModuleWorlds.md`. D-15r64 (P-662/P-663, P-692/P-693) governs the language clarification. D-10r235, D-07-STRING-BUILD r8, interop r26, D-20-MODULE-GRAPH r43 and D-ARCH-REVIEW r48 apply it. Package lookup, overload delegation and the independent exception object review keep their recorded status.

## 2026-11-23 — Clarify bulk symbol rights and review checked throw object integration

<a id="k-bulk-symbol-selection-and-checked-object-20261123"></a>
**K-BULK-SYMBOL-SELECTION-AND-CHECKED-OBJECT-20261123.** Delegated continuity from `d8d165eb1776a828197aa6438f6885c368bc9376:design/ModuleWorlds.md`, “Default and complete public selections”, clarifies bulk symbol identity and existing explicit callable-family grants at D-15r63. Under the same baseline’s `applications/cod-booter/docs/ModuleGraph.md`, “Lowering an owning exception through cleanup”, D-20-MODULE-GRAPH r41 to r42 and D-ARCH-REVIEW r46 to r47 clear shared frame evidence through ordinary source-to-object emission. Native operations and protected callback lowering for the path wrapper remain separate.

## 2026-11-23 — Review bootstrap package inputs and default selection tables

<a id="k-module-inputs-and-default-tables-20261123"></a>
**K-MODULE-INPUTS-AND-DEFAULT-TABLES-20261123.** Delegated structural review of H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123 continues D-ARCH-REVIEW r45 to r46 and D-20-MODULE-GRAPH r40 to r41 from `72aa6a24473c0d1dd168d800c8a2e157d64c23d2:design/ModuleWorlds.md`, “Resolving source module paths” and “Default and complete public selections”. It clears the typed codp input producer, compiler-owned lookup, checked selection storage and source cutover. A prepared remote requires verified Git source content for the selected pin. The project and local-override increment can proceed separately. Dependency acquisition and floating lock policy remain outside this review.

## 2026-11-23 — Resolve package modules and select a library's default exports

<a id="h-module-paths-and-default-exports-20261123"></a>
**H-MODULE-PATHS-AND-DEFAULT-EXPORTS-20261123.** In the [CoD design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on 2026-11-23 (America/Los_Angeles), the project user specified “不是 "./" 开头的目标模块路径，一律按 project deps pkgs 路径解析，即使同pkg的模块代码，也需要完整namespace路径； 以 compiler builtin libs 兜底，用户pkg允许shadow builtin libs，诊断信息报警告；注意明确不引入类似Java classpath那种机制。” They confirmed the other module declaration proposals, including default and complete public selections, and deferred overload `default` to the backlog. D-15r62 qualifies D-15-MODULE-PATH and D-15-DEFAULT-EXPORTS, P-690–P-693. D-07-STRING-BUILD r7 applies the rule to the bundled library and D-20-MODULE-GRAPH r40 separates source selection from native path resolution. Prior contracts are at `339621421b053239bde0e951e20c02495d9b378e:design/ModuleWorlds.md`, “Public definitions and grouped selections”, and the same commit’s `design/StringBuilding.md`. Compiler and package installation changes require their own implementation evidence.

## 2026-11-23 — Check scalar payload reads on a caught exception

<a id="k-booter-caught-field-source-check-20261123"></a>
**K-BOOTER-CAUGHT-FIELD-SOURCE-CHECK-20261123.** Delegated review continues D-20-MODULE-GRAPH r38 to r39 and D-ARCH-REVIEW r44 to r45 from `5e26bb6a727da0892a60fba2fc2cdaaa4e36f1dd:applications/cod-booter/docs/ModuleGraph.md`, “Checking an imported call without object code”. Construction and direct catch-field projection use the same nominal schema. The caller retains distinct field-access and failure-coverage proofs. Executable nominal projection retains its existing acceptance.

## 2026-11-23 — Carry a declared checked failure through module publication

<a id="k-booter-imported-checked-call-20261123"></a>
**K-BOOTER-IMPORTED-CHECKED-CALL-20261123.** Delegated review continues D-20-MODULE-GRAPH r37 to r38 and D-ARCH-REVIEW r43 to r44 from `d902a970f3a460613a1609da7183378c7fbe1120:applications/cod-booter/docs/ModuleGraph.md`, “Publishing a checked nominal exception”. The callable’s published source signature carries its declared failure through re-export and forwarding even when the caller constructs no exception and the declaration has no native ordinal. H-524/H-525 govern the caller obligation. The clearance covers the CoD graph and source checks before declaration and provider publication.

## 2026-11-23 — Check the forwarded path callback and exception re-exports

<a id="k-booter-here-and-exception-selection-20261123"></a>
**K-BOOTER-HERE-AND-EXCEPTION-SELECTION-20261123.** Delegated pre-code review continues the path callback, nominal exception and module selection contracts at `75e8d6482e9a7fd1da3dce2e60cc2c8f4f99322d:applications/cod-booter/docs/ModuleGraph.md`, “Checking the forwarded path callback”, and `75e8d6482e9a7fd1da3dce2e60cc2c8f4f99322d:design/ModuleWorlds.md`, “Publication-only re-export”. D-20-MODULE-GRAPH r36 to r37 and D-ARCH-REVIEW r42 to r43 clear shared checked-call evidence and both exception selection paths with separate receiver-world acceptance. Executable native-here lowering retains its own review.

## 2026-11-23 — Review the bootstrap recovery path through diagnostic delivery

<a id="k-parser-recovery-architecture-20261123"></a>
**K-PARSER-RECOVERY-ARCHITECTURE-20261123.** Delegated pre-code review under H-PROJECT-ARCHITECTURE-REVIEW-20261122 continues the recovery contract at `a53ca1f9368c6182594197eacf4f53733fea228f:applications/cod-booter/README.md`, “Whole-file parser recovery”. D-ARCH-REVIEW r41 to r42 covers stable report references, lexer and scratch preflight, complete-file publication gates and the launcher-owned ordered snapshot. The two-operand workload and subsequent production-by-production migration share that structure. D-20-PARSE-RECOVERY/P-688–P-689 retains its confirmed scope.

## 2026-11-23 — Definition doclets and whole-file syntax recovery

<a id="h-definition-doclets-20261123"></a>
**H-DEFINITION-DOCLETS-20261123.** In the [design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50) on Nov 23 (America/Los_Angeles), the project user requested that `""" ... """` also associate documentation with a nearby definition, specifying “这在 seed/booter 都无须处理，未来的 LSP 分析和 IDE 集成等组件要映射为 ref-site tooltip ，且支持 doclet 内部放导航链接等能力。” D-07-DOCLETS/P-686–P-687 qualifies this tooling scope under charter §§8–9, extending the literal at `bf994e54449f7d4834555cfb5632eae3017a128d:design/Utf8Strings.md`. Language r204 specifies leading attachment and definition-context links; UTF-8 r6 distinguishes declaration and expression positions.

<a id="h-whole-file-parser-recovery-20261123"></a>
**H-WHOLE-FILE-PARSER-RECOVERY-20261123.** In the same discussion, the project user directed “所有 parser 都不要遇到第一个错误即停止，而是容忍错误确保全文件覆盖，把后续错误都能报出来” and proposed AST “错误报告” nodes that can occupy different syntactic roles. D-20-PARSE-RECOVERY/P-688–P-689 qualifies full-file recovery and later error delivery for all parsers. Roadmap r27 extends the stage policy at `0290f99e8588acfb0842314b58ac701c9169c7d3:applications/cod-booter/README.md`; interop r25 extends its private single-report boundary at the same commit in `applications/cod-booter/docs/LLVMInterop.md`. A recovered tree can be used by tooling. Source acceptance, ownership checks and artifact publication retain their requirements.

## 2026-11-23 — Identify the written type in an uncovered checked throw

<a id="k-seed-checked-throw-names-20261123"></a>
**K-SEED-CHECKED-THROW-NAMES-20261123.** The delegated architecture review continues D-20-DIAGNOSTIC-NAMES at `499638e08258f02269b361e1248ac2b7a8f5d75d:applications/cod-booter/README.md`, “Names in diagnostics”. D-ARCH-REVIEW r40 to r41 clears retaining occurrence evidence outside solver state and sharing the checked defining-name formatter with the emitter. Handling obligations and cleanup follow the established exception contract.

## 2026-11-23 — Short case arms and layout-independent CoD syntax

<a id="h-short-case-arms-20261123"></a>
**H-SHORT-CASE-ARMS-20261123.** Recorded Nov 23 (America/Los_Angeles) from the [project user’s design discussion](codex://threads/01a1d9b7-6ec6-7331-b986-bbc05a8feb50). Following the `Vacant -> false;` assessment, the user added “还有 `enum` 也跟 sum type 类似” and “使用 `_ -> ...` 是CoD程序作者自担后果，CoD语言设计仅提供此便利性。按此决定落实执行。” D-07-CASE at language r203 and D-07-ENUM r4 extend the case and enum contracts at `499638e08258f02269b361e1248ac2b7a8f5d75d:design/DomainLanguageDesign.md` and `499638e08258f02269b361e1248ac2b7a8f5d75d:design/TypedEnums.md`. P-625/P-626 and P-658/P-659 apply existing identity, coverage and control rules to the short spelling. The wildcard applies to every subject.

<a id="h-newline-and-long-text-20261123"></a>
**H-NEWLINE-AND-LONG-TEXT-20261123.** In the same discussion the project user directed “newline 在 CoD 中总是承担 whitespace 职责，不做特殊语义设计；相应的长字符串literal要允许 `""" ... """` 这种包含内部换行的语法，其它有要求同行写的场景也通过语法设计消除限制。” D-10-SEMICOLON-UX at r234 supersedes the open newline choice at `499638e08258f02269b361e1248ac2b7a8f5d75d:design/SymbolicDynamicScope.md`. D-07-UTF8 r5 extends the literal forms in `499638e08258f02269b361e1248ac2b7a8f5d75d:design/Utf8Strings.md`. P-570–P-572 and P-674/P-675 preserve deterministic parsing and exact text bytes. Escape and indentation handling follow the existing text contract.

<a id="k-compact-arms-and-literals-20261123"></a>
**K-COMPACT-ARMS-AND-LITERALS-20261123.** The delegated pre-code review under H-PROJECT-ARCHITECTURE-REVIEW-20261122 continues D-ARCH-REVIEW r39 to r40 for both source frontends, the existing text emission path and direct acceptance. See `499638e08258f02269b361e1248ac2b7a8f5d75d:design/ImplementationArchitecture.md` for the preceding scope. Implementation and compatibility verification belong to mainline.

## Historical evidence for November 13–22

Historical entries below use source E, `cb7e10f86058054b3709cd437d87ac443ec4cd50:CHANGELOG.md`. Each line range identifies the original record, including its evidence and exclusions. [Source E on GitHub](https://github.com/complyue/cod-project/blob/cb7e10f86058054b3709cd437d87ac443ec4cd50/CHANGELOG.md)

## 2026-11-22 — Review seed exception naming and booter publication of diagnostic names

<a id="k-seed-nominal-diagnostic-names-20261122"></a>K-SEED-NOMINAL-DIAGNOSTIC-NAMES-20261122 · E:382–383

<a id="k-booter-publication-plan-20261122"></a>K-BOOTER-PUBLICATION-PLAN-20261122 · E:385–386

## 2026-11-22 — Preserve the source name at each constructing throw

<a id="k-booter-throw-site-names-20261122"></a>K-BOOTER-THROW-SITE-NAMES-20261122 · E:390–391

## 2026-11-22 — Show resolved diagnostic names and prefer semicolon omission

<a id="h-diagnostic-names-20261122"></a>H-DIAGNOSTIC-NAMES-20261122 · E:395–396

<a id="h-idiomatic-semicolons-20261122"></a>H-IDIOMATIC-SEMICOLONS-20261122 · E:398–399

## 2026-11-22 — Carry the defining exception name and field layout across object units

<a id="k-booter-exception-artifact-20261122"></a>K-BOOTER-EXCEPTION-ARTIFACT-20261122 · E:403–404

## 2026-11-22 — Assign design review and production cutover to their respective owners

<a id="h-design-review-delivery-roles-20261122"></a>H-DESIGN-REVIEW-DELIVERY-ROLES-20261122 · E:408–409

## 2026-11-22 — Separate builtin and source-only export kind codes

<a id="k-booter-export-kinds-20261122"></a>K-BOOTER-EXPORT-KINDS-20261122 · E:413–414

## 2026-11-22 — Build the standalone booter through the CoD graph

<a id="k-booter-cod-cutover-20261122"></a>K-BOOTER-COD-CUTOVER-20261122 · E:418–419

## 2026-11-22 — Review the path wrapper’s owned throw and forwarded callback

<a id="k-booter-owned-throw-lowering-20261122"></a>K-BOOTER-OWNED-THROW-LOWERING-20261122 · E:423–424

## 2026-11-22 — Move booter production membership to the CoD driver

<a id="k-booter-production-cutover-checks-20261122"></a>K-BOOTER-PRODUCTION-CUTOVER-CHECKS-20261122 · E:428–429

## 2026-11-22 — Read a symbolic dependency procedure and its scoped definition

<a id="k-booter-symbolic-procedure-syntax-20261122"></a>K-BOOTER-SYMBOLIC-PROCEDURE-SYNTAX-20261122 · E:433–434

## 2026-11-22 — Read the module index’s slot and fixed value parameters

<a id="k-booter-slot-formal-syntax-20261122"></a>K-BOOTER-SLOT-FORMAL-SYNTAX-20261122 · E:438–439

## 2026-11-22 — Check finite aggregate storage in the booter

<a id="k-booter-aggregate-schemas-20261122"></a>K-BOOTER-AGGREGATE-SCHEMAS-20261122 · E:443–444

## 2026-11-22 — Parse named constructor fields in booter case arms

<a id="k-booter-constructor-case-syntax-20261122"></a>K-BOOTER-CONSTRUCTOR-CASE-SYNTAX-20261122 · E:448–449

## 2026-11-22 — Share the provider’s reserved member spellings

<a id="k-booter-provider-member-names-20261122"></a>K-BOOTER-PROVIDER-MEMBER-NAMES-20261122 · E:453–454

## 2026-11-22 — Read the graph factory’s owning result in CoD

<a id="k-booter-own-region-result-syntax-20261122"></a>K-BOOTER-OWN-REGION-RESULT-SYNTAX-20261122 · E:458–459

## 2026-11-22 — Return a fresh graph owner to each typed command

<a id="k-booter-fresh-graph-result-20261122"></a>K-BOOTER-FRESH-GRAPH-RESULT-20261122 · E:463–464

## 2026-11-22 — Preserve the graph budget’s readonly declaration in the booter parser

<a id="k-booter-const-val-parser-20261122"></a>K-BOOTER-CONST-VAL-PARSER-20261122 · E:468–469

## 2026-11-22 — Forward the graph allocator through the named terminal receiver

<a id="k-booter-terminal-array-allocator-20261122"></a>K-BOOTER-TERMINAL-ARRAY-ALLOCATOR-20261122 · E:473–474

## 2026-11-22 — Publish and select the booter’s nominal sum constructors

<a id="k-booter-sum-interfaces-20261122"></a>K-BOOTER-SUM-INTERFACES-20261122 · E:478–479

## 2026-11-22 — Parse the graph region and bind CLI destinations at their entries

<a id="k-booter-region-parser-terminal-inputs-20261122"></a>K-BOOTER-REGION-PARSER-TERMINAL-INPUTS-20261122 · E:483–484

## 2026-11-22 — Read nominal sums and consume the completed booter graph

<a id="k-booter-sum-parser-graph-output-20261122"></a>K-BOOTER-SUM-PARSER-GRAPH-OUTPUT-20261122 · E:488–489

## 2026-11-22 — Native target layout facts for provider rows

<a id="k-booter-provider-target-layout-20261122"></a>K-BOOTER-PROVIDER-TARGET-LAYOUT-20261122 · E:493–494

## 2026-11-22 — Generate and publish the booter’s provider files through CoD

<a id="k-booter-provider-publication-20261122"></a>K-BOOTER-PROVIDER-PUBLICATION-20261122 · E:498–499

## 2026-11-22 — Writable root field in a scoped dependency handler

<a id="k-booter-handler-scalar-loan-20261122"></a>K-BOOTER-HANDLER-SCALAR-LOAN-20261122 · E:503–504

## 2026-11-22 — CoD visit publication through the object compiler

<a id="k-booter-visit-publication-20261122"></a>K-BOOTER-VISIT-PUBLICATION-20261122 · E:508–509

## 2026-11-22 — LLVM construction from published graph units

<a id="k-booter-llvm-unit-projection-20261122"></a>K-BOOTER-LLVM-UNIT-PROJECTION-20261122 · E:513–514

## 2026-11-22 — Synchronous graph root-field loans

<a id="k-booter-root-field-loan-20261122"></a>K-BOOTER-ROOT-FIELD-LOAN-20261122 · E:518–519

## 2026-11-22 — Checked table-holder updates through a local dependency call

<a id="k-booter-handler-holder-20261122"></a>K-BOOTER-HANDLER-HOLDER-20261122 · E:523–524

## 2026-11-22 — CoD module index for the first linked dependency edge

<a id="k-booter-module-index-20261122"></a>K-BOOTER-MODULE-INDEX-20261122 · E:528–529

## 2026-11-22 — Live activation for the dependency handler

<a id="k-booter-visit-activation-20261122"></a>K-BOOTER-VISIT-ACTIVATION-20261122 · E:533–534

## 2026-11-22 — Writable supplier array in the path-key consumer

<a id="k-booter-path-key-consumer-20261122"></a>K-BOOTER-PATH-KEY-CONSUMER-20261122 · E:538–539

## 2026-11-22 — Named-array transport for the first dependency edge

<a id="k-booter-array-transport-20261122"></a>K-BOOTER-ARRAY-TRANSPORT-20261122 · E:543–544

## 2026-11-22 — Ordinary native path results and key-loan feedback

<a id="k-booter-native-u64-result-20261122"></a>K-BOOTER-NATIVE-U64-RESULT-20261122 · E:548–549

## 2026-11-22 — First CoD-owned dependency edge

<a id="k-booter-first-edge-20261122"></a>K-BOOTER-FIRST-EDGE-20261122 · E:553–554

## 2026-11-22 — Dependency path owners and graph storage

<a id="k-booter-graph-edge-prerequisites-20261122"></a>K-BOOTER-GRAPH-EDGE-PREREQUISITES-20261122 · E:558–559

## 2026-11-22 — Read-only Boolean observation in the seed checker

<a id="k-seed-boolean-observation-20261122"></a>K-SEED-BOOLEAN-OBSERVATION-20261122 · E:563–564

## 2026-11-22 — Typed syntax across the booter compiler passes

<a id="k-booter-syntax-consumers-20261122"></a>K-BOOTER-SYNTAX-CONSUMERS-20261122 · E:568–569

## 2026-11-22 — Isolated typed booter file-to-object route

<a id="k-booter-typed-object-20261122"></a>K-BOOTER-TYPED-OBJECT-20261122 · E:573–574

## 2026-11-22 — Node identity in the booter's typed AST

<a id="k-booter-ast-membership-20261122"></a>K-BOOTER-AST-MEMBERSHIP-20261122 · E:578–579

## 2026-11-22 — Lexical backing for the indexed AST array

<a id="k-booter-lexical-extent-20261122"></a>K-BOOTER-LEXICAL-EXTENT-20261122 · E:583–584

## 2026-11-22 — First indexed booter AST path

<a id="k-booter-ast-table-20261122"></a>K-BOOTER-AST-TABLE-20261122 · E:588–589

## 2026-11-22 — Work-method counterexample for the booter AST

<a id="h-booter-work-method-20261122"></a>H-BOOTER-WORK-METHOD-20261122 · E:593–594

## 2026-11-22 — Implementation architecture review

<a id="h-compiler-layers-20261122"></a>H-COMPILER-LAYERS-20261122 · E:598–599

<a id="h-project-architecture-review-20261122"></a>H-PROJECT-ARCHITECTURE-REVIEW-20261122 · E:601–602

## 2026-11-22 — Seed availability of residual deferred aggregates

<a id="k-defer-aggregate-availability-20261122"></a>K-DEFER-AGGREGATE-AVAILABILITY-20261122 · E:606–607

## 2026-11-21 — Preparing operands for display concatenation

<a id="k-string-concat-operands-20261121"></a>K-STRING-CONCAT-OPERANDS-20261121 · E:611–612

## 2026-11-21 — Concatenation with displayable values

<a id="h-string-concat-display-20261121"></a>H-STRING-CONCAT-DISPLAY-20261121 · E:616–617

## 2026-11-21 — Unchecked UTF-8 output failure

<a id="h-utf8-write-error-20261121"></a>H-UTF8-WRITE-ERROR-20261121 · E:621–622

## 2026-11-21 — Scoped output for public type formatters

<a id="h-string-sout-20261121"></a>H-STRING-SOUT-20261121 · E:626–627

## 2026-11-21 — Successful completion in text examples

<a id="k-text-proc-return"></a>K-TEXT-PROC-RETURN · E:631–632

## 2026-11-21 — Direct text places and lexical string building

<a id="h-string-build-20261121"></a>H-STRING-BUILD-20261121 · E:636–637

## 2026-11-21 — Library transfer policies for text

<a id="h-string-transfer-policy-20261121"></a>H-STRING-TRANSFER-POLICY-20261121 · E:641–642

## 2026-11-21 — UTF-8 text at the C boundary

<a id="h-utf8-native-text-20261121"></a>H-UTF8-NATIVE-TEXT-20261121 · E:646–647

## 2026-11-21 — Scoped native handle effects

<a id="h-native-handle-effect-20261121"></a>H-NATIVE-HANDLE-EFFECT-20261121 · E:651–652

## 2026-11-21 — Native handle type declarations and nested resource ownership

<a id="h-handle-type-within-20261121"></a>H-HANDLE-TYPE-WITHIN-20261121 · E:656–657

## 2026-11-21 — Owner-qualified ref formals and checked selection at the call site

<a id="h-owner-ref-argument-20261121"></a>H-OWNER-REF-ARGUMENT-20261121 · E:661–662

## 2026-11-21 — Single-return guards and discarded loop results

<a id="h-guards-and-loop-discard-20261121"></a>H-GUARDS-AND-LOOP-DISCARD-20261121 · E:666–667

## 2026-11-21 — Publish at the definition and group same-module selections

<a id="h-module-source-style-20261121"></a>H-MODULE-SOURCE-STYLE-20261121 · E:671–672

## 2026-11-21 — Typed enums and checked by-value C exchange

<a id="h-typed-enum-20261121"></a>H-TYPED-ENUM-20261121 · E:676–677

<a id="k-typed-enum-review-20261121"></a>K-TYPED-ENUM-REVIEW-20261121 · E:679–680

<a id="k-enum-status-wiring"></a>K-ENUM-STATUS-WIRING · E:682–683

## 2026-11-21 — Name the static type of a catch binding

<a id="k-catch-root-spelling-20261121"></a>K-CATCH-ROOT-SPELLING-20261121 · E:687–688

## 2026-11-21 — Share the C language runtime and build native components independently

<a id="h-shared-c-runtime-20261121"></a>H-SHARED-C-RUNTIME-20261121 · E:692–693

<a id="h-native-build-boundary-20261121"></a>H-NATIVE-BUILD-BOUNDARY-20261121 · E:695–696

## 2026-11-21 — Catch the holder and release contextual variable names

<a id="h-catch-holder-only-20261121"></a>H-CATCH-HOLDER-ONLY-20261121 · E:700–701

<a id="h-lexical-name-release-20261121"></a>H-LEXICAL-NAME-RELEASE-20261121 · E:703–704

## 2026-11-21 — Exception ownership at the source and parser boundaries

<a id="h-exception-bindings-20261121"></a>H-EXCEPTION-BINDINGS-20261121 · E:708–709

## 2026-11-21 — Use contextual `own` for ownership

<a id="h-contextual-own-20261121"></a>H-CONTEXTUAL-OWN-20261121 · E:713–714

## 2026-11-20 — Spell lexical borrows and owner-bound CoD results

<a id="k-booter-handle-bindings-20261120"></a>K-BOOTER-HANDLE-BINDINGS-20261120 · E:718–719

## 2026-11-20 — Declare the owner CType of a borrowed native handle

<a id="h-booter-handle-owner-ctype-20261120"></a>H-BOOTER-HANDLE-OWNER-CTYPE-20261120 · E:723–724

## 2026-11-20 — Connect builtin lookup and rejection reporting to the first launcher

<a id="k-booter-catalog-diagnostic-20261120"></a>K-BOOTER-CATALOG-DIAGNOSTIC-20261120 · E:728–729

## 2026-11-20 — Generate the typed SourceRevision failure interface

<a id="h-source-revision-failure-20261120"></a>H-SOURCE-REVISION-FAILURE-20261120 · E:733–734

## 2026-11-20 — Confirm C declaration direction and failed acquisition

<a id="h-booter-c-declarations-20261120"></a>H-BOOTER-C-DECLARATIONS-20261120 · E:738–739

## 2026-11-20 — Acquire and release the first LLVM binding through typed handles

<a id="h-booter-llvm-handles-20261120"></a>H-BOOTER-LLVM-HANDLES-20261120 · E:743–744

## 2026-11-20 — Use scoped native handles in the first booter

<a id="h-booter-c-handles-20261120"></a>H-BOOTER-C-HANDLES-20261120 · E:748–749

## 2026-11-20 — Put the first generated C provider profile up for review

<a id="k-booter-c-profile-20261120"></a>K-BOOTER-C-PROFILE-20261120 · E:753–754

## 2026-11-20 — Generate the booter’s C providers from CoD declarations

<a id="h-booter-generated-c-20261120"></a>H-BOOTER-GENERATED-C-20261120 · E:758–759

## 2026-11-20 — Keep the booter and its exception-handling work in cod-seed

<a id="h-booter-exceptions-diagnostics-20261120"></a>H-BOOTER-EXCEPTIONS-DIAGNOSTICS-20261120 · E:763–764

## 2026-11-20 — Defer HLVM applications until the basic CoD frontend works

<a id="h-hlvm-candidate-20261120"></a>H-HLVM-CANDIDATE-20261120 · E:768–769

## 2026-11-19 — Require the booter’s C-native execution path

<a id="h-booter-native-minimum-20261119"></a>H-BOOTER-NATIVE-MINIMUM-20261119 · E:773–774

## 2026-11-19 — Make the initial booter the seed delivery scope

<a id="h-booter-driven-seed-20261119"></a>H-BOOTER-DRIVEN-SEED-20261119 · E:778–779

## 2026-11-19 — Carry conditional field readiness into queried helpers

<a id="k-query-input-guards-20261119"></a>K-QUERY-INPUT-GUARDS-20261119 · E:783–784

## 2026-11-19 — Preserve prepared Boolean conditions in queried helpers

<a id="k-query-prepared-boolean-20261119"></a>K-QUERY-PREPARED-BOOLEAN-20261119 · E:788–789

## 2026-11-19 — Keep guarded readiness on a saved executable receiver

<a id="k-saved-embedded-receiver-20261119"></a>K-SAVED-EMBEDDED-RECEIVER-20261119 · E:793–794

## 2026-11-19 — Check guarded inline writes in executable code

<a id="k-executable-embedded-selection-20261119"></a>K-EXECUTABLE-EMBEDDED-SELECTION-20261119 · E:798–799

## 2026-11-19 — Retain guarded inline field readiness in queries

<a id="k-queried-guarded-inline-fields-20261119"></a>K-QUERIED-GUARDED-INLINE-FIELDS-20261119 · E:803–804

## 2026-11-19 — Preserve guarded readiness through query calls

<a id="k-queried-guarded-chains-20261119"></a>K-QUERIED-GUARDED-CHAINS-20261119 · E:808–809

## 2026-11-19 — Preserve proofs through embedded reference chains in queries

<a id="k-queried-embedded-chains-20261119"></a>K-QUERIED-EMBEDDED-CHAINS-20261119 · E:813–814

## 2026-11-19 — Preserve returned embedded referents in queries

<a id="k-queried-returned-referents-20261119"></a>K-QUERIED-RETURNED-REFERENTS-20261119 · E:818–819

## 2026-11-19 — Track selected embedded reference slots in queries

<a id="k-queried-embedded-slots-20261119"></a>K-QUERIED-EMBEDDED-SLOTS-20261119 · E:823–824

## 2026-11-19 — Preserve selected field readiness through borrows in queries

<a id="k-queried-borrowed-fields-20261119"></a>K-QUERIED-BORROWED-FIELDS-20261119 · E:828–829

## 2026-11-19 — Prove readiness of selected product fields in queries

<a id="k-queried-selected-fields-20261119"></a>K-QUERIED-SELECTED-FIELDS-20261119 · E:833–834

## 2026-11-19 — Check product effects through queried helper calls

<a id="k-queried-product-calls-20261119"></a>K-QUERIED-PRODUCT-CALLS-20261119 · E:838–839

## 2026-11-19 — Check local product readiness inside type queries

<a id="k-queried-product-readiness-20261119"></a>K-QUERIED-PRODUCT-READINESS-20261119 · E:843–844

## 2026-11-19 — Check live lexical product slots in full scopes

<a id="k-full-scope-product-slots-20261119"></a>K-FULL-SCOPE-PRODUCT-SLOTS-20261119 · E:848–849

## 2026-11-19 — Prove shared saved receiver choices during cleanup

<a id="k-deferred-saved-receiver-20261119"></a>K-DEFERRED-SAVED-RECEIVER-20261119 · E:853–854

## 2026-11-19 — Update deferred field initialization coverage

<a id="k-deferred-path-initialization-20261119"></a>K-DEFERRED-PATH-INITIALIZATION-20261119 · E:858–859

## 2026-11-19 — Update deferred field rebinding coverage

<a id="k-deferred-slot-destinations-20261119"></a>K-DEFERRED-SLOT-DESTINATIONS-20261119 · E:863–864

## 2026-11-19 — Update deferred field lifetime coverage

<a id="k-deferred-live-ancestors-20261119"></a>K-DEFERRED-LIVE-ANCESTORS-20261119 · E:868–869

## 2026-11-19 — Update deferred product projection coverage

<a id="k-deferred-product-projections-20261119"></a>K-DEFERRED-PRODUCT-PROJECTIONS-20261119 · E:873–874

## 2026-11-19 — Update deferred product field coverage

<a id="k-deferred-embedded-slot-effects-20261119"></a>K-DEFERRED-EMBEDDED-SLOT-EFFECTS-20261119 · E:878–879

## 2026-11-19 — Update borrowed slot rebinding coverage

<a id="k-borrowed-embedded-slot-effects-20261119"></a>K-BORROWED-EMBEDDED-SLOT-EFFECTS-20261119 · E:883–884

## 2026-11-19 — Update borrowed reference-field coverage

<a id="k-borrowed-reference-fields-20261119"></a>K-BORROWED-REFERENCE-FIELDS-20261119 · E:888–889

## 2026-11-19 — Update finite reference component coverage

<a id="k-required-reference-components-20261119"></a>K-REQUIRED-REFERENCE-COMPONENTS-20261119 · E:893–894

## 2026-11-19 — Update the lexical product coverage reference

<a id="k-lexical-reference-field-coverage-20261119"></a>K-LEXICAL-REFERENCE-FIELD-COVERAGE-20261119 · E:898–899

## 2026-11-19 — Confirm the storage-helper migration

<a id="h-storage-helper-confirmation-20261119"></a>H-STORAGE-HELPER-CONFIRMATION-20261119 · E:903–904

## 2026-11-19 — Return traversal and storage names to ordinary lookup

<a id="h-ordinary-names-20261119"></a>H-ORDINARY-NAMES-20261119 · E:908–909

## 2026-11-19 — Use the lexical owner by default for ordinary construction

<a id="h-make-lexical-default-20261119"></a>H-MAKE-LEXICAL-DEFAULT-20261119 · E:913–914

## 2026-11-19 — Write the warehouse paper's appendix in CoD

<a id="k-warehouse-cod-source-20261119"></a>K-WAREHOUSE-COD-SOURCE-20261119 · E:918–919

## 2026-11-19 — Document the typed DBMR program cycle

<a id="k-typed-dbmr-program-overview-20261119"></a>K-TYPED-DBMR-PROGRAM-OVERVIEW-20261119 · E:923–924

## 2026-11-19 — Qualify the composite synchronous pipeline for implementation

<a id="h-pipeline-composite-contract-20261119"></a>H-PIPELINE-COMPOSITE-CONTRACT-20261119 · E:928–929

## 2026-11-19 — Design the complete pipeline before implementation and tests

<a id="h-pipeline-composite-first-20261119"></a>H-PIPELINE-COMPOSITE-FIRST-20261119 · E:933–934

## 2026-11-19 — Assign pipeline semantics and implementation-led syntax work

<a id="h-pipeline-design-remit-20261119"></a>H-PIPELINE-DESIGN-REMIT-20261119 · E:938–939

## 2026-11-19 — Name partial pipelines locally and store domain functors in regions

<a id="k-open-pipeline-storage-20261119"></a>K-OPEN-PIPELINE-STORAGE-20261119 · E:943–944

## 2026-11-19 — Connect both ends of a composed processor chain

<a id="k-pipeline-named-terminal-20261119"></a>K-PIPELINE-NAMED-TERMINAL-20261119 · E:948–949

## 2026-11-19 — Compose processors before attaching a source

<a id="k-processor-composition-20261119"></a>K-PROCESSOR-COMPOSITION-20261119 · E:953–954

## 2026-11-19 — Compare forward and reverse pipelines over processor functors

<a id="k-processor-functor-pipes-20261119"></a>K-PROCESSOR-FUNCTOR-PIPES-20261119 · E:958–959

## 2026-11-19 — Assess closed pipelines against streaming library use cases

<a id="k-pipeline-library-examples-20261119"></a>K-PIPELINE-LIBRARY-EXAMPLES-20261119 · E:963–964

## 2026-11-19 — Compare closed pipeline declarations and calls on one fare search

<a id="k-closed-pipeline-idioms-20261119"></a>K-CLOSED-PIPELINE-IDIOMS-20261119 · E:968–969

## 2026-11-19 — Merge data constructors as methods of their type’s constructor family

<a id="h-dctor-family-merge-20261119"></a>H-DCTOR-FAMILY-MERGE-20261119 · E:973–974

## 2026-11-19 — Publish and merge call operators with the receiver type

<a id="h-functor-publication-20261119"></a>H-FUNCTOR-PUBLICATION-20261119 · E:978–979

## 2026-11-19 — Review short decisions before pipelines and the Actor model

<a id="k-quick-review-and-actor-agenda-20261119"></a>K-QUICK-REVIEW-AND-ACTOR-AGENDA-20261119 · E:983–984

## 2026-11-19 — Apply ordinary method dispatch to sum receivers

<a id="k-sum-receiver-dispatch-20261119"></a>K-SUM-RECEIVER-DISPATCH-20261119 · E:988–989

## 2026-11-19 — Put the sum alternative in the receiver signature

<a id="h-sum-receiver-parameter-20261119"></a>H-SUM-RECEIVER-PARAMETER-20261119 · E:993–994

## 2026-11-19 — Consolidate constructor, functor and module selection rules

<a id="k-ctor-call-organization-20261119"></a>K-CTOR-CALL-ORGANIZATION-20261119 · E:998–999

## 2026-11-19 — Name the opposing constructor and call-operator method families

<a id="h-ctor-call-families-20261119"></a>H-CTOR-CALL-FAMILIES-20261119 · E:1003–1004

## 2026-11-19 — Distinguish constructor destinations from call-operator receivers

<a id="h-ctor-call-separation-20261119"></a>H-CTOR-CALL-SEPARATION-20261119 · E:1008–1009

## 2026-11-19 — Consider carrying call operators with their nominal receiver type

<a id="k-type-call-family-20261119"></a>K-TYPE-CALL-FAMILY-20261119 · E:1013–1014

## 2026-11-19 — Focus the comprehension research outline on enumeration

<a id="k-comprehension-research-scope-20261119"></a>K-COMPREHENSION-RESEARCH-SCOPE-20261119 · E:1018–1019

## 2026-11-19 — Express ambiguous call intent with the distinguishing argument

<a id="h-call-intent-20261119"></a>H-CALL-INTENT-20261119 · E:1023–1024

## 2026-11-19 — Scope structural producers and transformers

<a id="k-producer-transformers-20261119"></a>K-PRODUCER-TRANSFORMERS-20261119 · E:1028–1029

## 2026-11-19 — Document callable containers as choice producers

<a id="k-enumerative-choice-20261119"></a>K-ENUMERATIVE-CHOICE-20261119 · E:1033–1034

## 2026-11-19 — Apply ordinary argument preparation to a directly supplied functor

<a id="h-functor-argument-20261119"></a>H-FUNCTOR-ARGUMENT-20261119 · E:1038–1039

## 2026-11-19 — Plan a shared language specification repository

<a id="h-lang-repository-20261119"></a>H-LANG-REPOSITORY-20261119 · E:1043–1044

## 2026-11-19 — Callable results and deferred return inspection

<a id="h-callable-tail-20261119"></a>H-CALLABLE-TAIL-20261119 · E:1048–1049

<a id="h-defer-returning-20261119"></a>H-DEFER-RETURNING-20261119 · E:1051–1052

## 2026-11-19 — Review ordinary function and here-body tail results

<a id="k-callable-tail-20261119"></a>K-CALLABLE-TAIL-20261119 · E:1056–1057

## 2026-11-19 — Confirm explicit discard of a typed result

<a id="h-void-discard-20261119"></a>H-VOID-DISCARD-20261119 · E:1061–1062

## 2026-11-19 — Preserve cleanup responsibility when discarding a result

<a id="h-discard-cleanup-20261119"></a>H-DISCARD-CLEANUP-20261119 · E:1066–1067

## 2026-11-19 — Confirm the explicit throwing case fallback

<a id="h-case-throw-20261119"></a>H-CASE-THROW-20261119 · E:1071–1072

## 2026-11-19 — Permit statically exhaustive cases and delimit arm headers

<a id="h-case-coverage-20261119"></a>H-CASE-COVERAGE-20261119 · E:1076–1077

## 2026-11-19 — Require a wildcard fallback for value-producing cases

<a id="h-case-fallback-20261119"></a>H-CASE-FALLBACK-20261119 · E:1081–1082

## 2026-11-19 — Review static value-case completion

<a id="k-case-completion-20261119"></a>K-CASE-COMPLETION-20261119 · E:1086–1087

## 2026-11-19 — Identify the consumer of a case result

<a id="k-case-consumer-20261119"></a>K-CASE-CONSUMER-20261119 · E:1091–1092

## 2026-11-19 — Confirm case expressions and lexical control

<a id="h-case-contract-20261119"></a>H-CASE-CONTRACT-20261119 · E:1096–1097

## 2026-11-19 — Confirm cleanup on fallthrough from a full-scope arm

<a id="h-case-exits-20261119"></a>H-CASE-EXITS-20261119 · E:1101–1102

## 2026-11-19 — Define source-ordered case execution

<a id="h-case-flow-20261119"></a>H-CASE-FLOW-20261119 · E:1106–1107

## 2026-11-19 — Set case coverage and arm-scope boundaries

<a id="h-case-arms-20261119"></a>H-CASE-ARMS-20261119 · E:1111–1112

## 2026-11-19 — Explore case matching with branch-local variables

<a id="h-case-lexical-20261119"></a>H-CASE-LEXICAL-20261119 · E:1116–1117

## 2026-11-19 — Assign diagnostic work across compiler stages

<a id="h-compiler-diagnostics-20261119"></a>H-COMPILER-DIAGNOSTICS-20261119 · E:1121–1122

## 2026-11-19 — Confirm the DBMR redesign

<a id="h-dbmr-approved-20261119"></a>H-DBMR-APPROVED-20261119 · E:1126–1127

## 2026-11-19 — Build privately and publish immutable DBMR generations

<a id="h-dbmr-immutable-20261119"></a>H-DBMR-IMMUTABLE-20261119 · E:1131–1132

## 2026-11-19 — Align the trailing-callback introduction with its examples

<a id="k-header-prose-20261119"></a>K-HEADER-PROSE-20261119 · E:1136–1137

## 2026-11-19 — Adopt parenthesized receiving headers

<a id="h-here-header-20261119"></a>H-HERE-HEADER-20261119 · E:1141–1142

## 2026-11-19 — Receive each generator handoff with the same loop controls

<a id="h-generator-reception-20261119"></a>H-GENERATOR-RECEPTION-20261119 · E:1146–1147

## 2026-11-18 — Explore generator declarations as a named here parameter

<a id="k-generator-yield-formal-20261118"></a>K-GENERATOR-YIELD-FORMAL-20261118 · E:1151–1152

## 2026-11-18 — Count the receiver-bound functor as a here callable

<a id="h-here-functor-20261118"></a>H-HERE-FUNCTOR-20261118 · E:1156–1157

## 2026-11-18 — Generalized for-loops and collection visits

<a id="k-generalized-for-20261118"></a>K-GENERALIZED-FOR-20261118 · E:1161–1162

## 2026-11-18 — Give here-body feedback to continue and the original call result to break

<a id="h-here-break-continue-20261118"></a>H-HERE-BREAK-CONTINUE-20261118 · E:1166–1167

## 2026-11-18 — Confirm capture-free functions and activation-bounded here callables

<a id="h-callable-model-20261118"></a>H-CALLABLE-MODEL-20261118 · E:1171–1172

<a id="k-callable-contract-alignment-20261118"></a>K-CALLABLE-CONTRACT-ALIGNMENT-20261118 · E:1174–1175

## 2026-11-18 — Return break feedback to the body invocation and name the callable value kinds

<a id="h-here-body-result-20261118"></a>H-HERE-BODY-RESULT-20261118 · E:1179–1180

<a id="h-callable-value-kinds-20261118"></a>H-CALLABLE-VALUE-KINDS-20261118 · E:1182–1183

## 2026-11-18 — Assess break with a result for a here-body call

<a id="k-here-break-20261118"></a>K-HERE-BREAK-20261118 · E:1187–1188

## 2026-11-18 — Assess single-brace here arguments with caller-targeted exits

<a id="k-here-group-20261118"></a>K-HERE-GROUP-20261118 · E:1192–1193

## 2026-11-18 — Forward one here callable through synchronous function calls

<a id="k-here-callable-parameter-20261118"></a>K-HERE-CALLABLE-PARAMETER-20261118 · E:1197–1198

<a id="h-here-callable-forward-20261118"></a>H-HERE-CALLABLE-FORWARD-20261118 · E:1200–1201

<a id="h-here-origin-handoff-20261118"></a>H-HERE-ORIGIN-HANDOFF-20261118 · E:1203–1204

## 2026-11-18 — Assess function-only callable values

<a id="k-function-only-callable-values-20261118"></a>K-FUNCTION-ONLY-CALLABLE-VALUES-20261118 · E:1208–1209

## 2026-11-18 — Call symbolic-effect consumers by definition

<a id="h-effect-consumer-call-20261118"></a>H-EFFECT-CONSUMER-CALL-20261118 · E:1213–1214

## 2026-11-18 — Restrict installation and invocation of effectful procedures

<a id="h-effectful-proc-install-20261118"></a>H-EFFECTFUL-PROC-INSTALL-20261118 · E:1218–1219

## 2026-11-18 — Assess callable storage, lexical slot access and indirect replay

<a id="k-callable-storage-review-20261118"></a>K-CALLABLE-STORAGE-REVIEW-20261118 · E:1223–1224

## 2026-11-18 — Include executable module top levels as here callables

<a id="h-here-module-toplevel-20261118"></a>H-HERE-MODULE-TOPLEVEL-20261118 · E:1228–1229

## 2026-11-18 — Fix procedure replay snapshots at definition activation

<a id="h-symbolic-snapshot-activation-20261118"></a>H-SYMBOLIC-SNAPSHOT-ACTIVATION-20261118 · E:1233–1234

## 2026-11-18 — Review here callables and direct lexical access

<a id="k-here-callables-20261118"></a>K-HERE-CALLABLES-20261118 · E:1238–1239

## 2026-11-18 — Assess callback parameters with different owner counts at different call sites

<a id="k-callback-owner-arity-20261118"></a>K-CALLBACK-OWNER-ARITY-20261118 · E:1243–1244

## 2026-11-18 — Review functor receiver access and callback escape

<a id="k-functor-receiver-20261118"></a>K-FUNCTOR-RECEIVER-20261118 · E:1248–1249

## 2026-11-18 — Close the ordinary sum constructor source design

<a id="h-dctor-source-20261118"></a>H-DCTOR-SOURCE-20261118 · E:1253–1254

## 2026-11-18 — Distinguish constructing a sum alternative from allocating a reference slot

<a id="k-dctor-slot-review-20261118"></a>K-DCTOR-SLOT-REVIEW-20261118 · E:1258–1259

## 2026-11-18 — Publish and select whole data constructors in their module world

<a id="h-dctor-world-publication-20261118"></a>H-DCTOR-WORLD-PUBLICATION-20261118 · E:1263–1264

## 2026-11-18 — Draft named sum constructor bodies

<a id="k-sum-constructor-draft-20261118"></a>K-SUM-CONSTRUCTOR-DRAFT-20261118 · E:1268–1269

## 2026-11-18 — Region holder reuse and completion of persistent graph versions

<a id="h-owner-reuse-20261118"></a>H-OWNER-REUSE-20261118 · E:1273–1274

<a id="h-dbmr-image-completion-20261118"></a>H-DBMR-IMAGE-COMPLETION-20261118 · E:1276–1277

<a id="h-dbmr-payload-checksum-20261118"></a>H-DBMR-PAYLOAD-CHECKSUM-20261118 · E:1279–1280

## 2026-11-18 — Distinguish parked questions from the active discussion queue

<a id="k-discussion-parked-20261118"></a>K-DISCUSSION-PARKED-20261118 · E:1284–1285

## 2026-11-18 — Prioritize constructor and functor discussions

<a id="k-discussion-priorities-20261118"></a>K-DISCUSSION-PRIORITIES-20261118 · E:1289–1290

## 2026-11-18 — Assign DBMR contention handling to the native provider

<a id="h-dbmr-contention-work-20261118"></a>H-DBMR-CONTENTION-WORK-20261118 · E:1294–1295

## 2026-11-18 — Scope DBMR coordination to cooperating CoD processes

<a id="h-dbmr-cooperating-processes-20261118"></a>H-DBMR-COOPERATING-PROCESSES-20261118 · E:1299–1300

## 2026-11-18 — Coordinate DBMR file access across processes

<a id="h-dbmr-access-modes-20261118"></a>H-DBMR-ACCESS-MODES-20261118 · E:1304–1305

<a id="k-dbmr-marker-20261118"></a>K-DBMR-MARKER-20261118 · E:1307–1308

## 2026-11-18 — Correct implementation defects under the confirmed design

<a id="h-implementation-correction-20261118"></a>H-IMPLEMENTATION-CORRECTION-20261118 · E:1312–1313

<a id="k-scalar-correction-20261118"></a>K-SCALAR-CORRECTION-20261118 · E:1315–1316

## 2026-11-18 — Publish initialized DBMRs exclusively and define the native C boundary

<a id="h-dbmr-new-publication-20261118"></a>H-DBMR-NEW-PUBLICATION-20261118 · E:1320–1321

<a id="h-native-c-interface-20261118"></a>H-NATIVE-C-INTERFACE-20261118 · E:1323–1324

## 2026-11-18 — Clarify collection visitor proof cases

<a id="k-collection-visitor-proof-20261118"></a>K-COLLECTION-VISITOR-PROOF-20261118 · E:1328–1329

## 2026-11-18 — Give collections and builtin containers a dedicated design

<a id="k-collection-interfaces-20261118"></a>K-COLLECTION-INTERFACES-20261118 · E:1333–1334

## 2026-11-18 — Take one independently owned deferred failure

<a id="h-defer-member-take-20261118"></a>H-DEFER-MEMBER-TAKE-20261118 · E:1338–1339

## 2026-11-18 — Select the cause before braced exception fields

<a id="h-braced-cause-20261118"></a>H-BRACED-CAUSE-20261118 · E:1343–1344

## 2026-11-18 — Type membership guards for abstract targets

<a id="h-isa-20261118"></a>H-ISA-20261118 · E:1348–1349

## 2026-11-18 — Best-effort reporting on memory exhaustion

<a id="h-oom-best-effort-20261118"></a>H-OOM-BEST-EFFORT-20261118 · E:1353–1354

## 2026-11-18 — Defer typed borrow support across exception wrapping

<a id="k-cause-borrow-cost-20261118"></a>K-CAUSE-BORROW-COST-20261118 · E:1358–1359

## 2026-11-18 — Preserve typed inspection across a cause-owner handoff

<a id="h-exception-cause-handoff-20261118"></a>H-EXCEPTION-CAUSE-HANDOFF-20261118 · E:1363–1364

## 2026-11-18 — Review mutually exclusive exception construction clauses

<a id="k-make-cause-placement-20261118"></a>K-MAKE-CAUSE-PLACEMENT-20261118 · E:1368–1369

## 2026-11-18 — Settle normal exception construction

<a id="h-make-exception-20261118"></a>H-MAKE-EXCEPTION-20261118 · E:1373–1374

## 2026-11-18 — Exception capacity tuning and next-stage toolchain planning

<a id="h-exception-capacity-20261118"></a>H-EXCEPTION-CAPACITY-20261118 · E:1378–1379

<a id="h-toolchain-repositories-20261118"></a>H-TOOLCHAIN-REPOSITORIES-20261118 · E:1381–1382

## 2026-11-18 — Give a deferred aggregate its own region and exception array

<a id="h-defer-aggregate-region-20261118"></a>H-DEFER-AGGREGATE-REGION-20261118 · E:1386–1387

## 2026-11-18 — Evaluate exception values backed by owned regions

<a id="k-exception-region-model-20261118"></a>K-EXCEPTION-REGION-MODEL-20261118 · E:1391–1392

## 2026-11-18 — Trace exception ownership across control flow

<a id="k-exception-scenarios-20261118"></a>K-EXCEPTION-SCENARIOS-20261118 · E:1396–1397

## 2026-11-18 — Give exception declarations one ownership mode

<a id="h-exception-decl-owned-20261118"></a>H-EXCEPTION-DECL-OWNED-20261118 · E:1401–1402

## 2026-11-18 — Name the exception object and its owner together

<a id="h-exception-holder-20261118"></a>H-EXCEPTION-HOLDER-20261118 · E:1406–1407

## 2026-11-18 — Compare spellings for one exception-scope handoff

<a id="h-exception-whole-owner-20261118"></a>H-EXCEPTION-WHOLE-OWNER-20261118 · E:1411–1412

## 2026-11-18 — Keep each cause chain in one owner

<a id="h-same-owner-cause-20261118"></a>H-SAME-OWNER-CAUSE-20261118 · E:1416–1417

<a id="k-exception-scope-release-20261118"></a>K-EXCEPTION-SCOPE-RELEASE-20261118 · E:1419–1420

## 2026-11-18 — Account for exception owners at catch and return

<a id="k-explicit-exception-owners-20261118"></a>K-EXPLICIT-EXCEPTION-OWNERS-20261118 · E:1424–1425

## 2026-11-18 — Integrate the exception factory and full-scope records

<a id="k-exception-factory-mainline-20261118"></a>K-EXCEPTION-FACTORY-MAINLINE-20261118 · E:1429–1430

## 2026-11-18 — Return a locally caught exception from a factory

<a id="h-exception-factory-20261118"></a>H-EXCEPTION-FACTORY-20261118 · E:1434–1435

## 2026-11-18 — Align the full-scope exception input contract

<a id="k-full-scope-exception-references-20261118"></a>K-FULL-SCOPE-EXCEPTION-REFERENCES-20261118 · E:1439–1440

## 2026-11-18 — Construct and initialize at a throw site

<a id="h-throw-initializer-20261118"></a>H-THROW-INITIALIZER-20261118 · E:1444–1445

## 2026-11-18 — Select exception storage at construction

<a id="h-exception-make-scope-20261118"></a>H-EXCEPTION-MAKE-SCOPE-20261118 · E:1449–1450

## 2026-11-18 — Make exception objects owner-bound

<a id="h-exception-object-owner-20261118"></a>H-EXCEPTION-OBJECT-OWNER-20261118 · E:1454–1455

<a id="h-catch-owner-transfer-20261118"></a>H-CATCH-OWNER-TRANSFER-20261118 · E:1457–1458

<a id="h-exception-field-owners-20261118"></a>H-EXCEPTION-FIELD-OWNERS-20261118 · E:1460–1461

<a id="k-exception-owner-migration-20261118"></a>K-EXCEPTION-OWNER-MIGRATION-20261118 · E:1463–1464

## 2026-11-18 — Pass immediate scope inputs through ordinary call roles

<a id="k-immediate-scope-inputs-20261118"></a>K-IMMEDIATE-SCOPE-INPUTS-20261118 · E:1468–1469

## 2026-11-18 — Integrate exception inspection and ownership review

<a id="k-exception-inspection-integration-20261118"></a>K-EXCEPTION-INSPECTION-INTEGRATION-20261118 · E:1473–1474

## 2026-11-18 — Assess application lifetime for exception objects

<a id="k-exception-owner-review-20261118"></a>K-EXCEPTION-OWNER-REVIEW-20261118 · E:1478–1479

## 2026-11-18 — Use a nullable pointer for cause and a non-null reference for tip

<a id="h-cause-ptr-tip-ref-20261118"></a>H-CAUSE-PTR-TIP-REF-20261118 · E:1483–1484

<a id="h-cause-link-only-20261118"></a>H-CAUSE-LINK-ONLY-20261118 · E:1486–1487

<a id="k-cause-ptr-tip-ref-20261118"></a>K-CAUSE-PTR-TIP-REF-20261118 · E:1489–1490

## 2026-11-18 — Give cause and tip the direct Exception type

<a id="h-exception-field-types-20261118"></a>H-EXCEPTION-FIELD-TYPES-20261118 · E:1494–1495

<a id="k-exception-field-types-20261118"></a>K-EXCEPTION-FIELD-TYPES-20261118 · E:1497–1498

## 2026-11-18 — Report the incoming exception from its catch

<a id="h-catch-tip-20261118"></a>H-CATCH-TIP-20261118 · E:1502–1503

<a id="k-catch-tip-20261118"></a>K-CATCH-TIP-20261118 · E:1505–1506

## 2026-11-18 — Infer checked failures of standalone full scopes

<a id="k-full-scope-checked-interface-20261118"></a>K-FULL-SCOPE-CHECKED-INTERFACE-20261118 · E:1510–1511

## 2026-11-18 — Integrate standalone scope decisions

<a id="k-standalone-scope-integration-20261118"></a>K-STANDALONE-SCOPE-INTEGRATION-20261118 · E:1515–1516

## 2026-11-18 — Set the throw-only scope default and application rethrow guidance

<a id="h-standalone-void-20261118"></a>H-STANDALONE-VOID-20261118 · E:1520–1521

<a id="h-wrapper-usage-20261118"></a>H-WRAPPER-USAGE-20261118 · E:1523–1524

<a id="k-standalone-void-wrapper-20261118"></a>K-STANDALONE-VOID-WRAPPER-20261118 · E:1526–1527

## 2026-11-18 — Share full-scope value and callable completion

<a id="k-full-scope-value-boundary-20261118"></a>K-FULL-SCOPE-VALUE-BOUNDARY-20261118 · E:1531–1532

## 2026-11-18 — Clarify source validity in a full-scope type query

<a id="k-full-scope-query-20261118"></a>K-FULL-SCOPE-QUERY-20261118 · E:1536–1537

## 2026-11-18 — Specify checked failures for standalone and callback double braces

<a id="h-double-brace-throws-20261118"></a>H-DOUBLE-BRACE-THROWS-20261118 · E:1541–1542

<a id="k-double-brace-throws-20261118"></a>K-DOUBLE-BRACE-THROWS-20261118 · E:1544–1545

## 2026-11-18 — Release the displaced region on successful owning assignment

<a id="h-occupied-owner-20261118"></a>H-OCCUPIED-OWNER-20261118 · E:1549–1550

<a id="k-occupied-owner-20261118"></a>K-OCCUPIED-OWNER-20261118 · E:1552–1553

## 2026-11-18 — Integrate conditional source decisions and capture evidence

<a id="k-conditional-capture-integration-20261118"></a>K-CONDITIONAL-CAPTURE-INTEGRATION-20261118 · E:1557–1558

## 2026-11-18 — Infer one type and category for conditional results

<a id="h-conditional-result-20261118"></a>H-CONDITIONAL-RESULT-20261118 · E:1562–1563

<a id="k-conditional-result-20261118"></a>K-CONDITIONAL-RESULT-20261118 · E:1565–1566

## 2026-11-18 — Preserve readonly capture ownership and measure native cost

<a id="k-readonly-capture-cost-20261118"></a>K-READONLY-CAPTURE-COST-20261118 · E:1570–1571

## 2026-11-18 — Select parenthesized value results and unparenthesized operator idioms

<a id="h-parenthesized-values-20261118"></a>H-PARENTHESIZED-VALUES-20261118 · E:1575–1576

<a id="k-parenthesized-values-20261118"></a>K-PARENTHESIZED-VALUES-20261118 · E:1578–1579

## 2026-11-18 — Qualify the bounded full-scope implementation profile

<a id="h-full-scope-implementation-20261118"></a>H-FULL-SCOPE-IMPLEMENTATION-20261118 · E:1583–1584

<a id="k-full-scope-implementation-20261118"></a>K-FULL-SCOPE-IMPLEMENTATION-20261118 · E:1586–1587

## 2026-11-17 — Implement bounded capture inputs and defer source contexts

<a id="k-bounded-capture-defer-20261117"></a>K-BOUNDED-CAPTURE-DEFER-20261117 · E:1591–1592

## 2026-11-17 — Include the immediate-borrow proof in full-scope review

<a id="k-full-scope-immediate-borrow-20261117"></a>K-FULL-SCOPE-IMMEDIATE-BORROW-20261117 · E:1596–1597

## 2026-11-17 — Review ordinary-callable lowering for full scopes

<a id="k-full-scope-lowering-review-20261117"></a>K-FULL-SCOPE-LOWERING-REVIEW-20261117 · E:1601–1602

## 2026-11-17 — Preserve readonly reference reception

<a id="h-readonly-ref-binding-20261117"></a>H-READONLY-REF-BINDING-20261117 · E:1606–1607

<a id="k-readonly-ref-binding-20261117"></a>K-READONLY-REF-BINDING-20261117 · E:1609–1610

## 2026-11-17 — Isolate the readonly receiving choice

<a id="k-rhs-review-20261117"></a>K-RHS-REVIEW-20261117 · E:1614–1615

## 2026-11-17 — Adopt bounded implementation contracts and require semantic fidelity

<a id="h-bounded-implementation-adoption-20261117"></a>H-BOUNDED-IMPLEMENTATION-ADOPTION-20261117 · E:1619–1620

<a id="h-implementation-fidelity-20261117"></a>H-IMPLEMENTATION-FIDELITY-20261117 · E:1622–1623

<a id="k-bounded-implementation-adoption-20261117"></a>K-BOUNDED-IMPLEMENTATION-ADOPTION-20261117 · E:1625–1626

## 2026-11-17 — Clarify replacement failure without rolling back RHS effects

<a id="k-replacement-effects-20261117"></a>K-REPLACEMENT-EFFECTS-20261117 · E:1630–1631

## 2026-11-17 — Prefer optional semicolons with actionable syntax warnings

<a id="h-semicolon-ux-20261117"></a>H-SEMICOLON-UX-20261117 · E:1635–1636

<a id="k-semicolon-ux-20261117"></a>K-SEMICOLON-UX-20261117 · E:1638–1639

## 2026-11-17 — Keep the registry preface focused on current authority

<a id="k-current-registry-20261117"></a>K-CURRENT-REGISTRY-20261117 · E:1643–1644

## 2026-11-17 — Unify full scopes with ordinary callable execution

<a id="h-full-scope-callable-20261117"></a>H-FULL-SCOPE-CALLABLE-20261117 · E:1648–1649

<a id="h-trailing-positional-20261117"></a>H-TRAILING-POSITIONAL-20261117 · E:1651–1652

<a id="h-trailing-callback-20261117"></a>H-TRAILING-CALLBACK-20261117 · E:1654–1655

<a id="k-full-scope-callable-20261117"></a>K-FULL-SCOPE-CALLABLE-20261117 · E:1657–1658

## 2026-11-17 — Keep review routing and registry records current

<a id="k-review-routing-20261117"></a>K-REVIEW-ROUTING-20261117 · E:1662–1663

## 2026-11-17 — Give explicit full scopes independent deferred cleanup

<a id="h-full-scope-defer-20261117"></a>H-FULL-SCOPE-DEFER-20261117 · E:1667–1668

<a id="k-full-scope-defer-20261117"></a>K-FULL-SCOPE-DEFER-20261117 · E:1670–1671

## 2026-11-17 — Propose bounded deferred-execution source checks

<a id="k-798"></a>K-798 · E:1675–1676

## 2026-11-17 — Share native invocation parameter roles

<a id="k-797"></a>K-797 · E:1680–1681

## 2026-11-17 — Integrate current source and discussion contracts

<a id="k-discussion-integration-20261117"></a>K-DISCUSSION-INTEGRATION-20261117 · E:1685–1686

## 2026-11-17 — Factor independent scalar input checks

<a id="k-796"></a>K-796 · E:1690–1691

## 2026-11-17 — Refresh the current design discussion index

<a id="k-discussion-scan-20261117"></a>K-DISCUSSION-SCAN-20261117 · E:1695–1696

## 2026-11-17 — Separate source decisions from remaining implementation work

<a id="k-tracker-boundaries-20261117"></a>K-TRACKER-BOUNDARIES-20261117 · E:1700–1701

## 2026-11-17 — Bind yielded here references to the generator invocation

<a id="h-604"></a>H-604 · E:1705–1706

<a id="k-generator-here-20261117"></a>K-GENERATOR-HERE-20261117 · E:1708–1709

## 2026-11-17 — Close bounded init cases and review stable generator-local borrowing

<a id="k-init-flow-owner-review-20261117"></a>K-INIT-FLOW-OWNER-REVIEW-20261117 · E:1713–1714

## 2026-11-17 — Integrate caller-owned generator effect boundaries

<a id="k-generator-effect-integration-20261117"></a>K-GENERATOR-EFFECT-INTEGRATION-20261117 · E:1718–1719

## 2026-11-17 — Keep generator bodies under caller permissions

<a id="h-603"></a>H-603 · E:1723–1724

<a id="k-generator-caller-effects-20261117"></a>K-GENERATOR-CALLER-EFFECTS-20261117 · E:1726–1727

## 2026-11-17 — Delimit generator callable types and isolate effect eligibility

<a id="k-generator-type-context-20261117"></a>K-GENERATOR-TYPE-CONTEXT-20261117 · E:1731–1732

## 2026-11-17 — Retire the source root intrinsic

<a id="k-795"></a>K-795 · E:1736–1737

## 2026-11-17 — Integrate init-place clarification with ready-ref proofs

<a id="k-init-source-integration-20261117"></a>K-INIT-SOURCE-INTEGRATION-20261117 · E:1741–1742

## 2026-11-17 — Clarify init references and explicit caller places

<a id="h-601"></a>H-601 · E:1746–1747

<a id="h-602"></a>H-602 · E:1749–1750

<a id="k-init-place-correction-20261117"></a>K-INIT-PLACE-CORRECTION-20261117 · E:1752–1753

## 2026-11-17 — Isolate the target-initialization helper interface

<a id="k-init-target-review-20261117"></a>K-INIT-TARGET-REVIEW-20261117 · E:1757–1758

## 2026-11-17 — Prove caller ref invariants through pointer methods

<a id="k-794"></a>K-794 · E:1762–1763

## 2026-11-17 — Keep generator loop-control owners fixed

<a id="h-600"></a>H-600 · E:1767–1768

<a id="k-generator-fixed-owners-20261117"></a>K-GENERATOR-FIXED-OWNERS-20261117 · E:1770–1771

## 2026-11-17 — Bound borrowed yields by ordinary owners

<a id="k-generator-borrows-20261117"></a>K-GENERATOR-BORROWS-20261117 · E:1775–1776

## 2026-11-17 — Select named region access and compositional initialization

<a id="h-595"></a>H-595 · E:1780–1781

<a id="h-596"></a>H-596 · E:1783–1784

<a id="h-597"></a>H-597 · E:1786–1787

<a id="h-598"></a>H-598 · E:1789–1790

<a id="h-599"></a>H-599 · E:1792–1793

<a id="k-named-roots-20261117"></a>K-NAMED-ROOTS-20261117 · E:1795–1796

<a id="k-generator-protocol-20261117"></a>K-GENERATOR-PROTOCOL-20261117 · E:1798–1799

## 2026-11-17 — Apply ordinary liveness to result-bound owners

<a id="h-594"></a>H-594 · E:1803–1804

<a id="k-result-owners-20261117"></a>K-RESULT-OWNERS-20261117 · E:1806–1807

## 2026-11-17 — Prepare checked body storage independently of LLVM

<a id="k-793"></a>K-793 · E:1811–1812

## 2026-11-17 — Derive generator header reception from existing scope rules

<a id="k-generator-headers-20261117"></a>K-GENERATOR-HEADERS-20261117 · E:1816–1817

## 2026-11-17 — Settle derived receiving and result rules

<a id="h-592"></a>H-592 · E:1821–1822

<a id="h-593"></a>H-593 · E:1824–1825

<a id="k-receiving-core-20261117"></a>K-RECEIVING-CORE-20261117 · E:1827–1828

## 2026-11-17 — Allow structural callable-result projection

<a id="h-591"></a>H-591 · E:1832–1833

<a id="k-result-projection-20261117"></a>K-RESULT-PROJECTION-20261117 · E:1835–1836

## 2026-11-17 — Stabilize contextual callable coverage

<a id="k-792"></a>K-792 · E:1840–1841

## 2026-11-17 — Preserve lexical returns across generator cleanup

<a id="h-589"></a>H-589 · E:1845–1846

<a id="h-590"></a>H-590 · E:1848–1849

<a id="k-generator-cleanup-20261117"></a>K-GENERATOR-CLEANUP-20261117 · E:1851–1852

## 2026-11-17 — Accept generator signatures and checked body forwarding

<a id="h-584"></a>H-584 · E:1856–1857

<a id="h-585"></a>H-585 · E:1859–1860

<a id="h-586"></a>H-586 · E:1862–1863

<a id="h-587"></a>H-587 · E:1865–1866

<a id="h-588"></a>H-588 · E:1868–1869

<a id="k-generator-failures-20261117"></a>K-GENERATOR-FAILURES-20261117 · E:1871–1872

## 2026-11-17 — Bound source preparation depth

<a id="k-791"></a>K-791 · E:1876–1877

## 2026-11-17 — Specify generator feedback checking and propose signatures

<a id="h-580"></a>H-580 · E:1881–1882

<a id="h-581"></a>H-581 · E:1884–1885

<a id="h-582"></a>H-582 · E:1887–1888

<a id="h-583"></a>H-583 · E:1890–1891

<a id="k-generator-feedback-20261117"></a>K-GENERATOR-FEEDBACK-20261117 · E:1893–1894

## 2026-11-17 — Separate checked programs from source analysis

<a id="k-790"></a>K-790 · E:1898–1899

## 2026-11-17 — Consolidate ranged-for and generator design

<a id="h-577"></a>H-577 · E:1903–1904

<a id="h-578"></a>H-578 · E:1906–1907

<a id="h-579"></a>H-579 · E:1909–1910

<a id="k-generator-draft-20261117"></a>K-GENERATOR-DRAFT-20261117 · E:1912–1913

## 2026-11-17 — Prove uniform scalar callable coverage

<a id="k-789"></a>K-789 · E:1917–1918

## 2026-11-17 — Define receiving borrowed-read conflicts as undefined behavior

<a id="h-576"></a>H-576 · E:1922–1923

<a id="k-receive-overlap-20261117"></a>K-RECEIVE-OVERLAP-20261117 · E:1925–1926

## 2026-11-17 — Require a declarative receiving specification

<a id="h-575"></a>H-575 · E:1930–1931

<a id="k-receiving-spec-20261117"></a>K-RECEIVING-SPEC-20261117 · E:1933–1934

## 2026-11-17 — Assess explicit receiving items and same-name omission

<a id="h-574"></a>H-574 · E:1938–1939

<a id="k-receiver-items-20261117"></a>K-RECEIVER-ITEMS-20261117 · E:1941–1942

## 2026-11-17 — Assess temporary mappings into existing result receivers

<a id="h-573"></a>H-573 · E:1946–1947

<a id="k-receiver-scope-20261117"></a>K-RECEIVER-SCOPE-20261117 · E:1949–1950

## 2026-11-17 — Identify callable-family coverage exhaustion

<a id="k-788"></a>K-788 · E:1954–1955

## 2026-11-17 — Assess return-only structural result signatures

<a id="h-572"></a>H-572 · E:1959–1960

<a id="k-structural-results-20261117"></a>K-STRUCTURAL-RESULTS-20261117 · E:1962–1963

## 2026-11-17 — Keep pending completion fields together

<a id="k-787"></a>K-787 · E:1967–1968

## 2026-11-17 — Select logical output destinations and named reception

<a id="h-571"></a>H-571 · E:1972–1973

<a id="k-output-accept-20261117"></a>K-OUTPUT-ACCEPT-20261117 · E:1975–1976

## 2026-11-17 — Reconcile result assessment with declaration completion

<a id="k-786"></a>K-786 · E:1980–1981

## 2026-11-17 — Preserve abrupt declaration initialization

<a id="k-785"></a>K-785 · E:1985–1986

## 2026-11-17 — Assess caller-provided outputs and named result construction

<a id="h-570"></a>H-570 · E:1990–1991

<a id="k-output-assessment-20261117"></a>K-OUTPUT-ASSESSMENT-20261117 · E:1993–1994

## 2026-11-17 — Keep native binding roles with their slots

<a id="k-784"></a>K-784 · E:1998–1999

## 2026-11-17 — Consolidated ordinary value-input review

<a id="k-783"></a>K-783 · E:2003–2004

## 2026-11-17 — Preserve declared places at the capture boundary

<a id="k-782"></a>K-782 · E:2008–2009

## 2026-11-17 — Partial named receiving and anonymous structural typing

<a id="h-569"></a>H-569 · E:2013–2014

## 2026-11-17 — Consolidate mainline evidence and the design checkpoint

<a id="k-design-mainline-20261117"></a>K-DESIGN-MAINLINE-20261117 · E:2019–2020

## 2026-11-17 — Callable storage, transfer semantics and anonymous-data direction

<a id="h-563"></a>H-563 · E:2027–2028

<a id="h-564"></a>H-564 · E:2030–2031

<a id="h-565"></a>H-565 · E:2033–2034

<a id="h-566"></a>H-566 · E:2036–2037

<a id="h-567"></a>H-567 · E:2039–2040

<a id="h-568"></a>H-568 · E:2042–2043

<a id="k-lexical-products-20261117"></a>K-LEXICAL-PRODUCTS-20261117 · E:2045–2046

## 2026-11-17 — Typed reservation uses the existing block distinction

<a id="h-562"></a>H-562 · E:2051–2052

<a id="k-typed-reservation-20261117"></a>K-TYPED-RESERVATION-20261117 · E:2054–2055

## 2026-11-17 — Accept owner-parameter reference symbols

<a id="h-561"></a>H-561 · E:2060–2061

<a id="k-owner-symbol-accept-20261117"></a>K-OWNER-SYMBOL-ACCEPT-20261117 · E:2063–2064

## 2026-11-17 — Owner-parameter reference-symbol feasibility

<a id="h-560"></a>H-560 · E:2069–2070

<a id="k-owner-symbol-cost-20261117"></a>K-OWNER-SYMBOL-COST-20261117 · E:2072–2073

## 2026-11-17 — Prepared-readiness and terminology integration

<a id="k-781"></a>K-781 · E:2078–2079

## 2026-11-17 — Canonical alias glossary and current design documents

<a id="h-558"></a>H-558 · E:2083–2084

<a id="k-alias-glossary-20261117"></a>K-ALIAS-GLOSSARY-20261117 · E:2086–2087

<a id="h-559"></a>H-559 · E:2089–2090

<a id="k-aot-contract-consolidation-20261117"></a>K-AOT-CONTRACT-CONSOLIDATION-20261117 · E:2092–2093

## 2026-11-17 — Declared place aliases versus runtime target identity

<a id="k-alias-layers-20261117"></a>K-ALIAS-LAYERS-20261117 · E:2097–2098

## 2026-11-17 — Explicit formal aliasing terminology

<a id="k-formal-aliasing-20261117"></a>K-FORMAL-ALIASING-20261117 · E:2102–2103

## 2026-11-17 — Preserve prepared source-target initialization

<a id="k-780"></a>K-780 · E:2107–2108

## 2026-11-17 — Explicit captures, aliases and lifetimes

<a id="h-553"></a>H-553 · E:2112–2113

<a id="h-554"></a>H-554 · E:2115–2116

<a id="h-555"></a>H-555 · E:2118–2119

<a id="h-556"></a>H-556 · E:2121–2122

<a id="h-557"></a>H-557 · E:2124–2125

<a id="k-capture-lifetimes-20261117"></a>K-CAPTURE-LIFETIMES-20261117 · E:2127–2128

## 2026-11-17 — Preserve checked native emission contexts

<a id="k-779"></a>K-779 · E:2132–2133

## 2026-11-17 — Swap-method signature inspection

<a id="k-778"></a>K-778 · E:2137–2138

## 2026-11-16 — Caller-access and defer-nesting integration

<a id="k-777"></a>K-777 · E:2142–2143

## 2026-11-16 — Caller-binding target-access preservation

<a id="k-776"></a>K-776 · E:2147–2148

## 2026-11-16 — Reject nested defer declarations

<a id="h-552"></a>H-552 · E:2152–2153

<a id="k-defer-nesting-20261116"></a>K-DEFER-NESTING-20261116 · E:2155–2156

## 2026-11-16 — Native-validation and deferred-coverage integration

<a id="k-775"></a>K-775 · E:2160–2161

## 2026-11-16 — Independent native validation fixtures

<a id="k-774"></a>K-774 · E:2165–2166

## 2026-11-16 — Require checked handling before defer-pass completion

<a id="h-550"></a>H-550 · E:2170–2171

<a id="h-551"></a>H-551 · E:2173–2174

<a id="k-defer-checked-coverage-20261116"></a>K-DEFER-CHECKED-COVERAGE-20261116 · E:2176–2177

## 2026-11-16 — Return-pattern typing and materialization

<a id="h-549"></a>H-549 · E:2181–2182

<a id="k-returning-binding-20261116"></a>K-RETURNING-BINDING-20261116 · E:2184–2185

## 2026-11-16 — Bounded return-inspection profile

<a id="h-548"></a>H-548 · E:2189–2190

<a id="k-returning-profile-20261116"></a>K-RETURNING-PROFILE-20261116 · E:2192–2193

## 2026-11-16 — Borrowed-result initialization

<a id="k-773"></a>K-773 · E:2197–2198

## 2026-11-16 — Prepared initialization provenance

<a id="k-772"></a>K-772 · E:2202–2203

## 2026-11-16 — Inductive selected-target initialization

<a id="k-771"></a>K-771 · E:2207–2208

<a id="k-770"></a>K-770 · E:2210–2211

## 2026-11-16 — Selected identities and concrete targets

<a id="k-769"></a>K-769 · E:2215–2216

## 2026-11-16 — Complete reference-comparison evidence

<a id="k-768"></a>K-768 · E:2220–2221

## 2026-11-16 — Borrowed selected initialization

<a id="k-767"></a>K-767 · E:2225–2226

## 2026-11-16 — Conditional selected initialization

<a id="k-766"></a>K-766 · E:2230–2231

## 2026-11-16 — Nullable reference joins

<a id="k-765"></a>K-765 · E:2235–2236

## 2026-11-16 — Selected-reference equality proofs

<a id="k-764"></a>K-764 · E:2240–2241

## 2026-11-16 — Returned selection initialization

<a id="k-763"></a>K-763 · E:2245–2246

## 2026-11-16 — Nullable result conditions

<a id="k-762"></a>K-762 · E:2250–2251

## 2026-11-16 — Return-state design and compiler evidence integration

<a id="k-returning-sync-20261116"></a>K-RETURNING-SYNC-20261116 · E:2255–2256

## 2026-11-16 — Return inspection, explicit recovery and scoped cancellation

<a id="h-542"></a>H-542 · E:2260–2261

<a id="h-543"></a>H-543 · E:2263–2264

<a id="h-544"></a>H-544 · E:2266–2267

<a id="h-545"></a>H-545 · E:2269–2270

<a id="h-546"></a>H-546 · E:2272–2273

<a id="h-547"></a>H-547 · E:2275–2276

<a id="k-returning-20261116"></a>K-RETURNING-20261116 · E:2278–2279

## 2026-11-16 — Copied nullable reference evidence

<a id="k-761"></a>K-761 · E:2283–2284

## 2026-11-16 — Nullable input predicate evidence

<a id="k-760"></a>K-760 · E:2288–2289

## 2026-11-16 — Exception-derived predicate evidence

<a id="k-759"></a>K-759 · E:2293–2294

## 2026-11-16 — Consistent initialization conditions

<a id="k-758"></a>K-758 · E:2298–2299

## 2026-11-16 — Conditional initialization and deferred FIFO integration

<a id="k-defer-fifo-sync-20261116"></a>K-DEFER-FIFO-SYNC-20261116 · E:2303–2304

## 2026-11-16 — Conditional initialization across completion boundaries

<a id="k-757"></a>K-757 · E:2308–2309

## 2026-11-16 — FIFO pending deferred failures

<a id="h-541"></a>H-541 · E:2312–2313

<a id="k-defer-fifo-20261116"></a>K-DEFER-FIFO-20261116 · E:2315–2316

## 2026-11-16 — Retained return results with queued deferred handling

<a id="h-539"></a>H-539 · E:2320–2321

<a id="h-540"></a>H-540 · E:2323–2324

<a id="k-defer-return-order-20261116"></a>K-DEFER-RETURN-ORDER-20261116 · E:2326–2327

## 2026-11-16 — Integrate retained body-failure design with conditional-read checking

<a id="k-body-exception-sync-20261116"></a>K-BODY-EXCEPTION-SYNC-20261116 · E:2331–2332

## 2026-11-16 — Preserve the ordinary body exception beside deferred failures

<a id="h-538"></a>H-538 · E:2336–2337

<a id="k-defer-body-exception-20261116"></a>K-DEFER-BODY-EXCEPTION-20261116 · E:2339–2340

## 2026-11-16 — Conditional initialization in deferred actions

<a id="k-756"></a>K-756 · E:2344–2345

## 2026-11-16 — Integrate declared-defer design with compiler enforcement

<a id="k-declared-defer-sync-20261116"></a>K-DECLARED-DEFER-SYNC-20261116 · E:2349–2350

## 2026-11-16 — Declared checked failures from deferred work

<a id="h-536"></a>H-536 · E:2354–2355

<a id="h-537"></a>H-537 · E:2357–2358

<a id="k-defer-throws-20261116"></a>K-DEFER-THROWS-20261116 · E:2360–2361

## 2026-11-16 — Selected payload proofs and declared failure obligations

<a id="k-755"></a>K-755 · E:2365–2366

## 2026-11-16 — Preserve declared exception obligations during proof improvements

<a id="k-checked-declaration-boundary-20261116"></a>K-CHECKED-DECLARATION-BOUNDARY-20261116 · E:2370–2371

## 2026-11-16 — Integrate endpoint constraints and boolean output evidence

<a id="k-disjoint-endpoint-sync-20261116"></a>K-DISJOINT-ENDPOINT-SYNC-20261116 · E:2375–2376

## 2026-11-16 — Boolean output evidence through calls and cleanup

<a id="k-754"></a>K-754 · E:2380–2381

## 2026-11-16 — Endpoint ancestry, independent parents and shared constraint information

<a id="h-533"></a>H-533 · E:2385–2386

<a id="h-534"></a>H-534 · E:2388–2389

<a id="h-535"></a>H-535 · E:2391–2392

<a id="k-disjoint-endpoints-20261116"></a>K-DISJOINT-ENDPOINTS-20261116 · E:2394–2395

## 2026-11-16 — Per-pair authority for disjoint declarations

<a id="h-532"></a>H-532 · E:2399–2400

<a id="k-disjoint-authority-20261116"></a>K-DISJOINT-AUTHORITY-20261116 · E:2402–2403

## 2026-11-16 — Integrate disjoint-path design and boolean input proofs

<a id="k-disjoint-path-sync-20261116"></a>K-DISJOINT-PATH-SYNC-20261116 · E:2407–2408

## 2026-11-16 — Preserve boolean input evidence across call results

<a id="k-753"></a>K-753 · E:2412–2413

## 2026-11-16 — N-ary disjoint constraints, exempt paths and method-aware warnings

<a id="h-527"></a>H-527 · E:2417–2418

<a id="h-528"></a>H-528 · E:2420–2421

<a id="h-529"></a>H-529 · E:2423–2424

<a id="h-530"></a>H-530 · E:2426–2427

<a id="h-531"></a>H-531 · E:2429–2430

<a id="k-disjoint-paths-20261116"></a>K-DISJOINT-PATHS-20261116 · E:2432–2433

## 2026-11-16 — Unchecked Error root and explicit checked declaration contracts

<a id="h-524"></a>H-524 · E:2437–2438

<a id="h-525"></a>H-525 · E:2440–2441

<a id="h-526"></a>H-526 · E:2443–2444

<a id="k-error-roots-20261116"></a>K-ERROR-ROOTS-20261116 · E:2446–2447

## 2026-11-16 — Preserve wrapper checkedness and suggest explicit automatic rethrow

<a id="h-523"></a>H-523 · E:2451–2452

<a id="k-rethrow-from-20261116"></a>K-RETHROW-FROM-20261116 · E:2454–2455

## 2026-11-16 — Integrate exception identity and boolean-result evidence

<a id="k-exception-identity-sync-20261116"></a>K-EXCEPTION-IDENTITY-SYNC-20261116 · E:2459–2460

## 2026-11-16 — Preserve non-null proofs through boolean helper results

<a id="k-752"></a>K-752 · E:2464–2465

## 2026-11-16 — Transparent rethrow matching and catch-local exception identity

<a id="h-518"></a>H-518 · E:2468–2469

<a id="h-519"></a>H-519 · E:2471–2472

<a id="h-520"></a>H-520 · E:2474–2475

<a id="h-521"></a>H-521 · E:2477–2478

<a id="h-522"></a>H-522 · E:2480–2481

<a id="k-wrapper-catch-20261116"></a>K-WRAPPER-CATCH-20261116 · E:2483–2484

## 2026-11-16 — Explicit exception construction and bounded OOM diagnostics

<a id="h-510"></a>H-510 · E:2488–2489

<a id="h-511"></a>H-511 · E:2491–2492

<a id="h-512"></a>H-512 · E:2494–2495

<a id="h-513"></a>H-513 · E:2497–2498

<a id="h-514"></a>H-514 · E:2500–2501

<a id="h-515"></a>H-515 · E:2503–2504

<a id="h-516"></a>H-516 · E:2506–2507

<a id="h-517"></a>H-517 · E:2509–2510

<a id="k-exception-construction-20261116"></a>K-EXCEPTION-CONSTRUCTION-20261116 · E:2512–2513

## 2026-11-16 — Retain incoming-target presence across calls

<a id="k-751"></a>K-751 · E:2517–2518

## 2026-11-16 — Integrate deferred-stack decisions with identity guards

<a id="k-defer-stack-sync-20261116"></a>K-DEFER-STACK-SYNC-20261116 · E:2522–2523

## 2026-11-16 — Preserve identity guard evidence

<a id="k-750"></a>K-750 · E:2527–2528

## 2026-11-16 — Separate deferred errors and scan them at handler entries

<a id="h-503"></a>H-503 · E:2532–2533

<a id="h-504"></a>H-504 · E:2535–2536

<a id="h-505"></a>H-505 · E:2538–2539

<a id="h-506"></a>H-506 · E:2541–2542

<a id="h-507"></a>H-507 · E:2544–2545

<a id="h-508"></a>H-508 · E:2547–2548

<a id="h-509"></a>H-509 · E:2550–2551

<a id="k-defer-stack-20261116"></a>K-DEFER-STACK-20261116 · E:2553–2554

## 2026-11-16 — Mark the defer handler contract under revision

<a id="k-defer-contract-notice-20261116"></a>K-DEFER-CONTRACT-NOTICE-20261116 · E:2558–2559

## 2026-11-16 — Integrate module visibility and cleanup decisions

<a id="k-module-drain-sync-20261116"></a>K-MODULE-DRAIN-SYNC-20261116 · E:2563–2564

## 2026-11-16 — Close call effects through their dependencies

<a id="k-749"></a>K-749 · E:2568–2569

## 2026-11-16 — Integrate the startup visibility and cleanup batch

<a id="k-startup-batch-integration-20261116"></a>K-STARTUP-BATCH-INTEGRATION-20261116 · E:2573–2574

## 2026-11-16 — Initialization blocks determine binding visibility

<a id="h-502"></a>H-502 · E:2578–2579

<a id="k-block-binding-visibility-20261116"></a>K-BLOCK-BINDING-VISIBILITY-20261116 · E:2581–2582

## 2026-11-16 — Global order for module-level deferred cleanup

<a id="h-501"></a>H-501 · E:2586–2587

<a id="k-module-shutdown-20261116"></a>K-MODULE-SHUTDOWN-20261116 · E:2589–2590

## 2026-11-16 — Developer review of initialization publication and shutdown

<a id="k-startup-peer-review-20261116"></a>K-STARTUP-PEER-REVIEW-20261116 · E:2594–2595

## 2026-11-16 — Retain stored null-test evidence

<a id="k-748"></a>K-748 · E:2599–2600

## 2026-11-16 — Reconsider result evidence through its dependencies

<a id="k-747"></a>K-747 · E:2604–2605

## 2026-11-16 — Retain definition evidence by dependency

<a id="k-746"></a>K-746 · E:2609–2610

## 2026-11-16 — Rebase startup decisions onto current compiler work

<a id="k-design-startup-sync-20261116"></a>K-DESIGN-STARTUP-SYNC-20261116 · E:2614–2615

## 2026-11-16 — Static startup and namespace-selected entries

<a id="h-495"></a>H-495 · E:2619–2620

<a id="h-496"></a>H-496 · E:2622–2623

<a id="h-497"></a>H-497 · E:2625–2626

<a id="h-498"></a>H-498 · E:2628–2629

<a id="h-499"></a>H-499 · E:2631–2632

<a id="h-500"></a>H-500 · E:2634–2635

<a id="k-static-module-startup-20261116"></a>K-STATIC-MODULE-STARTUP-20261116 · E:2637–2638

## 2026-11-16 — Declaration cycles and ordered postponed initialization

<a id="h-492"></a>H-492 · E:2642–2643

<a id="h-493"></a>H-493 · E:2645–2646

<a id="h-494"></a>H-494 · E:2648–2649

<a id="k-module-init-review-20261116"></a>K-MODULE-INIT-REVIEW-20261116 · E:2651–2652

## 2026-11-16 — Construct callable views from definition context

<a id="k-745"></a>K-745 · E:2656–2657

## 2026-11-16 — Integrate reference-symbol and module-selection decisions

<a id="k-744"></a>K-744 · E:2661–2662

## 2026-11-16 — Reconcile callable construction with the synchronized decision

<a id="k-743"></a>K-743 · E:2666–2667

## 2026-11-16 — Resolve cleanup failure categories

<a id="k-742"></a>K-742 · E:2671–2672

## 2026-11-16 — Loop exception payload invariants

<a id="k-741"></a>K-741 · E:2676–2677

## 2026-11-16 — Callable mention conformance boundary

<a id="k-740"></a>K-740 · E:2681–2682

## 2026-11-16 — Callable mention and compiler-scope integration

<a id="k-739"></a>K-739 · E:2686–2687

## 2026-11-16 — Preserve invariant loop targets

<a id="k-738"></a>K-738 · E:2691–2692

## 2026-11-16 — Explicit source-module traversal

<a id="k-737"></a>K-737 · E:2696–2697

## 2026-11-16 — Explicit callable bundles and independent re-export

<a id="h-488"></a>H-488 · E:2700–2701

<a id="h-489"></a>H-489 · E:2703–2704

<a id="h-490"></a>H-490 · E:2706–2707

<a id="h-491"></a>H-491 · E:2709–2710

<a id="k-reexport-methods-20261116"></a>K-REEXPORT-METHODS-20261116 · E:2712–2713

## 2026-11-16 — Source fallback, private barriers and deferred diagnostics

<a id="h-484"></a>H-484 · E:2717–2718

<a id="h-485"></a>H-485 · E:2720–2721

<a id="h-486"></a>H-486 · E:2723–2724

<a id="h-487"></a>H-487 · E:2726–2727

<a id="k-source-fallback-20261116"></a>K-SOURCE-FALLBACK-20261116 · E:2729–2730

## 2026-11-16 — Narrow the type-selection question queue

<a id="k-type-selection-review-20261116"></a>K-TYPE-SELECTION-REVIEW-20261116 · E:2734–2735

## 2026-11-16 — Type selections carry shadowable method names

<a id="h-483"></a>H-483 · E:2739–2740

<a id="k-type-method-names-20261116"></a>K-TYPE-METHOD-NAMES-20261116 · E:2742–2743

## 2026-11-16 — Explicit regional reference symbols

<a id="h-482"></a>H-482 · E:2747–2748

<a id="k-reference-symbols-20261116"></a>K-REFERENCE-SYMBOLS-20261116 · E:2750–2751

## 2026-11-16 — Definition mentions construct callable views

<a id="h-481"></a>H-481 · E:2755–2756

<a id="k-callable-mentions-20261116"></a>K-CALLABLE-MENTIONS-20261116 · E:2758–2759

## 2026-11-16 — ADT placement and mainline integration

<a id="k-736"></a>K-736 · E:2763–2764

## 2026-11-15 — Keep only the quirk note and user workaround

<a id="h-480"></a>H-480 · E:2768–2769

<a id="k-quirk-workaround-20261115"></a>K-QUIRK-WORKAROUND-20261115 · E:2771–2772

## 2026-11-15 — Keep the first-field self-reference quirk nonblocking

<a id="h-479"></a>H-479 · E:2776–2777

<a id="k-self-ref-quirk-20261115"></a>K-SELF-REF-QUIRK-20261115 · E:2779–2780

## 2026-11-15 — One nominal ADT across storage domains

<a id="h-478"></a>H-478 · E:2784–2785

<a id="k-single-adt-20261115"></a>K-SINGLE-ADT-20261115 · E:2787–2788

## 2026-11-15 — Handler queues and finally composition

<a id="k-735"></a>K-735 · E:2792–2793

## 2026-11-15 — Deferred handler payload state

<a id="k-734"></a>K-734 · E:2797–2798

## 2026-11-15 — Cleanup payload transformations

<a id="k-733"></a>K-733 · E:2802–2803

## 2026-11-15 — Borrowed exception call postconditions

<a id="k-732"></a>K-732 · E:2807–2808

## 2026-11-15 — Caught exception-value evidence

<a id="k-731"></a>K-731 · E:2812–2813

## 2026-11-15 — Callable exception-result evidence

<a id="k-730"></a>K-730 · E:2817–2818

## 2026-11-15 — Exception result read timing

<a id="k-729"></a>K-729 · E:2822–2823

## 2026-11-15 — Borrowed exception payload evidence

<a id="k-728"></a>K-728 · E:2827–2828

## 2026-11-15 — Alias selector completion

<a id="k-727"></a>K-727 · E:2832–2833

## 2026-11-15 — Declared builtin input evidence

<a id="k-726"></a>K-726 · E:2837–2838

## 2026-11-15 — Composed null-test evidence

<a id="k-725"></a>K-725 · E:2842–2843

## 2026-11-15 — Recursive type-only signatures

<a id="k-724"></a>K-724 · E:2847–2848

## 2026-11-15 — Recursive declaration evidence

<a id="k-723"></a>K-723 · E:2852–2853

## 2026-11-15 — Default selection and inference integration

<a id="k-722"></a>K-722 · E:2857–2858

## 2026-11-15 — Select the overload before analyzing defaults

<a id="h-477"></a>H-477 · E:2862–2863

<a id="k-post-selection-defaults-20261115"></a>K-POST-SELECTION-DEFAULTS-20261115 · E:2865–2866

## 2026-11-15 — Generic inference from established default types

<a id="h-476"></a>H-476 · E:2870–2871

<a id="k-default-type-evidence-20261115"></a>K-DEFAULT-TYPE-EVIDENCE-20261115 · E:2873–2874

## 2026-11-15 — Explicit choice between defaults and variadic packs

<a id="h-475"></a>H-475 · E:2878–2879

<a id="k-explicit-default-selection-20261115"></a>K-EXPLICIT-DEFAULT-SELECTION-20261115 · E:2881–2882

## 2026-11-15 — Default-ranking contract integration

<a id="k-721"></a>K-721 · E:2885–2886

## 2026-11-15 — Default-count overload priority

<a id="h-474"></a>H-474 · E:2890–2891

<a id="k-default-ranking-20261115"></a>K-DEFAULT-RANKING-20261115 · E:2893–2894

## 2026-11-15 — Canonical failures and common-root catches

<a id="k-720"></a>K-720 · E:2898–2899

## 2026-11-15 — Assertion and failure-name contract integration

<a id="k-719"></a>K-719 · E:2903–2904

## 2026-11-15 — Callable target/value receiving

<a id="k-718"></a>K-718 · E:2908–2909

## 2026-11-15 — Numeric conversion contract integration

<a id="k-717"></a>K-717 · E:2913–2914

## 2026-11-15 — Callable payloads through caller slots

<a id="k-716"></a>K-716 · E:2918–2919

## 2026-11-15 — Callable contract integration

<a id="k-715"></a>K-715 · E:2923–2924

## 2026-11-15 — Built-in failure names and assertion responsibility

<a id="h-472"></a>H-472 · E:2927–2928

<a id="h-473"></a>H-473 · E:2930–2931

<a id="k-failure-names-20261115"></a>K-FAILURE-NAMES-20261115 · E:2933–2934

## 2026-11-15 — Concrete-type specialization and explicit predicate assertions

<a id="h-468"></a>H-468 · E:2938–2939

<a id="h-469"></a>H-469 · E:2941–2942

<a id="h-470"></a>H-470 · E:2944–2945

<a id="h-471"></a>H-471 · E:2947–2948

<a id="k-assert-specialization-20261115"></a>K-ASSERT-SPECIALIZATION-20261115 · E:2950–2951

## 2026-11-15 — Unchecked nonnumeric type assertions

<a id="h-467"></a>H-467 · E:2955–2956

<a id="k-type-assertion-review-20261115"></a>K-TYPE-ASSERTION-REVIEW-20261115 · E:2958–2959

## 2026-11-15 — Undefined behavior for invalid explicit numeric conversion

<a id="h-466"></a>H-466 · E:2963–2964

<a id="k-numeric-conversion-ub-20261115"></a>K-NUMERIC-CONVERSION-UB-20261115 · E:2966–2967

## 2026-11-15 — No runtime error after numeric conversion warnings

<a id="h-465"></a>H-465 · E:2971–2972

<a id="k-unchecked-conversion-20261115"></a>K-UNCHECKED-CONVERSION-20261115 · E:2974–2975

## 2026-11-15 — Explicit lossy numeric conversion

<a id="h-463"></a>H-463 · E:2979–2980

<a id="h-464"></a>H-464 · E:2982–2983

<a id="k-lossy-conversion-20261115"></a>K-LOSSY-CONVERSION-20261115 · E:2985–2986

## 2026-11-15 — Complete multi-method callable contracts

<a id="h-462"></a>H-462 · E:2990–2991

<a id="k-callable-family-contract-20261115"></a>K-CALLABLE-FAMILY-CONTRACT-20261115 · E:2993–2994

## 2026-11-15 — Type-bound default expressions

<a id="h-461"></a>H-461 · E:2998–2999

<a id="k-type-default-expression-20261115"></a>K-TYPE-DEFAULT-EXPRESSION-20261115 · E:3001–3002

## 2026-11-15 — Compatible callable targets and default-provider review

<a id="h-460"></a>H-460 · E:3006–3007

<a id="k-compatible-default-targets-20261115"></a>K-COMPATIBLE-DEFAULT-TARGETS-20261115 · E:3009–3010

## 2026-11-15 — Named callable origin for default expressions

<a id="h-459"></a>H-459 · E:3014–3015

<a id="k-named-default-origin-20261115"></a>K-NAMED-DEFAULT-ORIGIN-20261115 · E:3017–3018

## 2026-11-15 — Default evaluation phases

<a id="h-458"></a>H-458 · E:3022–3023

<a id="k-default-phase-20261115"></a>K-DEFAULT-PHASE-20261115 · E:3025–3026

## 2026-11-15 — Scalar target/value receiving

<a id="k-714"></a>K-714 · E:3029–3030

## 2026-11-15 — Assignment queries and target-only results

<a id="k-713"></a>K-713 · E:3034–3035

## 2026-11-15 — Assignment results retain only target views

<a id="h-assignment-result-20261115"></a>H-ASSIGNMENT-RESULT-20261115 · E:3039–3040

## 2026-11-15 — Assignment-result capability review

<a id="k-712"></a>K-712 · E:3044–3045

## 2026-11-15 — Storage-exchange type inspection

<a id="k-711"></a>K-711 · E:3049–3050

## 2026-11-15 — Argument design checkpoint integration

<a id="k-710"></a>K-710 · E:3054–3055

## 2026-11-15 — Catchable source bounds failures

<a id="k-709"></a>K-709 · E:3059–3060

## 2026-11-15 — Variadic design checkpoint integration

<a id="k-708"></a>K-708 · E:3064–3065

## 2026-11-15 — Checked eager operation identity

<a id="k-707"></a>K-707 · E:3069–3070

## 2026-11-15 — Bounds design checkpoint integration

<a id="k-706"></a>K-706 · E:3074–3075

## 2026-11-15 — Selected operation aliases

<a id="k-705"></a>K-705 · E:3079–3080

## 2026-11-15 — Argument arrows and default environments

<a id="h-453"></a>H-453 · E:3084–3085

<a id="h-454"></a>H-454 · E:3087–3088

<a id="h-455"></a>H-455 · E:3090–3091

<a id="h-456"></a>H-456 · E:3093–3094

<a id="h-457"></a>H-457 · E:3096–3097

<a id="k-argument-contexts-20261115"></a>K-ARGUMENT-CONTEXTS-20261115 · E:3099–3100

## 2026-11-15 — Named arguments and callable parameter preamble

<a id="h-451"></a>H-451 · E:3104–3105

<a id="h-452"></a>H-452 · E:3107–3108

<a id="k-named-arguments-20261115"></a>K-NAMED-ARGUMENTS-20261115 · E:3110–3111

## 2026-11-15 — Fixed and variadic overload ranking

<a id="h-450"></a>H-450 · E:3115–3116

<a id="k-variadic-ranking-20261115"></a>K-VARIADIC-RANKING-20261115 · E:3118–3119

## 2026-11-15 — Array expansion and one variadic parameter

<a id="h-449"></a>H-449 · E:3123–3124

<a id="k-variadic-pack-20261115"></a>K-VARIADIC-PACK-20261115 · E:3126–3127

## 2026-11-15 — Unchecked bounds exceptions and explicit check opt-out

<a id="h-448"></a>H-448 · E:3131–3132

<a id="k-bounds-policy-20261115"></a>K-BOUNDS-POLICY-20261115 · E:3134–3135

## 2026-11-15 — Initialization design checkpoint integration

<a id="k-704"></a>K-704 · E:3139–3140

## 2026-11-15 — Prepared caller-binding methods

<a id="k-703"></a>K-703 · E:3144–3145

## 2026-11-15 — Reference identity and shared owner inputs

<a id="k-702"></a>K-702 · E:3149–3150

## 2026-11-15 — Confirmed reference-design integration

<a id="k-701"></a>K-701 · E:3154–3155

## 2026-11-15 — Caller-binding methods

<a id="k-700"></a>K-700 · E:3159–3160

## 2026-11-14 — Builtin operand completion

<a id="k-699"></a>K-699 · E:3164–3165

## 2026-11-14 — Deferred reference exchange

<a id="k-698"></a>K-698 · E:3169–3170

## 2026-11-14 — Prepared assignment cleanup

<a id="k-697"></a>K-697 · E:3174–3175

## 2026-11-14 — Explicit assignment forms

<a id="k-696"></a>K-696 · E:3179–3180

## 2026-11-14 — Symbolic query signature validation

<a id="k-695"></a>K-695 · E:3184–3185

## 2026-11-14 — Partially implemented family queries

<a id="k-694"></a>K-694 · E:3189–3190

## 2026-11-14 — Callable signature inspection

<a id="k-693"></a>K-693 · E:3194–3195

## 2026-11-14 — Contextual declaration queries

<a id="k-692"></a>K-692 · E:3199–3200

## 2026-11-14 — Exact common-exception borrowing

<a id="k-691"></a>K-691 · E:3204–3205

## 2026-11-14 — Dependent exception result obligations

<a id="k-690"></a>K-690 · E:3209–3210

## 2026-11-14 — Exception declaration overlap

<a id="k-689"></a>K-689 · E:3214–3215

## 2026-11-14 — Numeric declaration overlap

<a id="k-688"></a>K-688 · E:3219–3220

## 2026-11-14 — Overlapping declaration contracts

<a id="k-687"></a>K-687 · E:3224–3225

## 2026-11-14 — Caught-value owner evidence

<a id="k-686"></a>K-686 · E:3229–3230

## 2026-11-14 — Loop-control owner evidence

<a id="k-685"></a>K-685 · E:3234–3235

## 2026-11-14 — Scoped owner evidence

<a id="k-684"></a>K-684 · E:3239–3240

## 2026-11-14 — Shared symbolic owner proof

<a id="k-683"></a>K-683 · E:3244–3245

## 2026-11-14 — Callable-view target access

<a id="k-682"></a>K-682 · E:3249–3250

## 2026-11-14 — Shared lexical shadow diagnostics

<a id="k-681"></a>K-681 · E:3254–3255

## 2026-11-14 — Lexical callable name resolution

<a id="k-680"></a>K-680 · E:3259–3260

## 2026-11-14 — Lexical callable family coverage

<a id="k-679"></a>K-679 · E:3264–3265

## 2026-11-14 — Ordinary module-family values

<a id="k-678"></a>K-678 · E:3269–3270

## 2026-11-14 — Family value-result adaptation

<a id="k-677"></a>K-677 · E:3274–3275

## 2026-11-14 — Independent return-expression alternatives

<a id="k-676"></a>K-676 · E:3279–3280

## 2026-11-14 — Checked module initialization planning

<a id="k-675"></a>K-675 · E:3284–3285

## 2026-11-14 — Ordinary callable import interpretation

<a id="k-674"></a>K-674 · E:3289–3290

## 2026-11-14 — Source-preserving module contexts

<a id="k-673"></a>K-673 · E:3295–3296

## 2026-11-14 — Family input contracts

<a id="k-672"></a>K-672 · E:3300–3301

## 2026-11-14 — Symbolic family source execution

<a id="k-671"></a>K-671 · E:3306–3307

## 2026-11-14 — Exception-valued dynamic bindings

<a id="k-670"></a>K-670 · E:3311–3312

## 2026-11-14 — Complete dynamic captures and callable replay

<a id="k-669"></a>K-669 · E:3316–3317

## 2026-11-14 — Primitive dynamic binding and restoration

<a id="k-668"></a>K-668 · E:3321–3322

## 2026-11-14 — Typed symbol declaration evidence

<a id="k-667"></a>K-667 · E:3326–3327

## 2026-11-14 — Shared reference-intrinsic invocation

<a id="k-666"></a>K-666 · E:3331–3332

## 2026-11-14 — Lossless fold updates

<a id="k-665"></a>K-665 · E:3336–3337

## 2026-11-14 — Call-summary input roles

<a id="k-664"></a>K-664 · E:3341–3342

## 2026-11-14 — Checked callable frames

<a id="k-663"></a>K-663 · E:3346–3347

## 2026-11-14 — Variadic declaration contracts

<a id="k-662"></a>K-662 · E:3351–3352

## 2026-11-15 — Confirm staged initialization plan and synchronize development

<a id="h-447"></a>H-447 · E:3355–3356

<a id="k-init-confirm-20261115"></a>K-INIT-CONFIRM-20261115 · E:3358–3359

## 2026-11-15 — Staged acceptance with invariant soundness

<a id="h-446"></a>H-446 · E:3363–3364

<a id="k-init-stages-20261115"></a>K-INIT-STAGES-20261115 · E:3366–3367

## 2026-11-15 — Combined initialization-flow cost review

<a id="k-init-cost-20261115"></a>K-INIT-COST-20261115 · E:3371–3372

## 2026-11-15 — Initialization obligations throughout control flow

<a id="h-445"></a>H-445 · E:3376–3377

<a id="k-init-flow-20261115"></a>K-INIT-FLOW-20261115 · E:3379–3380

## 2026-11-15 — Cyclic construction cost and future pure knot-tying

<a id="h-444"></a>H-444 · E:3384–3385

<a id="k-knot-cost-20261115"></a>K-KNOT-COST-20261115 · E:3387–3388

## 2026-11-15 — Foreign interfaces adapt to CoD semantics

<a id="h-443"></a>H-443 · E:3392–3393

<a id="k-foreign-adapters-20261115"></a>K-FOREIGN-ADAPTERS-20261115 · E:3395–3396

## 2026-11-14 — Unary negation spellings

<a id="h-442"></a>H-442 · E:3400–3401

<a id="k-unary-not-20261114"></a>K-UNARY-NOT-20261114 · E:3403–3404

## 2026-11-14 — Identity negation

<a id="h-441"></a>H-441 · E:3408–3409

<a id="k-is-not-20261114"></a>K-IS-NOT-20261114 · E:3411–3412

## 2026-11-14 — Reference identity and unified null tests

<a id="h-439"></a>H-439 · E:3416–3417

<a id="h-440"></a>H-440 · E:3419–3420

<a id="k-reference-identity-20261114"></a>K-REFERENCE-IDENTITY-20261114 · E:3422–3423

## 2026-11-14 — Owner qualifiers govern allocation

<a id="h-438"></a>H-438 · E:3427–3428

<a id="k-owner-allocation-20261114"></a>K-OWNER-ALLOCATION-20261114 · E:3430–3431

## 2026-11-14 — Shared actual-owner runtime information

<a id="h-437"></a>H-437 · E:3435–3436

<a id="k-shared-owner-20261114"></a>K-SHARED-OWNER-20261114 · E:3438–3439

## 2026-11-14 — Integrated pointer and lexical ADT design review

<a id="k-pointer-global-20261114"></a>K-POINTER-GLOBAL-20261114 · E:3443–3444

## 2026-11-14 — Lexical pointer checkpoint integration

<a id="k-lexical-checkpoint-sync-20261114"></a>K-LEXICAL-CHECKPOINT-SYNC-20261114 · E:3448–3449

## 2026-11-14 — Lexical slot location and reference contents

<a id="h-436"></a>H-436 · E:3453–3454

<a id="k-lexical-slot-payload-20261114"></a>K-LEXICAL-SLOT-PAYLOAD-20261114 · E:3456–3457

## 2026-11-14 — Adopt owner-base lexical references

<a id="h-435"></a>H-435 · E:3461–3462

<a id="k-scope-offset-adopt-20261114"></a>K-SCOPE-OFFSET-ADOPT-20261114 · E:3464–3465

## 2026-11-14 — Lexical owner-base offsets

<a id="h-434"></a>H-434 · E:3469–3470

<a id="k-scope-offsets-20261114"></a>K-SCOPE-OFFSETS-20261114 · E:3472–3473

## 2026-11-14 — Lexical pointer-bearing ADT feasibility

<a id="h-433"></a>H-433 · E:3477–3478

<a id="k-pointer-layout-20261114"></a>K-POINTER-LAYOUT-20261114 · E:3480–3481

## 2026-11-14 — Lossless method selection

<a id="k-661"></a>K-661 · E:3485–3486

## 2026-11-14 — Lossless numeric value preparation

<a id="k-660"></a>K-660 · E:3490–3491

## 2026-11-14 — Declaration input-domain proofs

<a id="k-659"></a>K-659 · E:3495–3496

## 2026-11-14 — Resize design and mainline synchronization

<a id="k-resize-sync-20261114"></a>K-RESIZE-SYNC-20261114 · E:3500–3501

## 2026-11-14 — Lossless consuming region resize

<a id="h-432"></a>H-432 · E:3505–3506

<a id="k-resize-20261114"></a>K-RESIZE-20261114 · E:3508–3509

## 2026-11-14 — Explicit consuming region growth

<a id="h-430"></a>H-430 · E:3513–3514

<a id="h-431"></a>H-431 · E:3516–3517

<a id="k-explicit-grow-20261114"></a>K-EXPLICIT-GROW-20261114 · E:3519–3520

## 2026-11-14 — Operator signature obligations

<a id="k-658"></a>K-658 · E:3524–3525

## 2026-11-14 — Independent expected callable results

<a id="k-657"></a>K-657 · E:3529–3530

## 2026-11-14 — Distinct regional and lexical storage

<a id="h-429"></a>H-429 · E:3534–3535

<a id="k-storage-split-20261114"></a>K-STORAGE-SPLIT-20261114 · E:3537–3538

## 2026-11-14 — Initialization allocation is an allowed effect

<a id="h-428"></a>H-428 · E:3542–3543

<a id="k-init-effects-20261114"></a>K-INIT-EFFECTS-20261114 · E:3545–3546

## 2026-11-14 — Value normalization, group checkpoints and scope regions

<a id="h-426"></a>H-426 · E:3550–3551

<a id="h-427"></a>H-427 · E:3553–3554

<a id="k-scope-region-20261114"></a>K-SCOPE-REGION-20261114 · E:3556–3557

## 2026-11-14 — Unified initialization review

<a id="h-425"></a>H-425 · E:3561–3562

<a id="k-unified-init-20261114"></a>K-UNIFIED-INIT-20261114 · E:3564–3565

## 2026-11-14 — Declared callable result contracts

<a id="k-656"></a>K-656 · E:3569–3570

## 2026-11-14 — Independent callable result evidence

<a id="k-655"></a>K-655 · E:3574–3575

## 2026-11-14 — Common-result compiler-reference alignment

<a id="k-654"></a>K-654 · E:3579–3580

## 2026-11-14 — Unique least common callable results

<a id="h-424"></a>H-424 · E:3584–3585

<a id="k-common-result-20261114"></a>K-COMMON-RESULT-20261114 · E:3587–3588

## 2026-11-14 — Callable result-contract design integration

<a id="k-653"></a>K-653 · E:3592–3593

## 2026-11-14 — Scalar results, receiving storage and null owners

<a id="k-652"></a>K-652 · E:3597–3598

## 2026-11-14 — Result contracts and focused design review

<a id="h-423"></a>H-423 · E:3602–3603

<a id="k-inference-cleanup-20261114"></a>K-INFERENCE-CLEANUP-20261114 · E:3605–3606

## 2026-11-14 — Confirmed scalar and owner design integration

<a id="k-651"></a>K-651 · E:3610–3611

## 2026-11-14 — Prepared builtin bits swaps

<a id="k-650"></a>K-650 · E:3615–3616

## 2026-11-14 — Bits-swap method dispatch

<a id="k-649"></a>K-649 · E:3620–3621

## 2026-11-14 — Cleanup target flow

<a id="k-648"></a>K-648 · E:3625–3626

## 2026-11-14 — Cleanup entry-target initialization

<a id="k-647"></a>K-647 · E:3630–3631

## 2026-11-14 — Cleanup target relationships

<a id="k-646"></a>K-646 · E:3635–3636

## 2026-11-14 — Selected-target cleanup initialization

<a id="k-645"></a>K-645 · E:3640–3641

## 2026-11-14 — Runtime-selected ordinary aliases

<a id="k-644"></a>K-644 · E:3645–3646

## 2026-11-14 — Outer lexical declaration evidence

<a id="k-643"></a>K-643 · E:3650–3651

## 2026-11-14 — Anonymous callable signature queries

<a id="k-642"></a>K-642 · E:3655–3656

## 2026-11-14 — Contextual callable type evidence

<a id="k-641"></a>K-641 · E:3660–3661

## 2026-11-14 — Compile-time type queries

<a id="k-640"></a>K-640 · E:3665–3666

## 2026-11-14 — Selected lexical reference slots

<a id="k-639"></a>K-639 · E:3670–3671

## 2026-11-14 — Contextual deferred capture storage

<a id="k-638"></a>K-638 · E:3675–3676

## 2026-11-13 — Loop setup and completion evidence

<a id="k-637"></a>K-637 · E:3680–3681

## 2026-11-13 — Storage operand completion

<a id="k-636"></a>K-636 · E:3685–3686

## 2026-11-13 — Named-call preparation completion

<a id="k-635"></a>K-635 · E:3690–3691

## 2026-11-13 — Shared callable signature preparation

<a id="k-634"></a>K-634 · E:3695–3696

## 2026-11-13 — Checked unknown-type exception contracts

<a id="k-633"></a>K-633 · E:3700–3701

## 2026-11-13 — Current-state repository and authority audit

<a id="h-411"></a>H-411 · E:3707–3708

<a id="h-412"></a>H-412 · E:3710–3711

<a id="k-632"></a>K-632 · E:3713–3714

<a id="source-compiler-validation-history"></a>SOURCE-COMPILER-VALIDATION-HISTORY · E:3716–3717

<a id="design-discussion-history"></a>DESIGN-DISCUSSION-HISTORY · E:3719–3720

<a id="micro-dispatch-experiment-history"></a>MICRO-DISPATCH-EXPERIMENT-HISTORY · E:3722–3725

## Authority evidence index

H records identify human decisions; K records identify agent assessments. Read the original event when its exact scope matters. Locators preserve original statements, provenance, time uncertainty, exclusions and supersession; an index is not additional approval. Corrections and withdrawals receive new IDs.

| Source | Immutable commit + path | Events |
| --- | --- | --- |
| A | `0c0efbfde4dccb3f3397b6f961bd82bd9a12c848:design/DesignAuthorityRegistry.md` | H-01–H-387, K-00–K-577 |
| B | `061a4a684770447ba674e54079f9a157aa75e43e:design/DesignAuthorityRegistry.md` | H-388/H-389, K-578 |
| C | `55667c37cd67131a50bdca6264478ab03084ae4f:design/DesignAuthorityRegistry.md` | H-390–H-410, K-579–K-631 |
| D | `1c91962fe5bc525c833c92f589d654528f69d24b:CHANGELOG.md` | H-413–H-422 and the linked scalar/owner/inference discussion assessments |
| E | `cb7e10f86058054b3709cd437d87ac443ec4cd50:CHANGELOG.md` | Dated entries for Nov 13–22, including their stable H/K IDs and secondary evidence |

Retrieve an event with `git show <commit>:<path>` and its source line range. Line numbers below refer to the immutable source, not this file.

### Scalar, owner and callable-inference discussion evidence

| Event | Source: lines |
| --- | --- |
| <a id="h-422"></a>H-422 | D:5–10 |
| <a id="k-callable-result-20261114"></a>K-CALLABLE-RESULT-20261114 | D:12–13 |
| <a id="h-421"></a>H-421 | D:17–22 |
| <a id="k-result-anchor-20261114"></a>K-RESULT-ANCHOR-20261114 | D:24–25 |
| <a id="h-420"></a>H-420 | D:34–35 |
| <a id="k-current-design-20261114"></a>K-CURRENT-DESIGN-20261114 | D:37–38 |
| <a id="h-418"></a>H-418 | D:42–47 |
| <a id="h-419"></a>H-419 | D:49–54 |
| <a id="k-null-owner-20261114"></a>K-NULL-OWNER-20261114 | D:56–57 |
| <a id="h-417"></a>H-417 | D:61–68 |
| <a id="k-unique-owner-20261114"></a>K-UNIQUE-OWNER-20261114 | D:70–71 |
| <a id="h-416"></a>H-416 | D:75–80 |
| <a id="k-scalar-init-20261114"></a>K-SCALAR-INIT-20261114 | D:82–83 |
| <a id="h-413"></a>H-413 | D:87–92 |
| <a id="h-414"></a>H-414 | D:94–99 |
| <a id="h-415"></a>H-415 | D:101–106 |
| <a id="k-scalar-val-20261114"></a>K-SCALAR-VAL-20261114 | D:108–109 |

### Human decisions

| Event | Source: lines |
| --- | --- |
| <a id="h-01"></a>H-01 | A:1201–1207 |
| <a id="h-02"></a>H-02 | A:1208–1214 |
| <a id="h-03"></a>H-03 | A:1215–1221 |
| <a id="h-04"></a>H-04 | A:1222–1228 |
| <a id="h-05"></a>H-05 | A:1229–1235 |
| <a id="h-06"></a>H-06 | A:1236–1247 |
| <a id="h-07"></a>H-07 | A:1248–1259 |
| <a id="h-08"></a>H-08 | A:1260–1271 |
| <a id="h-09"></a>H-09 | A:1272–1283 |
| <a id="h-10"></a>H-10 | A:1284–1292 |
| <a id="h-11"></a>H-11 | A:1293–1301 |
| <a id="h-12"></a>H-12 | A:1302–1310 |
| <a id="h-13"></a>H-13 | A:1311–1319 |
| <a id="h-14"></a>H-14 | A:1320–1328 |
| <a id="h-15"></a>H-15 | A:1329–1337 |
| <a id="h-16"></a>H-16 | A:1338–1346 |
| <a id="h-17"></a>H-17 | A:1347–1355 |
| <a id="h-18"></a>H-18 | A:1356–1364 |
| <a id="h-19"></a>H-19 | A:1365–1373 |
| <a id="h-20"></a>H-20 | A:1374–1382 |
| <a id="h-21"></a>H-21 | A:1383–1393 |
| <a id="h-22"></a>H-22 | A:1394–1402 |
| <a id="h-23"></a>H-23 | A:1403–1413 |
| <a id="h-24"></a>H-24 | A:1414–1426 |
| <a id="h-25"></a>H-25 | A:1427–1437 |
| <a id="h-26"></a>H-26 | A:1438–1446 |
| <a id="h-27"></a>H-27 | A:1447–1457 |
| <a id="h-28"></a>H-28 | A:1458–1468 |
| <a id="h-29"></a>H-29 | A:1469–1479 |
| <a id="h-30"></a>H-30 | A:1480–1490 |
| <a id="h-31"></a>H-31 | A:1491–1501 |
| <a id="h-32"></a>H-32 | A:1502–1512 |
| <a id="h-33"></a>H-33 | A:1513–1523 |
| <a id="h-34"></a>H-34 | A:1524–1534 |
| <a id="h-35"></a>H-35 | A:1535–1545 |
| <a id="h-36"></a>H-36 | A:1546–1557 |
| <a id="h-37"></a>H-37 | A:1558–1568 |
| <a id="h-38"></a>H-38 | A:1569–1579 |
| <a id="h-39"></a>H-39 | A:1580–1590 |
| <a id="h-40"></a>H-40 | A:1591–1602 |
| <a id="h-41"></a>H-41 | A:1603–1614 |
| <a id="h-42"></a>H-42 | A:1615–1626 |
| <a id="h-43"></a>H-43 | A:1627–1638 |
| <a id="h-44"></a>H-44 | A:1639–1650 |
| <a id="h-45"></a>H-45 | A:1651–1664 |
| <a id="h-46"></a>H-46 | A:1665–1676 |
| <a id="h-47"></a>H-47 | A:1677–1688 |
| <a id="h-48"></a>H-48 | A:1689–1700 |
| <a id="h-49"></a>H-49 | A:1701–1712 |
| <a id="h-50"></a>H-50 | A:1713–1724 |
| <a id="h-51"></a>H-51 | A:1725–1737 |
| <a id="h-52"></a>H-52 | A:1738–1749 |
| <a id="h-53"></a>H-53 | A:1750–1762 |
| <a id="h-54"></a>H-54 | A:1763–1774 |
| <a id="h-55"></a>H-55 | A:1775–1786 |
| <a id="h-56"></a>H-56 | A:1787–1806 |
| <a id="h-57"></a>H-57 | A:1807–1818 |
| <a id="h-58"></a>H-58 | A:1819–1831 |
| <a id="h-59"></a>H-59 | A:1832–1843 |
| <a id="h-60"></a>H-60 | A:1844–1856 |
| <a id="h-61"></a>H-61 | A:1857–1869 |
| <a id="h-62"></a>H-62 | A:1870–1884 |
| <a id="h-63"></a>H-63 | A:1885–1897 |
| <a id="h-64"></a>H-64 | A:1898–1910 |
| <a id="h-65"></a>H-65 | A:1911–1928 |
| <a id="h-66"></a>H-66 | A:1929–1944 |
| <a id="h-67"></a>H-67 | A:1945–1958 |
| <a id="h-68"></a>H-68 | A:1959–1982 |
| <a id="h-69"></a>H-69 | A:1983–1994 |
| <a id="h-70"></a>H-70 | A:1995–2006 |
| <a id="h-71"></a>H-71 | A:2007–2026 |
| <a id="h-72"></a>H-72 | A:2027–2038 |
| <a id="h-73"></a>H-73 | A:2039–2050 |
| <a id="h-74"></a>H-74 | A:2051–2063 |
| <a id="h-75"></a>H-75 | A:2064–2077 |
| <a id="h-76"></a>H-76 | A:2078–2089 |
| <a id="h-77"></a>H-77 | A:2090–2101 |
| <a id="h-78"></a>H-78 | A:2102–2117 |
| <a id="h-79"></a>H-79 | A:2118–2129 |
| <a id="h-80"></a>H-80 | A:2130–2141 |
| <a id="h-81"></a>H-81 | A:2142–2153 |
| <a id="h-82"></a>H-82 | A:2154–2169 |
| <a id="h-83"></a>H-83 | A:2170–2185 |
| <a id="h-84"></a>H-84 | A:2186–2201 |
| <a id="h-85"></a>H-85 | A:2202–2217 |
| <a id="h-86"></a>H-86 | A:2218–2231 |
| <a id="h-87"></a>H-87 | A:2232–2247 |
| <a id="h-88"></a>H-88 | A:2248–2259 |
| <a id="h-89"></a>H-89 | A:2260–2271 |
| <a id="h-90"></a>H-90 | A:2272–2283 |
| <a id="h-91"></a>H-91 | A:2284–2295 |
| <a id="h-92"></a>H-92 | A:2296–2305 |
| <a id="h-93"></a>H-93 | A:2306–2319 |
| <a id="h-94"></a>H-94 | A:2320–2335 |
| <a id="h-95"></a>H-95 | A:2336–2345 |
| <a id="h-96"></a>H-96 | A:2346–2361 |
| <a id="h-97"></a>H-97 | A:2362–2371 |
| <a id="h-98"></a>H-98 | A:2372–2381 |
| <a id="h-99"></a>H-99 | A:2382–2391 |
| <a id="h-100"></a>H-100 | A:2392–2401 |
| <a id="h-101"></a>H-101 | A:2402–2411 |
| <a id="h-102"></a>H-102 | A:2412–2421 |
| <a id="h-103"></a>H-103 | A:2422–2431 |
| <a id="h-104"></a>H-104 | A:2432–2441 |
| <a id="h-105"></a>H-105 | A:2442–2451 |
| <a id="h-106"></a>H-106 | A:2452–2461 |
| <a id="h-107"></a>H-107 | A:2462–2471 |
| <a id="h-108"></a>H-108 | A:2472–2481 |
| <a id="h-109"></a>H-109 | A:2482–2491 |
| <a id="h-110"></a>H-110 | A:2492–2501 |
| <a id="h-111"></a>H-111 | A:2502–2512 |
| <a id="h-112"></a>H-112 | A:2513–2523 |
| <a id="h-113"></a>H-113 | A:2524–2534 |
| <a id="h-114"></a>H-114 | A:2535–2545 |
| <a id="h-115"></a>H-115 | A:2546–2556 |
| <a id="h-116"></a>H-116 | A:2557–2567 |
| <a id="h-117"></a>H-117 | A:2568–2577 |
| <a id="h-118"></a>H-118 | A:2578–2588 |
| <a id="h-119"></a>H-119 | A:2589–2599 |
| <a id="h-120"></a>H-120 | A:2600–2610 |
| <a id="h-121"></a>H-121 | A:2611–2621 |
| <a id="h-122"></a>H-122 | A:2622–2632 |
| <a id="h-123"></a>H-123 | A:2633–2647 |
| <a id="h-124"></a>H-124 | A:2648–2658 |
| <a id="h-125"></a>H-125 | A:2659–2669 |
| <a id="h-126"></a>H-126 | A:2670–2680 |
| <a id="h-127"></a>H-127 | A:2681–2691 |
| <a id="h-128"></a>H-128 | A:2692–2702 |
| <a id="h-129"></a>H-129 | A:2703–2713 |
| <a id="h-130"></a>H-130 | A:2714–2724 |
| <a id="h-131"></a>H-131 | A:2725–2735 |
| <a id="h-132"></a>H-132 | A:2736–2746 |
| <a id="h-133"></a>H-133 | A:2747–2757 |
| <a id="h-134"></a>H-134 | A:2758–2768 |
| <a id="h-135"></a>H-135 | A:2769–2779 |
| <a id="h-136"></a>H-136 | A:2780–2790 |
| <a id="h-137"></a>H-137 | A:2791–2801 |
| <a id="h-138"></a>H-138 | A:2802–2813 |
| <a id="h-139"></a>H-139 | A:2814–2824 |
| <a id="h-140"></a>H-140 | A:2825–2835 |
| <a id="h-141"></a>H-141 | A:2836–2845 |
| <a id="h-142"></a>H-142 | A:2846–2855 |
| <a id="h-143"></a>H-143 | A:2856–2865 |
| <a id="h-144"></a>H-144 | A:2866–2875 |
| <a id="h-145"></a>H-145 | A:2876–2885 |
| <a id="h-146"></a>H-146 | A:2886–2895 |
| <a id="h-147"></a>H-147 | A:2896–2905 |
| <a id="h-148"></a>H-148 | A:2906–2917 |
| <a id="h-149"></a>H-149 | A:2918–2929 |
| <a id="h-150"></a>H-150 | A:2930–2941 |
| <a id="h-151"></a>H-151 | A:2942–2951 |
| <a id="h-152"></a>H-152 | A:2952–2961 |
| <a id="h-153"></a>H-153 | A:2962–2971 |
| <a id="h-154"></a>H-154 | A:2972–2981 |
| <a id="h-155"></a>H-155 | A:2982–2991 |
| <a id="h-156"></a>H-156 | A:2992–3001 |
| <a id="h-157"></a>H-157 | A:3002–3013 |
| <a id="h-158"></a>H-158 | A:3014–3023 |
| <a id="h-159"></a>H-159 | A:3024–3033 |
| <a id="h-160"></a>H-160 | A:3034–3043 |
| <a id="h-161"></a>H-161 | A:3044–3053 |
| <a id="h-162"></a>H-162 | A:3054–3063 |
| <a id="h-163"></a>H-163 | A:3064–3073 |
| <a id="h-164"></a>H-164 | A:3074–3083 |
| <a id="h-165"></a>H-165 | A:3084–3093 |
| <a id="h-166"></a>H-166 | A:3094–3103 |
| <a id="h-167"></a>H-167 | A:3104–3113 |
| <a id="h-168"></a>H-168 | A:3114–3123 |
| <a id="h-169"></a>H-169 | A:3124–3133 |
| <a id="h-170"></a>H-170 | A:3134–3143 |
| <a id="h-171"></a>H-171 | A:3144–3153 |
| <a id="h-172"></a>H-172 | A:3154–3167 |
| <a id="h-173"></a>H-173 | A:3168–3177 |
| <a id="h-174"></a>H-174 | A:3178–3187 |
| <a id="h-175"></a>H-175 | A:3188–3197 |
| <a id="h-176"></a>H-176 | A:3198–3207 |
| <a id="h-177"></a>H-177 | A:3208–3217 |
| <a id="h-178"></a>H-178 | A:3218–3227 |
| <a id="h-179"></a>H-179 | A:3228–3237 |
| <a id="h-180"></a>H-180 | A:3238–3249 |
| <a id="h-181"></a>H-181 | A:3250–3261 |
| <a id="h-182"></a>H-182 | A:3262–3271 |
| <a id="h-183"></a>H-183 | A:3272–3281 |
| <a id="h-184"></a>H-184 | A:3282–3291 |
| <a id="h-185"></a>H-185 | A:3292–3301 |
| <a id="h-186"></a>H-186 | A:3302–3311 |
| <a id="h-187"></a>H-187 | A:3312–3321 |
| <a id="h-188"></a>H-188 | A:3322–3331 |
| <a id="h-189"></a>H-189 | A:3332–3341 |
| <a id="h-190"></a>H-190 | A:3342–3351 |
| <a id="h-191"></a>H-191 | A:3352–3361 |
| <a id="h-192"></a>H-192 | A:3362–3371 |
| <a id="h-193"></a>H-193 | A:3372–3385 |
| <a id="h-194"></a>H-194 | A:3386–3395 |
| <a id="h-195"></a>H-195 | A:3396–3405 |
| <a id="h-196"></a>H-196 | A:3406–3415 |
| <a id="h-197"></a>H-197 | A:3416–3427 |
| <a id="h-198"></a>H-198 | A:3428–3437 |
| <a id="h-199"></a>H-199 | A:3438–3447 |
| <a id="h-200"></a>H-200 | A:3448–3457 |
| <a id="h-201"></a>H-201 | A:3458–3469 |
| <a id="h-202"></a>H-202 | A:3470–3481 |
| <a id="h-203"></a>H-203 | A:3482–3491 |
| <a id="h-204"></a>H-204 | A:3492–3501 |
| <a id="h-205"></a>H-205 | A:3502–3511 |
| <a id="h-206"></a>H-206 | A:3512–3523 |
| <a id="h-207"></a>H-207 | A:3524–3535 |
| <a id="h-208"></a>H-208 | A:3536–3545 |
| <a id="h-209"></a>H-209 | A:3546–3559 |
| <a id="h-210"></a>H-210 | A:3560–3569 |
| <a id="h-211"></a>H-211 | A:3570–3581 |
| <a id="h-212"></a>H-212 | A:3582–3591 |
| <a id="h-213"></a>H-213 | A:3592–3601 |
| <a id="h-214"></a>H-214 | A:3602–3611 |
| <a id="h-215"></a>H-215 | A:3612–3621 |
| <a id="h-216"></a>H-216 | A:3622–3631 |
| <a id="h-217"></a>H-217 | A:3632–3641 |
| <a id="h-218"></a>H-218 | A:3642–3651 |
| <a id="h-219"></a>H-219 | A:3652–3661 |
| <a id="h-220"></a>H-220 | A:3662–3671 |
| <a id="h-221"></a>H-221 | A:3672–3681 |
| <a id="h-222"></a>H-222 | A:3682–3691 |
| <a id="h-223"></a>H-223 | A:3692–3701 |
| <a id="h-224"></a>H-224 | A:3702–3711 |
| <a id="h-225"></a>H-225 | A:3712–3723 |
| <a id="h-226"></a>H-226 | A:3724–3735 |
| <a id="h-227"></a>H-227 | A:3736–3747 |
| <a id="h-228"></a>H-228 | A:3748–3757 |
| <a id="h-229"></a>H-229 | A:3758–3767 |
| <a id="h-230"></a>H-230 | A:3768–3777 |
| <a id="h-231"></a>H-231 | A:3778–3787 |
| <a id="h-232"></a>H-232 | A:3788–3799 |
| <a id="h-233"></a>H-233 | A:3800–3810 |
| <a id="h-234"></a>H-234 | A:3811–3820 |
| <a id="h-235"></a>H-235 | A:3821–3830 |
| <a id="h-236"></a>H-236 | A:3831–3841 |
| <a id="h-237"></a>H-237 | A:3842–3852 |
| <a id="h-238"></a>H-238 | A:3853–3862 |
| <a id="h-239"></a>H-239 | A:3863–3872 |
| <a id="h-240"></a>H-240 | A:3873–3882 |
| <a id="h-241"></a>H-241 | A:3883–3893 |
| <a id="h-242"></a>H-242 | A:3894–3903 |
| <a id="h-243"></a>H-243 | A:3904–3913 |
| <a id="h-244"></a>H-244 | A:3914–3923 |
| <a id="h-245"></a>H-245 | A:3924–3935 |
| <a id="h-246"></a>H-246 | A:3936–3945 |
| <a id="h-247"></a>H-247 | A:3946–3955 |
| <a id="h-248"></a>H-248 | A:3956–3965 |
| <a id="h-249"></a>H-249 | A:3966–3975 |
| <a id="h-250"></a>H-250 | A:3976–3985 |
| <a id="h-251"></a>H-251 | A:3986–3995 |
| <a id="h-252"></a>H-252 | A:3996–4005 |
| <a id="h-253"></a>H-253 | A:4006–4017 |
| <a id="h-254"></a>H-254 | A:4018–4039 |
| <a id="h-255"></a>H-255 | A:4040–4049 |
| <a id="h-256"></a>H-256 | A:4050–4059 |
| <a id="h-257"></a>H-257 | A:4060–4072 |
| <a id="h-258"></a>H-258 | A:4073–4084 |
| <a id="h-259"></a>H-259 | A:4085–4094 |
| <a id="h-260"></a>H-260 | A:4095–4106 |
| <a id="h-261"></a>H-261 | A:4107–4122 |
| <a id="h-262"></a>H-262 | A:4123–4134 |
| <a id="h-263"></a>H-263 | A:4135–4146 |
| <a id="h-264"></a>H-264 | A:4147–4158 |
| <a id="h-265"></a>H-265 | A:4159–4170 |
| <a id="h-266"></a>H-266 | A:4171–4180 |
| <a id="h-267"></a>H-267 | A:4181–4191 |
| <a id="h-268"></a>H-268 | A:4192–4201 |
| <a id="h-269"></a>H-269 | A:4202–4211 |
| <a id="h-270"></a>H-270 | A:4212–4223 |
| <a id="h-271"></a>H-271 | A:4224–4233 |
| <a id="h-272"></a>H-272 | A:4234–4245 |
| <a id="h-273"></a>H-273 | A:4246–4255 |
| <a id="h-274"></a>H-274 | A:4256–4265 |
| <a id="h-275"></a>H-275 | A:4266–4277 |
| <a id="h-276"></a>H-276 | A:4278–4287 |
| <a id="h-277"></a>H-277 | A:4288–4297 |
| <a id="h-278"></a>H-278 | A:4298–4307 |
| <a id="h-279"></a>H-279 | A:4308–4317 |
| <a id="h-280"></a>H-280 | A:4318–4327 |
| <a id="h-281"></a>H-281 | A:4328–4337 |
| <a id="h-282"></a>H-282 | A:4338–4347 |
| <a id="h-283"></a>H-283 | A:4348–4357 |
| <a id="h-284"></a>H-284 | A:4358–4367 |
| <a id="h-285"></a>H-285 | A:4368–4377 |
| <a id="h-286"></a>H-286 | A:4378–4391 |
| <a id="h-287"></a>H-287 | A:4392–4401 |
| <a id="h-288"></a>H-288 | A:4402–4411 |
| <a id="h-289"></a>H-289 | A:4412–4421 |
| <a id="h-290"></a>H-290 | A:4422–4431 |
| <a id="h-291"></a>H-291 | A:4432–4441 |
| <a id="h-292"></a>H-292 | A:4442–4451 |
| <a id="h-293"></a>H-293 | A:4452–4463 |
| <a id="h-294"></a>H-294 | A:4464–4473 |
| <a id="h-295"></a>H-295 | A:4474–4487 |
| <a id="h-296"></a>H-296 | A:4488–4499 |
| <a id="h-297"></a>H-297 | A:4500–4511 |
| <a id="h-298"></a>H-298 | A:4512–4521 |
| <a id="h-299"></a>H-299 | A:4522–4533 |
| <a id="h-300"></a>H-300 | A:4534–4543 |
| <a id="h-301"></a>H-301 | A:4544–4553 |
| <a id="h-302"></a>H-302 | A:4554–4569 |
| <a id="h-303"></a>H-303 | A:4570–4579 |
| <a id="h-304"></a>H-304 | A:4580–4591 |
| <a id="h-305"></a>H-305 | A:4592–4601 |
| <a id="h-306"></a>H-306 | A:4602–4615 |
| <a id="h-307"></a>H-307 | A:4616–4625 |
| <a id="h-308"></a>H-308 | A:4626–4635 |
| <a id="h-309"></a>H-309 | A:4636–4647 |
| <a id="h-310"></a>H-310 | A:4648–4659 |
| <a id="h-311"></a>H-311 | A:4660–4671 |
| <a id="h-312"></a>H-312 | A:4672–4681 |
| <a id="h-313"></a>H-313 | A:4682–4691 |
| <a id="h-314"></a>H-314 | A:4692–4701 |
| <a id="h-315"></a>H-315 | A:4702–4711 |
| <a id="h-316"></a>H-316 | A:4712–4721 |
| <a id="h-317"></a>H-317 | A:4722–4731 |
| <a id="h-318"></a>H-318 | A:4732–4743 |
| <a id="h-319"></a>H-319 | A:4744–4759 |
| <a id="h-320"></a>H-320 | A:4760–4769 |
| <a id="h-321"></a>H-321 | A:4770–4779 |
| <a id="h-322"></a>H-322 | A:4780–4791 |
| <a id="h-323"></a>H-323 | A:4792–4799 |
| <a id="h-324"></a>H-324 | A:4800–4809 |
| <a id="h-325"></a>H-325 | A:4810–4817 |
| <a id="h-326"></a>H-326 | A:4818–4825 |
| <a id="h-327"></a>H-327 | A:4826–4837 |
| <a id="h-328"></a>H-328 | A:4838–4845 |
| <a id="h-329"></a>H-329 | A:4846–4865 |
| <a id="h-330"></a>H-330 | A:4866–4873 |
| <a id="h-331"></a>H-331 | A:4874–4881 |
| <a id="h-332"></a>H-332 | A:4882–4889 |
| <a id="h-333"></a>H-333 | A:4890–4897 |
| <a id="h-334"></a>H-334 | A:4898–4905 |
| <a id="h-335"></a>H-335 | A:4906–4913 |
| <a id="h-336"></a>H-336 | A:4914–4921 |
| <a id="h-337"></a>H-337 | A:4922–4929 |
| <a id="h-338"></a>H-338 | A:4930–4940 |
| <a id="h-339"></a>H-339 | A:4941–4949 |
| <a id="h-340"></a>H-340 | A:4950–4958 |
| <a id="h-341"></a>H-341 | A:4959–4966 |
| <a id="h-342"></a>H-342 | A:4967–4974 |
| <a id="h-343"></a>H-343 | A:4975–4982 |
| <a id="h-344"></a>H-344 | A:4983–4990 |
| <a id="h-345"></a>H-345 | A:4991–4998 |
| <a id="h-346"></a>H-346 | A:4999–5008 |
| <a id="h-347"></a>H-347 | A:5009–5018 |
| <a id="h-348"></a>H-348 | A:5019–5026 |
| <a id="h-349"></a>H-349 | A:5027–5034 |
| <a id="h-350"></a>H-350 | A:5035–5042 |
| <a id="h-351"></a>H-351 | A:5043–5052 |
| <a id="h-352"></a>H-352 | A:5053–5072 |
| <a id="h-353"></a>H-353 | A:5073–5090 |
| <a id="h-354"></a>H-354 | A:5091–5100 |
| <a id="h-355"></a>H-355 | A:5101–5112 |
| <a id="h-356"></a>H-356 | A:5113–5122 |
| <a id="h-357"></a>H-357 | A:5123–5134 |
| <a id="h-358"></a>H-358 | A:5135–5150 |
| <a id="h-359"></a>H-359 | A:5151–5160 |
| <a id="h-360"></a>H-360 | A:5161–5174 |
| <a id="h-361"></a>H-361 | A:5175–5184 |
| <a id="h-362"></a>H-362 | A:5185–5198 |
| <a id="h-363"></a>H-363 | A:5199–5212 |
| <a id="h-364"></a>H-364 | A:5213–5222 |
| <a id="h-365"></a>H-365 | A:5223–5259 |
| <a id="h-366"></a>H-366 | A:5260–5272 |
| <a id="h-367"></a>H-367 | A:5273–5281 |
| <a id="h-368"></a>H-368 | A:5282–5290 |
| <a id="h-369"></a>H-369 | A:5291–5303 |
| <a id="h-370"></a>H-370 | A:5304–5318 |
| <a id="h-371"></a>H-371 | A:5319–5327 |
| <a id="h-372"></a>H-372 | A:5328–5342 |
| <a id="h-373"></a>H-373 | A:5343–5355 |
| <a id="h-374"></a>H-374 | A:5356–5364 |
| <a id="h-375"></a>H-375 | A:5365–5373 |
| <a id="h-376"></a>H-376 | A:5374–5382 |
| <a id="h-377"></a>H-377 | A:5383–5403 |
| <a id="h-378"></a>H-378 | A:5404–5414 |
| <a id="h-379"></a>H-379 | A:5415–5423 |
| <a id="h-380"></a>H-380 | A:5424–5438 |
| <a id="h-381"></a>H-381 | A:5439–5449 |
| <a id="h-382"></a>H-382 | A:5450–5462 |
| <a id="h-383"></a>H-383 | A:5463–5481 |
| <a id="h-384"></a>H-384 | A:5482–5496 |
| <a id="h-385"></a>H-385 | A:5497–5509 |
| <a id="h-386"></a>H-386 | A:5510–5532 |
| <a id="h-387"></a>H-387 | A:5533–5543 |
| <a id="h-388"></a>H-388 | B:1611–1623 |
| <a id="h-389"></a>H-389 | B:1625–1630 |
| <a id="h-390"></a>H-390 | C:1028–1036 |
| <a id="h-391"></a>H-391 | C:1038–1045 |
| <a id="h-392"></a>H-392 | C:1047–1054 |
| <a id="h-393"></a>H-393 | C:1056–1073 |
| <a id="h-394"></a>H-394 | C:1075–1082 |
| <a id="h-395"></a>H-395 | C:1084–1093 |
| <a id="h-396"></a>H-396 | C:1095–1122 |
| <a id="h-397"></a>H-397 | C:1124–1133 |
| <a id="h-398"></a>H-398 | C:1135–1144 |
| <a id="h-399"></a>H-399 | C:1146–1155 |
| <a id="h-400"></a>H-400 | C:1157–1164 |
| <a id="h-401"></a>H-401 | C:1166–1171 |
| <a id="h-402"></a>H-402 | C:1173–1178 |
| <a id="h-403"></a>H-403 | C:1180–1183 |
| <a id="h-404"></a>H-404 | C:1185–1190 |
| <a id="h-405"></a>H-405 | C:1192–1197 |
| <a id="h-406"></a>H-406 | C:1199–1204 |
| <a id="h-407"></a>H-407 | C:1206–1213 |
| <a id="h-408"></a>H-408 | C:1215–1220 |
| <a id="h-409"></a>H-409 | C:1222–1234 |
| <a id="h-410"></a>H-410 | C:1236–1243 |

### Agent continuity

| Event | Source: lines |
| --- | --- |
| <a id="k-00"></a>K-00 | A:5546–5557 |
| <a id="k-01"></a>K-01 | A:5558–5567 |
| <a id="k-02"></a>K-02 | A:5568–5577 |
| <a id="k-03"></a>K-03 | A:5578–5588 |
| <a id="k-04"></a>K-04 | A:5589–5598 |
| <a id="k-05"></a>K-05 | A:5599–5607 |
| <a id="k-06"></a>K-06 | A:5608–5615 |
| <a id="k-07"></a>K-07 | A:5616–5624 |
| <a id="k-08"></a>K-08 | A:5625–5633 |
| <a id="k-09"></a>K-09 | A:5634–5643 |
| <a id="k-10"></a>K-10 | A:5644–5652 |
| <a id="k-11"></a>K-11 | A:5653–5661 |
| <a id="k-12"></a>K-12 | A:5662–5670 |
| <a id="k-13"></a>K-13 | A:5671–5680 |
| <a id="k-14"></a>K-14 | A:5681–5689 |
| <a id="k-15"></a>K-15 | A:5690–5696 |
| <a id="k-16"></a>K-16 | A:5697–5705 |
| <a id="k-17"></a>K-17 | A:5706–5715 |
| <a id="k-18"></a>K-18 | A:5716–5723 |
| <a id="k-19"></a>K-19 | A:5724–5730 |
| <a id="k-20"></a>K-20 | A:5731–5737 |
| <a id="k-21"></a>K-21 | A:5738–5744 |
| <a id="k-22"></a>K-22 | A:5745–5752 |
| <a id="k-23"></a>K-23 | A:5753–5761 |
| <a id="k-24"></a>K-24 | A:5762–5770 |
| <a id="k-25"></a>K-25 | A:5771–5779 |
| <a id="k-26"></a>K-26 | A:5780–5788 |
| <a id="k-27"></a>K-27 | A:5789–5798 |
| <a id="k-28"></a>K-28 | A:5799–5810 |
| <a id="k-29"></a>K-29 | A:5811–5816 |
| <a id="k-30"></a>K-30 | A:5817–5827 |
| <a id="k-31"></a>K-31 | A:5828–5839 |
| <a id="k-32"></a>K-32 | A:5840–5851 |
| <a id="k-33"></a>K-33 | A:5852–5862 |
| <a id="k-34"></a>K-34 | A:5863–5876 |
| <a id="k-35"></a>K-35 | A:5877–5890 |
| <a id="k-36"></a>K-36 | A:5891–5903 |
| <a id="k-37"></a>K-37 | A:5904–5916 |
| <a id="k-38"></a>K-38 | A:5917–5929 |
| <a id="k-39"></a>K-39 | A:5930–5942 |
| <a id="k-40"></a>K-40 | A:5943–5955 |
| <a id="k-41"></a>K-41 | A:5956–5968 |
| <a id="k-42"></a>K-42 | A:5969–5981 |
| <a id="k-43"></a>K-43 | A:5982–5994 |
| <a id="k-44"></a>K-44 | A:5995–6007 |
| <a id="k-45"></a>K-45 | A:6008–6020 |
| <a id="k-46"></a>K-46 | A:6021–6033 |
| <a id="k-47"></a>K-47 | A:6034–6046 |
| <a id="k-48"></a>K-48 | A:6047–6059 |
| <a id="k-49"></a>K-49 | A:6060–6072 |
| <a id="k-50"></a>K-50 | A:6073–6085 |
| <a id="k-51"></a>K-51 | A:6086–6098 |
| <a id="k-52"></a>K-52 | A:6099–6111 |
| <a id="k-53"></a>K-53 | A:6112–6124 |
| <a id="k-54"></a>K-54 | A:6125–6137 |
| <a id="k-55"></a>K-55 | A:6138–6150 |
| <a id="k-56"></a>K-56 | A:6151–6163 |
| <a id="k-57"></a>K-57 | A:6164–6177 |
| <a id="k-58"></a>K-58 | A:6178–6190 |
| <a id="k-59"></a>K-59 | A:6191–6203 |
| <a id="k-60"></a>K-60 | A:6204–6215 |
| <a id="k-61"></a>K-61 | A:6216–6228 |
| <a id="k-62"></a>K-62 | A:6229–6241 |
| <a id="k-63"></a>K-63 | A:6242–6254 |
| <a id="k-64"></a>K-64 | A:6255–6267 |
| <a id="k-65"></a>K-65 | A:6268–6280 |
| <a id="k-66"></a>K-66 | A:6281–6293 |
| <a id="k-67"></a>K-67 | A:6294–6306 |
| <a id="k-68"></a>K-68 | A:6307–6319 |
| <a id="k-69"></a>K-69 | A:6320–6331 |
| <a id="k-70"></a>K-70 | A:6332–6343 |
| <a id="k-71"></a>K-71 | A:6344–6356 |
| <a id="k-72"></a>K-72 | A:6357–6368 |
| <a id="k-73"></a>K-73 | A:6369–6382 |
| <a id="k-74"></a>K-74 | A:6383–6395 |
| <a id="k-75"></a>K-75 | A:6396–6410 |
| <a id="k-76"></a>K-76 | A:6411–6423 |
| <a id="k-77"></a>K-77 | A:6424–6437 |
| <a id="k-78"></a>K-78 | A:6438–6452 |
| <a id="k-79"></a>K-79 | A:6453–6466 |
| <a id="k-80"></a>K-80 | A:6467–6481 |
| <a id="k-81"></a>K-81 | A:6482–6494 |
| <a id="k-82"></a>K-82 | A:6495–6508 |
| <a id="k-83"></a>K-83 | A:6509–6524 |
| <a id="k-84"></a>K-84 | A:6525–6538 |
| <a id="k-85"></a>K-85 | A:6539–6552 |
| <a id="k-86"></a>K-86 | A:6553–6566 |
| <a id="k-87"></a>K-87 | A:6567–6579 |
| <a id="k-88"></a>K-88 | A:6580–6592 |
| <a id="k-89"></a>K-89 | A:6593–6608 |
| <a id="k-90"></a>K-90 | A:6609–6620 |
| <a id="k-91"></a>K-91 | A:6621–6631 |
| <a id="k-92"></a>K-92 | A:6632–6641 |
| <a id="k-93"></a>K-93 | A:6642–6652 |
| <a id="k-94"></a>K-94 | A:6653–6662 |
| <a id="k-95"></a>K-95 | A:6663–6673 |
| <a id="k-96"></a>K-96 | A:6674–6683 |
| <a id="k-97"></a>K-97 | A:6684–6694 |
| <a id="k-98"></a>K-98 | A:6695–6706 |
| <a id="k-99"></a>K-99 | A:6707–6718 |
| <a id="k-100"></a>K-100 | A:6719–6730 |
| <a id="k-101"></a>K-101 | A:6731–6742 |
| <a id="k-102"></a>K-102 | A:6743–6752 |
| <a id="k-103"></a>K-103 | A:6753–6762 |
| <a id="k-104"></a>K-104 | A:6763–6772 |
| <a id="k-105"></a>K-105 | A:6773–6782 |
| <a id="k-106"></a>K-106 | A:6783–6793 |
| <a id="k-107"></a>K-107 | A:6794–6804 |
| <a id="k-108"></a>K-108 | A:6805–6815 |
| <a id="k-109"></a>K-109 | A:6816–6826 |
| <a id="k-110"></a>K-110 | A:6827–6837 |
| <a id="k-111"></a>K-111 | A:6838–6848 |
| <a id="k-112"></a>K-112 | A:6849–6859 |
| <a id="k-113"></a>K-113 | A:6860–6870 |
| <a id="k-114"></a>K-114 | A:6871–6880 |
| <a id="k-115"></a>K-115 | A:6881–6890 |
| <a id="k-116"></a>K-116 | A:6891–6900 |
| <a id="k-117"></a>K-117 | A:6901–6910 |
| <a id="k-118"></a>K-118 | A:6911–6920 |
| <a id="k-119"></a>K-119 | A:6921–6930 |
| <a id="k-120"></a>K-120 | A:6931–6940 |
| <a id="k-121"></a>K-121 | A:6941–6950 |
| <a id="k-122"></a>K-122 | A:6951–6960 |
| <a id="k-123"></a>K-123 | A:6961–6966 |
| <a id="k-124"></a>K-124 | A:6967–6976 |
| <a id="k-125"></a>K-125 | A:6977–6985 |
| <a id="k-126"></a>K-126 | A:6986–6991 |
| <a id="k-127"></a>K-127 | A:6992–6999 |
| <a id="k-128"></a>K-128 | A:7000–7009 |
| <a id="k-129"></a>K-129 | A:7010–7017 |
| <a id="k-130"></a>K-130 | A:7018–7027 |
| <a id="k-131"></a>K-131 | A:7028–7036 |
| <a id="k-132"></a>K-132 | A:7037–7045 |
| <a id="k-133"></a>K-133 | A:7046–7055 |
| <a id="k-134"></a>K-134 | A:7056–7064 |
| <a id="k-135"></a>K-135 | A:7065–7074 |
| <a id="k-136"></a>K-136 | A:7075–7084 |
| <a id="k-137"></a>K-137 | A:7085–7093 |
| <a id="k-138"></a>K-138 | A:7094–7103 |
| <a id="k-139"></a>K-139 | A:7104–7114 |
| <a id="k-140"></a>K-140 | A:7115–7125 |
| <a id="k-141"></a>K-141 | A:7126–7136 |
| <a id="k-142"></a>K-142 | A:7137–7147 |
| <a id="k-143"></a>K-143 | A:7148–7158 |
| <a id="k-144"></a>K-144 | A:7159–7169 |
| <a id="k-145"></a>K-145 | A:7170–7180 |
| <a id="k-146"></a>K-146 | A:7181–7191 |
| <a id="k-147"></a>K-147 | A:7192–7202 |
| <a id="k-148"></a>K-148 | A:7203–7212 |
| <a id="k-149"></a>K-149 | A:7213–7222 |
| <a id="k-150"></a>K-150 | A:7223–7232 |
| <a id="k-151"></a>K-151 | A:7233–7243 |
| <a id="k-152"></a>K-152 | A:7244–7253 |
| <a id="k-153"></a>K-153 | A:7254–7263 |
| <a id="k-154"></a>K-154 | A:7264–7273 |
| <a id="k-155"></a>K-155 | A:7274–7283 |
| <a id="k-156"></a>K-156 | A:7284–7293 |
| <a id="k-157"></a>K-157 | A:7294–7303 |
| <a id="k-158"></a>K-158 | A:7304–7313 |
| <a id="k-159"></a>K-159 | A:7314–7323 |
| <a id="k-160"></a>K-160 | A:7324–7333 |
| <a id="k-161"></a>K-161 | A:7334–7343 |
| <a id="k-162"></a>K-162 | A:7344–7353 |
| <a id="k-163"></a>K-163 | A:7354–7362 |
| <a id="k-164"></a>K-164 | A:7363–7371 |
| <a id="k-165"></a>K-165 | A:7372–7380 |
| <a id="k-166"></a>K-166 | A:7381–7389 |
| <a id="k-167"></a>K-167 | A:7390–7397 |
| <a id="k-168"></a>K-168 | A:7398–7406 |
| <a id="k-169"></a>K-169 | A:7407–7415 |
| <a id="k-170"></a>K-170 | A:7416–7424 |
| <a id="k-171"></a>K-171 | A:7425–7433 |
| <a id="k-172"></a>K-172 | A:7434–7442 |
| <a id="k-173"></a>K-173 | A:7443–7451 |
| <a id="k-174"></a>K-174 | A:7452–7460 |
| <a id="k-175"></a>K-175 | A:7461–7469 |
| <a id="k-176"></a>K-176 | A:7470–7478 |
| <a id="k-177"></a>K-177 | A:7479–7487 |
| <a id="k-178"></a>K-178 | A:7488–7496 |
| <a id="k-179"></a>K-179 | A:7497–7505 |
| <a id="k-180"></a>K-180 | A:7506–7514 |
| <a id="k-181"></a>K-181 | A:7515–7523 |
| <a id="k-182"></a>K-182 | A:7524–7532 |
| <a id="k-183"></a>K-183 | A:7533–7541 |
| <a id="k-184"></a>K-184 | A:7542–7550 |
| <a id="k-185"></a>K-185 | A:7551–7559 |
| <a id="k-186"></a>K-186 | A:7560–7568 |
| <a id="k-187"></a>K-187 | A:7569–7577 |
| <a id="k-188"></a>K-188 | A:7578–7586 |
| <a id="k-189"></a>K-189 | A:7587–7595 |
| <a id="k-190"></a>K-190 | A:7596–7604 |
| <a id="k-191"></a>K-191 | A:7605–7613 |
| <a id="k-192"></a>K-192 | A:7614–7622 |
| <a id="k-193"></a>K-193 | A:7623–7631 |
| <a id="k-194"></a>K-194 | A:7632–7640 |
| <a id="k-195"></a>K-195 | A:7641–7649 |
| <a id="k-196"></a>K-196 | A:7650–7658 |
| <a id="k-197"></a>K-197 | A:7659–7667 |
| <a id="k-198"></a>K-198 | A:7668–7676 |
| <a id="k-199"></a>K-199 | A:7677–7685 |
| <a id="k-200"></a>K-200 | A:7686–7694 |
| <a id="k-201"></a>K-201 | A:7695–7703 |
| <a id="k-202"></a>K-202 | A:7704–7712 |
| <a id="k-203"></a>K-203 | A:7713–7721 |
| <a id="k-204"></a>K-204 | A:7722–7730 |
| <a id="k-205"></a>K-205 | A:7731–7739 |
| <a id="k-206"></a>K-206 | A:7740–7748 |
| <a id="k-207"></a>K-207 | A:7749–7758 |
| <a id="k-208"></a>K-208 | A:7759–7770 |
| <a id="k-209"></a>K-209 | A:7771–7782 |
| <a id="k-210"></a>K-210 | A:7783–7795 |
| <a id="k-211"></a>K-211 | A:7796–7807 |
| <a id="k-212"></a>K-212 | A:7808–7817 |
| <a id="k-213"></a>K-213 | A:7818–7828 |
| <a id="k-214"></a>K-214 | A:7829–7842 |
| <a id="k-215"></a>K-215 | A:7843–7855 |
| <a id="k-216"></a>K-216 | A:7856–7867 |
| <a id="k-217"></a>K-217 | A:7868–7880 |
| <a id="k-218"></a>K-218 | A:7881–7893 |
| <a id="k-219"></a>K-219 | A:7894–7906 |
| <a id="k-220"></a>K-220 | A:7907–7919 |
| <a id="k-221"></a>K-221 | A:7920–7931 |
| <a id="k-222"></a>K-222 | A:7932–7943 |
| <a id="k-223"></a>K-223 | A:7944–7957 |
| <a id="k-224"></a>K-224 | A:7958–7968 |
| <a id="k-225"></a>K-225 | A:7969–7981 |
| <a id="k-226"></a>K-226 | A:7982–7994 |
| <a id="k-227"></a>K-227 | A:7995–8007 |
| <a id="k-228"></a>K-228 | A:8008–8021 |
| <a id="k-229"></a>K-229 | A:8022–8033 |
| <a id="k-230"></a>K-230 | A:8034–8045 |
| <a id="k-231"></a>K-231 | A:8046–8056 |
| <a id="k-232"></a>K-232 | A:8057–8068 |
| <a id="k-233"></a>K-233 | A:8069–8077 |
| <a id="k-234"></a>K-234 | A:8078–8086 |
| <a id="k-235"></a>K-235 | A:8087–8096 |
| <a id="k-236"></a>K-236 | A:8097–8105 |
| <a id="k-237"></a>K-237 | A:8106–8115 |
| <a id="k-238"></a>K-238 | A:8116–8125 |
| <a id="k-239"></a>K-239 | A:8126–8135 |
| <a id="k-240"></a>K-240 | A:8136–8145 |
| <a id="k-241"></a>K-241 | A:8146–8164 |
| <a id="k-242"></a>K-242 | A:8165–8173 |
| <a id="k-243"></a>K-243 | A:8174–8183 |
| <a id="k-244"></a>K-244 | A:8184–8193 |
| <a id="k-245"></a>K-245 | A:8194–8203 |
| <a id="k-246"></a>K-246 | A:8204–8213 |
| <a id="k-247"></a>K-247 | A:8214–8223 |
| <a id="k-248"></a>K-248 | A:8224–8233 |
| <a id="k-249"></a>K-249 | A:8234–8242 |
| <a id="k-250"></a>K-250 | A:8243–8252 |
| <a id="k-251"></a>K-251 | A:8253–8262 |
| <a id="k-252"></a>K-252 | A:8263–8272 |
| <a id="k-253"></a>K-253 | A:8273–8281 |
| <a id="k-254"></a>K-254 | A:8282–8292 |
| <a id="k-255"></a>K-255 | A:8293–8303 |
| <a id="k-256"></a>K-256 | A:8304–8312 |
| <a id="k-257"></a>K-257 | A:8313–8322 |
| <a id="k-258"></a>K-258 | A:8323–8332 |
| <a id="k-259"></a>K-259 | A:8333–8342 |
| <a id="k-260"></a>K-260 | A:8343–8352 |
| <a id="k-261"></a>K-261 | A:8353–8362 |
| <a id="k-262"></a>K-262 | A:8363–8373 |
| <a id="k-263"></a>K-263 | A:8374–8383 |
| <a id="k-264"></a>K-264 | A:8384–8394 |
| <a id="k-265"></a>K-265 | A:8395–8405 |
| <a id="k-266"></a>K-266 | A:8406–8415 |
| <a id="k-267"></a>K-267 | A:8416–8425 |
| <a id="k-268"></a>K-268 | A:8426–8435 |
| <a id="k-269"></a>K-269 | A:8436–8444 |
| <a id="k-270"></a>K-270 | A:8445–8453 |
| <a id="k-271"></a>K-271 | A:8454–8463 |
| <a id="k-272"></a>K-272 | A:8464–8473 |
| <a id="k-273"></a>K-273 | A:8474–8483 |
| <a id="k-274"></a>K-274 | A:8484–8493 |
| <a id="k-275"></a>K-275 | A:8494–8503 |
| <a id="k-276"></a>K-276 | A:8504–8512 |
| <a id="k-277"></a>K-277 | A:8513–8520 |
| <a id="k-278"></a>K-278 | A:8521–8528 |
| <a id="k-279"></a>K-279 | A:8529–8537 |
| <a id="k-280"></a>K-280 | A:8538–8545 |
| <a id="k-281"></a>K-281 | A:8546–8553 |
| <a id="k-282"></a>K-282 | A:8554–8563 |
| <a id="k-283"></a>K-283 | A:8564–8572 |
| <a id="k-284"></a>K-284 | A:8573–8581 |
| <a id="k-285"></a>K-285 | A:8582–8589 |
| <a id="k-286"></a>K-286 | A:8590–8598 |
| <a id="k-287"></a>K-287 | A:8599–8607 |
| <a id="k-288"></a>K-288 | A:8608–8617 |
| <a id="k-289"></a>K-289 | A:8618–8626 |
| <a id="k-290"></a>K-290 | A:8627–8636 |
| <a id="k-291"></a>K-291 | A:8637–8645 |
| <a id="k-292"></a>K-292 | A:8646–8653 |
| <a id="k-293"></a>K-293 | A:8654–8663 |
| <a id="k-294"></a>K-294 | A:8664–8673 |
| <a id="k-295"></a>K-295 | A:8674–8684 |
| <a id="k-296"></a>K-296 | A:8685–8696 |
| <a id="k-297"></a>K-297 | A:8697–8706 |
| <a id="k-298"></a>K-298 | A:8707–8715 |
| <a id="k-299"></a>K-299 | A:8716–8724 |
| <a id="k-300"></a>K-300 | A:8725–8734 |
| <a id="k-301"></a>K-301 | A:8735–8743 |
| <a id="k-302"></a>K-302 | A:8744–8753 |
| <a id="k-303"></a>K-303 | A:8754–8761 |
| <a id="k-304"></a>K-304 | A:8762–8769 |
| <a id="k-305"></a>K-305 | A:8770–8779 |
| <a id="k-306"></a>K-306 | A:8780–8789 |
| <a id="k-307"></a>K-307 | A:8790–8800 |
| <a id="k-308"></a>K-308 | A:8801–8810 |
| <a id="k-309"></a>K-309 | A:8811–8820 |
| <a id="k-310"></a>K-310 | A:8821–8833 |
| <a id="k-311"></a>K-311 | A:8834–8844 |
| <a id="k-312"></a>K-312 | A:8845–8855 |
| <a id="k-313"></a>K-313 | A:8856–8867 |
| <a id="k-314"></a>K-314 | A:8868–8878 |
| <a id="k-315"></a>K-315 | A:8879–8889 |
| <a id="k-316"></a>K-316 | A:8890–8901 |
| <a id="k-317"></a>K-317 | A:8902–8913 |
| <a id="k-318"></a>K-318 | A:8914–8925 |
| <a id="k-319"></a>K-319 | A:8926–8936 |
| <a id="k-320"></a>K-320 | A:8937–8948 |
| <a id="k-321"></a>K-321 | A:8949–8961 |
| <a id="k-322"></a>K-322 | A:8962–8972 |
| <a id="k-323"></a>K-323 | A:8973–8982 |
| <a id="k-324"></a>K-324 | A:8983–8993 |
| <a id="k-325"></a>K-325 | A:8994–9004 |
| <a id="k-326"></a>K-326 | A:9005–9015 |
| <a id="k-327"></a>K-327 | A:9016–9025 |
| <a id="k-328"></a>K-328 | A:9026–9035 |
| <a id="k-329"></a>K-329 | A:9036–9045 |
| <a id="k-330"></a>K-330 | A:9046–9054 |
| <a id="k-331"></a>K-331 | A:9055–9063 |
| <a id="k-332"></a>K-332 | A:9064–9072 |
| <a id="k-333"></a>K-333 | A:9073–9081 |
| <a id="k-334"></a>K-334 | A:9082–9090 |
| <a id="k-335"></a>K-335 | A:9091–9099 |
| <a id="k-336"></a>K-336 | A:9100–9108 |
| <a id="k-337"></a>K-337 | A:9109–9116 |
| <a id="k-338"></a>K-338 | A:9117–9124 |
| <a id="k-339"></a>K-339 | A:9125–9133 |
| <a id="k-340"></a>K-340 | A:9134–9141 |
| <a id="k-341"></a>K-341 | A:9142–9152 |
| <a id="k-342"></a>K-342 | A:9153–9161 |
| <a id="k-343"></a>K-343 | A:9162–9170 |
| <a id="k-344"></a>K-344 | A:9171–9179 |
| <a id="k-345"></a>K-345 | A:9180–9187 |
| <a id="k-346"></a>K-346 | A:9188–9195 |
| <a id="k-347"></a>K-347 | A:9196–9203 |
| <a id="k-348"></a>K-348 | A:9204–9214 |
| <a id="k-349"></a>K-349 | A:9215–9224 |
| <a id="k-350"></a>K-350 | A:9225–9236 |
| <a id="k-351"></a>K-351 | A:9237–9247 |
| <a id="k-352"></a>K-352 | A:9248–9258 |
| <a id="k-353"></a>K-353 | A:9259–9268 |
| <a id="k-354"></a>K-354 | A:9269–9278 |
| <a id="k-355"></a>K-355 | A:9279–9288 |
| <a id="k-356"></a>K-356 | A:9289–9298 |
| <a id="k-357"></a>K-357 | A:9299–9310 |
| <a id="k-358"></a>K-358 | A:9311–9320 |
| <a id="k-359"></a>K-359 | A:9321–9331 |
| <a id="k-360"></a>K-360 | A:9332–9339 |
| <a id="k-361"></a>K-361 | A:9340–9348 |
| <a id="k-362"></a>K-362 | A:9349–9357 |
| <a id="k-363"></a>K-363 | A:9358–9366 |
| <a id="k-364"></a>K-364 | A:9367–9375 |
| <a id="k-365"></a>K-365 | A:9376–9383 |
| <a id="k-366"></a>K-366 | A:9384–9390 |
| <a id="k-367"></a>K-367 | A:9391–9400 |
| <a id="k-368"></a>K-368 | A:9401–9408 |
| <a id="k-369"></a>K-369 | A:9409–9417 |
| <a id="k-370"></a>K-370 | A:9418–9424 |
| <a id="k-371"></a>K-371 | A:9425–9433 |
| <a id="k-372"></a>K-372 | A:9434–9442 |
| <a id="k-373"></a>K-373 | A:9443–9452 |
| <a id="k-374"></a>K-374 | A:9453–9461 |
| <a id="k-375"></a>K-375 | A:9462–9470 |
| <a id="k-376"></a>K-376 | A:9471–9479 |
| <a id="k-377"></a>K-377 | A:9480–9488 |
| <a id="k-378"></a>K-378 | A:9489–9497 |
| <a id="k-379"></a>K-379 | A:9498–9506 |
| <a id="k-380"></a>K-380 | A:9507–9516 |
| <a id="k-381"></a>K-381 | A:9517–9526 |
| <a id="k-382"></a>K-382 | A:9527–9535 |
| <a id="k-383"></a>K-383 | A:9536–9545 |
| <a id="k-384"></a>K-384 | A:9546–9558 |
| <a id="k-385"></a>K-385 | A:9559–9567 |
| <a id="k-386"></a>K-386 | A:9568–9575 |
| <a id="k-387"></a>K-387 | A:9576–9585 |
| <a id="k-388"></a>K-388 | A:9586–9594 |
| <a id="k-389"></a>K-389 | A:9595–9605 |
| <a id="k-390"></a>K-390 | A:9606–9615 |
| <a id="k-391"></a>K-391 | A:9616–9629 |
| <a id="k-392"></a>K-392 | A:9630–9638 |
| <a id="k-393"></a>K-393 | A:9639–9652 |
| <a id="k-394"></a>K-394 | A:9653–9664 |
| <a id="k-395"></a>K-395 | A:9665–9677 |
| <a id="k-396"></a>K-396 | A:9678–9689 |
| <a id="k-397"></a>K-397 | A:9690–9699 |
| <a id="k-398"></a>K-398 | A:9700–9707 |
| <a id="k-399"></a>K-399 | A:9708–9718 |
| <a id="k-400"></a>K-400 | A:9719–9731 |
| <a id="k-401"></a>K-401 | A:9732–9741 |
| <a id="k-402"></a>K-402 | A:9742–9753 |
| <a id="k-403"></a>K-403 | A:9754–9764 |
| <a id="k-404"></a>K-404 | A:9765–9774 |
| <a id="k-405"></a>K-405 | A:9775–9784 |
| <a id="k-406"></a>K-406 | A:9785–9795 |
| <a id="k-407"></a>K-407 | A:9796–9805 |
| <a id="k-408"></a>K-408 | A:9806–9814 |
| <a id="k-409"></a>K-409 | A:9815–9823 |
| <a id="k-410"></a>K-410 | A:9824–9833 |
| <a id="k-411"></a>K-411 | A:9834–9844 |
| <a id="k-412"></a>K-412 | A:9845–9855 |
| <a id="k-413"></a>K-413 | A:9856–9864 |
| <a id="k-414"></a>K-414 | A:9865–9875 |
| <a id="k-415"></a>K-415 | A:9876–9885 |
| <a id="k-416"></a>K-416 | A:9886–9895 |
| <a id="k-417"></a>K-417 | A:9896–9905 |
| <a id="k-418"></a>K-418 | A:9906–9914 |
| <a id="k-419"></a>K-419 | A:9915–9924 |
| <a id="k-420"></a>K-420 | A:9925–9933 |
| <a id="k-421"></a>K-421 | A:9934–9941 |
| <a id="k-422"></a>K-422 | A:9942–9951 |
| <a id="k-423"></a>K-423 | A:9952–9961 |
| <a id="k-424"></a>K-424 | A:9962–9971 |
| <a id="k-425"></a>K-425 | A:9972–9980 |
| <a id="k-426"></a>K-426 | A:9981–9990 |
| <a id="k-427"></a>K-427 | A:9991–10000 |
| <a id="k-428"></a>K-428 | A:10001–10010 |
| <a id="k-429"></a>K-429 | A:10011–10020 |
| <a id="k-430"></a>K-430 | A:10021–10030 |
| <a id="k-431"></a>K-431 | A:10031–10039 |
| <a id="k-432"></a>K-432 | A:10040–10047 |
| <a id="k-433"></a>K-433 | A:10048–10055 |
| <a id="k-434"></a>K-434 | A:10056–10063 |
| <a id="k-435"></a>K-435 | A:10064–10072 |
| <a id="k-436"></a>K-436 | A:10073–10080 |
| <a id="k-437"></a>K-437 | A:10081–10088 |
| <a id="k-438"></a>K-438 | A:10089–10096 |
| <a id="k-439"></a>K-439 | A:10097–10104 |
| <a id="k-440"></a>K-440 | A:10105–10112 |
| <a id="k-441"></a>K-441 | A:10113–10123 |
| <a id="k-442"></a>K-442 | A:10124–10134 |
| <a id="k-443"></a>K-443 | A:10135–10142 |
| <a id="k-444"></a>K-444 | A:10143–10151 |
| <a id="k-445"></a>K-445 | A:10152–10160 |
| <a id="k-446"></a>K-446 | A:10161–10168 |
| <a id="k-447"></a>K-447 | A:10169–10175 |
| <a id="k-448"></a>K-448 | A:10176–10183 |
| <a id="k-449"></a>K-449 | A:10184–10191 |
| <a id="k-450"></a>K-450 | A:10192–10199 |
| <a id="k-451"></a>K-451 | A:10200–10207 |
| <a id="k-452"></a>K-452 | A:10208–10214 |
| <a id="k-453"></a>K-453 | A:10215–10220 |
| <a id="k-454"></a>K-454 | A:10221–10227 |
| <a id="k-455"></a>K-455 | A:10228–10233 |
| <a id="k-456"></a>K-456 | A:10234–10239 |
| <a id="k-457"></a>K-457 | A:10240–10246 |
| <a id="k-458"></a>K-458 | A:10247–10253 |
| <a id="k-459"></a>K-459 | A:10254–10260 |
| <a id="k-460"></a>K-460 | A:10261–10269 |
| <a id="k-461"></a>K-461 | A:10270–10276 |
| <a id="k-462"></a>K-462 | A:10277–10283 |
| <a id="k-463"></a>K-463 | A:10284–10289 |
| <a id="k-464"></a>K-464 | A:10290–10297 |
| <a id="k-465"></a>K-465 | A:10298–10306 |
| <a id="k-466"></a>K-466 | A:10307–10315 |
| <a id="k-467"></a>K-467 | A:10316–10326 |
| <a id="k-468"></a>K-468 | A:10327–10338 |
| <a id="k-469"></a>K-469 | A:10339–10348 |
| <a id="k-470"></a>K-470 | A:10349–10360 |
| <a id="k-471"></a>K-471 | A:10361–10372 |
| <a id="k-472"></a>K-472 | A:10373–10383 |
| <a id="k-473"></a>K-473 | A:10384–10393 |
| <a id="k-474"></a>K-474 | A:10394–10401 |
| <a id="k-475"></a>K-475 | A:10402–10408 |
| <a id="k-476"></a>K-476 | A:10409–10420 |
| <a id="k-477"></a>K-477 | A:10421–10433 |
| <a id="k-478"></a>K-478 | A:10434–10446 |
| <a id="k-479"></a>K-479 | A:10447–10460 |
| <a id="k-480"></a>K-480 | A:10461–10471 |
| <a id="k-481"></a>K-481 | A:10472–10485 |
| <a id="k-482"></a>K-482 | A:10486–10498 |
| <a id="k-483"></a>K-483 | A:10499–10511 |
| <a id="k-484"></a>K-484 | A:10512–10523 |
| <a id="k-485"></a>K-485 | A:10524–10534 |
| <a id="k-486"></a>K-486 | A:10535–10542 |
| <a id="k-487"></a>K-487 | A:10543–10553 |
| <a id="k-488"></a>K-488 | A:10554–10565 |
| <a id="k-489"></a>K-489 | A:10566–10577 |
| <a id="k-490"></a>K-490 | A:10578–10588 |
| <a id="k-491"></a>K-491 | A:10589–10599 |
| <a id="k-492"></a>K-492 | A:10600–10610 |
| <a id="k-493"></a>K-493 | A:10611–10620 |
| <a id="k-494"></a>K-494 | A:10621–10629 |
| <a id="k-495"></a>K-495 | A:10630–10638 |
| <a id="k-496"></a>K-496 | A:10639–10648 |
| <a id="k-497"></a>K-497 | A:10649–10659 |
| <a id="k-498"></a>K-498 | A:10660–10669 |
| <a id="k-499"></a>K-499 | A:10670–10679 |
| <a id="k-500"></a>K-500 | A:10680–10689 |
| <a id="k-501"></a>K-501 | A:10690–10697 |
| <a id="k-502"></a>K-502 | A:10698–10706 |
| <a id="k-503"></a>K-503 | A:10707–10715 |
| <a id="k-504"></a>K-504 | A:10716–10723 |
| <a id="k-505"></a>K-505 | A:10724–10731 |
| <a id="k-506"></a>K-506 | A:10732–10740 |
| <a id="k-507"></a>K-507 | A:10741–10749 |
| <a id="k-508"></a>K-508 | A:10750–10758 |
| <a id="k-509"></a>K-509 | A:10759–10767 |
| <a id="k-510"></a>K-510 | A:10768–10776 |
| <a id="k-511"></a>K-511 | A:10777–10785 |
| <a id="k-512"></a>K-512 | A:10786–10795 |
| <a id="k-513"></a>K-513 | A:10796–10803 |
| <a id="k-514"></a>K-514 | A:10804–10812 |
| <a id="k-515"></a>K-515 | A:10813–10819 |
| <a id="k-516"></a>K-516 | A:10820–10826 |
| <a id="k-517"></a>K-517 | A:10827–10832 |
| <a id="k-518"></a>K-518 | A:10833–10838 |
| <a id="k-519"></a>K-519 | A:10839–10846 |
| <a id="k-520"></a>K-520 | A:10847–10852 |
| <a id="k-521"></a>K-521 | A:10853–10861 |
| <a id="k-522"></a>K-522 | A:10862–10869 |
| <a id="k-523"></a>K-523 | A:10870–10878 |
| <a id="k-524"></a>K-524 | A:10879–10887 |
| <a id="k-525"></a>K-525 | A:10888–10898 |
| <a id="k-526"></a>K-526 | A:10899–10910 |
| <a id="k-527"></a>K-527 | A:10911–10922 |
| <a id="k-528"></a>K-528 | A:10923–10930 |
| <a id="k-529"></a>K-529 | A:10931–10937 |
| <a id="k-530"></a>K-530 | A:10938–10943 |
| <a id="k-531"></a>K-531 | A:10944–10951 |
| <a id="k-532"></a>K-532 | A:10952–10960 |
| <a id="k-533"></a>K-533 | A:10961–10968 |
| <a id="k-534"></a>K-534 | A:10969–10976 |
| <a id="k-535"></a>K-535 | A:10977–10984 |
| <a id="k-536"></a>K-536 | A:10985–10993 |
| <a id="k-537"></a>K-537 | A:10994–11001 |
| <a id="k-538"></a>K-538 | A:11002–11010 |
| <a id="k-539"></a>K-539 | A:11011–11018 |
| <a id="k-540"></a>K-540 | A:11019–11026 |
| <a id="k-541"></a>K-541 | A:11027–11036 |
| <a id="k-542"></a>K-542 | A:11037–11046 |
| <a id="k-543"></a>K-543 | A:11047–11055 |
| <a id="k-544"></a>K-544 | A:11056–11064 |
| <a id="k-545"></a>K-545 | A:11065–11073 |
| <a id="k-546"></a>K-546 | A:11074–11082 |
| <a id="k-547"></a>K-547 | A:11083–11090 |
| <a id="k-548"></a>K-548 | A:11091–11098 |
| <a id="k-549"></a>K-549 | A:11099–11107 |
| <a id="k-550"></a>K-550 | A:11108–11116 |
| <a id="k-551"></a>K-551 | A:11117–11125 |
| <a id="k-552"></a>K-552 | A:11126–11135 |
| <a id="k-553"></a>K-553 | A:11136–11145 |
| <a id="k-554"></a>K-554 | A:11146–11154 |
| <a id="k-555"></a>K-555 | A:11155–11165 |
| <a id="k-556"></a>K-556 | A:11166–11176 |
| <a id="k-557"></a>K-557 | A:11177–11186 |
| <a id="k-558"></a>K-558 | A:11187–11195 |
| <a id="k-559"></a>K-559 | A:11196–11205 |
| <a id="k-560"></a>K-560 | A:11206–11213 |
| <a id="k-561"></a>K-561 | A:11214–11221 |
| <a id="k-562"></a>K-562 | A:11222–11228 |
| <a id="k-563"></a>K-563 | A:11229–11236 |
| <a id="k-564"></a>K-564 | A:11237–11244 |
| <a id="k-565"></a>K-565 | A:11245–11252 |
| <a id="k-566"></a>K-566 | A:11253–11261 |
| <a id="k-567"></a>K-567 | A:11262–11270 |
| <a id="k-568"></a>K-568 | A:11271–11278 |
| <a id="k-569"></a>K-569 | A:11279–11286 |
| <a id="k-570"></a>K-570 | A:11287–11294 |
| <a id="k-571"></a>K-571 | A:11295–11302 |
| <a id="k-572"></a>K-572 | A:11303–11310 |
| <a id="k-573"></a>K-573 | A:11311–11317 |
| <a id="k-574"></a>K-574 | A:11318–11325 |
| <a id="k-575"></a>K-575 | A:11326–11332 |
| <a id="k-576"></a>K-576 | A:11333–11340 |
| <a id="k-577"></a>K-577 | A:11341–11348 |
| <a id="k-578"></a>K-578 | B:2217–2223 |
| <a id="k-579"></a>K-579 | C:1829–1835 |
| <a id="k-580"></a>K-580 | C:1837–1843 |
| <a id="k-581"></a>K-581 | C:1845–1850 |
| <a id="k-582"></a>K-582 | C:1852–1857 |
| <a id="k-583"></a>K-583 | C:1859–1863 |
| <a id="k-584"></a>K-584 | C:1865–1870 |
| <a id="k-585"></a>K-585 | C:1872–1878 |
| <a id="k-586"></a>K-586 | C:1880–1885 |
| <a id="k-587"></a>K-587 | C:1887–1891 |
| <a id="k-588"></a>K-588 | C:1893–1897 |
| <a id="k-589"></a>K-589 | C:1899–1905 |
| <a id="k-590"></a>K-590 | C:1907–1912 |
| <a id="k-591"></a>K-591 | C:1914–1918 |
| <a id="k-592"></a>K-592 | C:1920–1924 |
| <a id="k-593"></a>K-593 | C:1927–1934 |
| <a id="k-594"></a>K-594 | C:1936–1941 |
| <a id="k-595"></a>K-595 | C:1943–1947 |
| <a id="k-596"></a>K-596 | C:1950–1955 |
| <a id="k-597"></a>K-597 | C:1957–1961 |
| <a id="k-598"></a>K-598 | C:1963–1967 |
| <a id="k-599"></a>K-599 | C:1969–1973 |
| <a id="k-600"></a>K-600 | C:1975–1979 |
| <a id="k-601"></a>K-601 | C:1981–1985 |
| <a id="k-602"></a>K-602 | C:1987–1991 |
| <a id="k-603"></a>K-603 | C:1993–1997 |
| <a id="k-604"></a>K-604 | C:2000–2004 |
| <a id="k-605"></a>K-605 | C:2007–2011 |
| <a id="k-606"></a>K-606 | C:2014–2018 |
| <a id="k-607"></a>K-607 | C:2021–2025 |
| <a id="k-608"></a>K-608 | C:2028–2032 |
| <a id="k-609"></a>K-609 | C:2035–2039 |
| <a id="k-610"></a>K-610 | C:2042–2046 |
| <a id="k-611"></a>K-611 | C:2049–2053 |
| <a id="k-612"></a>K-612 | C:2056–2060 |
| <a id="k-613"></a>K-613 | C:2063–2067 |
| <a id="k-614"></a>K-614 | C:2070–2074 |
| <a id="k-615"></a>K-615 | C:2077–2081 |
| <a id="k-616"></a>K-616 | C:2084–2088 |
| <a id="k-617"></a>K-617 | C:2091–2095 |
| <a id="k-618"></a>K-618 | C:2098–2102 |
| <a id="k-619"></a>K-619 | C:2105–2109 |
| <a id="k-620"></a>K-620 | C:2112–2116 |
| <a id="k-621"></a>K-621 | C:2119–2123 |
| <a id="k-622"></a>K-622 | C:2125–2130 |
| <a id="k-623"></a>K-623 | C:2132–2137 |
| <a id="k-624"></a>K-624 | C:2139–2144 |
| <a id="k-625"></a>K-625 | C:2146–2151 |
| <a id="k-626"></a>K-626 | C:2153–2158 |
| <a id="k-627"></a>K-627 | C:2160–2165 |
| <a id="k-628"></a>K-628 | C:2167–2172 |
| <a id="k-629"></a>K-629 | C:2174–2179 |
| <a id="k-630"></a>K-630 | C:2181–2186 |
| <a id="k-631"></a>K-631 | C:2188–2193 |

## 2026-10-22 — Patch-free LLVM 23 bootstrap

Pinned unmodified LLVM 23.1.3 for Linux and native macOS. The three-stage bootstrap and host-specific validation, including debugger and relocation limits, are recorded at `cb7e10f86058054b3709cd437d87ac443ec4cd50:CHANGELOG.md`, lines 4814–4849.
