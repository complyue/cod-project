# Release-Based Authorization and Business-Value Lineage

## Design authority

Revision 3 applies the existing baseline and release rules to the [public repositories](../CHANGELOG.md#h-public-repository-split-20261208). Maintain each primary checkout under `/ws/EvtWorks/` on `main` tracking `origin/main`. Derived repositories default to public visibility unless the user specifies otherwise. Link between the derived repositories and name a planned destination as a placeholder until it exists. Record user decisions in issues and PRs. Revision 2 is continued for release authorization and evidence.

Revision 2 records the approved release model for repositories split out of `cod-project`. The first release establishes each repository’s baseline. Later releases trace changes from that baseline through the version plan, human decisions and delivery evidence. The project user approved this scope in the [release decision](../CHANGELOG.md#h-split-repository-release-lineage-20261130). The [registry](DesignAuthorityRegistry.md#d-gov-release) records its relationship to the existing `cod-project` governance and the [repository roles](../applications/cod-booter/README.md#next-stage-repositories-and-native-runtime).

## Purpose

Split repositories record human authorization and the reasons for product decisions in the ordinary development and release process.

The version plan explains the intended outcome. Issues and PRs preserve the decisions and delivery evidence. The release notes tell readers what shipped, why it matters and where to find that evidence.

## First formal release

The human decision authorizing publication of the repository’s first formal release is sufficient authority for everything included in that baseline. The Feature Release Notes identify the version and exact source commit, link to that decision, and describe what users receive and any material limits. A repository can publish this release without reconstructing earlier plans, Issues, PRs, feature approvals or business-value history.

The lifecycle below traces changes in subsequent releases. Its evidence starts at the published baseline.

## Records and their responsibilities

| Record | Responsibility | What it must preserve |
| --- | --- | --- |
| Version planning document | State the intended outcomes and organize work for one target version | Problem/context, intended users, expected business or user value, proposed capabilities, constraints, dependencies, non-goals, open decisions and acceptance outcomes |
| Issue | Track a problem, requirement, proposal, question or piece of follow-up work | Origin/context, affected users, expected outcome/value, constraints, decision status and links to related planning and implementation |
| Pull Request | Propose and review a concrete change | Scope, design/implementation approach, relevant alternatives, review discussion, explicit authorization where required, tests/evidence, limitations and linked Issues |
| Version collection | Reconcile the shipped revision with its plan | Previous and current release commits, contributing Issues and PRs, cross-cutting outcomes, deferred or dropped work, and links to source discussions |
| Feature Release Notes | Publish the human-readable account of the version | Consolidated feature/change narrative, user-visible consequences, authorization/value lineage, compatibility/migration notes, known limits and links to source evidence |

These records have different jobs. A merged PR proves that a change was delivered through the repository's merge process; it does not by itself prove that every product or design decision in it received the required human authorization. Where authorization is required, the Issue/PR discussion must make the decision and its scope explicit and linkable.

## Subsequent release lifecycle

### 1. Plan the version

Create or update a version planning document before substantial version work accumulates. Treat it as a living plan, not a permanent governance registry.

For each proposed feature or outcome, capture enough information to answer:

- Which user, operator, developer or other stakeholder problem is being addressed?
- What capability or observable outcome is expected?
- Why is that outcome valuable, and to whom?
- Which constraints, principles, prior decisions or compatibility commitments apply?
- What remains undecided and who must decide it?
- What evidence will establish completion?

The plan may link to Issues as they are created. It should distinguish confirmed scope from proposals and unresolved questions. A plan is not itself blanket authorization to implement every item it mentions.

### 2. Develop through Issues and Pull Requests

Use Issues to make work independently discussable and trackable. Use PRs for proposed changes and their review. Link each PR to the relevant Issue(s) and version plan; link Issues back to the plan and resulting PRs.

When a change needs human authorization, record the actual decision in the relevant discussion. State the decision-maker's direction, the scope covered, material conditions or exclusions, and any delegated choices. Do not infer authorization merely from silence, issue assignment, a milestone, a PR being opened, or a routine merge.

Keep the discussion that explains why a feature matters close to the work that realizes it. Several PRs can link to the same decision. This also applies across repositories. For example, `cod-lang` owns the shared language specification. If `cod-seed` ships a language change in one release and `cod` implements it later, each compiler links to the same authorized `cod-lang` decision and to its own delivery PR. A choice outside the original authorization is recorded with the owner of that choice. [Repository roles](../applications/cod-booter/README.md#next-stage-repositories-and-native-runtime)

### 3. Collect the release

Use the release tag’s resolved commit, or the exact commit used to build the release, to establish what shipped. Compare its contents with the preceding release on the same release line. Reconcile those changes with the applicable plan revision and the contributing PRs and Issues, including work delivered through backports or across multiple PRs.

Check for:

- planned outcomes that were delivered, partially delivered, deferred, dropped or replaced;
- material scope changes and the discussions that authorized them;
- cross-PR features whose user value is only visible when considered together;
- behavior, compatibility, migration and operational consequences;
- known limitations and follow-up work;
- authorization or value claims that lack a direct source discussion.

For example, a feature merged and fully reverted before the release commit contributes no shipped capability. If a maintenance release contains a backported fix, list the fix for that release and link to the backport and original PR. Their merge dates alone cannot establish which releases contain the fix.

### 4. Produce Feature Release Notes

Publish a fresh Feature Release Notes document for every formal release. For subsequent releases, prepare it from the reconciled changes and the version plan used for that release.

The release notes are a curated changelog, not a copy of the planning document. Compress repeated background, merge related work into coherent feature narratives, remove obsolete planning detail, and focus on what users can now do or what materially changed. Preserve the original evidence through links.

For each significant feature or change, the notes should communicate, as applicable:

1. **Outcome:** what is new or changed, in terms meaningful to users and adopters.
2. **Value:** which problem or workflow it improves and why that matters.
3. **Authorization:** the human decision or approved scope that permitted the material design/product choice, where required.
4. **Delivery:** the merged PR(s) and relevant Issue(s) that implement the outcome.
5. **Qualification:** compatibility effects, migration steps, limitations, deferred portions and evidence boundaries.

The release notes should also identify important work that was deliberately deferred or removed when omitting it would otherwise give a misleading account of the version's planned scope.

Link to the exact release commit and a permalink for the version plan as reviewed, such as its commit and path. Cite the particular Issue, PR, comment or review carrying each material decision. Readers can then recover the release scope even as planning continues.

### 5. Publish and retain

Publish the Feature Release Notes with the formal release. Preserve the exact text in a release artifact or link the release page to the notes at a specific commit.

Later releases may supersede behavior or clarify a previous decision, but must not silently rewrite the historical account of what an earlier release delivered and why. Corrections should be explicit and traceable.

## Minimum traceability rules for changes after the first release

- Each significant addition or change since the preceding release links to its delivery PR or PRs.
- Every delivery PR links to its relevant Issue(s) or explains why no separate Issue was warranted.
- Every material decision requiring human authorization links to the discussion where that authorization was explicitly given.
- Every significant value claim links to the originating requirement, user problem or decision discussion; do not present an inferred benefit as a confirmed user-stated goal.
- The version plan links forward to its Issues and PRs. Release notes link back to the recorded plan revision, source evidence and the commit that shipped.
- Distinguish proposed, authorized, implemented, verified and released states. They are not interchangeable.
- Preserve negative outcomes where material: rejected alternatives, deferred scope, known gaps and withdrawn claims can be important to understanding the lineage.

## What this model intentionally does not require

- No dedicated per-repository authorization registry or business-value-lineage document whose sole purpose is to restate the history already present in version planning, Issues and PRs.
- No duplication of full discussion transcripts into release notes.
- No assumption that a release milestone, label, merge or tag independently grants human authorization.
- No claim that all changes have equal business significance; routine maintenance may be summarized compactly while material feature decisions receive richer lineage.

## Adoption checklist for a new repository

- [ ] Record the human authorization and exact source commit for the first formal release.
- [ ] Establish a version-planning convention for subsequent releases and identify where active plans live.
- [ ] Ensure Issue and PR templates prompt for context, expected outcome/value, scope, authorization needs, evidence and version association without turning routine work into excessive paperwork.
- [ ] Decide how subsequent release inventories are reconciled with their release commits and plan revisions.
- [ ] Define the Feature Release Notes location and require one for every formal release.
- [ ] For subsequent releases, reconcile planned, delivered, deferred and dropped changes.
- [ ] Apply the first-release or subsequent-release evidence rules as appropriate.
- [ ] Preserve each published release note as a version-specific historical artifact.

## Relationship to cod-project

`cod-project` continues to govern its own work through its charter, authority registry and changelog. The split repositories keep their ongoing records with their version plans, Issues, PRs and releases. [Current project governance](DesignAuthorityRegistry.md#d-gov)
