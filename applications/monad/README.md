# Effectful Lambda — The Ultimate Action?

A shipping desk prepares a quotation, a booking limit and a report request in the same order book. It can keep the resulting workflow until the tariff is known. The booking limit can change before the workflow runs. The report should use the selected shipment, its current limit and the tariff installed for that invocation.

In the [proposed CoD source](shipping.cod), each `>>=` constructs a receiver ADT in the left receiver’s owner. The app can retain that object in the order graph. Returning it through the following signature lends the caller a lexical view of it.

```cod
proc shipment(request:const QuoteRequest in O, limit:const BookingLimit in O, report:const ReportRequest in O)
    -> action[-> ReportId] throwing QuoteUnavailable from (@tariff, @report_base, @print) in O
    where {owner O} {
    action book:[Quote -> BookingOutcome] from (@print) in O = limit
    action workflow = request >>= book >>= report
    return workflow
}
```

Calling the resulting `job()` obtains the quote, passes it once to the booking action and passes the booking outcome once to the reporting action. The trace uses `@print`, hence its presence in the invocation contract. The [freight](surface/freight.cod) and [audit](surface/audit.cod) call methods supply the vocabulary. The application selects the composition operators from `cod/lang`. The [protocol](protocol.md) gives the ownership rules for both receivers and views.

The archive uses `filing_batch <$> report` to turn the report stage into a stage returning a filing batch. It still takes the same booking outcome. Applying the same mapper to the whole shipment gives a niladic receiver that can still raise `QuoteUnavailable`. In both cases `<$>` constructs a receiver in the original owner. [Functor, concrete result types and laws](protocol.md#functor-and-the-mapped-receiver-type)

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

At booter revision `a83192d4` the positional object command and the hosted run both succeed. Three single-edit object controls reject: allocate the booking limit in a second region before linking it into the first, pass the quote directly to the report procedure that requires a booking outcome, or remove the installation of `@on_duty`. The standalone declaration checker on that revision stops earlier at the imported branded quotation result with a checked exception. The booter also rejects the proposed operator syntax in [shipping.cod](shipping.cod). The executable establishes the behavior of the concrete graph; language-level action checking and generic operator lowering remain prospective.

## Research question

Can a compiler give a composed, effectful computation an ordinary action signature, including when a library needs to invoke the caller’s remaining work several times? The [paper draft](../../papers/EffectfulLambda.md) sets out a delimited-control correspondence and a bounded-space question for tail transfers. The [protocol](protocol.md) covers the operator contracts and invocation laws. [CoD world preparation](../../design/AheadOfTimeExecutionPreparation.md#selected-worlds-and-required-dynamic-context) · [Wadler, *Monads for functional programming*](https://homepages.inf.ed.ac.uk/wadler/papers/marktoberdorf/baastad.pdf) · [Danvy and Nielsen, *Defunctionalization at Work*](https://tidsskrift.dk/brics/article/view/21684)
