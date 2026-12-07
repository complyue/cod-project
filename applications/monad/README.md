# Composing effectful expressions in CoD

```cod
action shelved = (shelf_for_batch · filing_batch) <$> report
```

What does this expression describe? Read the parentheses first. `filing_batch` maps an issued `ReportId` to a `FilingBatch`. `shelf_for_batch` maps that batch to an `ArchiveShelf`. The middle dot composes those two functions right to left. A retrieval clerk looking up report 171080 gets batch 171 and shelf 17. That lookup works from the printed ID alone. At a shelf boundary, issued IDs 179999 and 180000 give shelves 17 and 18 respectively, with no reporting destination installed.

Now read `<$> report`. The issuing desk starts with a `BookingOutcome`. It needs to issue the report under the current reporting destination, then give the clerk the shelf for the newly issued ID. Mapping the shelf function over `report` does exactly that. Constructing `shelved` prepares a receiver. When the desk calls `shelved(outcome)`, the action issues one report and applies the shelf function to its result. The expected trace contains one report marker (33) and the answer 17. Looking up an already issued report produces the shelf directly. [Proposed source for both desks](shipping.cod) · [Executable filing rules](audit.cod)

## What can you substitute?

```cod
action two_maps = shelf_for_batch <$> (filing_batch <$> report)
action one_map  = (shelf_for_batch · filing_batch) <$> report
```

With both actions prepared, give each the same live inputs and effects. Each reports once and gives the same shelf. The first form constructs two mapping receivers. The second constructs one. The budget example below shows why a substitution valid for invocation can change observable behavior during preparation. The [function composition contract](../../design/SymbolicDynamicScope.md#function-composition) requires the compiler to generate the mapper type and call implementation for `·`. The booter must compile the written expression and link the generated call implementation into its executable. The current executable comparator writes the pure composition as `shelf_for_batch(filing_batch(id))` and builds the two receiver shapes explicitly. [Invocation laws](protocol.md#functor-and-the-mapped-receiver-type)

## What can you repeat?

In `request >>= book >>= report`, each stage receives the preceding stage’s normal result. The `shipment` factory returns a lexical action view in the caller’s owner O. After the factory returns, `charge` still has the selected receiver. It installs the tariff and reporting destination and calls `job()`. Each new call to the *whole* workflow obtains a quote. [Shipment and charge](shipping.cod)

Sometimes the policy needs one quote and *two uses of the remainder*. The runnable example supplies that remainder as a `here` filing body. On the two-shot path, the trace reads `21 33 271 33 172 271`: one quote, two filings with distinct answers, then their maximum. The body can be used repeatedly during its supplying call. The paper asks when the compiler can give the same remainder an owner-bound action representation directly from the surrounding expression. [Delimited-control comparison](../../papers/EffectfulLambda.md#which-equivalence-could-we-establish)

## Run it

The executable prototype is ordinary CoD. From the repository root, use a hosted booter installation and its companion Clang on PATH:

```sh
PATH="$PWD/build/bin:$PATH" cod-booter --run applications/monad/__main__.cod
```

The [entry](__main__.cod) runs the shipment twice, once with a 32-bit and once with a 64-bit region. The [executable graph](demo.cod) allocates each leaf and each binary composition as a real ADT with ordinary same-owner reference fields. It expands the calls explicitly for this shipment and its eligibility rule. The actual pricing, booking, reporting and predicate effects come from the same [freight](freight.cod) and [audit](audit.cod) procedures as in the proposed source. No preparation tool or generated input is required.

Each width yields the following observations, in order. Each number is printed on its own line.

| Operation | Trace | Meaning |
| --- | --- | --- |
| Prepare the shipment, then replace the pending root | `11 12 13 9` | The root now selects shipment 9. The composed ADT still selects shipment 2. |
| Apply tariff 78 with limit 100 | `21 31 33 171080` | Quote 80 books and the first report destination receives the outcome. |
| Apply tariff 128 with the same limit | `21 32 33 272130` | Quote 130 goes to referral and uses the second report destination. |
| Apply tariff zero | `21 92` | The caller catches `QuoteUnavailable` for shipment 2. Booking and reporting are skipped. |
| Lower the original limit to 70 and repeat the first tariff | `21 32 33 172080` | The same workflow now refers quote 80. A snapshot of the limit at composition would incorrectly book it. |
| Invoke the mapped shipment, then give it tariff zero | `21 32 33 172` / `21 92` | The mapped result is batch 172. The second call delivers the original checked failure. |
| Invoke the mapped report with two outcomes and two destinations | `33 171` / `33 172` / `33 272` | The same mapped receiver takes a booking outcome on every call and reads the current destination. |
| Find an archive shelf using two maps, then one composed map | `33 17` / `33 17` | Each calls the underlying reporting operation once and yields the same shelf. |
| Prepare all three eligibility receivers | `41 42 43` | Preparation is eager. |
| Apply three different eligibility policies | `51 0` / `51 52 1` / `51 52 53 1` | Out of stock skips both approval calls. Preapproval skips the supervisor. The third policy calls all three. |

After the two shipment runs, the four construction calls print `102 7 102 7`. In each width the smaller owner budget admits the booking composite and report receiver, then refuses construction of the final composite. The catch reads 2 and 100 from the still-live first link. The larger budget completes the graph and the caller reads order ID 7. No tariff or report destination is installed for these four construction calls.

The identity-map control prints `33 171080 61` and `33 171080 33 171080` at each width. Both budgets admit the original report. Marker 61 identifies the smaller budget's refusal to construct the additional mapping node. The larger budget admits that node and its invocation preserves the report ID.

The final three runs at each width quote once and synchronously forward the caller’s filing body to the archive policy. The policy invokes it zero, one or two times before the supplying call returns. [Callable lifetimes](protocol.md#what-keeps-a-callable-usable-for-its-next-invocation) The traces are `21 0`, `21 33 271 271` and `21 33 271 33 172 271`. The last number is the highest batch filed, or zero when the policy declined. The [paper](../../papers/EffectfulLambda.md) uses this explicit remainder as a control for a proposed compiler-generated resumption.

At booter revision `a83192d4` the positional object command and the hosted run both succeed. Three single-edit object controls reject: allocate the booking limit in a second region before linking it into the first, pass the quote directly to the report procedure that requires a booking outcome, or remove the installation of `@on_duty`. The standalone declaration checker on that revision stops earlier at the imported branded quotation result with a checked exception. The booter also rejects the proposed operator syntax in [shipping.cod](shipping.cod). The executable establishes the behavior of the concrete graph; action checking and operator code generation are required booter work. [Delivery plan](../cod-booter/README.md#owner-bound-actions-and-the-production-parser)

## Research question

Can programmers use typed actions to reason about substitution and delimited control with the same expressive distinctions as the reference calculus? The [paper draft](../../papers/EffectfulLambda.md) sets out a delimited-control correspondence and a bounded-space question for tail transfers. The [protocol](protocol.md) covers the operator contracts and invocation laws. [CoD world preparation](../../design/AheadOfTimeExecutionPreparation.md#selected-worlds-and-required-dynamic-context) · [Wadler, *Monads for functional programming*](https://homepages.inf.ed.ac.uk/wadler/papers/marktoberdorf/baastad.pdf) · [Danvy and Nielsen, *Defunctionalization at Work*](https://tidsskrift.dk/brics/article/view/21684)
