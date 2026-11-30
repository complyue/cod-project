# Namespace modules with `__modu__.cod`

**Design draft 1 · 2026-11-30 · Proposed source behavior**

A library author can give a namespace a public interface in `__modu__.cod`. After the bundled
text library moves to `string/__modu__.cod`, the ordinary way to select its default vocabulary is:

```cod
using "string"
```

This selects `str`, `repr` and `(++)`. A formatter can explicitly import `emitStr` to extend it.
A helper used only to implement the library can stay private in its own source file.

## Design authority

The project user requested the namespace carrier, access to non-exported names through its
relative `using` and `import`, and the bundled `string` migration as the first idiom.
[D-15-NAMESPACE-MODULE](DesignAuthorityRegistry.md#d-15-namespace-module) records this draft.
The path and visibility choices below are proposed for review. The existing rules for module
identity, interpretation, publication and initialization supply their baseline. P-800/P-801
are candidate relationships. [Request and prior design](../CHANGELOG.md#h-namespace-module-draft-20261130) ·
[Current path lookup](ModuleWorlds.md#resolving-source-module-paths) ·
[Charter on readable source](RegionalSemanticPlatformCharter.md#81-人类不应被迫阅读内存转储)

## Select a library by its namespace

| Request | Source selected by the draft |
| --- | --- |
| `using "string"` or `import "string" emitStr` | `string/__modu__.cod` in the resolved package set, with the active toolchain library as fallback. |
| `using "warehouse/packing"` | `warehouse/packing/__modu__.cod`. The complete logical namespace starts at the source root. |
| `using "./packing"` | Relative to the selecting source. Draft 1 accepts either `packing.cod` or `packing/__modu__.cod` when exactly one exists. |
| `using "./packing.cod"` | Exactly the sibling file. This also works for ordinary modules. |
| `using "./packing/__modu__.cod"` | Exactly the nested namespace module. Selecting the same carrier by its namespace preserves its identity. |
| Run the command namespace `warehouse/packing` | `warehouse/packing/__main__.cod`, with its own dependency closure. Both reserved files may coexist. |

A logical namespace needs an actual `__modu__.cod`. A directory containing other files alone
has no library interface. Look for the carrier under each eligible package root. Two package
claims are ambiguous. A single package claim wins over a bundled carrier of the same name with
the existing shadowing warning. Report a read or compilation error in the winner at that
dependency. Only absence allows bundled fallback. A relative dependency stays relative on a miss.
Explicit `.cod` paths continue to denote exact files. The requested public spelling covers
`using` and `import`. Draft 1 also proposes resolving a namespace operand by the same rule
in other directives that already select a source module. This lets `symbol from "string" @sout`
refer to the public symbol by the library’s normal name. The selector and access checks still
belong to the written directive.

The carrier supplies one ordinary module world. Its dependencies are the ones its source selects.
A neighboring file has no initialization work merely because it shares the directory. Within the
same resolved package and version, the namespace path and the explicit path to the carrier
register the same declarations and execute its initialization once. An `import` may still select
a different callable interpretation. The command entry remains an execution root and cannot be
imported through either path form. [Entry and initialization](ModuleWorlds.md#packages-namespaces-and-entry-selection)

## Assemble an interface from private definitions

Suppose a shipping library stores its packing policy in two files. The first file declares an
ordinary private function. That file needs to expose no public names.

```cod
# shipping/packing.cod
func case_size() -> UInt64 { 12 }
```

```cod
# shipping/__modu__.cod
using "./packing" case_size as cartons_per_case
export cartons_per_case
default { cartons_per_case }
```

An application can now use the published name:

```cod
using "shipping"
val count <- cartons_per_case()
```

The result is 12. The local alias and the public name select the function defined in
`shipping/packing.cod`. Removing `export cartons_per_case` **and its default entry** leaves
the function usable inside the namespace module. An explicit external selection of that name
then fails. An ordinary sibling also cannot select the private `case_size` from `packing.cod`.

Draft 1 grants the extra lookup only when all three conditions hold:

1. The selecting directive itself is written in the source that serves as `N/__modu__.cod`.
2. Its `using` or `import` operand starts with `./` and resolves to a module inside that
   namespace in the same package and version. For nested namespaces the proposed boundary below applies.
3. The selector explicitly names the requested binding. First use a matching published alias.
   If none exists, consult the target module’s own bindings, including explicit local aliases.
   Check the selected kind, access and ordinary verb permissions. A wrong-kind match is an error.

Under `using`, the selected function keeps its source interpretation. Under `import`, the
receiving world gains the usual adaptation and applicable extension permission. In the example,
`import "./packing" case_size as cartons_per_case` would use the receiving interpretation.
Selecting a name makes it available locally. `export name` is the separate decision to make it
available to clients. An explicit named `export import` combines those two steps under its
existing meaning. [Selectors and permissions](ModuleWorlds.md#public-definitions-and-grouped-selections)

Omission expands the publisher’s declared defaults and module `{..}` expands its public table,
even inside the carrier. Neither enumerates private bindings. Selecting a type with
`with methods` brings in its usual public associated callables. Select an additional private
free helper by name. The type still carries its own members under the ordinary type rules.
[Associated callables](ModuleWorlds.md#explicit-associated-callables-with-with-methods)

The exception applies to the
selected source edge only. An ordinary caller naming the implementation file directly gets
ordinary public visibility. Existing implicit fallback can still reach eligible **public**
upstream names and respects private shadow barriers. A private name reached via the special
edge cannot thereby become a downstream fallback candidate. Other directives, including
`symbol from`, `mixin` and publication-only `export from`, keep their own visibility rules.
[Defaults](ModuleWorlds.md#default-and-complete-public-selections) ·
[Private shadow barriers](ModuleWorlds.md#multilevel-fallback-and-private-shadow-barriers) ·
[Publication-only re-export](ModuleWorlds.md#publication-only-re-export)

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
`using "string" { var @sout }` form above. The guide can pair it with `symbol from "string" @sout` when illustrating
the two ways to select the published identity. [Guide examples](../docs/IdiomaticCoD.md#give-domain-values-a-display-vocabulary) ·
[Diagnostic formatting](../applications/cod-booter/src/DiagnosticFormatting.cod) ·
[Provider renderer](../applications/cod-booter/src/providers/ProviderRenderer.cod)

Prefer a namespace path for other libraries with a stable public vocabulary. Bundled
`ASCII.cod` is a second candidate. After moving it to `ASCII/__modu__.cod`, `using "ASCII"`
would keep its selected type and five default members. If the bundled Julia vocabulary moves
to `julia/__modu__.cod`, write `using "julia" { Int, UInt }` for its explicitly exported
aliases. It currently declares no default. An internal source file can keep its ordinary name
when its namespace module already provides the intended public entry. [ASCII vocabulary](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/ASCII.cod) ·
[Julia vocabulary](https://github.com/complyue/cod-project/blob/495e28619bf10e90a2bd8352ec7b99f5307b2626/cod/library/julia.cod)

## Choices for review

| Case | Proposed choice and consequence |
| --- | --- |
| `./packing` has both carriers | Diagnose the two files and accept either explicit file path. Logical `"shipping/packing"` continues to mean the namespace module, even next to a flat `shipping/packing.cod`. This keeps local helper selection concise without silently changing a caller’s target when the second file is added. |
| A nested namespace owns its own `__modu__.cod` | Treat it as an encapsulation boundary. Its parent can use its public interface, including by relative path. Private selection covers implementation modules beneath the requesting carrier up to the next such boundary. Ordinary subdirectories used for organization need no carrier. Crossing into a different package, or outside the namespace via `./../` or a filesystem alias, gives no private access. |
| Existing clients use `"string.cod"` | Migrate the bundled library, its installation inputs and in-tree consumers together. Draft 1 proposes no implicit filename rewrite. After the move an exact old operand requires an actual file there. If a compatibility window is needed, specify and test an explicit forwarding module’s complete public table, defaults, identities and adapted families. |

## Acceptance at the source boundary

| Exercise | Expected observation |
| --- | --- |
| Select `shipping` from a consumer and directly select `case_size` from the implementation in an ordinary sibling | The public call returns 12. The sibling’s explicit private selection is rejected. Moving the same named directive into `shipping/__modu__.cod` grants local access. Changing its operand to a logical path restores public-only lookup. |
| Give a private callable family a new method through an explicit relative `import` in the carrier | The carrier’s receiving view can extend the family. A `using` of that same private family preserves its source view and gives no extension permission. A direct external selector succeeds only for a published name. |
| Publish an upstream alias and give a different private definition the same local spelling in the target | An eligible named selector picks the explicitly published alias. A kind mismatch at that alias is diagnosed there. |
| Request a private helper via `{..}`, omitted selectors, a second module, or a parent crossing a nested carrier | Private bindings stay out of the expanded public lists. A module with no defaults rejects an omitted selection. Private lookup cannot follow a chain of ordinary dependencies or be borrowed by a caller. |
| Select one carrier through its logical and explicit file paths; put a separate `__main__.cod` in the directory | A counter incremented by carrier initialization advances once. Importing the library never runs the command. Running the command initializes the carrier only when it is a dependency. |
| Look up an absent carrier, two package carriers, a package shadowing the bundle and a malformed winner | Distinguish absence, ambiguity, shadow warning and the winner’s own error. A namespace directory without a carrier gives no claim. On a relative miss the error names the local candidates. |
| Run the text workloads with the development library and an installed toolchain | Bare `using "string"` selects exactly the three defaults. Named `emitStr` succeeds, external `emit_escape` fails, and the diagnostic formatter’s domain method runs. Generated provider text still goes to the installed `@sout`. |

Apply the same carrier selection to the seed resolver, the booter’s package probe, source opening
and dependency tracking. Include the new source location in the standalone build’s library inputs.
For repeat builds, adding a competing relative carrier, adding a nearer namespace boundary, or
introducing a package shadow must invalidate the affected prior resolution or private access.
[Seed resolver](../cod/lang_modules.hh) · [Booter package inputs](../applications/cod-booter/docs/ModuleGraph.md#prepared-package-inputs-and-public-selections) ·
[Standalone build](../applications/cod-booter/README.md#build-and-run-on-linux) · [Makefile inputs](../applications/cod-booter/Makefile)
