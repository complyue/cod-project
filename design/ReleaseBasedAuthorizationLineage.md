# Release-Based Authorization and Business-Value Lineage

**Status:** Proposal for repositories split out of cod-project. This document describes the intended governance model for a future repository; it does not replace or retroactively change cod-project's current in-repository authority and value-lineage records.

## Purpose

The repositories split out of cod-project will not carry forward a dedicated repository document whose primary purpose is to maintain the history of human authorization and business-value derivation. That history will instead be assembled through the ordinary version-development and release process.

The version is the organizing unit. Its planning material explains what outcome is being pursued; Issues and Pull Requests preserve the discussion and evidence by which the work is authorized and delivered; the release notes consolidate the resulting lineage into a durable, reader-oriented record shipped with the formal release.

The governing principle is:

> Compress the narrative at release time, not the evidence. A release note may summarize and reorganize planning material, but it must retain links to the Issues, Pull Requests and decisions that substantiate authorization, scope and value.

## Records and their responsibilities

| Record | Responsibility | What it must preserve |
| --- | --- | --- |
| Version planning document | State the intended outcomes and organize work for one target version | Problem/context, intended users, expected business or user value, proposed capabilities, constraints, dependencies, non-goals, open decisions and acceptance outcomes |
| Issue | Track a problem, requirement, proposal, question or piece of follow-up work | Origin/context, affected users, expected outcome/value, constraints, decision status and links to related planning and implementation |
| Pull Request | Propose and review a concrete change | Scope, design/implementation approach, relevant alternatives, review discussion, explicit authorization where required, tests/evidence, limitations and linked Issues |
| Version collection | Assemble the Issues and merged PRs contributing to a release | Complete change inventory, cross-cutting outcomes, deferred or dropped work, and links to source discussions |
| Feature Release Notes | Publish the human-readable account of the version | Consolidated feature/change narrative, user-visible consequences, authorization/value lineage, compatibility/migration notes, known limits and links to source evidence |

These records have different jobs. A merged PR proves that a change was delivered through the repository's merge process; it does not by itself prove that every product or design decision in it received the required human authorization. Where authorization is required, the Issue/PR discussion must make the decision and its scope explicit and linkable.

## Version lifecycle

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

Keep the discussion that explains why a feature matters close to the work that realizes it. If the same decision governs several PRs, link them to one decision-bearing discussion rather than copying inconsistent summaries into each PR.

### 3. Collect the release

As the version approaches release, collect all contributing merged PRs and their linked Issues. The collection should be complete enough to explain the version, not merely a list of commit subjects.

Check for:

- planned outcomes that were delivered, partially delivered, deferred, dropped or replaced;
- material scope changes and the discussions that authorized them;
- cross-PR features whose user value is only visible when considered together;
- behavior, compatibility, migration and operational consequences;
- known limitations and follow-up work;
- authorization or value claims that lack a direct source discussion.

A planned feature that did not ship must not be presented as delivered. A PR merged after the release cut belongs to a later release unless the release explicitly includes it.

### 4. Produce Feature Release Notes

Every formal version release must include a new Feature Release Notes document. Prepare it from the version plan and the accumulated Issue/PR material.

The release notes are a curated changelog, not a copy of the planning document. Compress repeated background, merge related work into coherent feature narratives, remove obsolete planning detail, and focus on what users can now do or what materially changed. Preserve the original evidence through links.

For each significant feature or change, the notes should communicate, as applicable:

1. **Outcome:** what is new or changed, in terms meaningful to users and adopters.
2. **Value:** which problem or workflow it improves and why that matters.
3. **Authorization:** the human decision or approved scope that permitted the material design/product choice, where required.
4. **Delivery:** the merged PR(s) and relevant Issue(s) that implement the outcome.
5. **Qualification:** compatibility effects, migration steps, limitations, deferred portions and evidence boundaries.

The release notes should also identify important work that was deliberately deferred or removed when omitting it would otherwise give a misleading account of the version's planned scope.

Keep links to the source planning document, Issues, PRs and decision-bearing discussion. The notes should be understandable without reading every thread, while allowing a reader to follow each material claim back to its evidence.

### 5. Publish and retain

Publish the Feature Release Notes with the formal version release, and retain the exact published text as an immutable version artifact (for example, a versioned file in the repository and the corresponding release-page attachment/link).

Later releases may supersede behavior or clarify a previous decision, but must not silently rewrite the historical account of what an earlier release delivered and why. Corrections should be explicit and traceable.

## Minimum traceability rules

- Every significant released feature links to at least one delivery PR.
- Every delivery PR links to its relevant Issue(s) or explains why no separate Issue was warranted.
- Every material decision requiring human authorization links to the discussion where that authorization was explicitly given.
- Every significant value claim links to the originating requirement, user problem or decision discussion; do not present an inferred benefit as a confirmed user-stated goal.
- The version plan links forward to its Issues and PRs; release notes link backward to the plan and source evidence.
- Distinguish proposed, authorized, implemented, verified and released states. They are not interchangeable.
- Preserve negative outcomes where material: rejected alternatives, deferred scope, known gaps and withdrawn claims can be important to understanding the lineage.

## What this model intentionally does not require

- No dedicated per-repository authorization registry or business-value-lineage document whose sole purpose is to restate the history already present in version planning, Issues and PRs.
- No duplication of full discussion transcripts into release notes.
- No assumption that a release milestone, label, merge or tag independently grants human authorization.
- No claim that all changes have equal business significance; routine maintenance may be summarized compactly while material feature decisions receive richer lineage.
- No requirement to migrate cod-project's own existing governance records into this model. The split repositories may link to relevant historical cod-project evidence when needed, but their ongoing lineage is maintained through their own version lifecycle.

## Adoption checklist for a new repository

- [ ] Establish a version-planning convention and identify where active plans live.
- [ ] Ensure Issue and PR templates prompt for context, expected outcome/value, scope, authorization needs, evidence and version association without turning routine work into excessive paperwork.
- [ ] Decide how a version's contributing Issues and merged PRs are collected.
- [ ] Define the Feature Release Notes location and require one for every formal release.
- [ ] Make release preparation include reconciliation of planned, delivered, deferred and dropped outcomes.
- [ ] Verify that release-note claims link to the underlying authorization and delivery evidence.
- [ ] Preserve each published release note as a version-specific historical artifact.

## Relationship to cod-project

cod-project currently maintains its own design charter, authority registry and changelog. This proposal is for the operating model of repositories split out from it. It is a migration target, not an instruction to remove or rewrite cod-project's existing governance system. Historical cod-project decisions may be cited as upstream context or constraints, while new-repository decisions and value lineage are recorded in the new repository's own Issues, PRs, version plans and releases.
