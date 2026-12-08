# Collection interfaces and bundled collections

Current language design: [read this chapter in cod-lang](https://github.com/e-wrks/cod-lang/blob/main/design/CollectionsAndBuiltinContainers.md). This copy preserves the bootstrap references that use this path.

<a id="collections-and-builtin-containers"></a>

Design revision 66 · 2026-12-08 · Source design draft

## Design authority

R66 applies revised [P-854](DesignAuthorityRegistry.md#p-854) to the [calibration manifest](#static-array-literals) and packing-slip keys. R65 is **continued** for array typing, index domains and collection operations. The typed elements and key comparisons determine their results under either choice of literal storage. [User decision](../CHANGELOG.md#h-static-literal-sharing-20261208)

R65 **continues** r64 and [P-877](DesignAuthorityRegistry.md#p-877). The bundled [`subpath(component)`](#parsing-and-using-a-path-component) function forms a single usable step under the existing path result and exception ownership rules. [Interface review](../CHANGELOG.md#k-single-component-subpath-20261207)

R64 **continues** r63/[P-881](DesignAuthorityRegistry.md#p-881) with the [deque placement cast](#bootstrap-linked-deque) for a caller whose owner has no manager root. [User clarification](../CHANGELOG.md#h-noreuse-placement-cast-20261206)

R63 applies [P-881](DesignAuthorityRegistry.md#p-881) to [collection storage](#storage-for-allocating-collections) and the [deque](#bootstrap-linked-deque). R62 is **continued** for the placement-bound manager and the first managed implementation. Verify the later link allocation follows the policy written in the push method. [User decision](../CHANGELOG.md#h-intrinsic-noreuse-20261206)

R62 **continues** r61/[P-880](DesignAuthorityRegistry.md#p-880). The [catalog lookup](#maps-and-dictionaries) traces a requirement through the report to the entry that supplies it. Provider dispatch and value-slot access retain their r61 contracts. [Clarification](../CHANGELOG.md#k-effect-propagation-at-entry-20261206)

R61 specifies the bodyless [map lookup contract](#maps-and-dictionaries) under [P-880](DesignAuthorityRegistry.md#p-880). R60 is **continued** for bundled function APIs, owner-bound value loans and provider selection. Verify the dictionary and audited inventory through the same free family. [User decision](../CHANGELOG.md#h-mixed-method-families-20261206)

R60 records the preferred function APIs of [bundled allocating collections](#storage-for-allocating-collections) under [P-879](DesignAuthorityRegistry.md#p-879). R59 is **continued** for instance capture, detached loans and the existing deque workload. [User decision](../CHANGELOG.md#h-reuse-procedure-in-function-20261206)

R59 **continues** [P-878](DesignAuthorityRegistry.md#p-878) for the [existing booter deque](#bootstrap-linked-deque). Its two push methods acquire links through the instance’s captured manager. The zero-argument constructor, structural placement and detached pop loan continue. [Retrofit decision](../CHANGELOG.md#h-existing-collection-reuse-20261206)

R58 records [P-878](DesignAuthorityRegistry.md#p-878) for [storage in the first allocating implementation](#storage-for-allocating-collections). R57 is **continued** for collection interfaces, access, loan lifetimes and publication. Low-memory-pressure callers select `noreuse` on the same provider. [User decision](../CHANGELOG.md#h-collection-reuse-from-first-delivery-20261206)

R57 records [P-877](DesignAuthorityRegistry.md#p-877) for [parsing and using a path component](#parsing-and-using-a-path-component). R56 and [P-864](DesignAuthorityRegistry.md#p-864) are **continued** for the three valid alternatives, pure joins and host lookup. The closed sum gains a fourth alternative so callers can retain and report malformed input before deciding whether to use it. [User decision](../CHANGELOG.md#h-invalid-path-component-20261206)

R56 records [P-875](DesignAuthorityRegistry.md#p-875) for [vector element loans](#vector-element-loans). R55 is **continued** for indexing, typed selectors and container-specific slot contracts. Callers choose how their application identifies an element across vector operations. [User decision](../CHANGELOG.md#h-vector-element-loans-20261205)

R55 applies [P-872](DesignAuthorityRegistry.md#p-872) to per-axis overloads. R54 is **continued** for reporting the actual public index domain. A fully specified stepped selection reaches a `Slice` formal and can also be iterated independently. [User decision](../CHANGELOG.md#h-range-slice-split-20261205)

R54 applies [P-871](DesignAuthorityRegistry.md#p-871) to library indexing. R53 is **continued** for the zero-based vector. Other containers can raise the same error with a bounded range in their public coordinates. [User decision](../CHANGELOG.md#h-logical-index-bounds-20261204)

R53 qualifies the [vector bounds guard](TypeLevelProgramming.md#bootstrap-and-production-compilers) under [P-870](DesignAuthorityRegistry.md#p-870). R52 is **continued** for the logical index domain and the default bounds failure. The bootstrap vector keeps this check under either option setting. [User decision](../CHANGELOG.md#h-type-level-compiler-roles-20261204)

R52 applies [P-869](DesignAuthorityRegistry.md#p-869) to the vector’s [logical index domain](#static-array-literals). R51 is **continued** for branded-key admission. Check the first index outside the vector while its backing slot is still live. [User decision](../CHANGELOG.md#h-type-level-option-guards-20261204)

R51 applies [postfix annotation before membership](SymbolicDynamicScope.md#expression-type-conversion-and-assertion) to the catalog’s branded key. R50 is **continued** for the membership test and [P-855](DesignAuthorityRegistry.md#p-855) for explicit numeric brand typing. [User decision](../CHANGELOG.md#h-membership-after-annotation-20261204)

R50 gives the catalog a [Boolean membership query](#collection-membership) under [P-868](DesignAuthorityRegistry.md#p-868). R49 is **continued** for set equality and provider order. Map membership uses the same key-presence rule as lookup. Check a present zero quantity, a present nullable value and a missing key through readonly views. [User decision](../CHANGELOG.md#h-collection-membership-20261204)

R49 records the [abstract and concrete set families](#set-families) under [P-867](DesignAuthorityRegistry.md#p-867). R48 is **continued** for the [catalog’s first-seen checklist](#insertion-ordered-dict-and-set), supplied by `hash_set`. Compare membership through the abstract view with both providers and key order through `sorted_set`. [User decision](../CHANGELOG.md#h-set-families-20261204)

R48 records [key-sorted maps](#key-sorted-maps) under [P-866](DesignAuthorityRegistry.md#p-866). R47/P-865 is **continued** for order-independent keyed access and insertion-ordered `dict`. The catalog report can now request key order through `sorted_map` and construct the bundled `tree_map` to supply it. [User decision](../CHANGELOG.md#h-sorted-map-and-tree-map-20261204)

R47 records the [abstract map and bundled dictionary](#maps-and-dictionaries) under [P-865](DesignAuthorityRegistry.md#p-865). R46/P-863 is **refined** for the public keyed collection. P-797 is **continued** for the concrete dictionary’s key storage, value loans and iteration order. Check the same catalog lookup through two providers and first-seen order through the dictionary. [User decision](../CHANGELOG.md#h-map-and-dict-20261204)

R46 **continues** [R45](https://github.com/complyue/cod-project/blob/fde0303eaed7ce22ee914ce1398ad782f0c8969f/design/CollectionsAndBuiltinContainers.md#public-names) and [P-863](DesignAuthorityRegistry.md#p-863) for the public names. The implementation note follows the bundled prototype’s lowercase export. The two spellings retain distinct type identities and the existing index, placement and Reuse contracts continue. [Delivery and acceptance](../CHANGELOG.md#k-bundled-vector-name-20261204)

R45 records [bundled type names](#public-names) and the [filesystem path vocabulary](#filesystem-paths) under [P-863](DesignAuthorityRegistry.md#p-863) and [P-864](DesignAuthorityRegistry.md#p-864). R44 is **continued** for collection operations, index domains and placement. Check the public vector name alongside Julia’s, and use the package resolver to distinguish path spelling from host resolution. [User decision](../CHANGELOG.md#h-bundled-vocabulary-and-fs-paths-20261204)

R44 applies [P-854](DesignAuthorityRegistry.md#p-854) and [P-855](DesignAuthorityRegistry.md#p-855) to the fulfillment tally, checklist, deque, plotting column and selector examples. R43 is **continued** for the array and vector defaults, key equality, destination ownership, endpoint operations and provider-defined axes. [Collection design review](../CHANGELOG.md#k-collection-literal-alignment-20261203)

R43 defines [image literals and index domains](#static-array-literals) under [P-854](DesignAuthorityRegistry.md#p-854). R42/P-590/P-819 are **continued** for one-dimensional indexing, independent size and vector publication. Check a manifest indexed by shipment row, a second nominal row domain and a borrowed literal returned by a helper. [User decision](../CHANGELOG.md#h-static-array-literals-20261203)

R42 applies either defining-module [field policy](RegionalOwnership.md#intrinsic-field-selection-for-reuse) to the deque. R41 and P-590 are **continued** for detached item lifetime and stability. [User decision](../CHANGELOG.md#h-canonical-reuse-family-20261202)

R41 applies [D-22 raw projection](ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions) to the [stored StringTable directory](#slot-initialization-in-the-stringtable) under P-831. R40 is **continued** for the published-prefix invariant and P-819 for the independent array count. Check stored and imported views through growth and guarded lookup. [User decision](../CHANGELOG.md#h-raw-projection-and-erasure-20261202)

R40 updates the tally example to [short case heads](DomainLanguageDesign.md#short-case-heads-and-arm-separators). R39/P-825 is **continued** for lookup, iteration, live value slots and publication. [Spelling decision](../CHANGELOG.md#h-short-case-patterns-20261202)

R39 records the [first-edition interfaces and providers](#first-edition-scope) under P-814/P-825. The user delegated the ordinary library choices, assigned conflicting structural mutation during ordinary traversal to the author, and permitted in-place updates of existing map values. This supersedes the earlier indirect-mutation rejection proposal. The r38 optional modes, r26 const keys, detached deque items, single-dimensional arrays and D-17's dedicated aggregate continue. [Human decision, design scope and acceptance](../CHANGELOG.md#h-fitted-place-catalog-20261202)

R38 confirms [optional item modes and snapshot eligibility](#optional-items-and-independent-snapshots), P-823. It supersedes the r22 value-only restriction for `Maybe`. The existing value member, deque and map item storage, owner/access rules and P-814’s first-edition scope are **continued**. [User decision](../CHANGELOG.md#h-family-storage-and-bounds-20261202)

R37 specifies the [readonly builtin array size](#builtin-array-size), P-819. One-dimensional indexing, ordinary `len` dispatch and library control over dimensions continue. [User decision](../CHANGELOG.md#h-array-size-operator-default-20261202)

R36 records the [full first-edition deliverable and review order](#first-edition-scope). P-814 continues. The project user will settle the type family questions before the collection interfaces and bundled providers are developed further. [User direction](../CHANGELOG.md#h-collection-v1-scope-20261202)

R35 includes the bundled insertion-ordered map and set in the [catalog review](#insertion-ordered-map-and-set). P-814 continues. The map’s existing key and iteration contract applies. Set ordering and the implementation comparison are under review. [Review request](../CHANGELOG.md#h-ordered-map-set-review-20261202)

R34 uses the term *bundled collections* and opens the [fulfillment catalog review](#first-interface-review-the-fulfillment-catalog) under P-814. The r33 array, ownership, map-key and raw readiness contracts are **continued**. The operations in the review are candidates. [Design discussion](../CHANGELOG.md#h-bundled-collections-20261202)

R33 adopts the [raw readiness assertion](ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions) for the StringTable example. P-814 continues for the collection design work. P-816 specifies the author’s responsibility. [User decision](../CHANGELOG.md#h-raw-readiness-assertion-20261202)

R32 continues P-814’s workload-led review and records an open question about typed backing in the StringTable directory. The example-selection rule also applies to syntax and semantics discussions outside collection design. [User direction](../CHANGELOG.md#h-design-motivating-examples-20261202)

R31 distinguishes the [telemetry candidate](#candidate-for-type-family-specialization) from the established vector workload. P-814’s necessity review and the existing D-30 contracts are **continued**. [User direction](../CHANGELOG.md#h-vector-and-specialization-scope-20261202)

R30 requires the [next focused design review](#workloads-for-the-collection-design) to establish the necessity and business value of each proposed abstraction. P-814 continues for workload-led design. The existing D-17 aggregate remains separately qualified. [Human direction](../CHANGELOG.md#h-collection-necessity-20261202)

R29 sets the [scope and workloads for the collection design](#workloads-for-the-collection-design). The project user requested that this PR establish the direction and that dedicated design PRs follow its merge. P-589/P-590, P-802–P-804 and the confirmed map-key and deque-slot guarantees are **continued**. P-814 records the design work. The workload rows identify decisions to make about each interface and its concrete providers. [User direction](../CHANGELOG.md#h-collection-design-direction-20261201)

[Type family terminology](../CHANGELOG.md#h-family-specializations-20261201) is aligned editorially. The existing semantic scope and acceptance are **continued**.

R28 distinguishes the [opt-in element-mode head](DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head) from ordinary type-only parameters. P-589/P-590 are **continued** for the deque, map and optional item. The proposed vector covers required-reference growth and value snapshots. [Design discussion](../CHANGELOG.md#h-container-family-heads-20261201)

At r27 [Series as a container abstraction](#series-as-a-container-abstraction) applies the user's [H-606 decision](../CHANGELOG.md#h-series-container-interface-20261201). `series` is a CoD abstract type, not a builtin collection; concrete collections conform where appropriate. The one-dimensional builtin array boundary and library-defined higher-dimensional arrays continue.

At r26 the [map key decision](../CHANGELOG.md#h-interned-map-keys-20261130) specifies key storage, access and insertion order under [D-30-MAP-KEYS](DesignAuthorityRegistry.md#d-30-map-keys). The r25 item, lookup and reuse guarantees continue.

At r25 [D-14-REUSE-POLICY](DesignAuthorityRegistry.md#d-14-reuse-policy) applies P-590 to the storage a collection can offer. The r24 detached pop and live lookup guarantees continue. [User decision](../CHANGELOG.md#h-intrinsic-reuse-policy-20261130)

At r24 the [builtin array inventory](#builtin-containers-and-related-forms) makes the one-dimensional limit explicit. The [two-receiver example](#multidimensional-subscript-overloads) applies the existing library array policy and typed subscript rules of D-30r23. P-758/P-759 and P-766/P-767 are continued for library-defined axes and layout, dispatch, operand order, access and actual owners. [User clarification](../CHANGELOG.md#h-builtin-array-rank-20261130)

At r23 the [construction terminology](../CHANGELOG.md#h-make-by-ctor-and-init-20261127) applies to the r22 public deque contract under D-30/P-590. The constructor, item storage and pointer results are continued.

At r22 the [deque construction decision](../CHANGELOG.md#h-deque-ctor-sum-braces-20261127) specifies the public empty constructor for the [bootstrap deque](#bootstrap-linked-deque) under D-30 and D-20-BOOTSTRAP. Its callers receive a ready container. The same decision places the item of `Maybe[T]` under the r21 value-only rule. P-589/P-590 continue the r21 item and pointer-result guarantees.

At r21 the [value-only item decision](../CHANGELOG.md#h-value-only-container-items-20261127) qualifies [type arguments and item storage](#container-pointer-results) under D-30, P-589/P-590. It supersedes the r20 direct reference-element scope. The pointer result, live lookup, shallow detached pop, ordinary owner lifetime and deferred reuse policy continue.

At r19 the [user’s clarification](../CHANGELOG.md#h-detached-pop-slot-20261127) confirms [shallow detachment on pop](#container-pointer-results) under D-30, P-589/P-590. The r18 rules for map lookup, actual owners and hash width continue.

At r18 the [user’s decision](../CHANGELOG.md#h-hash-width-and-pop-20261127) sets the [public hash result width](#public-hash-result) and narrows the r17 copy-to-retain advice to [map lookup](#container-pointer-results). D-30, P-589/P-590, continues the r17 nullable result and owner rules.

At r17 the [container pointer result decision](../CHANGELOG.md#h-container-pointer-results-20261127) qualifies bootstrap [pop and lookup results](#container-pointer-results) under [D-30](DesignAuthorityRegistry.md#d-30), P-590/P-162. It continues the r16 owner-only reference lifetime rule and leaves storage reuse policy to the regional library work.

At r16 the [reference lifetime clarification](../CHANGELOG.md#h-ref-outlives-owner-20261127) applies [D-14](RegionalOwnership.md#intrinsic-region-ownership-versus-intra-region-library-policy), P-162, to [deque node reuse](#bootstrap-linked-deque). The r15 public collection scope continues.

At r15 the [bootstrap collection decision](../CHANGELOG.md#h-booter-source-ergonomics-20261127) adds the [linked deque](#bootstrap-linked-deque) to D-30 for the real booter workloads under [D-20-BOOTSTRAP](DesignAuthorityRegistry.md#d-20-bootstrap), P-642/P-643. The r14 indexing rules and qualifications on other collection interfaces continue.

At r14 [D-30-INDEX-FAMILIES](DesignAuthorityRegistry.md#d-30-index-families), P-778/P-779, applies the [call-form decision](../CHANGELOG.md#h-dispatch-by-call-form-20261127) to indexed read, indexed value transfer and indexed reference binding. Fixed methods precede variadic methods across the eligible receiver and free families. The r13 A/B outcomes and explicit expansion continue.

At r13 the [user’s A/B decision](../CHANGELOG.md#h-fixed-arity-oo-indexed-reads-20261127) revises [D-30-INDEX-FAMILIES](DesignAuthorityRegistry.md#d-30-index-families) for [fixed-arity OO indexed reads](#fixed-arity-oo-indexed-reads). P-778/P-779 continue the receiver, access, module view and explicit pack rules.

At r12 the [OO overview](DomainLanguageDesign.md#how-receiver-dispatch-works) places r11’s indexing order alongside other receiver operations. The [indexing vocabulary](#indexing-terminology) distinguishes all three bracket operations from named field accessors. [D-30-INDEX-FAMILIES](DesignAuthorityRegistry.md#d-30-index-families) continues P-778/P-779 and the two-world acceptance below.

At r11 the [user’s priority decision](../CHANGELOG.md#h-index-defaults-and-free-methods-20261126) completes [D-30-INDEX-FAMILIES](DesignAuthorityRegistry.md#d-30-index-families). P-778/P-779 continue r10 receiver identity, call-form eligibility and AOT coverage. [Abstract defaults and free indexing operators](#abstract-defaults-and-free-indexing-operators) cover shapes missing from the concrete receiver, including explicit expansion, ambiguity and ordinary module visibility.

At r10 [D-30-INDEX-FAMILIES](DesignAuthorityRegistry.md#d-30-index-families), P-778/P-779, gives each nominal receiver its own family for each indexing operation in the selected world. [Dispatch through an abstract receiver](#receiver-families-for-indexing) preserves r9 argument order, access, fixed and variadic selection, and library control of the axes. The [user decision](../CHANGELOG.md#h-receiver-index-families-20261126) covers indexing. Ordinary free functions keep their established families.

At r9 [D-30-TYPED-SUBSCRIPTS](DesignAuthorityRegistry.md#d-30-typed-subscripts) puts the assigned value or target before the positional indices in the method signature. P-766/P-767 continue for bracket evaluation order, units and owner. [Literal ADTs](RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals) and [explicit expansion](SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter) determine which typed operands the library receives.

At r8 [D-30-TYPED-SUBSCRIPTS](DesignAuthorityRegistry.md#d-30-typed-subscripts) supplies each axis to the library overload in source order, including ordinary unitless indices and nominal coordinates. P-766/P-767 preserve library array policy, receiver access, actual owners and UoM identity. [Decision and acceptance](../CHANGELOG.md#h-ranges-and-typed-subscripts-20261126)

At r7 [D-30-ARRAY-POLICY](DesignAuthorityRegistry.md#d-30-array-policy) assigns public array behavior and names to libraries. P-758/P-759 preserve the r6 owner, access and transfer rules at library and native boundaries. [Human direction and acceptance](JuliaPackagePortability.md#library-defined-arrays-and-the-native-c-boundary)

[H-DRAIN-HANDOFF-20261123](../CHANGELOG.md#h-drain-handoff-20261123) confirms incremental removal and suffix custody in [consuming traversal](#removal-order-and-failure) under [D-30](DesignAuthorityRegistry.md#d-30), P-589/P-590. Each successful handoff identifies the member whose owner changes. D-29-HEADERS governs release on overwrite or loop exit. Acceptance observes the first member between handoffs and checks the remaining members on early exit. The operation names, general conformance and owning-yield signatures remain proposals.

[H-ORDINARY-NAMES-20261119](../CHANGELOG.md#h-ordinary-names-20261119) covers the library fold and builtin array operations at r5 under [D-10-ORDINARY-NAMES](DesignAuthorityRegistry.md#d-10-ordinary-names).

- **Labelled visitation.** [H-GENERATOR-RECEPTION-20261119](../CHANGELOG.md#h-generator-reception-20261119) applies D-29-GENERALIZED-FOR to the r4 array example under P-590. Compare both headers after exchanging the order of the index and item declarations. Collection qualification and per-member owner proofs retain their existing scope.

- **Traversal UX.** [K-GENERALIZED-FOR-20261118](../CHANGELOG.md#k-generalized-for-20261118) relates the D-30r3 examples under P-589/P-590 to D-18-HERE-BREAK and D-29-LENDING. Charter §§4.3/8.1 motivate visible custody and early exit at the call site. Acceptance distinguishes skip, stop and take while preserving each actual member owner. The general interface and per-call owner proof retain their draft status.

- [D-30](DesignAuthorityRegistry.md#d-30) covers the CoD builtin container inventory and the proposed collection operations for read-only visitation, indexed removal and consuming traversal. The user placed these operations at collection scope. The names, method contracts and general owning loop header are proposals. [Scope and evidence](../CHANGELOG.md#k-collection-interfaces-20261118)
- Candidate P-589 derives from C-10/C-54/C-65. A caller can tell when it is inspecting an element and when it takes responsibility for that element. P-590 depends on CoD’s existing index domains, target access, owner and generator rules. [Charter §§3.3, 4.1, 4.3 and 8.1](RegionalSemanticPlatformCharter.md)
- The confirmed instance is the exception aggregate’s independently owned members and read-only enumeration. Its confirmation covers that instance. General collection conformance, operation names, storage layout, native lowering and ABI remain unqualified. [H-DEFER-MEMBER-TAKE-20261118](../CHANGELOG.md#h-defer-member-take-20261118)
- R39 supersedes the earlier proposal for indirect-mutation rejection. The member-owner observation after compaction continues. [Engineering review](../CHANGELOG.md#k-collection-visitor-proof-20261118)

## First edition scope

A catalog reader needs three different answers about A, F, B, F. Traversing the occurrences produces the packing slip. Looking up F in the tally gives two. Visiting the checklist gives A, F, B. The table pairs ordinary CoD library interfaces with the builtin storage they can use. The call shapes use the actual provider's element type `T`, index type `I`, key `K` and value `V`. `len` yields an independent `UInt64` logical count. Require a nominal abstract type where a consumer takes several providers, as plotting does for `series`. A caller needing one ordinary method can select that method directly.

| Caller and provider | First-edition calls | Item, access and outcome |
| --- | --- | --- |
| Packing slip or editor reading a pinned sequence of sheet keys | `len(xs)`, `visit(xs) (index, item) => { … }`, `xs[i]` for an indexed provider | The index is in the provider's declared domain. Visit all occurrences in order, including duplicates. A read in bits context returns the value. A borrow requires an addressable element and follows the provider's actual owner and access. An editor constructs the next revision in the chosen order. |
| Stock reservation through `map[K,V]`, with a bundled `dict[K,V]` tally | `key in tally`, `contains(tally, key)`, `lookup(tally, key)`, `put(tally, key, value)`, `remove(tally, key)`, `len(tally)`, `visit(tally) (key, value) => { … }` | Lookup yields a nullable loan of the stored V, readonly through a readonly map. Put returns void on successful insertion or update. Remove returns a Boolean indicating whether a member was removed. Visit yields const K and, for a writable receiver, writable V. The dictionary enumerates in insertion order. |
| Sheet-key report through `sorted_map[K,V]`, with a bundled `tree_map[K,V]` tally | The same map operations, including `visit(tally) (key, value) => { … }` | Visit each entry in key order. With ascending spelling, a tally built from A, F, B, F visits A, B, F and reports two for F. |
| Sheet membership through `set[K]`, with a bundled `hash_set[K]` for first-seen order | `key in seen`, `contains(seen, key)`, `add(seen, key)`, `remove(seen, key)`, `len(seen)`, `visit(seen) (key) => { … }` | Add and remove return true on a membership change. Equal keys denote one member. The hash set uses the dictionary’s equality and hash rules and keeps the first insertion position. A readonly set permits membership and traversal. Failed key preparation or growth preserves the previous members and order. |
| Key-sorted sheet checklist through `sorted_set[K]`, with a bundled `tree_set[K]` | The same set operations, including `visit(seen) (key) => { … }` | Visit each distinct key once according to the key ordering. |
| FIFO packing station and LIFO declaration walk with bundled `deque[T]` | `push_back(q, item)` with `pop_front(q)` for FIFO. `push_back(s, item)` with `pop_back(s)` for LIFO. The deque also provides `push_front`. | A push prepares the value in the deque owner before linking the node. Failure leaves both endpoints intact. Pop on a writable deque yields a nullable pointer to a detached item slot, including for the last item. A later push cannot recycle that slot. |
| Availability bins backed by a builtin named array | `bins.size`, `bins[row]`, `bins[row] <- count` | One fixed declared index domain. Reading and writing the last row succeeds. A same-width index of a different strict domain rejects. A checked out-of-range destination fails before evaluating the RHS. |
| Two figures reading a column through abstract `series` | `len(column)`, `column[i]` in value context for a logical ordinal, ordered `visit` derived from those reads | For the first numeric consumer the value is an independent sample. An ordinary column and a strided or computed view can serve the same read. The data source supplies row correspondence. See [series](#series-as-a-container-abstraction). |
| Totals, removal and optional results | `fold(xs, seed) (acc, item) => { … }`; provider-specific `take_at(xs, i)` and `drain(xs)`; bundled `Maybe` for a tagged optional payload | Fold follows visitation order and returns the seed on empty input. Removal requires structural write access. A consuming handoff commits one removal and leaves the suffix on early exit. Select a pointer result for a slot loan, and `Maybe` when absence must be distinguished from a present nullable item. |

The tally operations have different access requirements. In a map owned by `O`, a writable lookup can yield `ptr V in O`, while a readonly lookup yields `ptr const V in O`. The lookup key is read under its own actual owner. Probing grants no write access to it. Creating an entry needs storage in the map owner, and the bundled dictionary compares keys when hashes collide. For sets, membership probes borrow the supplied key. Inserted keys live under the set’s owner, and traversal lends them readonly. Deque pushes likewise need the destination owner's allocation permission. The [existing deque signatures](../applications/cod-booter/cod/Deque/__modu__.cod) admit pop with structural write access and no fresh allocation.

The `UInt32` default applies to the public axis of `array[E]` and `vector[E]`. The tally and checklist take a key of type `K`. Deque callers select the front or back by operation name. A named array declares its own index type, and `len` counts members independently of any key or position type. [Static array literals](#static-array-literals)

The growable vector remains the planned bundled provider for append, logical length and indexed access under its existing element-mode and instance-bound reuser contract. Growth prepares replacement backing and publishes it on success. The catalog and plotting interfaces leave the backing strategy to their provider. [Vector workload and publication](ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload)

Separate list, queue and stack representations would duplicate operations already served here. The editor needs an occurrence's position in a pinned revision. A stable handle across unrelated edits or constant-time splicing would need another consumer. Call-scoped variadic packs support their declared item modes and ordered forwarding, with their existing call lifetime. They acquire no independent storage or structural mutation API. Matrix shapes, slicing rules and origins belong to the defining library. The dedicated exception batch retains its owning handoff. This edition introduces no general collection of independently owned elements. The telemetry example motivates a codec-specific experiment, with no additional bundled type.

### Storage for allocating collections

Prefer `func` for the ordinary operations of bundled in-memory collections, including mutations through a writable receiver. A [procedural Reuse policy](SymbolicDynamicScope.md#reuse-operations-in-functions) can serve these methods.

Implement each bundled collection that acquires storage with its placement-selected Reuse manager from its first delivery. Use its fixed `reuser` reference for the initial and replacement backing, entries and nodes that the collection itself acquires. In the destination collection’s methods, use `make … by self.reuser` or the equivalent through the destination receiver. Submit storage eligible for retirement to that same manager under the collection’s loan and publication rules. A fixed-storage view over an existing plotting column has no acquisition or retirement to perform. [Managed construction](ConstructionAndAcquisition.md#managed-backing-construction)

When memory pressure is low, the caller may supply intrinsic `noreuse` as the collection’s placement-selected policy. Supplying that value requires no manager construction or registration. The same collection code then obtains fresh storage from the actual owner. A shallow handoff to this policy retains no extent and allocates no retirement record. When reclamation is valuable, the caller can select a manager that retains and supplies suitable offers. Provider work includes the manager operations its first allocation shapes need. [Reuse delivery plan](ReuseImplementationPlan.md#collections-after-the-vector)

For the catalog tally and checklist, `dict` and `hash_set` acquire both entries and bucket arrays this way. Rebuilding the index prepares the replacement and any fallible handoff bookkeeping before publication, then submits the old bucket array once. This shallow offer leaves a value slot borrowed from an independently allocated entry live. Removing a member alone cannot establish that storage still serving a permitted loan is eligible for reuse. The same distinction applies to a detached deque item and to nodes in the sorted providers. [Container pointer results](#container-pointer-results)

## Collection vocabulary

A **bundled collection** is an ordinary CoD library implementation distributed with CoD. A **collection interface** publishes a set of bodyless method declarations for the operations its callers can rely on. Each declaration specifies its inputs, result, owner and access obligations, and maximum callable kind. A bundled module, another library or an application can provide an implementation. For example, a linked deque can implement push and pop entirely in CoD using ordinary links, owner-scoped allocation and references. Its name and operations need no deque-specific compiler or runtime intrinsic. The booter already contains a linked deque written in CoD. [Deque source](../applications/cod-booter/cod/Deque/__modu__.cod)

Use **builtin** for forms whose semantics CoD defines directly, such as the one-dimensional named array. A bundled collection may use that array or a general language facility such as `raw` storage. Bundling describes how the module is distributed. It implies neither pre-import into a module nor a particular implementation of the underlying storage. [Language-defined forms](#language-defined-forms-used-by-collections)

### Public names

Choose the vocabulary a caller recognizes at the point of use. The bundled growable sequence is `vector` and the double-ended queue is `deque`. Membership consumers select `set` or `sorted_set`. Their respective bundled providers are `hash_set` and `tree_set`. The keyed interfaces are `map` and `sorted_map`. The bundled providers are the insertion-ordered `dict` and the key-sorted `tree_map`. The plotting interface is `series`. A caller can select the CoD `vector` and a Julia-facing `Vector` in the same module. The [bundled Reuse prototype](../cod/library/reuse/vector/__modu__.cod) exports `vector`. The tagged optional follows its familiar constructor vocabulary, `Maybe`, `Just` and `Nothing`. Select the native array as `CArray`, the Julia array as `Array`, and use the intrinsic `array` for a CoD array. FIFO and LIFO callers use the two ends of `deque`. Matrix and tensor vocabulary belongs to the providing library. [Array vocabulary](JuliaPackagePortability.md#library-defined-arrays-and-the-native-c-boundary) · [Collection inventory](#first-edition-scope)

### Filesystem paths

The bundled path library gives three different roles public names. An `FsRoot` denotes a filesystem root as reached in a host namespace, for example the POSIX namespace root, a selected mounted filesystem at `/mnt/data`, a Windows drive root such as `C:\`, or a UNC share root. An ordinary package directory is a `FullPath` and works as the left operand of a join. Recognizing the initial `/` in an absolute spelling needs no OS query. Establishing that an interior directory is a mount point requires mount information from the host. On Windows, `C:out` depends on the drive’s working directory and cannot supply a fully qualified path by itself. [Windows path syntax](https://learn.microsoft.com/en-us/windows/win32/fileio/naming-a-file#fully-qualified-vs-relative-paths)

A `SubPath` is a sequence of relative components. A `FullPath` has a root and a path from it and can name a destination that has yet to be created. The closed sum `PathComponent` describes the result of parsing one whole component. Its three valid alternatives are `CurrentDir` for `.`, `ParentDir` for `..`, and `PathName` carrying the spelling of a name such as `.cod`. The two navigation alternatives have no payload. The fourth alternative retains [invalid input](#parsing-and-using-a-path-component). These spellings are recognized inside filesystem paths. CoD field selection and range expressions retain their grammar. [Sum constructors](DomainLanguageDesign.md#named-sum-constructors)

The ordinary `/` overload concatenates relative components in written order. A root or full path followed by a subpath gives a full path. Two subpaths compose to a subpath. Join is I/O-free. Keep `link/../out` intact so a symlink named `link` can select a different parent during resolution. Preserve a final directory requirement such as `file/.`; resolving it can fail if `file` is a regular file. The current directory in a `CurrentDir` step is the directory reached so far in this path. A bounded view can borrow spelling from its live inputs, or a caller can render a chain once into scratch. A retained path needs backing that covers its lifetime. CoD text and the native pathname boundary follow the [UTF-8 and interior-NUL rules](Utf8Strings.md#operating-system-paths). [Slash family](ScalarUnitsAndIndexTypes.md#eager-arithmetic-and-fixed-operators)

The free procedure `canonicalize(full)` resolves an existing target and returns its canonical absolute spelling as an immutable `FullPath` in the caller’s full lexical scope. Missing targets, denied lookup and other OS resolution failures raise checked `IOException`. Allocation follows the ordinary storage failure rules. Joining a path to pass to a publisher needs no successful lookup of the future destination. [Host path queries](ModuleWorlds.md#host-environment-and-paths)

**Parent at a selected root.** The path module supplies the bits value symbol `@fs_root_parent` of enum type `RootParentMode`. The library supplies `FollowHost` as its ordinary default binding before a query needs it. A caller can install a scoped override with, for example, `effect @fs_root_parent <- StayAtRoot`. `canonicalize` reads the active mode for this invocation. The pure join needs no binding. [Scoped value symbols](SymbolicDynamicScope.md#declaring-a-bits-value-symbol)

| Mode | Result for a parent step whose host lookup would leave the selected root |
| --- | --- |
| `FollowHost` (default) | Follow ordinary host lookup. For an accessible `/mnt/out`, `/mnt/data/../out` can resolve to `/mnt/out` when `/mnt/data` is a mount. |
| `StayAtRoot` | Resolve that step to the selected root and continue there. The example looks up `/mnt/data/out`. |
| `RejectCrossing` | Raise checked `IOException` at that step even if the outside target exists. |

Apply the mode when resolving a parent step at the actual selected root, including a step reached through symlink resolution. For a host root whose parent is itself, no crossing occurs. Ordinary parent steps elsewhere follow the host. This option governs upward traversal at that root. A symlink can independently select another target. If lookup reaches a different root, the returned full path names the resolved target in the host namespace. A resolved spelling describes the successful query at the time it ran. [Linux mount traversal](https://docs.kernel.org/filesystems/path-lookup.html) · [Booter package resolver](../applications/cod-booter/docs/ModuleGraph.md#using-bundled-filesystem-paths)

#### Parsing and using a path component

The bundled free function `os/path.parse_component(text)` takes a readonly `String` and returns an immutable `PathComponent` in the full lexical scope of the call. Parsing performs no I/O. Every component spelling has a normal result, including empty text and text containing U+0000. A caller may retain, match, forward or display any of the four alternatives after reusing the input scratch. Both `PathName` and `InvalidPathComponent` retain the original spelling for that lifetime. Allocation follows the ordinary storage failure rules. [CoD text and OS paths](Utf8Strings.md#operating-system-paths)

`InvalidPathComponent { spelling, reason, byte_offset }` exposes three readonly fields. `spelling` is the complete original `String`. `reason` identifies the violated component rule. `byte_offset` is a zero-based `UInt64` position in the original UTF-8 encoding. On POSIX the reasons are `EmptyComponent`, `ContainsSeparator` for `/`, and `ContainsNul` for U+0000. Empty input reports position zero, where a component was expected. For nonempty input the first offending byte in written order determines the reason and position.

The bundled free function `subpath(component)` takes a readonly `PathComponent` and forms a single relative step. It returns an immutable `SubPath` in the caller’s full lexical scope. The result remains usable after the input owner ends. `CurrentDir` contributes `.`, `ParentDir` contributes `..`, and `PathName` contributes its spelling unchanged. For example, the package probe can form `project / subpath(parse_component(".cod"))`. Both forming the step and joining it are I/O-free.

The first operation that requires a usable path step raises the library’s checked `InvalidPathComponentException` for the invalid alternative. Thus `subpath(component)` declares `throws InvalidPathComponentException` and raises it before publishing a result or looking up a path. The exception retains the spelling, reason and position under ordinary exception ownership. Its diagnostic identifies the attempted operation, describes the violated rule, gives the byte offset and quotes the spelling with control characters escaped. For example, `parse_component("图/out")` returns `InvalidPathComponent` with reason `ContainsSeparator` and offset 3. Attempting to use `parse_component("a\0b")` as a step reports the NUL at byte 1 and displays the trailing `b`. A caller can inspect either result without triggering the exception. Once a valid `SubPath` is formed, the existing join and lookup contracts apply. [Exception object owners](ExceptionControl.md#exception-object-owners-and-release)

## Workloads for the collection design

Design the interfaces alongside their bundled and application-provided implementations. For each candidate, identify a consumer, a call it needs to make, and an observable result that distinguishes two plausible contracts. The table identifies the distinguishing workloads for the edition. The operation and provider choices are recorded above.

| Interface or collection | Consumer and distinguishing observation |
| --- | --- |
| Ordered occurrences, growable sequence, list | The fulfillment catalog puts foldout F between plates A and B and can include F twice. The packing list must preserve both positions. For an editorial correction, move just the second occurrence. Determine whether editing needs a stable occurrence reference or whether a position and revision suffice before adding a list-specific operation. A growable provider must preserve the published prefix on failed growth. [Catalog workload](../docs/BuildingADatabaseServiceInCoD.md#1-publish-the-catalog-that-both-readers-need) |
| Set, keyed map, optional lookup | For that edition the distinct-sheet report lists F once, and a packing tally maps F to two copies. Looking up an absent sheet must be distinguishable from a stored count of zero. Releasing the input containing the spelling must leave an inserted map key intact. Use the case to separate membership, enumeration order and key/value access. [Catalog workload](../docs/BuildingADatabaseServiceInCoD.md#1-publish-the-catalog-that-both-readers-need) · [Map keys](#interned-map-keys-and-iteration) |
| FIFO queue, LIFO stack, deque | A packing station accepts ready orders A then B and takes A first. The booter's declaration walk pushes discovered definitions and pops the most recent first. Check which end each caller needs and retain an already popped item across the next push. These can be different interfaces backed by one deque. [Actual declaration walk](../applications/cod-booter/cod/semantics/DeclarationDemand.cod) · [Detached pop](#container-pointer-results) |
| Indexed storage, one-dimensional builtin array | Keep catalog availability counts in a named array indexed by sheet row. Reading the last row succeeds. An edition row with the same underlying integer is the wrong domain. A checked out-of-range write leaves the old counts intact. Work out writable access and bounds separately from growth. [Typed subscript requirements](ScalarUnitsAndIndexTypes.md#the-requirement) |
| Readable `series`, slice/view | Two figures consume the same three logical samples, once through a contiguous column and once through a strided row view. Selecting the first visible point in the filtered figure must identify original row B, value 21, in both. This exercises logical order, index translation and the live owner without requiring contiguous data from every provider. [Linked figures](BUIAndBokehPortability.md#a-julia-view-used-by-two-figures) |
| Traversal and fold, call-scoped variadic packs | A packing report totals a sequence of sheet occurrences, counts both foldouts and returns its seed for an empty edition. A report writer forwarding zero or several selected column names must preserve argument order and the receiving modes. Decide which read operations a pack can share under its call lifetime. [Fold](#fold-and-array-access) · [Pack forwarding](SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter) |

**Workload criterion for this edition.** For each candidate, identify the actual caller, what it must accomplish, and what the simplest existing operation fails to deliver. Keep the narrower solution when it serves the business need. Omitting an interface is a valid outcome. A worked example that merely exercises a proposed API does not establish demand for it.

For cleanup failures the dedicated [exception aggregate](ExceptionControl.md#region-and-members-of-unhandleddefererror) already retains the payloads and traces for reporting or individual extraction. Its independently owned members justify that specific custody contract. The packing, reporting and plotting callers above all work without generalizing it.

### First interface review: the fulfillment catalog

Take edition E42 with sheet occurrences A, F, B, F in packing order. Fulfillment and editorial open the same revision read-only under distinct owners. A reservation needs quantities by sheet key, while an editor preparing the next revision may move just the second F. [Source workload](../docs/BuildingADatabaseServiceInCoD.md#1-publish-the-catalog-that-both-readers-need)

| Caller | Smallest operation that serves it | Observation |
| --- | --- | --- |
| Packing slip | Traverse occurrences in order. | Emit A, F, B, F. The same sheet key can occur at two positions. |
| Stock reservation | Look up and update a count for each key in writable scratch. | The tally is A → 1, F → 2, B → 1. A lookup for absent K yields null. A stored zero is a present value. |
| Distinct-sheet report | Where a `dict` tally exists, enumerate its keys. An editorial reader preparing the first-seen sheet checklist without quantities can build a `hash_set` directly. | Both emit A, F, B, in order of first appearance. |
| Editor | Address the occurrence by its position in the pinned revision. | Moving the last F to the front gives F, A, F, B. Identifying it only by sheet key would also match the earlier F. |

For the two read-only openings, resolve an occurrence through its own catalog owner. Count by sheet key across openings. A pointer to a sheet in the fulfillment opening cannot stand in for a pointer in the editorial opening. The tally stores its key under the existing [map key contract](#interned-map-keys-and-iteration). Enumeration lends a const key even where the count is writable.

An editor traverses edition E42 in catalog revision 17, builds revision 18 separately, then publishes the completed replacement. At zero-based position 3 in revision 17 a reader still finds the second F, even when revision 18 puts it first. A failed build leaves revision 17 published. An old reader finishes against its own live opening. Retire the old backing when the application's reader and owner contract allows it. A manager bound at placement governs eligible private storage. Publishing revision 18 or replacing the manager root grants no permission to recycle storage promised to a revision 17 reader.

Here `slip` supplies occurrences, `seen` and `tally` are writable under their respective owners. `lookup` selects the value slot once. The existing-value branch publishes a new count without changing key order.

```cod
visit(slip) (position, sheet) => {
    add(seen, sheet):void
    case lookup(tally, sheet) of {
        null -> { put(tally, sheet, 1:UInt64) }
        ref count -> { (count <- count + 1):void }
    }
}
visit(tally) (sheet, count) => { write_quantity(sheet, count) }
```

Preparing a new dictionary entry completes the key transfer, value initialization and any growth needed before publishing membership or an order position. Failure leaves earlier entries, their order and successful caller effects intact. Updating an existing entry keeps its selected value slot. Removing an absent key returns false. Removing a present key ends membership. Existing loans keep their ordinary owner, type and access rules. A client needing the count it saw before an update copies it. The same prepare-before-publication rule applies to set insertion.

### Maps and dictionaries

`map[K,V]` is a nominal abstract type family. The bundled data type family `dict[K,V]` explicitly conforms to it. A stock reservation can take any provider satisfying `M <: map[K,V]` and ask for a quantity by key. It uses the ordinary `lookup`, `put`, `remove`, `len` and `visit` operations under the actual owner and access permissions. A miss yields null. A hit borrows the stored value under the provider’s owner, and iteration lends a const key for each entry. The abstract contract leaves the traversal order to the provider. [Explicit nominal conformance](DomainLanguageDesign.md#type-families-and-member-types)

The interface publishes the free `lookup` family with a bodyless `proc` declaration covering the map and key inputs. The bundled dictionary supplies a `func` method. An inventory provider may supply a `proc` method that records the read through `@audit`. In the catalog tally, both must return the stored count for F and null for a missing sheet, preserving the value-slot loan and receiver access. A procedure receiving either map can call the shared declaration. A function can use it when all possible selected targets at its call are functions.

A report using the mixed family carries `@audit` even when its argument is a known dictionary. A command that installs `@audit` before calling the report satisfies that requirement. Calling the same report before that installation fails the entry check unless an earlier binding already covers the call. With supply established, the dictionary lookup reads the count without recording an event. The inventory method records one event. A client of the bundled-only view can read the dictionary without that binding. [Call-path binding checks](SymbolicDynamicScope.md#call-path-binding-checks)

The packing report builds its first-seen tally in a `dict`. A stock reservation taking a `map` view of that dictionary can borrow a quantity by key. Passing the provider through the abstract view preserves its actual iteration order.

### Collection membership

The catalog can ask `sheet in seen` through a readonly `set[K]` and `sheet not in tally` through a readonly `map[K,V]`. Both use the collection’s Boolean `contains(collection, key)` operation. Set membership uses the provider’s member equality. Map membership asks whether lookup would find a value slot for that key. A recorded quantity of zero and a present slot holding null both count as hits. A missing key is a miss. A provider can answer from its index without loading the value. [Lookup results](#container-pointer-results)

For either spelling, evaluate the key, then the collection, and pass those prepared operands to the selected membership method. A failing key skips collection evaluation. A failing collection skips the membership call. The negative spelling complements the one successful Boolean result. In the catalog, removing F changes both membership answers on the next query, regardless of the provider’s traversal order. [Expression grammar and evaluation](SymbolicDynamicScope.md#collection-membership-operators)

### Key-sorted maps

`type sorted_map[K,V] <: map[K,V]` declares the nominal abstract family for callers that require key-ordered visits. The bundled concrete `tree_map[K,V]` stores entries in a search tree and explicitly conforms to `sorted_map[K,V]`. A report accepting the abstraction can use any conforming provider. Both views retain the ordinary map rules for lookup, membership, value-slot loans and access. The key order must distinguish the same keys as map equality so that updating an equal key still updates one entry. [Abstract types and data declarations](DomainLanguageDesign.md#abstract-types-and-data-declarations)

Insert the catalog keys A, F, B, F, counting each occurrence. Through a `map` view, both providers return two for F. The `dict` visits A, F, B. With ascending spelling, a `sorted_map` view of the `tree_map` visits A, B, F. After removing and reinserting A, the dictionary visits F, B, A and the tree visits A, B, F. This distinguishes first insertion from key order even after a membership change.

### Set families

`set[K]` is a nominal abstract type family for membership. Its `visit` exposes each member once, in the order supplied by the provider. `type sorted_set[K] <: set[K]` adds a key-order guarantee. The bundled concrete `hash_set[K]` conforms to `set[K]`, uses a hash index, and preserves insertion order. The bundled concrete `tree_set[K]` conforms to `sorted_set[K]` and uses a search tree. Its key ordering agrees with membership equality. Both obey the same owner, access and publication rules. [Key-sorted maps](#key-sorted-maps)

In the catalog checklist, add A, F, B, F. The second addition of F returns false and both providers have three members. The hash set visits A, F, B. With ascending spelling the tree set visits A, B, F. After removing and reinserting A, the hash set visits F, B, A and the tree set visits A, B, F. Passing either through a `set` view preserves the provider’s actual behavior.

<a id="insertion-ordered-map-and-set"></a>
<a id="insertion-ordered-dict-and-set"></a>

### Insertion-ordered dictionary and hash set

The [bundled dictionary](#interned-map-keys-and-iteration) and `hash_set` guarantee insertion order. A successful insertion of a new key or member appends it. Updating an equal map key or adding an equal set member again preserves its first position. Deletion removes that position. Reinsertion appends at the end. Rehashing preserves the visible order. A membership query consumes only equality and hashing.

For the catalog, add A, F, B, F. Both the dictionary’s keys and the hash set iterate A, F, B. The tally for F is two. Remove F, then insert F again: both iterate A, B, F. Exercise distinct keys with identical hashes and a growth that rebuilds the index between insertions. A failed insertion must preserve every previously published member and its position. The editorial checklist can store keys alone. The packing report can enumerate its existing tally.

**What Python established.** Python 3.7 guaranteed insertion order for `dict`. Its builtin `set` remains unordered. CPython 3.6 separately reported that its compact dict used 20–25% less memory than the 3.5 implementation. The 2017 discussion also compared a prototype `OrderedDict` built on the compact dict with the existing `OrderedDict`: the prototype used about half the memory and iterated about twice as fast. Construction improved, while `move_to_end` and comparison were slower. These figures have different baselines. [Python 3.7 decision](https://docs.python.org/3/whatsnew/3.7.html#summary-release-highlights) · [Python set contract](https://docs.python.org/3/library/stdtypes.html#set-types-set-frozenset) · [CPython 3.6 memory result](https://docs.python.org/3/whatsnew/3.6.html#new-dict-implementation) · [Prototype results and decision](https://mail.python.org/pipermail/python-dev/2017-December/151283.html)

**Which properties could transfer to CoD?** CPython’s combined table separates small sparse hash indices from entries appended in insertion order. A probe follows an index to an entry. Iteration walks the entries, skipping deleted positions, so it can avoid both empty hash buckets and a separate link per entry. In ordinary CoD the same arrangement could support expected constant-time lookup and amortized constant-time insertion in the number of entries, given well-distributed hashes, bounded load and fixed-cost key operations. Interning a variable-length key has its own hash, comparison and transfer costs. A set can omit the value field altogether. [CPython 3.7 table layout and order](https://github.com/python/cpython/blob/v3.7.17/Objects/dictobject.c#L17-L93) · [Original layout proposal](https://mail.python.org/pipermail/python-dev/2012-December/123028.html)

The choice for CoD turns on what storage the caller can already observe. A map lookup can lend its live value slot. One candidate keeps such slots in stable owner-backed storage and puts relocatable locators in the insertion-order entries. Rebuilding the hash index or compacting the order entries then preserves the selected slot. The locator and its extra access consume some of the space and locality savings. A set returning only membership can use a denser key-only layout where its iteration loans permit it. Consider a comparison with a table with a doubly linked insertion order. The links cost space and add traversal indirection, but an already located entry can be unlinked without leaving a hole in the iteration order.

The catalog tally is mostly inserts and updates followed by a full scan. That workload favors compact indices and sequential iteration. With frequent deletion and reinsertion, holes increase the number of entries scanned per live member. Compaction and growth can also leave old backing in the region. When an actual provider choice needs measurements, compare these layouts on the same input and ownership contract: lookup and full-report time, bytes per live key, and peak owner storage including old backing. Include a held value slot through growth and a failed insertion. Python’s percentages supply historical evidence. CoD throughput and memory savings remain unmeasured.

<a id="open-question-about-slot-initialization"></a>

### Slot initialization in the StringTable

The compiler's StringTable needs room for new spellings while lookup may expose only fully initialized entries. Consider the next unused directory slot. Interning can select it as a destination, initialize the entry and then publish its ID. If preparation fails before publication, earlier IDs still resolve and lookup cannot expose the unfinished slot. The directory can reserve capacity without initializing every entry at creation. [StringTable capacity](../applications/cod-booter/docs/ModuleGraph.md#graph-and-stringtable-capacity-options)

The field declaration is `raw ref entries:StringEntries`. The named array remains `array StringEntries[StringId]:StringEntry`, so another binding can hold a ready-filled array of the same type. Once the directory field is bound, `table.entries.size` gives its capacity. `table.entries[id]` and its inline fields remain raw. A lookup can use the published prefix to justify one explicit assertion:

```cod
export func string_span(table:const StringTable in G, id:StringId, span:StringSpan in S)
    -> bool where {const owner G, owner S} {
    if ((id:UInt64) >= table.count) return false
    ref entry = table.entries[id] : ref const StringEntry in G
    span.first <- entry.first
    span.past <- entry.past
    return true
}
```

Growth can allocate `make StringEntries(capacity, raw) in G`. Initialize replacement slots for the published entries before rebinding the field. Preserve the raw view through the local binding and the imported field signature. A failed growth leaves the earlier IDs readable. The unused suffix needs no fill.

An intern hit returns the existing ID and may leave the next raw slot untouched. On a miss, the table completes the entry and directory slot before extending the published prefix. A later lookup checks the ID against that prefix. The table author can then explicitly assert the selected slot’s readiness and expose an ordinary readonly entry. The assertion depends on every publishing path maintaining the prefix invariant. If a path publishes an unfinished slot and lookup asserts its readiness, that assertion has undefined behavior. [Raw places and explicit readiness assertions](ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions)

### Candidate for type family specialization

A metrics exporter gives a concrete use for different element operations. In OpenTelemetry a histogram data point includes both `bucket_counts` (repeated unsigned counts) and `exemplars` (repeated messages). The C++ Protobuf API for a repeated number takes its value on append. For a repeated message it can create a new element and return a mutable pointer for the caller to populate. No null element is required by either operation. [OpenTelemetry histogram schema](https://github.com/open-telemetry/opentelemetry-proto/blob/9bff3f876f1eac8ea1171789acb50032260f6a49/opentelemetry/proto/metrics/v1/metrics.proto#L483-L505) · [Repeated numeric fields](https://protobuf.dev/reference/cpp/cpp-generated/#repeatednumeric) · [Repeated message fields](https://protobuf.dev/reference/cpp/cpp-generated/#repeatedmessage)

A CoD codec could model the first operation with value slots and the second with required references to report-owned entries. A repeated-field family could share length and ordering while giving the two groups distinct construction APIs. This is a candidate library design. Protobuf itself uses distinct C++ container types. The first edition leaves that choice to the codec. An ordinary count sequence and an exemplar builder already serve these two callers. Encoding a nested message alone does not require a CoD reference element.

The fulfillment catalog demonstrates ordered occurrences, membership and tallying. The plotting workload demonstrates reading a contiguous column and a strided view through `series`. Both already have useful interfaces without selecting field layouts by element mode. The nullable measurement column in the language discussion is a syntax illustration. The planned growable vector exercises [backing growth and Reuse](ReuseImplementationPlan.md#3-deliver-the-actual-cod-workload); none of these example API shapes is a prerequisite for delivering it.

## Bootstrap linked deque

The first public generic linked collection for the booter is a deque parameterized by its element type, implemented in CoD with private nodes. Insertion and removal at either end serve FIFO queues and LIFO stacks. The bootstrap plan omits a separate public list. A second interface would need a caller with a distinct operation, such as splicing at a known interior position. The [booter roadmap](../applications/cod-booter/README.md#booter-source-ergonomics) sets seed acceptance and the order of the regional storage manager and growable vector.

The public deque uses [make by ctor](ConstructionAndAcquisition.md#make-by-ctor-and-make-by-init) with zero arguments. It delivers a ready empty deque.

```cod
# Satisfy this deque’s declared placement field in the lexical scope
ref reuser = noreuse
ref pending = make deque[UInt64]()

# A packing queue in a region r with its own matching reuser root
ref queue = make deque[UInt64]() in r
```

A packing run can also use an owner with no manager root. Here `QueueStore` names the structural requirement at the call site.

```cod
region QueueStore { ref reuser:Reuse, }
# At the packing call site, r is the actual destination.
ref fresh = make deque[UInt64]() in (r:QueueStore { noreuse as reuser })
```

In this cast the intrinsic supplies the deque’s fixed policy directly. Its later pushes reserve fresh links in `r`. A bare allocation elsewhere in `r` still follows its active policy. [Owner root binding at placement](RegionalOwnership.md#owner-root-binding-at-placement)

The direct lexical binding and the explicit cast can both supply the intrinsic. A retaining manager selected by the regional binding is a registered instance. Omitting `in r` selects the full lexical owner. A caller with a differently named root can supply a [structural placement view](RegionalOwnership.md#structural-roots-on-general-owners). Placement initializes the deque’s fixed manager reference and the constructor establishes empty endpoints. A caller-written `make deque[UInt64] { ... }` requests make by init and is rejected by the public deque contract. The library can declare its ctor as `func deque() -> ref deque[T] in R where {T, owner R}`. The construction head determines `T` even with zero explicit arguments. The result annotation identifies the supplied destination. Popping the newly constructed deque yields null. A `deque[SheetRow]` queues row values. A caller can prepare `val row <- 7:SheetRow`, push `row` and later read the same branded value through the detached slot. The deque’s item type cannot give a bare numeral that brand.

A later push follows its own allocation expression. A bare link allocation inherits the policy active for the link owner at the time of the push. Explicit `by noreuse` requests fresh storage. The bundled `push_front` and `push_back` write `by queue.reuser`, so they use the field selected at placement even after the original root is rebound. [Managed collection storage](#storage-for-allocating-collections)

Prepare the link before publishing the endpoint changes. Pop unlinks a node while preserving its returned item slot across subsequent operations. Exercise the ordinary declaration stack with its lexical manager and the packing queue with a retaining manager, including a fitted link and a refused push with the prior endpoints intact. The same provider serves both placements.

### Optional items and independent snapshots

The bundled [`Maybe` family](DomainLanguageDesign.md#positional-and-labeled-sum-payloads) has one pair of alternatives for all three element modes. In a telemetry patch, omitting the selection preserves the previously reported exemplar. Supplying a null explicitly clears it. Supplying a live exemplar selects that target. Here `replacement` already belongs to the writable owner `report`.

```cod
ref keep:Maybe[ptr Exemplar] in report = make Nothing in report
ref clear:Maybe[ptr Exemplar] in report = make Just in report { null in report }
ref change:Maybe[ptr Exemplar] in report = make Just in report { replacement }
```

`clear isa Just` and `change isa Just` both succeed. The active tag on `keep` is `Nothing`. A `Just` with a required-reference item must select a present target. For an exporter whose `Exemplar` contains only finite bits, a snapshot of its trace key at 901 remains 901 after the live exemplar changes to 902. A readonly loan of that exemplar sees 902.

```cod
data Span { trace_key:UInt64, ptr parent:Span, }
ref empty:Maybe[val Span] in report = make Nothing in report
```

This placed empty member is valid. An independent `-> val Maybe[val Span]` result fails the bits requirement even for `return make Nothing`, since the other alternative contains a reference-bearing `Span`. The same [whole-sum transfer rule](ConstructionAndAcquisition.md#sum-instances-and-independent-bits) applies to reference-mode and nullable-mode members.

A zero-length `UInt64[]` selects a present readonly array in `static`. `Nothing` denotes the absent alternative of `Maybe`. Popping an empty deque or looking up a missing key yields a null pointer to a slot.

### Container pointer results

The bundled deque and dictionary store value items. Their ordinary type-only parameters take types, and each field declaration chooses its storage mode. A family can expressly [declare the modes of an element parameter](DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head). Using a type argument grants only the [construction and transfer operations](ConstructionAndAcquisition.md#storage-eligibility-and-payload-transfer) available for that type. A finite-bits sum such as the booter’s `PackageResolution` transfers its tag and active payload.

Deque pop and map lookup return a nullable pointer to **item storage**. Empty or missing gives null. On success the caller receives the item slot with its actual owner and permitted access and may match the result once in a [case](DomainLanguageDesign.md#case-expressions-and-branch-local-variables).

- **Map lookup.** The result borrows the stored value. Later map operations may change what the caller reads there. A caller needing the observed value later copies its payload while it is available.
- **Deque pop.** The result borrows the detached slot. After popping 7, pushing and popping 13 leaves the first slot at 7. This guarantee covers the immediate slot value. Objects reached through a field retain their ordinary mutation semantics.

If an admitted record contains a pointer field, lookup selects the record. A caller that separately binds that field while it selects A keeps A even if the field subsequently selects B. The field follows ordinary [reference binding](CallableViewsAndCaptures.md#declared-place-aliases). Every returned reference remains subject to its [actual owner’s lifetime](RegionalOwnership.md#intrinsic-region-ownership-versus-intra-region-library-policy). A provider retaining a removed node to honor such a loan can keep it in the owner until cleanup. Its independently eligible backing still follows the [collection’s Reuse policy](#storage-for-allocating-collections).

The [defining type’s reuse policy](RegionalOwnership.md#intrinsic-field-selection-for-reuse) must preserve those guarantees. For a linked deque a walk from the live front can follow forward links. A popped node has already been unlinked. Its detached item slot remains available to the caller when the live deque is offered for reuse. A map lookup still supplies its documented live slot, and a caller needing a snapshot copies the value.

### Vector element loans

The bundled vector lends an element slot for immediate use. **Using that reference to access the slot after any intervening operation on the same vector instance is author-responsibility undefined behavior.** This includes a second indexed read, a readonly query, an operation through an alias, and a growth attempt that returns with the old backing still in place. A derived loan of an inline field has the same limit. Copying or forwarding the loan preserves that limit. An operation on a different vector in the same owner does not expire it. Ordinary owner lifetime and access rules also apply.

For example, copy the scalar from the first slot before looking up the second when a calculation needs both values. An independently stored sheet selected through a reference field while the slot loan is valid keeps its own identity and lifetime. The application decides how to find an element again. The module graph can save a `VisitId` across child work because published visit IDs retain their positions. An editor that reorders repeated sheets may need an occurrence ID. CoD supplies no standard `element-ref` abstraction. [Visit-vector workload](../applications/cod-booter/docs/ModuleGraph.md#checking-growth-of-the-module-visit-vector) · [Binding and target identity](CallableViewsAndCaptures.md#copying-moving-and-graph-transfer)

Other containers can declare this same rule for their element loans. The [map lookup and detached deque slot](#container-pointer-results) have their own guarantees.

## Public hash result

A key type’s public `hash` overload returns `UInt64` on every target. A hash-based provider may use fewer bits for its bucket index or cached fingerprint. Colliding hashes require key equality to distinguish entries. The width decision leaves the hash algorithm and any cross-version persistence guarantee to their own contracts.

## Interned map keys and iteration

The bundled `dict[K,V]` interns each distinct key in its own storage. The key type supplies equality across actual owners and an owner-independent `UInt64` hash. Equal keys must have equal hashes. An optional ordering operation on `K` is independent of lookup and iteration.

A successful first insertion stores the supplied key payload and appends an entry. Pure bits keys use ordinary bits transfer. For a key containing references, the applicable graph transfer constructs the stored key and its required data under the dictionary’s owner. Lookup and update can probe with a temporary key from another owner. Once insertion succeeds, ending the input loan or changing the caller’s original data leaves the stored key intact. A failed key transfer publishes no new entry or iteration position. [Bits and graph transfer](CallableViewsAndCaptures.md#copying-moving-and-graph-transfer)

An equal-key update replaces only the value and keeps the original key payload and position. Deletion removes that position. A later successful insertion appends a new entry using the key supplied then. Iteration always provides const access to the stored key, including through its selected fields. A writable iteration interface may yield writable access to the value alongside that const key. The key continues to compare and hash consistently while stored.

For the packing slip, let sheet keys compare by spelling. Both occurrences of `"F"` in `["A", "F", "B", "F"]` compare equal whether the compiler shares their static text or stores each separately. Visiting the four occurrences gives the tally and checklist three keys in order A, F, B. The F count is two. The tally and checklist each store a new key under their own owner. A lookup may borrow the static key directly. [Static literal identity](RegionalOwnership.md#static-literal-owner) · [Text storage and transfer](Utf8Strings.md#storage-and-transfer-policies)

For a key that compares ASCII case-insensitively, insert the literals `"Ada" → 1` and `"Bob" → 2`. Read a key with spelling ADA from a temporary request, use it to update the tally to 3, then release the request. Iteration yields `"Ada" → 3`, `"Bob" → 2`. Delete with the literal `"ada"` and reinsert `"ADA" → 4`. Iteration now yields `"Bob" → 2`, `"ADA" → 4`. A writable iterator can update the 4 and exposes the stored key as const.

If the tally and checklist are keyed by the numeric brand `SheetRow`, write `7:SheetRow in seen` to find a checklist member and `7:SheetRow not in tally` to test for a missing tally key. Use `lookup(tally, 7:SheetRow)` when the caller needs the value slot. A bare `7` cannot supply either branded key. A tally declared with `UInt32` keys can accept the same bare numeral. Both key types retain the public `UInt64` hash result. [Numeric brands](ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands)

<a id="builtin-containers-and-related-forms"></a>

## Language-defined forms used by collections

CoD’s only builtin array is one-dimensional. A named regional array declares one index domain and one element type. Libraries and applications define higher-dimensional arrays, including each axis’s origin (zero, one or a custom origin), how coordinates select elements, and whether slicing copies elements or borrows a view. The bundled native interop vocabulary is explicitly selected as `CArray`. The `julia.cod` library can export `Array`. [Library-defined arrays and the native C boundary](JuliaPackagePortability.md#library-defined-arrays-and-the-native-c-boundary) · [Stepped subscripts](JuliaPackagePortability.md#stepped-subscripts)

<a id="builtin-array-size"></a>
**Builtin array size.** For a live array view, `xs.size` reads a virtual member and produces an independent `UInt64` element count. It is available on readonly and writable arrays and requires no import. The count is independent of the array’s index type, byte extent and any occupied prefix tracked by a user of that array. Even for a writable array, `xs.size <- 3` rejects. A typed raw array view with an established shape exposes the same count, including a successful fit before initialization. [Raw places](ConstructionAndAcquisition.md#raw-places-and-explicit-readiness-assertions)

```cod
array Samples[UInt64]:UInt32

export func len(xs:const Samples in O) -> UInt64 where {const owner O} {
    return xs.size
}
```

A telemetry batch may have sixteen sample slots and three occupied readings. In that state `batch.samples.size` is 16 and a visible `len(batch)` method can return 3. An empty array’s size is zero. Algorithms using `len(xs)` follow ordinary method lookup. Library-defined arrays can use [computed field accessors](DomainLanguageDesign.md#receivers-in-field-accessors-and-member-methods) for dimensions.

| Form | Element and owner model | Design and source status |
| --- | --- | --- |
| Named regional array, e.g. `array Rates[UInt32(Neuron)]:Float32` | The declaration fixes the index domain and element type. An allocated array has a runtime length and an actual region owner. A view of an addressable element depends on that owner. | The seed fixture exercises the scalar array, length, indexed bits and a borrowed element using its current source spellings. A runtime length alone says nothing about support for insert, removal or growth. [Parser](../cod/lang_syntax.hh) · [Regional array fixture](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/tests/cod/language/region-arrays.cod) |
| `UnhandledDeferError.exceptions` | Language-defined ordered exception batch with one independently owning `exception` holder per residual error. The aggregate owns the collection. Each element owns its own region. | Use `visit`, `take_at` and `drain` as specified for the dedicated exception batch. Each successful removal transfers the selected member’s owner. [Exception contract](ExceptionControl.md#region-and-members-of-unhandleddefererror) |
| Variadic parameter `rest:T...` | A call supplies one logical pack. The element passing mode and owner constraints come from the parameter. | D-10 owns argument expansion and forwarding. An array can supply the pack through `values...`. Pack indexing or expansion grants no structural mutation of the source. [Runtime-array expansion](SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter) |

The [first edition](#first-edition-scope) assigns these operations to bundled and application providers. The implementation can use the general operations available to other CoD libraries. [Regional storage and library policy](RegionalOwnership.md#intrinsic-region-ownership-versus-intra-region-library-policy)

### Static array literals

The intrinsic type `array[E, I]` names a one-dimensional array with element type `E` and index domain `I`. Writing `array[E]` supplies `UInt32` for `I`. Equal canonical arguments identify the same intrinsic member across modules. Independently declared named arrays retain their nominal identities and declared axes. With a zero-based `UInt32` axis there are at most 2³² elements, subject also to the backing's byte limit. The independent `.size` is a `UInt64` even for an empty literal. The index type imposes no graph-pointer width.

A manifest can keep signed adjustments under its own row domain:

```cod
type SheetRow =: UInt32
type EditionRow =: UInt32
default Int32, Int64

const ref adjustments:const array[Int64, SheetRow] in static = [3, -2, 5]
val adjustment <- adjustments[1:SheetRow]
```

The indexed read returns `-2`. An `EditionRow` or a bare `1` cannot select that slot. A literal can be written `E[v, …]` with an explicit element type or `[v, …]` with inferred elements. `Int64[3, -2, 5]` supplies `Int64` and uses the receiving intrinsic array’s index domain when independently established, or `UInt32` otherwise. A written type `array[Int64]` has already selected `UInt32`. Two otherwise equally applicable overloads with different branded axes leave a bare literal ambiguous. A typed binding as above supplies the missing choice. Existing type application and value indexing keep their grammar. [Bracket grouping](DomainLanguageDesign.md#brackets-in-generic-type-heads)

Literal elements must be image-constructible constants. Evaluating the expression selects the readonly array in the [static owner](RegionalOwnership.md#static-literal-owner). `[3, read_port()]` cannot perform a runtime call as part of a literal. A foldable runtime operation gains no static lifetime from optimization. Runtime array construction uses its ordinary owner and initialization contract. A source form for a runtime element list in a selected owner is outside this decision. `["draft", "posted"]` can infer `String` elements with text and array in the same static owner. In `E[]` the count is zero and the readonly array is present. Bare `[]` requires independent element-type evidence. The [empty variadic expansion](SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter) keeps its contextual call rule.

Infer one element type for the whole list. Use the explicit element type, the selected formal or receiving type, and the constraints supplied by already typed elements. An established type must accept each element under ordinary compatibility, including the [explicit numeric brand rule](ScalarUnitsAndIndexTypes.md#numeric-and-opaque-brands). With `default Int32, Int64` at the written site, `[3, -2, 5]` selects `Int32` and `[3, 2147483648]` selects `Int64` in either element order. `[3, 5:UInt8]` selects `UInt8`. Defaults apply jointly to the remaining unresolved numerals after other inference. They cannot choose between equally applicable overloads or invent an element type for an empty list. [Numeric literal typing](NumericLiterals.md#dispatch-before-literal-typing)

For a calibration manifest, one generic literal `[16777217.0:P]` can return `const array[Float64, SheetRow] in static`. With `P = Float32` the assertion rounds to 16777216 and widening preserves it. With `P = Float64` the element is 16777217. Both calls must read their own value, in either compilation or call order. At `[1.0:P]` both calls read exactly 1.0. Their references may compare either way with `is`. The same freedom applies to present empty arrays and distinct sites with equal elements. Where element or array equality is available its ordinary semantics apply. [Static storage and sharing](RegionalOwnership.md#static-literal-owner)

The library family `vector[E, I = UInt32]` uses the same parameter order. `vector[E]` names exactly `vector[E, UInt32]`. With `vector[E, SheetRow]` the index operand of its public indexed operations takes `SheetRow`. Logical counts and private backing indices can use a wider representation. The public read checks the logical length before selecting a backing cell. The library uses a [quoted option guard](TypeLevelProgramming.md#selecting-ordinary-statements-with-an-option) to include that check by default. The seed and booter always include the ordinary logical check. In a production build that omits the guard, the caller is responsible for staying within the vector’s logical range. A vector remains a constructed collection with its selected owner and captured reuser. Creating a static array literal does not construct a mutable vector.

## Fold and array access

An ordinary library `fold` takes a synchronous `here` step as its first parameter. A half-open range overload can be written entirely in CoD.

```cod
func fold(here step(acc:UInt64, item:UInt64) -> UInt64,
          first:UInt64, past:UInt64, seed:UInt64) -> UInt64 {
    val acc <- seed;
    for (i in first .. past) { acc <- step(acc, i); };
    return acc;
}

val total <- fold(0:UInt64, 4:UInt64, 10:UInt64) (acc, i) => { acc + i };
val empty <- fold(4:UInt64, 4:UInt64, 10:UInt64) (acc, i) => { acc + i };
```

The results are 16 and 10. The written bounds and seed are evaluated once in that order. An empty input performs no step and still type-checks the supplied body. The step result must satisfy the accumulator contract, including applicable lossless conversions and owner/access evidence for a borrowed accumulator. An overload accepting a compatible producer visits in that producer’s order and honors its feedback contract. A single-brace step can `continue value` to deliver the next accumulator, `break value` to complete the fold call or `return value` from its lexical supplier. A double-brace callback has its own return target. All exits retain the applicable cleanup obligations.

For a writable `array Counts[UInt32]:UInt64` in a live owner, the builtin selection in `ref cell = counts[i]` borrows that element. After `counts[i] <- 9:UInt64`, `cell` reads 9. In contrast, `val saved <- counts[i]` retains the bits read at reception. A readonly array supplies at most a readonly view. Preserve bounds checks, nominal index domains and once-only evaluation. An indexed read with a by-value result grants no borrow of the element’s storage. A packed collection can provide indexed value transfer without exposing a borrow of its internal storage. A library needing a specifically named borrow can publish an ordinary function returning `ref T in O`. A visible `len` method for the array can return `counts.size`.

## Multidimensional subscript overloads

For a library or application receiver, `m[1, 2]` makes one indexed read with two typed operands. Ordinary indexing dispatch selects the method that interprets those coordinates. Consider two dense receivers, each with two rows and three columns, whose six backing elements in storage order are 10, 11, 12, 13, 14 and 15. With zero-based axes and row-major layout, `m[1, 2]` reads 15 at element offset 5. With one-based axes and column-major layout, the same expression reads 12 at offset 2. Each method defines its coordinate-to-offset mapping. A borrowed result retains its backing owner and permitted access.

After a collection receiver, commas inside brackets separate positional arguments to **one** indexing operation. For a two-axis matrix, `m[r, c]` supplies two arguments. `m[[r, c]]` supplies one array argument when `r` and `c` can form a static literal and a matching overload accepts it. Scalar indices keep their ordinary argument types. A range or slice is one argument, irrespective of its length. Both keep the endpoint policy and supplied coordinates. An explicit `by` selects a slice and preserves its typed step. An axis-relative slice records which endpoints need the receiving axis. A library can inspect those values at the call without receiving an enumerated list, byte offsets or fabricated first/last coordinates. No public tuple, allocation or physical selector layout is required.

### Indexing terminology

**Indexing** (下标访问) covers the three bracket operations. Name the operation when discussing an overload, a diagnostic or a dispatch decision.

| Operation | Written use | Selected call |
| --- | --- | --- |
| Indexed read (下标读取) | `m[r, c]` | `([])(m, r, c)` |
| Indexed value transfer (下标传值) | `m[rows, c] <- value` | `([]<-)(m, value, rows, c)` |
| Indexed reference binding (下标引用绑定) | `m[r, c] = target` | `([]=)(m, target, r, c)` |

An **indexed read method** implements `([])`. Its declared result determines whether the caller receives a value or can borrow a place. Reserve *field getter* and *field setter* for named field accessors such as a computed `x.size`.

A method that rejects a coordinate can raise `IndexOutOfBoundsError(index, bounds)` with the public interval or fully bounded slice for that axis. A window onto a sheet can therefore report its first and last exposed row while the backing sheet is larger. The zero-based vector can use `IndexOutOfBoundsError(index, length)`. [Logical index bounds](ExceptionControl.md#logical-index-bounds)

For `m[1 ..= 6 by 2, 3]` the indexed read method receives a bounded slice with start 1, written inclusive bound 6 and step 2, followed by the scalar 3. Its last visited row is 5. For `m[.. by -1, 3]` the first selector has two absent bounds and an explicit step of −1. Selection distinguishes a scalar, a range and a slice. Slice field types distinguish bounded and axis-relative forms. The actual numbers and endpoint policy are available to the selected body. The [literal type contract](RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals) gives both selectors concrete ADT identities before overload selection.

`m[r][c]` performs two lookups and may have a different meaning. Each lookup follows the [receiver, abstract-default and free-family order](#abstract-defaults-and-free-indexing-operators). Within the applicable level, ordinary arity, parameter modes and specificity govern selection. For example, indexed read methods taking two scalars or a range and a scalar can return an element and a column selection respectively. A rank mismatch with no applicable method is a normal call error. One composite index explicitly passed in brackets remains one argument. Scalar indices, a full-axis selector (`..`), and omitted ends (`lo ..`, `.. hi`, `.. by -1`) stay distinguishable. The library supplies an omitted bound from the corresponding axis and direction. Copies, borrowed views, bounds policy, result rank and memory strides follow the selected operation.

Prepare the receiver first, then each selector left to right, then any written RHS. Complete each argument's evaluation and required conversions before the next. A failure during preparation skips subsequent operands and method entry. The selected method binds the prepared RHS immediately after the receiver, leaving a final index pack available. Thus `m[next_row(), next_col()] <- produce()` evaluates both selectors before `produce()`. The explicitly written call `([]<-)(m, produce(), next_row(), next_col())` prepares its actuals in its own written order. An explicit expansion in `m[axes...] <- value` supplies the index pack, including at a length for which a fixed indexed value transfer method exists. Unitless integers still bind integer formals directly. A pack mixing integers and selectors needs an element contract that admits both. Any check performed inside a user-defined indexed value transfer runs at its ordinary point after argument preparation. Preserve the established destination-before-RHS checks of the builtin indexed transfer. The result, mutation and allowed access follow the chosen operation, including its owner and cleanup obligations.

### Receiver families for indexing

A nominal collection type carries separate families for `([])` (read), `([]<-)` (value transfer) and `([]=)` (reference binding) wherever it provides those operations. The family’s identity is the receiver type and operation. Its visible methods belong to the module interpretation selected at the call site. A type synonym retains the original family. The builtin array operations keep their existing representation, bounds and ownership contracts.

An OO head such as `func Dense.([]<-)(value:Int64, idxs:Int64...) -> void` adds an indexed value transfer method for writable `Dense`. The receiver binds the usual fixed `self` with its actual owner. A library that explicitly imports the receiver type can publish an adapter adding a two-axis method to that same family. Consumers that select the extended type view see both methods. Another module can keep the original view. Family membership requires a binding to the receiver and permission to contribute. A coincidentally visible free operator spelling by itself supplies neither. The OO head makes the receiver explicit, including in an adapter. Bracket expressions keep the argument preparation order above. [OO receivers](DomainLanguageDesign.md#how-receiver-dispatch-works) · [Module publication](ModuleWorlds.md#merging-type-owned-method-families)

Suppose `Dense` and `Sparse` both declare conformance to `Matrix`. Each defines its own variadic indexed value transfer for integer indices. A selected adapter adds a fixed `(value, row, col)` method for `Dense`. In a generic writer whose receiver is declared as writable `Matrix`, the same two source calls have these outcomes:

| Expression in the generic body | Actual `Dense` | Actual `Sparse` |
| --- | --- | --- |
| `m[row, col] <- value` | Fixed `Dense.([]<-)` from the adapter | Variadic `Sparse.([]<-)` |
| `m[axes...] <- value`, with the same two indices | Variadic `Dense.([]<-)` | Variadic `Sparse.([]<-)` |

One receiver's variadic method never competes with another receiver's variadic method. Within the chosen family, ordinary tuple specificity and the explicit pack rule apply. Its methods may specialize an index type, a selector pattern or the value. An ambiguous concrete choice needs resolution in that family. Within a given arity group, an applicable concrete method takes priority. A shape missing on the concrete receiver can use an [abstract default or a free operator](#abstract-defaults-and-free-indexing-operators). An invocation failure propagates through ordinary cleanup. A read-only receiver keeps its access when its concrete type becomes known.

A caller can pass or forward a `Matrix` view without a cast or a user-written type switch. Its declared conformance and the selected world determine which concrete types the call can admit. Ahead-of-time compilation checks coverage of each demanded call, including its result, access, ownership and effects. When the actual type is already known the compiler can emit a direct call. Otherwise it preserves the receiver evidence and prepares local dispatch that selects the actual ADT's indexing behavior. A shared generic body can execute both rows of the table. A call known to select `Dense.([]<-)` needs that family’s incoming effects. When several receiver types or call shapes remain reachable, cover every family the call can actually select, including an abstract or free fallback. Apply the pre-2.0 incoming-symbol rule to each selected family. Concrete type evidence can rule out an entire receiver family. Each remaining family contributes its full incoming set, including requirements of sibling overloads. [Family-wide incoming effects](SymbolicDynamicScope.md#family-wide-effect-requirements-before-20) [AOT coverage](AheadOfTimeExecutionPreparation.md#actual-type-dispatch-and-wpo-coverage)

Verify the same actual through concrete and abstract formals, both receiver types through one call site, and two module views with and without the adapter. In the original view the direct two-axis `Dense` call reaches its variadic body. A reachable type with no permitted implementation for the demanded write must fail coverage, and an unused conformer outside the admitted call need not supply it.

#### Abstract defaults and free indexing operators

For each bracket operation, ordinary indexing first considers applicable fixed methods, including those using declared defaults. If that group is empty it considers variadic methods. Within each group, use the following family order:

1. The actual concrete receiver’s OO family.
2. Visible OO defaults on abstractions to which that receiver has declared conformance, including inherited abstractions. Conformance makes an applicable default available automatically. A concrete author can specialize a fixed default by supplying a matching fixed method.
3. The unprefixed free operator family for that operation, resolved by ordinary name lookup in the call’s selected module interpretation.

Within each group, family priority precedes comparison of refinements across levels. For example, a free method that explicitly names `Dense` and the exact index type still yields to an applicable `Matrix` default. Within a level use the established applicability and unique-most-specific rules, including nominal conformance, access, units and typed patterns. The same inherited definition reached twice counts once. If two unrelated abstractions offer equally good defaults for the same arguments, a call reaching those defaults is ambiguous even if the free family has an exact match. A concrete implementation for that shape can resolve it.

Suppose `Dense` declares conformance to `Matrix` and supplies a two-index value transfer method. `Matrix` supplies a one-index default that translates a linear index into a row and column and calls the two-index operation. A library can also author methods in an unprefixed family, for example with the head `func ([]<-)(m:Dense in O, value:Int64, i:Int64) -> void where {const owner O}`. It can define a local free callable or explicitly import a free family to extend it. This declaration contributes to that free family. An OO head such as `func Dense.([]<-)(…)` contributes to the receiver family under its own extension grant. The free family follows ordinary aliases, shadowing and visibility in the selected world. Another package’s private or unselected family is outside lookup.

| Write to an actual `Dense`, also when passed as `Matrix` | Selected implementation |
| --- | --- |
| `m[row, col] <- v` | The concrete two-index value transfer. |
| `m[i] <- v`, with both the `Matrix` default and the exact free method above | The one-index `Matrix` default. Its delegated two-index write reaches `Dense`. |
| `m[label] <- v`, with a nominal label accepted only by a visible free method | The free indexed value transfer for the label. Without that family the demanded call lacks coverage. |

The written call form determines eligibility at every level. If `Dense` supplies only a variadic indexed value transfer for the call, a fixed abstract or visible free method can win. For `m[axes...] <- v`, only variadic implementations participate. A fixed concrete method therefore leaves room for an applicable variadic abstract default, then a visible free variadic implementation if the OO levels lack one. The one-variadic limit remains per family. [Fixed and expanded calls](SymbolicDynamicScope.md#runtime-array-expansion-and-one-variadic-parameter)

This ordering selects one implementation. Ambiguity at the winning level, a missing required effect, a failed argument conversion, a bounds failure or a throw from the selected body do not trigger another attempt. Use the same prepared receiver and argument values. Both bracket notation and the corresponding explicit indexing operator call keep their established written evaluation orders. Explicit `intrinsic` indexing retains its existing builtin contract. Check the three calls above in two worlds with different free-family visibility, explicit pack selection through a missing OO shape, and a throwing default with a free indexed value transfer whose observable write must be skipped.

#### Fixed-arity OO indexed reads

For an ordinary indexed read, prefer an applicable fixed method over a variadic one. A declared default can fill an omitted fixed slot. This applies across the concrete receiver, its storage ancestors and its declared abstractions. A fixed method still needs compatible index types and receiver access. Explicit expansion `g[axes...]` selects a variadic method even for a single element.

Suppose `ChildGrid extends BaseGrid` and declares conformance to `Matrix`. The method `func const Matrix.([])(i:Int64) -> Int64 { 2 }` supplies the one-index default. Compare two alternative definitions of the pack method:

| Pack method in the example | `g[7]` on an actual `ChildGrid` | `g[7, 8]` |
| --- | --- | --- |
| A. `func const BaseGrid.([])(axes:Int64...) -> Int64 { 1 }` | 2 | 1 |
| B. `func const ChildGrid.([])(axes:Int64...) -> Int64 { 1 }` | 2 | 1 |

A visible free one-index method returning 3 leaves A and B at 2. In C, remove the `Matrix` method from B. The child still offers its pack, and the free method now handles `g[7]` and returns 3. A free fixed method taking `row:Int64, col:Int64 { 0 }` also returns 3 for this call when it replaces the free one-index method. The default fills the column after selection. Writing `g[axes...]` for an actual one-element pack reaches the child’s variadic method and returns 1 in all three cases.

### Unitless and unit-bearing axes

Builtin integer axes accept representable unitless numerals and ranges. A matrix overload taking the numeric brands `SheetRow` and `EditionRow` accepts `grid[1:SheetRow, 2:EditionRow]`. With that overload alone, `grid[1, 2]` and swapped brands are rejected. With builtin integer axes, `m[1 ..= 5 by 2, 2]` can select a range of rows and one column. A library declaring row and column units can instead provide a method taking `UInt32(Row)` and `UInt32(Column)`. For that method `grid[Row(1:UInt32), Column(2:UInt32)]` is valid and reversing the arguments fails. Comparing primitive widths or stripping a unit during overload selection would erase this distinction. Existing same-unit whole-type widening and conversions enabled by the formal parameter keep their established rules. A domain-specific library may separately publish a unitless ordinal overload and specify how an ordinal maps to its axis. The ordinary numerical profile needs no unit annotations at the call site. Bounds and index origin remain properties of the receiving array.

Both endpoints of a fully bounded selector belong to a common coordinate domain. A slice’s step is an advance, which can have a different representation or type from a coordinate. A discrete row domain can define `by 2` as two row advances. A physical coordinate domain can require a typed displacement. For data sampled every five milliseconds, an overload taking `.. by 2` as every second position visits samples ten milliseconds apart. A step of `ms(2:UInt32)` asks for a two-millisecond advance and needs its own applicable coordinate operation. A dimensionless step does not automatically acquire a physical unit. A fully bounded slice keeps its progression when used with another array. For an open selector such as `grid[.. by 2, c]`, a library may interpret the unitless step as every second position on that row axis. A user-defined shift or conversion must respect the original coordinate identity and operand effects. [Scalar units and index domains](ScalarUnitsAndIndexTypes.md#the-requirement)

Acceptance compares the ordered values observed by user-defined indexed read and indexed value transfer methods for a unitless matrix and a nominal grid. Cover a scalar versus a range, swapped units, open and negative steps, and a selector producer that fails before a later selector or the RHS. A numeric `1 ..= 6 by 2` visits 1, 3 and 5. An inclusive singleton at the largest coordinate visits it exactly once. Check a write observed through a borrowed strided view and an empty selection with no backing dereference.

<a id="proposed-common-operations"></a>

## Traversal and removal

The indexed visit below serves ordered indexed providers. For a provider indexed by `SheetRow`, the callback receives that typed position and can pass it directly to the provider’s indexed read. The map and set use the key and value forms in the [edition table](#first-edition-scope). A fixed-size array permits visits without offering deletion. An explicitly consuming traversal can release one item per handoff under its provider's contract.

| Call | Effect on membership | What the caller receives |
| --- | --- | --- |
| `visit(xs) (index, item) => { ... }` | Visits the current elements in collection order. Membership stays intact, including when the callback throws. | The collection’s index and its declared read access to the element. For an owning element this is a readonly target view covered for the callback invocation. |
| `take_at(xs, i)` | Removes the selected element from a writable collection. | An independent bits result for a bits element, or the original owning holder for an independently owned resource. |
| `drain(xs)` in a `for` header | Removes the next element at each handoff. Unvisited elements stay in the collection if execution leaves the loop early. | One result per iteration, under the same element-transfer contract as removal. |

For example, assume `samples` is a writable, resizable sequence of `UInt64` accepting the index `i`:

```cod
val sample:UInt64 <- take_at(samples, i);
for val remaining <- drain(samples) {
    record_sample(remaining);
}
```

### Observation and owner scope

A visit passes the callback as the first parameter under the ordinary trailing-callback rules. Each callback call that borrows an owning element binds the actual owner of that element for that call. This permits one visit to inspect objects from several regions. A reference derived from the callback argument requires a live, statically provable owner at every later use. Conflicting structural mutation of this same collection during ordinary traversal is author-responsibility undefined behavior. Retaining a reference to an item adds no outlives check at a later mutation. A callback failure preserves completed user effects. [Trailing callback arguments](SymbolicDynamicScope.md#trailing-callback-arguments)

`visit` and its observer normally finish void. Assume `is_noise`, `report` and `requires_attention` accept a readonly member. The caller can express filtering and short-circuiting without adding a stop flag to the collection API:

```cod
visit(batch.exceptions) (index, member) => {
    if (is_noise(member)) { continue; } else {};
    report(index, member);
    if (requires_attention(member)) { break; } else {};
};
```

A skipped member stays in the batch. The first member requiring attention is reported, then the visit ends and the caller resumes after it. Later members are untouched. An empty batch invokes no observer. A search written in an enclosing bool-returning procedure could instead `return true;` on a match, and return false after a visit that finds none. Double braces remain available when the author wants a local callback return and ordinary callback exception handling.

For independent member regions A and B, the same observer can borrow A on its first invocation and B on its second. Each invocation needs its own actual owner proof. Visiting the dedicated batch needs this even if the callback never exits early. Expressing this as a single ref-yield component with owner O would require O to denote both A and B during one generator invocation, which violates the fixed-owner rule.

For a generator-compatible visiting overload on a regional array, suppose each handoff supplies the labels `index` and `item`, with a readonly UInt64 item in the array’s owner. Both call sites select these labels explicitly. Swapping their order in the declared schema leaves each receiving operation unchanged. The second spelling uses the same spec in its parenthesized header. [Shared receiving header](RangedForAndGenerators.md#one-receiving-header-for-both-call-forms)

```cod
for { val index <-, ref item:const UInt64 = } := visit(xs) { report(index, item); }
visit(xs) ({ val index <-, ref item:const UInt64 = }) => { report(index, item); };
```

A visit relies on three facts. The collection remains available for traversal, the selected entry retains its release responsibility, and the observer may read the selected target while its actual owner is live. Each callback entry binds the owner of that particular target, including when one compiled callback body visits several regions. An index selects the entry at that step. Compaction can change a surviving element’s index while preserving its owner.

The author is responsible for indirect structural mutation as well. A helper that removes the first item through another handle to the collection being visited violates the contract. No alias analysis, dynamic guard or particular result is required for that execution. Ordinary readonly, access and owner checks still apply. Through a writable map iterator the author can update an existing V in its slot, including the current one. The key remains const. Inserting, deleting, or reordering entries conflicts with the visit. Building a distinct collection during the scan is ordinary supported use.

A borrowed generator yield requires one fixed owner for that output over the invocation. Per-call binding in a visitor preserves that rule. The generator contract separately governs a consuming loop’s body, early return and required cleanup. [Borrowed yields](RangedForAndGenerators.md#one-fixed-owner-per-borrowed-yield-component) · [For headers](RangedForAndGenerators.md#for-headers)

### Removal, order and failure

`take_at` evaluates the collection and index once, in written order. The index must belong to the collection’s declared domain. With bounds checking enabled, an out-of-range index raises `IndexOutOfBoundsError` before removal. In a densely indexed sequence the length decreases by one and later indices shift down. The surviving elements keep their relative order. A successful owning handoff preserves the selected target, its region and its access permissions. Ordinary consumption and cleanup apply even when a subsequent consumer throws. [Index domains](ScalarUnitsAndIndexTypes.md#the-requirement) · [Bounds policy](DesignAuthorityRegistry.md#d-17-bounds)

A consuming traversal (`drain`) requires structural write access. Each successful handoff removes exactly one member. An owning member passes to the receiver with its release obligation. A bits member supplies its independent value. Until the next handoff, the collection owns the entire unvisited suffix in its original order. Early exit by `break`, outward `return` or `throw` preserves that suffix. Failure while preparing the next member leaves it in the collection. The matching single-brace call commits the same removals. The drain’s own prescribed removal is valid. A separate conflicting structural mutation through any path during that traversal is author-responsibility UB.

For a batch containing A, B and C, a body that inspects A and breaks leaves B and C in the batch. Loop cleanup releases A if the control still owns it. If the body instead throws A itself, the exception propagates with its owner. If the body continues, the producer can observe that A is still live while preparing B. Overwriting the control with B releases A at that assignment. [Owning loop controls](RangedForAndGenerators.md#owning-loop-controls)

## First owning instance

`UnhandledDeferError.exceptions` supplies an ordered collection of independently owning `exception` elements of static type `Error`. A visit borrows each selected object under its member owner. Taking one hands off that owner and leaves the other members and the separate `body_exception` in the batch. The owning loop header receives one independent member owner at each handoff. D-17 governs FIFO publication, member identity, wrapper chains and aggregate disposal. [Exception membership and CoD examples](ExceptionControl.md#enumerating-and-taking-deferred-failures)

## Acceptance boundary

Trace releases while draining three distinct owners. After the first body continues, the producer must observe zero releases of A between handoffs. On entry to the second body, A has been released once and B is live. Check exhaustion after the last member and failure before the second overwrite. Check early exit after A by break, outward return and throwing an independent exception. In each early-exit case B and C stay in order and loop cleanup releases A once. Throwing A itself must deliver that same live owner to the handler.

For an empty sequence, visit and drain make zero handoffs. For a three-element indexed sequence, taking the middle element delivers it once and leaves the first and last in order. Cover an invalid checked index, a throwing observer, and early exit after one draining handoff. In the owning instance, verify that a readonly collection supports observation, that a removed member survives disposal of the batch, and that sibling regions and the body failure remain live while the batch retains them. For members A, B and C from three distinct owners, take B, then visit A and C with the same callback body. C is now at the former index of B and the callback must read C under its own owner. On batch disposal A and C are released exactly once, and the holder of B retains responsibility for its later release. The aggregate’s internal holder array is a dedicated builtin. Ordinary regional user data remains subject to its existing element and relocatability restrictions, including the exclusion of callable views. Existing subscript read/write methods continue to have their declared result and access modes. [Logical indexed transfer](RegionalOwnership.md#logical-indexed-transfer)

## Series as a container abstraction

`series` is a CoD abstract type in the general container-interface vocabulary. It is not a new builtin collection and does not require every collection to conform. A concrete collection conforms explicitly when its semantics provide a typed logical sequence suitable for `series` operations. The first readable numeric profile supplies `len(column) -> UInt64` and an indexed value read for each logical ordinal in the half-open interval from zero to that length. The provider translates this ordinal to its own axis and checks the access. `visit(column)` can use those two operations. A caller requiring an addressable native element or a writable projection must use a provider that explicitly grants it. For a branded sheet column a `series` view translates the second logical position (ordinal 1) to the corresponding `SheetRow`. A view of the second row of a one-based Julia matrix can translate that same ordinal to column 2. With logical samples 11, 21, 31, both reads yield 21. A caller of the original branded column still supplies its declared index type. A view retains its actual backing owner. For computed samples there need be no borrowed sample slot. An independent bulk-upload protocol needs a consumer that these ordinary operations cannot serve.

The CoD builtin array remains one-dimensional. CoD collection implementations can conform to `series` where appropriate; `julia.cod` can make its arrays and views conform, including a strided view of a matrix row. Matrix and Tensor remain library-level abstractions supplied by `julia.cod`, not CoD builtin collection types. Tuple is not added to the container inventory by this decision.

Plotting's `ColumnarDataSource` consumes the shared `series` abstraction to resolve named columns and relate their logical positions to source rows. That plotting-specific structure does not define the general container interface. [BUI/Bokeh shared series design](BUIAndBokehPortability.md#shared-series-and-columnar-data-sources) · [Julia arrays as plotting series](JuliaPackagePortability.md#julia-arrays-as-plotting-series) · [Abstract type semantics](DomainLanguageDesign.md#abstract-types-and-data-declarations)
