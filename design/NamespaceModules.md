# Namespace modules with `__modu__.cod`

Current language design: [read this chapter in cod-lang](https://github.com/e-wrks/cod-lang/blob/main/design/NamespaceModules.md). This copy preserves the bootstrap references that use this path.

A namespace’s `__modu__.cod` gives callers one place to select the library’s public interface. A small module can keep all its code there. As the implementation grows, the author can move private definitions into source files and nest them by responsibility. The parent can use those definitions directly and choose which operations, if any, to publish. Source layout and public names are separate choices.

## Design authority

Revision 6 continues [D-15-NAMESPACE-MODULE](DesignAuthorityRegistry.md#d-15-namespace-module), P-800/P-801. The [private rate calculation](#one-public-operation-backed-by-private-modules) illustrates r5’s relative lookup and explicit publication rules with one caller-facing interface. [Design clarification](../CHANGELOG.md#h-namespace-private-decomposition-20261201)

Revision 5 limits the bundled cutover to text and ASCII. Julia compatibility belongs to the independent `julia.cod` repository. The booter-local deque and the r4 path, visibility and publication rules continue. [Packaging decision](../CHANGELOG.md#h-julia-external-package-20261130)

Revision 4 extends the [booter cutover](#booter-cutover) to its other source libraries under the same naming and publication rules. [User decision](../CHANGELOG.md#h-booter-library-namespaces-20261130)

Revision 3 qualified [D-15-NAMESPACE-MODULE](DesignAuthorityRegistry.md#d-15-namespace-module), P-800/P-801. The [project user's decision](../CHANGELOG.md#h-namespace-private-selection-20261130) retains draft 2's path spellings, permits a parent namespace module to select private names through a relative edge across nested namespaces, and assigns publication policy to the author. The booter and bundled text library switch together. [Path lookup](ModuleWorlds.md#resolving-source-module-paths) · [Prior draft](https://github.com/complyue/cod-project/blob/63b5f9ff807bfe431e0ffc28b249ea38e12f747c/design/NamespaceModules.md)

## A single-file module

Suppose a pallet holds up to 48 cartons. The entire library is one file:

```cod
# cartons/__modu__.cod
default export func fits_pallet(cartons:UInt64) -> bool {
    return cartons <= 48:UInt64
}
```

A caller writes `using "cartons"` and can call `fits_pallet(24:UInt64)`. The definition itself supplies the public name and default. There is no helper file to set up.

## Select a library by its namespace

For a CoD source operand of `using` or `import`, a path without the `.cod` suffix selects the directory's `__modu__.cod`. An ordinary file requires its `.cod` suffix. A leading `./` resolves relative to the selecting source. Logical paths use the existing package roots and toolchain fallback. Resolution uses the requested target even when a same-stem file and directory coexist.

| Operand | Selected module |
| --- | --- |
| `"string"` | `string/__modu__.cod` |
| `"./origin"` | `origin/__modu__.cod` under the selecting directory |
| `"./origin.cod"` | The ordinary sibling `origin.cod` |
| `"./origin/__modu__.cod"` | The same nested module as `"./origin"` |

The two paths to one resolved file share its module identity and once-only initialization. Only actual dependencies initialize. A namespace may also have a `__main__.cod` for command execution. Its library interface is `__modu__.cod`. [Entry and initialization](ModuleWorlds.md#packages-namespaces-and-entry-selection)

## One public operation backed by private modules

A parcel carrier quotes one price. Its weight and tariff rules change for different business reasons, so the maintainers keep them in separate files. The tariff team groups its zone bands and handling charges under the same directory.

```text
parcel_rates/
  __modu__.cod
  weight/
    billable.cod
  tariff/
    zones/
      bands.cod
    handling.cod
```

```cod
# parcel_rates/__modu__.cod
using "./weight/billable.cod" billable_kg
using "./tariff/zones/bands.cod" zone_charge
using "./tariff/handling.cod" handling_charge

default export func quote(
    zone:UInt64, mass_kg:UInt64, volume_litres:UInt64, fragile:bool
) -> UInt64 {
    val kg <- billable_kg(mass_kg, volume_litres)
    return zone_charge(zone, kg) + handling_charge(fragile)
}
```

Each helper is private in its defining file. The parent selects it by relative filename, even two directories deep. Moving the bands into a different file requires updating that selection. Intermediate directories need a `__modu__.cod` only if the author wants them selectable as namespaces.

A caller writes `using "parcel_rates"` and receives `quote`. Asking for the complete public table with `using "parcel_rates" {..}` also yields just `quote`. An ordinary caller selecting the file `"parcel_rates/tariff/zones/bands.cod"` directly cannot select its private `zone_charge`. An explicit export in that file would make the helper available by that path.

## One freight library for booking, filing and audit

Consider a forwarder that books international shipments. Its customs team can file for shipments booked elsewhere, and its origin team can assess a dossier before there is a filing. The author gives those callers their own filing and assessment interfaces as well as the booking interface.

```text
freight/
  __modu__.cod                 booking interface
  booking.cod                  booking and capacity requests
  customs/
    __modu__.cod               filing interface
    filing.cod                 prepares a filing from an origin assessment
    origin.cod                 decodes origin codes in archived filings
    origin/
      __modu__.cod             origin assessment interface
      evidence.cod             proof kinds, missing proof and dossier review
```

These three modules show how the author assembles the interfaces:

```cod
# freight/customs/origin/__modu__.cod
using "./evidence.cod" review_evidence as assess_origin
export assess_origin
default { assess_origin }
```

```cod
# freight/customs/__modu__.cod
using "./filing.cod" assemble_declaration as prepare_filing
export prepare_filing
default { prepare_filing }
```

```cod
# freight/__modu__.cod
using "./booking.cod" book_with_carrier as book_shipment
using "./customs/origin/evidence.cod" review_evidence as audit_origin
export book_shipment
export audit_origin
default { book_shipment }
```

`booking.cod` selects `using "./customs" prepare_filing`. Inside `customs`, `filing.cod` selects `using "./origin" assess_origin`. The ordinary `origin.cod` remains separately addressable as `"./origin.cod"`.

A parent `__modu__.cod` using `./` in a named `using` or `import` can select a private binding in the resolved target. This works for a child carrier and for a file below it, even across several nested carriers. In the example the root selects `review_evidence` directly from its defining file. Its public name `audit_origin` and the nested public name `assess_origin` identify the same procedure. The author may publish either, both, or neither, then choose defaults from the published names. The compiler resolves those declarations using ordinary identity, alias and verb rules. CoD imposes no policy check on the author's choice of exposure.

An ordinary module selecting `evidence.cod` directly sees its public interface. Here the file exports `ProofKind` and `missing_proof`, while `review_evidence` is private. On an eligible relative selection a published alias at the requested spelling takes precedence, then the target's own binding can supply the name. `using` keeps the selected interpretation and `import` grants its ordinary extension permission. Omitting selectors still expands the declared defaults, and module `{..}` selects the public table. [Selection and publication](ModuleWorlds.md#public-definitions-and-grouped-selections) · [Default selections](ModuleWorlds.md#default-and-complete-public-selections)

### Follow one consignment through the public interfaces

| Caller | Selection | Outcome for consignment M-17 |
| --- | --- | --- |
| Booking desk | `using "freight"` | `book_shipment` prepares the filing and requests capacity once the filing is ready. |
| Customs broker | `using "freight/customs"` | `prepare_filing` returns a draft and its origin findings. The broker can stop there. |
| Origin reviewer | `using "freight/customs/origin"` | `assess_origin` records which evidence the consignment lacks. |
| Auditor | `using "freight" audit_origin` | Calls that same assessment through the root's public alias. |
| Evidence specialist | `using "freight/customs/origin/evidence.cod" { ProofKind, missing_proof }` | Identifies the missing document directly using the published proof vocabulary. |
| Archivist | `using "freight/customs/origin.cod" legacy_origin_code` | Decodes a stored origin code independently of the current assessment. |

If M-17 lacks its mill attestation, both assessment names identify the same gap, the filing needs review, and booking makes zero capacity requests. After the attestation arrives, preparing the filing alone still makes zero requests. Booking the ready shipment makes one. These are the example's business choices. They explain why this particular library has several useful interfaces.

## Booter cutover

Use the same convention for the booter's other library modules. A library that fits in a single file can move intact to `Name/__modu__.cod`. Keep its existing spelling and case, exports and defaults. Ordinary implementation files selected by filename still use `.cod`.

| Library | Source after cutover | Example selection |
| --- | --- | --- |
| Bundled text | `cod/library/string/__modu__.cod` | `using "string"` selects `str`, `repr` and `(++)`. |
| Bundled ASCII | `cod/library/ASCII/__modu__.cod` | `using "ASCII"` selects the `ASCII` type and its five default members. The scanner can still select additional members by name. |
| Booter-local deque | `applications/cod-booter/cod/Deque/__modu__.cod` | The existing callers use `using "./Deque" { deque, push_back, pop_back }`. The node type stays private. |

Switch source files, in-tree consumers, resolver support and installation inputs together. The installed bundle keeps the directory for each namespace under `lib/cod/` and drops the former flat files. The local deque moves with the booter source tree. The standalone build depends on text and ASCII to compile the booter. [Build inputs](../applications/cod-booter/Makefile) · [Standalone toolchain](../applications/cod-booter/README.md#build-and-run-on-linux)

Check the switch on its actual callers: the [lexer](../applications/cod-booter/cod/syntax/Lexer.cod) uses both default and explicit ASCII members, the [effect analysis](../applications/cod-booter/cod/semantics/SourceContracts.cod) uses the deque as a stack, and the [formatter](../applications/cod-booter/cod/DiagnosticFormatting.cod) and [renderer](../applications/cod-booter/cod/providers/ProviderRenderer.cod) keep the same `@sout` identity. A relocated toolchain supplies the text and ASCII namespaces. A project that needs Julia compatibility supplies the external package through ordinary dependency lookup. Against those trees alone, the old exact file paths fail. [Pre-cutover bundled sources](https://github.com/complyue/cod-project/tree/a92a62dc2148bdf9807d78d0fd115ecf096f5f7d/cod/library)

For private lookup, the freight example distinguishes a parent crossing two child carriers from an ordinary client selecting the same file. Renaming the private helper invalidates the parent's written selection even if the file's public table is unchanged. This is an ordinary dependency on a resolved name.
