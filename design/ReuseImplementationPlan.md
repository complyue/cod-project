# Reuse implementation and practical validation plan

Current language design: [read this chapter in cod-lang](https://github.com/e-wrks/cod-lang/blob/main/design/ReuseImplementationPlan.md). This copy preserves the bootstrap references that use this path.

Plan revision: 22 · Recorded: 2026-12-06 · Status: commissioned execution plan; confirmed constraints, candidate implementation, execution evidence pending.

## Design authority

R22 **continues** r21, [P-836](DesignAuthorityRegistry.md#p-836) and [P-881](DesignAuthorityRegistry.md#p-881). The [managed construction workload](#3-deliver-the-actual-cod-workload) uses one current policy per actual owner and restores it from the active construction. [Implementation review](../CHANGELOG.md#k-reuse-policy-restore-20261206)

R21 applies [P-881](DesignAuthorityRegistry.md#p-881) to [collection delivery](#collections-after-the-vector). R20 is **continued** for one implementation serving fresh and retaining policies. Test explicit `by noreuse` inside a retaining scope and the restoration of that scope. [User decision](../CHANGELOG.md#h-intrinsic-noreuse-20261206)

R20 records [P-878](DesignAuthorityRegistry.md#p-878) for [collections after the vector](#collections-after-the-vector). R19 is **continued** for captured manager identity, same-owner acquisition and retirement, and preserving live targets across publication. The initial provider delivers managed storage under both retaining and `noreuse` policies. [User decision](../CHANGELOG.md#h-collection-reuse-from-first-delivery-20261206)

R19 **continues** r18. The [owner allocation guarantee](ConstructionAndAcquisition.md#independent-owner-allocations) covers the replacement on a hit or a miss. The catalog checks an attempted foreign-sheet binding against the graph field’s owner. [Design clarification](../CHANGELOG.md#k-owner-allocation-geometry-20261205)

R18 applies the [vector element-loan rule](DesignAuthorityRegistry.md#p-875) to the growth workload. R17 is **continued** for direct bulk initialization and use of independently live sheet targets. [User decision](../CHANGELOG.md#h-vector-element-loans-20261205)

R17 **continues** the stage-three [vector growth and handoff](#3-deliver-the-actual-cod-workload) under [D-14-REUSE-PLAN](DesignAuthorityRegistry.md#d-14-reuse-plan) and P-853. Reference slots exercise preserved sharing independently of the module graph’s pure-bits visit rows. [Vector bulk-transfer review](../CHANGELOG.md#k-vector-prefix-bindings-20261205)

R16 assigns the [manager implementation](#extraction-boundary) to ordinary CoD under [P-859](DesignAuthorityRegistry.md#p-859). R15/P-858 and P-808 are **continued** for generic layout queries, upstream algorithm experiments, owner-local metadata and linked vector acceptance. [User decision](../CHANGELOG.md#h-cod-first-implementation-20261204)

R15 applies [P-858](DesignAuthorityRegistry.md#p-858) to the [stage-three manager workload](#3-deliver-the-actual-cod-workload). R14 is **continued** for both owner widths and the hit, miss and publication cases. Check generic sizing before a donor exists and a bounded fit once one is offered. [User decision](../CHANGELOG.md#h-raw-pointer-layout-20261204)

R14 applies [P-853](DesignAuthorityRegistry.md#p-853) to stored offer and manager fields at both graph widths. R13 is **continued** for manager capture, checked bounds, allocation and release. [Decision](../CHANGELOG.md#h-backed-graph-ptr-bits-20261203)

Revision 13 adds [root registration](RegionalOwnership.md#constructing-a-registered-reuse-manager) and [explicit heap placement in `crt`](ConstructionAndAcquisition.md#manual-heap-placement-in-crt) under [P-850](DesignAuthorityRegistry.md#p-850)/[P-851](DesignAuthorityRegistry.md#p-851). R12 is **continued** for multi-manager workloads and traversal order. [User decision](../CHANGELOG.md#h-native-crt-and-reuse-roots-20261203)

Revision 12 adds the [public policy header and exception cases](RegionalOwnership.md#intrinsic-field-selection-for-reuse) to stage four under [P-844](DesignAuthorityRegistry.md#p-844). Revision 11 is **continued** for manager selection, traversal, live growth and publication. [Human decision](../CHANGELOG.md#h-entry-and-family-contracts-20261203)

Revision 11 adds [live growth of private regions](RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions) to [stage four](#4-integrate-traversal-and-region-operations) under [P-837](DesignAuthorityRegistry.md#p-837). Revision 10’s manager selection, fallback and publication coverage is **continued**. The two-manager vector workload now exercises actual movement during allocation. [User decision](../CHANGELOG.md#h-private-region-growth-20261202)

Revision 10 adds the [owner-scoped acquisition and cross-manager offer](#3-deliver-the-actual-cod-workload) cases under [P-836](DesignAuthorityRegistry.md#p-836). Revision 9’s actual vector, fixed manager field, fit/miss, failure and publication checks are **continued**. A direct owner reserve supplies a managed miss. [User decision](../CHANGELOG.md#h-reuse-owner-context-20261202)

Revision 9 applies [P-835](DesignAuthorityRegistry.md#p-835) to the existing [stage-three growth path](#3-deliver-the-actual-cod-workload). R8/P-808 is **continued** for actual reuse, both refusal paths, normal publication and the separate stage-four field traversal. [User decision](../CHANGELOG.md#h-make-by-reuser-20261202)

Revision 8 adds the conditional dictionary example to [stage four](#4-integrate-traversal-and-region-operations) under [P-832](DesignAuthorityRegistry.md#p-832). P-808 and revision 7 are **continued** for the staged manager and vector workload. [User decision](../CHANGELOG.md#h-canonical-reuse-family-20261202)

Revision 7 continues P-808's workload, manager tuning and validation order. Stage three consumes the user-selected [bounded raw fit and construction](RegionalOwnership.md#fitting-and-reusing-storage), P-824. The [stage-one extraction](../experiments/reuse/README.md) and [stage-two external offer](../experiments/reuse/representation/README.md) supply experimental evidence. Neither chooses production metadata. [User decision](../CHANGELOG.md#h-fitted-place-catalog-20261202)

Revision 6 keeps the r3 growable-vector workload and the r5 instance-bound manager. P-806–P-808/P-815 are **continued**. The [family research](CollectionsAndBuiltinContainers.md#candidate-for-type-family-specialization) supplies no additional vector delivery requirement. [Scope clarification](../CHANGELOG.md#h-vector-and-specialization-scope-20261202)

Revision 5 includes the [instance root binding](RegionalOwnership.md#owner-root-binding-at-placement) in P-808’s functional workload. P-806/P-807 continue for same-owner management. [User decision](../CHANGELOG.md#h-instance-root-binding-20261202)

Revision 4 aligns the example root name with the [r247 example family head](https://github.com/complyue/cod-project/blob/91c304a3c4d618f2b8e31d5bf7eba3d99397092e/design/DomainLanguageDesign.md#element-modes-and-placement-in-a-family-head). P-806–P-808 and the r3 functional workload are **continued**. [Scope and evidence](../CHANGELOG.md#h-container-family-heads-20261201)

Revision 3 adopts the [project user’s functional acceptance criterion](../CHANGELOG.md#h-reuse-functional-acceptance-20261201). The [r2 vector handoff](../CHANGELOG.md#h-reuse-vector-handoff-20261201) and the r1 ownership, extent bounds, initialization and multiple-root requirements continue. The linked workload must demonstrate actual reuse. Maintainability and the ability to tune a concrete manager for a real workload guide the implementation choice.

[D-14-REUSE-MANAGERS](DesignAuthorityRegistry.md#d-14-reuse-managers), P-806/P-807, records the [project user's requirements](../CHANGELOG.md#h-reuse-metadata-roots-20261201): all persistent management metadata has the same actual owner as the managed storage, and one region naturally supports multiple named owner roots selecting different reuse strategies. [D-14-REUSE-PLAN](DesignAuthorityRegistry.md#d-14-reuse-plan), P-808, records the [request for this plan and a new PR](../CHANGELOG.md#h-reuse-validation-plan-20261201). The request authorizes plan publication; it is not evidence that an allocator has been implemented or that TLSF is the final algorithm choice.

The value path is the [charter's storage separation and end-to-end delivery](RegionalSemanticPlatformCharter.md#2-统一表示与职责分层), C-65's actual-owner/root-policy access, [D-14 storage reuse](RegionalOwnership.md#fitting-and-reusing-storage), [D-22 construction](ConstructionAndAcquisition.md#initialization-in-reused-storage), and [D-28 owner/locator semantics](RegionalAndLexicalStorageRefactor.md). D-14 r146→147 adds the two manager requirements. P-791–P-796 are **continued** for bounded fit, caller initialization, destructive access, defining-module field selection, entry preparation and traversal diagnostics. Existing whole-region ownership and relocation obligations continue.

Scope: select and adapt a mature allocation algorithm in CoD, establish its same-owner metadata and multi-instance behavior, and deliver the first real CoD consumer through the normal compiler/runtime path. The [stages](#delivery-stages) and [acceptance matrix](#acceptance-matrix) define the evidence to obtain. The private provider protocol, metadata encoding and splitting policy remain implementation choices within the bounded fit contract. This plan does not approve a new ownership model, permanent per-root partitions, a concurrency contract, region-resize details, a general benchmark campaign or a production dependency on an upstream allocator.

## Decision and current baseline

Prioritize implementations whose storage supply and internal allocation management are already separable. Carry the applicable data structures and allocation/recovery algorithms into the CoD manager. Adapt their representation to actual owner-relative storage and bounded external offers. TLSF is the **first extraction experiment**, because its control storage and pools are caller-supplied and its operations select a concrete instance. The experiment determines whether to retain its block organization, retain only its indexing machinery, or evaluate another core.

The inspected CoD baseline is [`70f1499470f8da4c0731603fc98fafe963c1bc84`](https://github.com/complyue/cod-project/commit/70f1499470f8da4c0731603fc98fafe963c1bc84). Rebase implementation work onto current main and identify any changed prerequisites before executing these stages.

| Evidence available at plan publication | What it establishes | Limit |
| --- | --- | --- |
| [Current ownership contract](https://github.com/complyue/cod-project/blob/70f1499470f8da4c0731603fc98fafe963c1bc84/design/RegionalOwnership.md#fitting-and-reusing-storage) | Bounded erased extents, initialization responsibility, concrete managers and type-defined field traversal | Source semantics do not establish complete compiler/runtime support. |
| [Booter roadmap and SourceBytePool](https://github.com/complyue/cod-project/blob/70f1499470f8da4c0731603fc98fafe963c1bc84/applications/cod-booter/README.md) | Existing exact-length, single-spare typed reuse; the generic growable vector is the first planned general Reuse workload | This plan has not rerun its recorded implementation evidence. General destructive reuse is a separate delivery. |
| [Native region storage](https://github.com/complyue/cod-project/blob/70f1499470f8da4c0731603fc98fafe963c1bc84/include/cod_region_storage.h) | A bounded reserve/address substrate with explicit capacity and alignment checks | It is not a free-extent manager or proof that split/merge and moving lexical storage are implemented. |
| [TLSF header](https://github.com/mattconte/tlsf/blob/deff9ab509341f264addbd3c8ada533678591905/tlsf.h) and [implementation](https://github.com/mattconte/tlsf/blob/deff9ab509341f264addbd3c8ada533678591905/tlsf.c) | Caller-supplied control and pools, per-instance operations, size-class indexing and native block-layout assumptions | Source inspection only in this PR; no probe or benchmark result is claimed. |
| [jemalloc extent hooks](https://jemalloc.net/jemalloc.3.html#arena.i.extent_hooks) and [mimalloc arenas](https://microsoft.github.io/mimalloc/group__arenas.html), inspected 2026-12-01 | Replaceable extent supply or externally supplied arena storage | These APIs alone do not establish that every persistent metadata allocation can reside in the same owner. |

Broader allocator research is sufficient for this next decision. Expand it only if an experiment exposes a concrete limitation that another candidate could address. The existing typed pool remains useful independently of the variable-size provider. Graph StringTable delivery continues independently, as stated in the booter roadmap.

## Required manager shape

An application can use ordinary `make` throughout a region or lexical scope and reclaim its allocations together when the owner ends. It can select a reuser for a workload that benefits from recycling storage within that lifetime.

The following root schema illustrates the composition requirement; it does not declare the provider method set or claim current frontend support:

```cod
region WorkingSet {
    ref nodes:Reuse,
    ref buffers:Reuse,
    ref other_buffers:Reuse,
}
```

The acceptance workload uses a fixed-slot strategy through `nodes` and two independent variable-size instances through `buffers` and `other_buffers`. A client can adapt `buffers` to a required root named `reuser` at placement. All manager objects, persistent metadata and managed extents have the region as their actual owner. A scope-owned manager is constructed for a direct root of its full lexical owner. Standalone construction outside a root has undefined behavior.

- Include control blocks, free-list heads, bitmaps, extent descriptions, auxiliary indexes, persistent counters and metadata allocated during growth. Separate descriptors are allowed when they remain in the same owner. Ordinary temporary execution values retain their existing lexical rules.
- Bind the actual manager to each container at construction. Grow an existing instance after rebinding the root and a new instance constructed afterward through the same helper. The first uses the original manager and the second uses the newly selected one. Include distinct managers of the same implementation in one owner.
- Keep metadata references within the ordinary CoD reference/locator model. In the upstream C comparison, identify the persistent addresses, sentinels and base-resolution assumptions the CoD adaptation must account for. A caller-supplied payload arena does not by itself account for control storage.
- Track each instance's managed extent set without requiring a permanent contiguous partition of the region. A region also contains roots, metadata and live objects; its entire payload is not automatically a free pool.
- Accept a valid extent in the same owner regardless of which manager supplied it. If it is already available from a source free list, withdraw it before making it available from the destination. This requires exclusive availability and leaves the bookkeeping strategy to the manager.

The type's `reuse` declaration continues to select fields. The selected manager receives the completed offers and decides storage bookkeeping and allocation. Multiple policy roots do not create multiple field-selection policies or a runtime-installed global manager.

### Tuning a concrete manager

Keep each storage decision and its settings together in the concrete manager. An application selects the implementation and supplies any supported settings when it constructs that instance. For example, a variable-size manager could let an application choose the smallest useful remainder to keep after a split. The manager enforces the space and alignment its bookkeeping needs for every setting. A second instance in the same region can keep its default. Both use the same vector growth code and the same type-defined field policy.

When choosing how much of TLSF to retain, review where a maintainer would change one such decision and how they would observe its effect on the application's own workload. Prefer a small set of documented settings with clear units, defaults and consequences. Existing manager inspection or an opt-in trace can answer a specific tuning question, such as which requests needed fresh backing. Choose the actual settings and observations with the concrete implementation.

## Extraction boundary

Treat two inputs separately:

1. **Manager-supplied backing:** an extent whose full usable range may be laid out as a managed pool, including its headers and sentinels.
2. **Externally offered storage:** the bounded extent of an ordinary object or field handed to `spare`, possibly created by `make` without this manager.

TLSF's `free` expects an allocation with its own block header and physical-neighbor metadata. The second input cannot be passed directly to it. Establish a bounded registration path for supported external offers. Candidate choices include same-owner external descriptors or registering a sufficiently large complete extent as a new pool. Document the space and alignment needed for payload and bookkeeping, including what happens to an offer too small to register. A completed offer does not itself promise that every byte will become allocatable. Do not claim general external-offer support from a large-pool-only probe or fabricate storage before the supplied bounds.

CoD's fit operation does not itself grant arbitrary subextent construction or union of adjacent allocations. If splitting/merging requires an additional primitive, identify the minimum operation and its authority before implementing it. Common ownership alone does not authorize cross-boundary headers or merging. A non-mutating failed fit preserves the existing object. Writing allocator metadata into that object's storage already begins destructive reuse; subsequent access through its displaced typed view has no prescribed result.

Implement manager strategy and metadata in CoD for the booter and `e-wrks/cod`. This includes any size classes, bitmap search, free-list updates and splitting policy chosen from the upstream algorithm. Compute layout from the checked type and actual owner, fit a real donor and use direct owner reservation on a miss. The owner’s backing provider handles physical growth. Keep the upstream C probe as a behavioral comparison. The [33-byte field case](../experiments/reuse/representation/README.md#external-offers-and-bounded-construction) exercises a usable donor smaller than the upstream allocator’s minimum pool. Preserve the BSD-3-Clause notices in the [TLSF header](https://github.com/mattconte/tlsf/blob/deff9ab509341f264addbd3c8ada533678591905/tlsf.h) if source is copied or adapted.

## Delivery stages

Each stage answers a concrete adoption or delivery question. Development mainline chooses routine helpers and patch boundaries within the agreed design. A major algorithm choice, a new source primitive or an unmet contract follows the existing [design review responsibilities](ImplementationArchitecture.md#design-review-and-delivery-responsibilities). Bring the concrete failed case and alternatives; continue independent qualified work.

<a id="1-establish-the-extractable-native-core"></a>

### 1. Evaluate the upstream allocator in C

**Question:** can the upstream core keep all persistent state in caller-supplied storage while supporting independent instances?

Pin TLSF to `deff9ab509341f264addbd3c8ada533678591905`. Build one small C probe using one externally allocated backing area containing two TLSF controls and their pools, plus a simple fixed-slot manager. This native backing models placement; it does not establish CoD ownership or root matching. Run this experiment single-threaded without selecting a general CoD concurrency contract.

Interleave allocations and returns across the three instances. Exercise pool replenishment, a size-class boundary, a useful split remainder, an unsplittable remainder, supported alignment, exhaustion and reuse after return. One instance's exhaustion must preserve the others' live payload and usable state. After initial placement, account for every required persistent control allocation by inspecting the participating source paths and using narrowly scoped instrumentation. Checking only returned payload addresses is insufficient.

After the planned `native_tlsf_probe.c` exists in the experiment workspace, use an available compatible compiler, for example:

```sh
"${REUSE_CC:-cc}" -std=c11 -O0 -g -fsanitize=address,undefined \
  -I "$REUSE_TLSF_SOURCE" "$REUSE_TLSF_SOURCE/tlsf.c" \
  "$REUSE_WORK/native_tlsf_probe.c" \
  -o "$REUSE_WORK/native_tlsf_probe" &&
"$REUSE_WORK/native_tlsf_probe"
```

`REUSE_TLSF_SOURCE` names the pinned upstream source; `REUSE_WORK` is an existing experiment directory. Sanitizers supplement the workload assertions. This command is a recipe for future execution, not a reported run.

**Exit evidence:** probe source, upstream revision, compiler/host, exact commands, assertions and metadata-allocation inventory. If an essential global or external allocation cannot be removed locally, identify that dependency and narrow the extraction or evaluate a named alternative. Do not repeat the whole allocator survey.

### 2. Validate the CoD adaptation and external offers

**Question:** can the retained data structures accept CoD extents and preserve the required location and construction semantics?

Implement the smallest representation that resolves the actual obstacle. Use CoD references where the current path supports them; use a narrowly scoped native representation experiment only when it answers an unresolved layout or relocation question. Keep external-offer registration separate from return of an internally allocated block.

Exercise ordinary object and selected-field extents, insufficient space, alignment padding, array header plus capacity, small remainders and metadata exhaustion. Before destructive reuse, failed fit leaves the old object usable. After successful fit, construct and initialize the replacement before reading it. An external field offer must never inspect or overwrite its containing object's other fields.

In the native representation experiment, build nontrivial free structures in two manager instances, copy the model image to a distinct admissibly aligned base, stop using the old image, reacquire its roots and continue allocation/return. Check payload, free structures, sentinels and alignment. Record this as **representation-model evidence**. Copying an unmodified raw-pointer TLSF pool does not establish relocatability. An aligned offset alone is insufficient without the allowed base-alignment contract.

**Exit evidence:** the representation and registration protocol, the exact retained upstream components, explicit metadata storage requirements, and the smallest missing compiler/native capability. A required new primitive or a substantial algorithm substitution goes to design review at this point. Include the policy choices the retained code exposes and where a maintainer can adjust them. The final library protocol must account for foreign extents without depending on fabricated upstream headers.

### 3. Deliver the actual CoD workload

Run the two-manager vector workload against the [backed graph layout](RegionalAndLexicalStorageRefactor.md#backed-graph-pointer-layout) at both widths. Its fixed manager field and stored offer use positive offsets from the actual owner’s base. The offer retains its exact byte extent and access. Check manager identity after rebinding, exact reuse and a preserving miss with the new field and array layouts. Derive the metadata and payload refusal sizes from those layouts.

Have the generic manager size its first fixed-slot and vector-backing requests from its type parameters and actual owner using [typed null layout queries](RegionalOwnership.md#layout-queries-on-typed-raw-pointers). Run the same reference-bearing target in 32-bit and 64-bit owners. Compare the requested bytes and alignment with ordinary construction, including zero and nonzero array counts. For a present inline element compare the layout with the typed null for its element type. An empty array still rejects an indexed selection. Supply a real donor with alignment padding and check the bounded fit and residuals against its offered extent. The [bundled vector claim](../cod/library/reuse/vector/__modu__.cod) supplies the existing whole-donor comparison for the array path.

**Question:** does the intended program work through the ordinary compiler/runtime path, with the chosen manager and initialization rules?

Use the [typed fitted place](RegionalOwnership.md#fitting-and-reusing-storage) for a reusable extent and direct owner reservation on a managed miss. Managers can choose which residuals merit bookkeeping. Use the generic growable vector as the first general Reuse consumer, following the [booter roadmap](../applications/cod-booter/README.md). Write the intended CoD source first and identify the smallest coherent seed/booter increment needed by its confirmed contracts. Keep an explicit unsupported diagnostic for missing paths; a native-only replacement does not count as source delivery. Start with the vector backing's applicable shallow field policy through the common offer path; stage 4 adds recursive field policies and their diagnostic combinations.

The workload has one region and the three roots above. Interleave vector growth and reuse through one variable-size manager with activity through the fixed-slot manager and the second variable-size instance. Include storage initially obtained by ordinary `make` and a selected-field offer, rather than exercising only blocks produced by the same manager. Exercise a reuse hit and a miss that falls back to a direct reserve from the owner. Check the preserved vector prefix, initialized tail and data in another live backing. Verify that each root selects its own manager state. On a hit the manager chooses which eligible extent to use.

For the managed construction, keep the selected manager in the destination’s fixed `reuser` field. Exercise a growth helper with two collections in the same owner bound to different managers. Use the existing vector backing with a filled construction and a raw construction. Check the initialized prefix before publication on the raw path. Observe the destination’s manager on both backing acquisition and handoff. Retain the existing equal-owner A/B and root-rebinding controls. Using the wrong otherwise admissible manager is collection-author UB and has no prescribed runtime result or mandatory diagnostic. Wrong owner, insufficient access and fixed-field rebinding remain checked.

For synchronous managed construction, keep the current allocation policy in one private field of the actual owner’s live control. A bare `make` reads that field. For an explicit `by`, evaluate the owner and policy once, save the previous field value in this invocation, and install the selection before preparing any arguments. Keep it installed through result preparation and associated cleanup. Restore the saved value on every exit after installation. Each recursive or reentrant invocation has its own saved value, including when it reenters the same source site. This restores nested selections in call order without maintaining an owner-side chain. Retain a selected manager by its owner-relative locator across backing movement. The owner control carries only the current selection, outside the movable or published graph. Each collection’s fixed field continues to hold the policy selected at its placement.

Exercise inheritance with a nested allocation in a count or constructor argument. The helper names the destination owner `R` and omits `by`. Observe manager A for that allocation, B inside an explicit same-owner override, and A again after the override completes or throws. Exercise another live owner with its own selection. Observe the current manager during result cleanup and the previous binding after exit. Include a bounded bookkeeping allocation in a provider to distinguish an ordinary nested `make` from the direct owner fallback. On a miss, observe one direct owner reservation for that request. On exhaustion, verify that the owner’s original failure reaches the caller. Exercise a valid extent supplied by A and offered to B after its last live use, with both in the same owner and its neighbors intact. Keep the existing vector failure and publication controls.

For reference slots, use the catalog's two occurrences of F bound to the same live sheet. After growth, updating the sheet through an authorized view must be visible through both slots. Include a row constructed field by field with a nullable link and a nested sum, exercising the null and present alternatives. At 32 and 64 bits, check the preserved targets, tags, independent destination slots, neighboring bytes and source order. For the contiguous case, inspect the generated transfer on the linked workload. Move the owner backing during replacement preparation and exercise the existing preserving refusal. Attempt to bind a catalog occurrence’s stored reference to a sheet in a second owner with the same width and equal numeric offsets. The ordinary owner check must reject that binding. [Bulk initialization conditions](ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix)

Use the vector’s [immediate element loans](CollectionsAndBuiltinContainers.md#vector-element-loans) in the catalog and visit workloads. Copy an observed scalar or retain the independently allocated sheet while the slot loan is valid. After successful growth or a caught refusal, look up the slot again with an application-valid index. Inspect the ready prefix through fresh loans and check that the two F occurrences still refer to the original sheet. Stale-slot access has no prescribed test result. Growth can copy the qualifying prefix and hand off the retired backing without an alias scan, generation counter or old-slot fixup. The selected Reuse traversal must preserve the independently live sheets. [Bulk initialization](ConstructionAndAcquisition.md#bulk-initialization-of-a-vector-prefix) · [Reuse and stale views](RegionalOwnership.md#fitting-and-reusing-storage)

Before rebinding the vector, secure enough same-owner bookkeeping capacity to register its old backing with the selected manager. The implementation can use a standing reserve or prepare the needed records during growth. The old backing remains live and unavailable for reuse while the replacement is being prepared. After initialization succeeds, publish the replacement and hand off the old backing using the reserved capacity. This final handoff must complete without allocation or another fallible step.

Exercise payload exhaustion and, separately, force the bookkeeping reservation to fail while payload space is available. In both cases verify that the original vector still selects its initialized backing and the manager cannot reissue that backing. On success, check that the published replacement is initialized and the old backing is offered once. Earlier effects and permitted capacity reservations retain their ordinary disposition. Check wrong-owner pairing and insufficient access through the ordinary checker.

The following workload path is **planned**. Set `REUSE_BOOTER`, `REUSE_CLANG` and `REUSE_RUNTIME_ARCHIVE` to a ready, compatible toolchain and archive, and use an existing `REUSE_WORK` output directory:

```sh
COD_RUNTIME_ARCHIVE="$REUSE_RUNTIME_ARCHIVE" "$REUSE_BOOTER" \
  applications/cod-booter/workloads/reuse-multiple-roots.cod \
  "$REUSE_WORK/reuse-multiple-roots.o" &&
"$REUSE_CLANG" "$REUSE_WORK/reuse-multiple-roots.o" \
  "$REUSE_RUNTIME_ARCHIVE" -o "$REUSE_WORK/reuse-multiple-roots" &&
"$REUSE_WORK/reuse-multiple-roots"
```

The current booter uses `SOURCE OUTPUT`; record any actual additional link inputs with the result. Use the existing source-checking paths as well as the emitted-and-linked program. Do not report a declarations-only check as execution. No toolchain bootstrap or large LLVM rebuild is part of this recipe; follow the existing build rules if an implementation increment requires a build.

**Exit evidence:** source revision, actual checker/compiler/link/run commands, expected observations, exit status, and remaining unsupported paths. Preserve the existing SourceBytePool behavior as a relevant regression baseline; replacing that exact-length pool is not a prerequisite for this vector workload.

#### Collections after the vector

Deliver the first growing catalog tally and checklist with manager-backed storage. The vector already supplies the linked precedent for a fresh reserve, a fitted hit and a shallow handoff through the captured manager. Apply it to the actual bucket and entry shapes used by `dict` and `hash_set`. Carry missing compiler or manager support in that feature package. Use the same rule when implementing `tree_map` and `tree_set`, and retain the existing [booter deque](../applications/cod-booter/cod/Deque/__modu__.cod) as a control. Its pushes acquire links through the captured manager and pop preserves the detached item loan. [Collection storage contract](CollectionsAndBuiltinContainers.md#storage-for-allocating-collections)

Migrate the seed, booter, bundled providers and their existing callers from the constructed `noreuse` placeholder to the intrinsic. In the catalog workload, keep a fitting donor in the outer manager. A same-owner allocation explicitly using `by noreuse` and a bare allocation in its synchronous helper both reserve fresh storage. After normal completion or a handled failure, an outer bare request can consume the original donor. Include a fresh allocation in an owner without any registered manager. Keep the fitted-allocation control on the same provider.

Run the same catalog operations under two placements. With `noreuse`, a rebuild reserves fresh bucket storage and retires the old buckets without a retirement allocation. With a retaining manager, observe a shallow offer and a later fitting acquisition of returned storage. The tally still counts F twice, the checklist retains first-seen order, a held value slot survives the rebuild, and a refused growth preserves earlier membership and order. This comparison exercises the collection implementation delivered to callers. A separate direct-allocation prototype would leave the managed behavior untested. [Catalog workload](CollectionsAndBuiltinContainers.md#first-interface-review-the-fulfillment-catalog)

### 4. Integrate traversal and region operations

For the mixed-manager graph, verify stored targets and offer lengths after a base change at each supported width. Reopening a DBMR uses the caller’s expected pointer format. Prior whole-graph experiments establish relocation behavior for their measured layout.

Check that the existing mixed-root workload establishes its three managers through root initialization and still selects 13 and 29 across rebinding. For a native-heap page, build the page and its bytes as distinct allocations. Verify a fresh allocation per request, byte-buffer release before page release on normal traversal, a still-live shared dictionary, and ordinary allocation failure and explicit cleanup. The CRT owner supplies one fixed manager even through an owner role. Check that the distinct native owner admits a provider-authorized write to an existing writable loan and rejects allocation, manager selection and submission of that loan for CRT release. Forward a CRT loan through C and observe its original owner on return. The author-responsibility cases (standalone manager construction, interior or duplicate free and use after free) have no prescribed runtime result.

**Question:** does the complete manager preserve the established Reuse and region contracts when used by the first consumer?

Use the [Page policy](RegionalOwnership.md#intrinsic-field-selection-for-reuse) with two concrete managers. Compare `reuse Page { bytes }` with an explicitly imported method that offers only the buffer. Then use the conditional method on two pages. A shared dictionary stays live. A private dictionary is offered after the buffer and before its page. A failing dictionary visit leaves the buffer offered and the page unavailable. Verify that the selected instance receives each completed extent once, a type without a policy stays shallow, and a foreign policy declaration rejects. Apply the existing cycle and duplicate diagnostics, including independent warning settings and cleanup when logging fails. Store traversal bookkeeping so it remains valid if an offered object's bytes are overwritten. Do not require a new overlap detector or stale-reference scan.

Check the real two-argument `"cod/lang"` header with a manager and item in the same owner. Reject a cross-owner pair, a policy declaring `throws IOException` and an uncovered checked child call. A handled child failure permits the parent offer on normal policy completion. An unchecked OOM on the dictionary after the byte buffer offer leaves only the buffer available.

Exercise [live private-region growth](RegionalAndLexicalStorageRefactor.md#live-growth-of-private-regions) with two vectors that captured different managers in the same owner. Force the base to move between selection of a destination and its write. Use the original borrows and a deferred read, then withdraw and offer stored extents through the corresponding managers. Inject RAM growth failure on direct fallback and observe the original OOM once, the old backing and prior publications.

Verify the admitted whole-region transport/relocation path with live payload and nonempty metadata structures, reacquiring views under the correct resulting owner/access context. Distinguish static image relocation, live regional growth, lexical backing growth, ordinary owner transfer and consuming region replacement in the report. A result for one does not establish the others; copying cost and active-execution support must not be inferred from relocatable graph edges. Preserve old-view invalidation where the existing operation consumes and replaces an owner.

Unsupported broader operations remain explicitly open under their existing contracts. Do not expand this work into resolving the pending full resize ABI or claim that the first fixed-capacity run verifies moving execution. An unmet relocation obligation of the chosen provider is a concrete delivery gap to resolve or bring to design review.

**Exit evidence:** integrated vector and traversal results, the exact region operations exercised, and a reconciled list of remaining capability boundaries. Base acceptance on the observed data, extent boundaries and failure outcomes. Investigate efficiency separately when a real application workload raises a concrete question.

## Acceptance matrix

| Requirement or risk | Observable acceptance | Evidence level |
| --- | --- | --- |
| Same-owner metadata, including growth | All required persistent control state remains in the selected owner; failure has no external-owner fallback | Source/allocation audit in stage 1; real owner/checker and failure path in stage 3 |
| Multiple named roots and instances | Different strategies and two instances of one strategy coexist in one region; operations reach the selected state | Native probe in stage 1; actual CoD roots in stage 3 |
| External `make` and field offers | Accept otherwise valid same-owner offers from another manager or directly from the owner. Register within bounds, preserve neighboring fields and exercise small pieces and metadata exhaustion. | Representation experiment in stage 2; source execution in stage 3 |
| Fit and initialization | Failed non-destructive fit preserves the old object; successful placement is read only after initialization | Stages 2 and 3; no expected stale typed read |
| Vector growth through reuse | Observe a reuse hit, inherited and shadowed manager selection, and a direct owner reserve on a miss. The vector preserves its prefix, initializes the new tail and leaves other live data intact. | Stage 3 linked CoD checks |
| Failure and cleanup | Failure to reserve handoff metadata leaves the original vector live and its backing unoffered. Publication and handoff then use prepared capacity on the success path. Completed child offers survive a later traversal failure. | Stage 3 reservation failure and publication, stage 4 traversal failures |
| Location representation | Metadata and data remain usable at the second permitted base, with explicit owner/access handling | Model result in stage 2; actual supported region path in stage 4 |

## Reporting and completion

Publish each coherent implementation increment with its source and executed evidence. Keep this plan's status aligned with delivered capabilities; routine run logs belong in the mainline worklog and durable findings in the appropriate implementation record. The design/registry/changelog record the authority and scope, not a running transcript.

For every experiment record: repository and upstream revisions, source path, compiler/runtime versions, command, input and capacity/alignment settings, expected observations, actual output/exit status, and what the result does not establish. Clearly mark planned, source-inspected, executed-native, executed-model and executed-CoD evidence. Historical fixtures and a compiler accepting syntax are not substitutes for executing the selected workload.

Completion for this workstream requires the confirmed same-owner and multi-root requirements on the real vector path, the ordinary initialization/traversal/region obligations used by that path, and resolution or explicit scoped tracking of remaining capabilities. Passing the native experiment alone does not close the workstream. This PR publishes the plan and requirements; all experimental and implementation stages above remain to be executed.
