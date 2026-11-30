# Namespace modules with `__modu__.cod`

**Design draft 2 · 2026-11-30 · Proposed source behavior**

A namespace’s `__modu__.cod` is the public interface for its main use case. Inside it, a
smaller namespace can offer a complete workflow of its own. An ordinary `.cod` module can
also publish individual artifacts that a specialist needs independently.

Consider a freight forwarder. A booking clerk wants to book a shipment. A customs broker wants
to prepare its filing without reserving transport. An auditor wants to inspect an archived
piece of origin evidence without even preparing a filing. The library can serve all three
from the same definitions. [Freight library example](#one-freight-library-for-booking-filing-and-audit)

## Design authority

The project user requested the namespace carrier, access to non-exported names through its
relative `using` and `import`, and the bundled `string` migration as the first idiom.
[D-15-NAMESPACE-MODULE](DesignAuthorityRegistry.md#d-15-namespace-module) records this draft.
The project user confirmed that ordinary source module references retain `.cod`, and that
namespace interfaces and individually exported artifacts serve different use cases at every depth.
This supersedes draft 1’s relative file shorthand. The [review choices](#choices-for-review) include private access across a nested interface
and migration of existing clients.
[Clarification](../CHANGELOG.md#h-namespace-module-file-spellings-20261130). The existing rules for module
identity, interpretation, publication and initialization supply their baseline. P-800 records the public-interface rationale. P-801 identifies the existing
lookup and publication contracts on which the proposed private access depends. [Request and prior design](../CHANGELOG.md#h-namespace-module-draft-20261130) ·
[Current path lookup](ModuleWorlds.md#resolving-source-module-paths) ·
[Charter on readable source](RegionalSemanticPlatformCharter.md#81-人类不应被迫阅读内存转储)

## Select a library by its namespace

The **target** determines the spelling for both `using` and `import`, whoever writes the
directive. A source path without the `.cod` suffix names a namespace and selects its
`__modu__.cod`. A reference to an ordinary source module must include its `.cod` suffix.
Leading `./` chooses the directory of the selecting source as the lookup root.

| Request | Source selected by the draft |
| --- | --- |
| `using "string"` or `import "string" emitStr` | `string/__modu__.cod` in the resolved package set, with the active toolchain library as fallback. |
| `using "freight/customs/origin"` | `freight/customs/origin/__modu__.cod`. The complete logical namespace starts at a source root. |
| `using "./origin"` from `freight/customs/filing.cod` | Only `freight/customs/origin/__modu__.cod`. A sibling `origin.cod` cannot satisfy this request. |
| `using "./origin.cod" legacy_origin_code` from the same source | The explicitly exported definition in the sibling file named `origin.cod`. |
| `using "freight/customs/origin.cod" legacy_origin_code` | The ordinary module at that logical source path. |
| `using "./origin/__modu__.cod"` from the same source | The nested namespace module by its exact file path. Selecting it by namespace preserves its identity. |
| Run a command in the namespace `freight` | `freight/__main__.cod`, with its own dependency closure. Both reserved files may coexist. |

For example, `freight/customs/origin.cod` and `freight/customs/origin/__modu__.cod` can
coexist. Each has its own module identity. Adding one leaves references to the other unambiguous.
Look for the requested carrier under each eligible package root. A directory without a carrier
has no claim on the library name. Two package claims for the same logical name are ambiguous.
A single package claim wins over a bundled carrier of the same name with
the existing shadowing warning. Report a read or compilation error in the winner at that
dependency. Only absence allows bundled fallback. A relative dependency stays relative on a miss.
Explicit `.cod` paths continue to denote exact files. The requested public spelling covers
`using` and `import`. The draft also proposes resolving a namespace operand by the same rule
in other directives that already select a source module. This lets `symbol from "string" @sout`
refer to the public symbol by the library’s normal name. The selector and access checks still
belong to the written directive.

The carrier supplies one ordinary module world. Its dependencies are the ones its source selects.
A neighboring file has no initialization work merely because it shares the directory. Within the
same resolved package and version, the namespace path and the explicit path to the carrier
register the same declarations and execute its initialization once. An `import` may still select
a different callable interpretation. The command entry remains an execution root and cannot be
imported through either path form. [Entry and initialization](ModuleWorlds.md#packages-namespaces-and-entry-selection)

## One freight library for booking, filing and audit

The forwarder sells international freight bookings. Its customs team also prepares standalone
filings for customers who book transport elsewhere. Some customers have their own customs
department and buy only an origin review. These are three public workflows. A fourth customer,
an archive auditor, needs a single evidence check and the type of its result.

| Caller and unit of work | Selection in that client | Observable result in this example |
| --- | --- | --- |
| Booking clerk handling a shipment | `using "freight"` | `book_shipment` prepares the filing and requests carrier capacity when the filing is ready. |
| Broker preparing a filing for another carrier | `using "freight/customs"` | `prepare_filing` produces a filing draft with its origin findings. The broker can stop there. |
| Customer’s origin team reviewing a consignment | `using "freight/customs/origin"` | `assess_origin` produces an origin assessment that the team can use in its own filing process. |
| Auditor replaying a completeness check | `using "freight/customs/origin/evidence.cod" { ProofKind, missing_proof }` | The auditor can identify a missing document and group results by the same published `ProofKind` used by the assessment. |
| Archivist importing an older record format | `using "freight/customs/origin.cod" legacy_origin_code` | The ordinary file decodes the old origin code. Its import remains valid when the new origin-review namespace is introduced alongside it. |

Each namespace can choose its own defaults. The root need not republish the filing workflow,
the evidence table or the legacy decoder to make them available at their own paths. Likewise,
a specialist can use the nested namespace without selecting its parents. Loading a source
module follows ordinary initialization rules; **calling** the booking operation is what requests
capacity in this example.

### Assemble an interface from private definitions

The following excerpts show how the library author connects the workflows. The booking
implementation in `booking.cod` defines the private operation `book_with_carrier`. The
namespace publishes it under the name its clients use:

```cod
# freight/__modu__.cod
using "./booking.cod" book_with_carrier as book_shipment
export book_shipment
default { book_shipment }
```

Inside `freight/booking.cod`, the ordinary directive `using "./customs" prepare_filing`
selects the public filing workflow. The same structure repeats one level down:

```cod
# freight/customs/__modu__.cod
using "./filing.cod" assemble_declaration as prepare_filing
export prepare_filing
default { prepare_filing }
```

Inside `freight/customs/filing.cod`, `using "./origin" assess_origin` selects the public
origin-review operation. A sibling file named `origin.cod` exports the legacy decoder in the
table. Neither adding that decoder nor running a filing switches which module `"./origin"`
selects.

```cod
# freight/customs/origin/__modu__.cod
using "./evidence.cod" review_evidence as assess_origin
export assess_origin
default { assess_origin }
```

Here `evidence.cod` deliberately **exports** `ProofKind` and `missing_proof`. It also defines a
private orchestration function, `review_evidence`, that uses the check to produce an assessment.
An ordinary audit client can explicitly select the two exported artifacts from the file. The
corresponding namespace carrier can also select its private function on this relative edge. The public alias
`assess_origin` then gives clients a name for that workflow. Removing its export and default
entry leaves the function available inside the carrier and leaves the file’s two specialist
exports available at the same exact path.

The draft grants the extra lookup only when all three conditions hold:

1. The selecting directive itself is written in the source that serves as `N/__modu__.cod`.
2. Its `using` or `import` operand starts with `./` and resolves to a module inside that
   namespace in the same package and version. For nested namespaces the proposed boundary below applies.
3. The selector explicitly names the requested binding. First use a matching published alias.
   If none exists, consult the target module’s own bindings, including explicit local aliases.
   Check the selected kind, access and ordinary verb permissions. A wrong-kind match is an error.

Under `using`, the selected function keeps its source interpretation. Under `import`, the
receiving world gains the usual adaptation and applicable extension permission. In the example,
`import "./evidence.cod" review_evidence as assess_origin` would use the receiving interpretation.
Selecting a name makes it available locally. `export name` is the separate decision to make it
available to clients. An explicit named `export import` combines those two steps under its
existing meaning. [Selectors and permissions](ModuleWorlds.md#public-definitions-and-grouped-selections)

Omission expands the publisher’s declared defaults and module `{..}` expands its public table,
even inside the carrier. Neither enumerates private bindings. Selecting a type with
`with methods` brings in its usual public associated callables. Select an additional private
free helper by name. The type still carries its own members under the ordinary type rules.
[Associated callables](ModuleWorlds.md#explicit-associated-callables-with-with-methods)

The exception applies to that source edge only. An ordinary caller naming the implementation file directly gets
ordinary public visibility. Existing implicit fallback can still reach eligible **public**
upstream names and respects private shadow barriers. A private name reached via the special
edge cannot thereby become a downstream fallback candidate. Other directives, including
`symbol from`, `mixin` and publication-only `export from`, keep their own visibility rules.
[Defaults](ModuleWorlds.md#default-and-complete-public-selections) ·
[Private shadow barriers](ModuleWorlds.md#multilevel-fallback-and-private-shadow-barriers) ·
[Publication-only re-export](ModuleWorlds.md#publication-only-re-export)

### Follow one consignment through the public interfaces

For this example the forwarder requires a mill attestation for consignment M-17. The auditor’s
`missing_proof` call identifies the missing attestation in the archived evidence. The origin
team’s `assess_origin` records that gap. The broker’s `prepare_filing` includes the finding in
a draft that needs review. Calling `book_shipment` with the same evidence must leave a
recording carrier with zero reservation requests.

Supply the attestation and repeat. The assessment is now complete. Calling `prepare_filing`
by itself produces a ready draft and still makes zero reservation requests. A subsequent
`book_shipment` call makes one request. These outcomes come from the example operations’
contracts. They show why clients need separate entry points even when all use the same
underlying evidence check. [Programming guide](../docs/IdiomaticCoD.md#make-module-boundaries-express-intent)

## Migrate the bundled text library

Move the existing source as one unit from `cod/library/string.cod` to
`cod/library/string/__modu__.cod`. Stage it under `lib/cod/string/__modu__.cod` in the
toolchain. Its two dependencies, `std:text-storage` and `std:exceptions`, are intrinsic
catalog entries. Splitting rendering into helper modules can be a separate change. Keeping the
first move mechanical makes a regression in selection or identity easier to locate.
[Current text source](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/string.cod) ·
[Bundled module interface](StringBuilding.md#one-formatter-and-two-destinations)

| Caller’s intent | Source after migration |
| --- | --- |
| Use the default text vocabulary | `using "string"` |
| Select the output symbol | `using "string" { var @sout }` |
| Extend and publish formatting for a domain type | `export import "string" { str, repr, emitStr, emitRepr }` |
| Select the emitter used in those methods | `import "string" emit` |

Apply these changes to the programming guide, the syntax showcase and live consumers, including
the diagnostic formatter and provider renderer. Preserve `@sout`'s identity across the forms.
The renderer’s existing `using symbol "string.cod" @sout` can become the public
`using "string" { var @sout }` form above. The guide uses the explicit carrier path for `symbol from`. The proposed
path rule for other directives would also admit `symbol from "string" @sout`. [Guide examples](../docs/IdiomaticCoD.md#give-domain-values-a-display-vocabulary) ·
[Diagnostic formatting](../applications/cod-booter/src/DiagnosticFormatting.cod) ·
[Provider renderer](../applications/cod-booter/src/providers/ProviderRenderer.cod)

Prefer a namespace path for other libraries with a stable public vocabulary. Bundled
`ASCII.cod` is a second candidate. After moving it to `ASCII/__modu__.cod`, `using "ASCII"`
would keep its selected type and five default members. If the bundled Julia vocabulary moves
to `julia/__modu__.cod`, write `using "julia" { Int, UInt }` for its explicitly exported
aliases. It currently declares no default. Preserve ordinary `.cod` modules for operations worth using individually. A file
with such exports can stay a supported specialist interface alongside its namespace. [ASCII vocabulary](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/ASCII.cod) ·
[Julia vocabulary](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/julia.cod)

## Choices for review

| Case | Proposed choice and consequence |
| --- | --- |
| A nested namespace owns its own `__modu__.cod` | Treat it as an encapsulation boundary. Its parent can use its public interface, including by relative path. Private selection covers implementation modules beneath the requesting carrier up to the next such boundary. Ordinary subdirectories used for organization need no carrier. Crossing into a different package, or outside the namespace via `./../` or a filesystem alias, gives no private access. |
| Existing clients use `"string.cod"` | Migrate the bundled library, its installation inputs and in-tree consumers together. After the move an exact old operand requires an actual file there. If a compatibility window is needed, specify and test an explicit forwarding module’s complete public table, defaults, identities and adapted families. |

## Acceptance at the source boundary

| Exercise | Expected observation |
| --- | --- |
| Compare relative and logical references with both same-stem targets present, then remove each in turn | `"./origin"` and `"freight/customs/origin"` select only the namespace carrier. `"./origin.cod"` and `"freight/customs/origin.cod"` select only the ordinary file. In a fixture with no other package or bundled provider, removing a target fails only the spellings for that target. Apply this to `using` and `import` in ordinary modules and carriers. |
| Call the four public freight interfaces on M-17 | The auditor can use the evidence file’s two exports. The origin and filing workflows reuse the same finding independently. Only a booking with a ready filing requests carrier capacity. [Expected observations](#follow-one-consignment-through-the-public-interfaces). |
| Select `review_evidence` from the evidence file in an audit client, an ordinary sibling and its own namespace carrier | Only the carrier’s explicit relative selection succeeds. A logical path from that carrier receives ordinary public visibility. An external client can select the published alias `assess_origin` from the nested namespace. |
| Give a private callable family a new method through an explicit relative `import` in the carrier | The carrier’s receiving view can extend the family. A `using` of that same private family preserves its source view and gives no extension permission. A direct external selector succeeds only for a published name. |
| Publish an upstream alias and give a different private definition the same local spelling in the target | An eligible named selector picks the explicitly published alias. A kind mismatch at that alias is diagnosed there. |
| Request a private helper via `{..}`, omitted selectors, a second module, or a parent crossing a nested carrier | Private bindings stay out of the expanded public lists. A module with no defaults rejects an omitted selection. Private lookup cannot follow a chain of ordinary dependencies or be borrowed by a caller. |
| Select one carrier through its logical and explicit file paths; put a separate `__main__.cod` in the directory | A counter incremented by carrier initialization advances once. Importing the library never runs the command. Running the command initializes the carrier only when it is a dependency. |
| Look up an absent carrier, two package carriers, a package shadowing the bundle and a malformed winner | Distinguish absence, ambiguity, shadow warning and the winner’s own error. A namespace directory without a carrier gives no claim. A relative miss identifies the requested file or the expected `__modu__.cod` under the named directory. |
| Run the text workloads with the development library and an installed toolchain | Bare `using "string"` selects exactly the three defaults. Named `emitStr` succeeds, external `emit_escape` fails, and the diagnostic formatter’s domain method runs. Generated provider text still goes to the installed `@sout`. |

Apply the same carrier selection to the seed resolver, the booter’s package probe, source opening
and dependency tracking. Include the new source location in the standalone build’s library inputs.
For repeat builds, adding a previously missing namespace carrier, introducing a package shadow,
or adding a nearer private-access boundary must refresh affected lookups. Adding a same-stem
ordinary file alone leaves an existing namespace selection intact.
[Seed resolver](../cod/lang_modules.hh) · [Booter package inputs](../applications/cod-booter/docs/ModuleGraph.md#prepared-package-inputs-and-public-selections) ·
[Standalone build](../applications/cod-booter/README.md#build-and-run-on-linux) · [Makefile inputs](../applications/cod-booter/Makefile)
