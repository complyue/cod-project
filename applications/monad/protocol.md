# Owner-bound actions

## The invocation contract

```text
action[argument-types -> result-type] [throwing checked-exceptions] [from (effect-symbols)] in O
action name:[argument-types -> result-type] [throwing checked-exceptions] [from (effect-symbols)] in O = receiver
action name = receiver
```

`action[-> ReportId] … in O` is niladic. `action[Quote -> BookingOutcome] … in O` takes a quote. Use the first form in a type position such as a procedure result. In an explicitly typed lexical declaration, put the name between `action` and the signature. The `=` evaluates the right-hand side once and binds the view to the selected receiver. Any composition on the right has its ordinary construction effects. This follows the existing callable binding precedent `func transform = plus_one`. The trailing `in O` is required in a written action type. For an explicitly written type, omitted `throwing` gives an empty checked-exception ceiling and omitted `from` gives an empty incoming effect requirement. Invocation follows ordinary procedure permissions. An empty `from` alone grants no purity guarantee. [Callable value kinds](../../design/CallableStorageAndHereAccess.md#callable-value-kinds)

`throwing` belongs to the action invocation. `throws` on a procedure declaration belongs to calling that procedure. A factory can thus return an action that will throw when called, even though constructing the receiver never raises that checked exception. `from` lists the canonical dynamic symbols that the caller must supply at invocation, directly or through its calling context. Preparing operands and constructing composites have their own effects and departures. An implementation that reads the current tariff while binding the action would give the wrong result on the second invocation. [Exception contracts](../../design/ExceptionControl.md) · [Effect requirements](../../design/SymbolicDynamicScope.md#family-wide-effect-requirements-before-20)

## What keeps a callable usable for its next invocation?

**A `here` body is activation-bound. An `action … in O` view is receiver-bound.** Either can be invoked more than once.

| | What the next call needs | What the shipping desk can do |
| --- | --- | --- |
| `here file(…) -> UInt64` | The original supplying call is still active. The body can use the supplier’s live bindings. Synchronous forwarding preserves the control destinations of the supplied brace form. | Forward the filing body to the archive policy and invoke it for two outcomes before returning to its supplier. |
| `action job:[-> ReportId] … in O` | The caller can still borrow the selected receiver in its actual owner O and supply the declared effects for this invocation. | Return the composed workflow to the desk, install today’s tariff and reporting destination, then call the workflow. |

The analogy with an ownerless `val` concerns one property of `here`: its signature needs no designated receiver owner. A body can still depend on storage owned by its supplier. Like a `ref … in O`, the action view selects a particular target in O. An owned graph can retain the receiver data so a later caller can form a fresh lexical action view. [Synchronous forwarding and escape](../../design/CallableStorageAndHereAccess.md#where-stored-values-differ-from-live-slots)

In the proposed shipment source, `charge` obtains `job` from `shipment`. The factory has returned when `job()` uses the tariff and reporting destination installed by `charge` and the `@print` supplied by its caller. In the ordinary-CoD comparator, `quote_alternatives` lends its filing body to `review_filings`, which forwards it to `compare_filings`. With two alternatives the body reports twice while the original call is active. For the rejection case, try to retain that supplied body inside the workflow and invoke it after the supplying call returns. The compiler must diagnose the attempted escape even if the order book O and all data the body reads are still live. [Returned shipment](shipping.cod) · [Forwarded filing body](demo.cod)

## What is fixed by `in O`?

**For the lifetime of each binding the compiler must establish one actual owner.** An owner parameter can denote a different region on each call. Within a call, every use of that binding must agree on the original owner. Different names proved to denote the same owner are sufficient. Equal pointer widths, a shared type or coincident offsets are insufficient. A branch can select different receivers in O; joining alternatives from unrelated O and P into a single view in O must fail. This rule concerns owner identity. The backing base may move and writable data may change.

| Binding | Whose owner is O? | What stays selected? |
| --- | --- | --- |
| `val var ceiling in O -> limit.ceiling` | The selected field’s storage owner | The same field, including after a backing move. A write through the alias updates the field. |
| `action job:[-> ReportId] … in O = workflow` | The selected receiver ADT’s owner | The same receiver for this prepared view. Rebinding the source reference leaves the view on its original receiver. |

For `ref p:T in O`, the target is in O while the local binding slot ordinarily belongs to the lexical invocation. Consequently, `var alias in O -> p` cannot relabel that local slot as a regional field. In both examples above the compiler must also establish liveness and access at use. Replacing or releasing the owner invalidates outstanding uses. [Declared place aliases](../../design/CallableViewsAndCaptures.md#declared-place-aliases) · [The two owner roles for reference slots](../../design/CallableViewsAndCaptures.md#compiler-rule-target-sharing-is-not-binding-slot-aliasing)

An action view has no independently addressable language slot. Its private receiver selection and call evidence may reside in registers or on the stack. It can be passed, or returned into a caller's lexical context while the receiver owner remains live. It cannot be stored in an owned graph, directly, inside another product, or as an array element. A graph may store the receiver ADT or a permitted same-owner reference to it. A caller later borrows that data as an action under its applicable callable view. This works equally for lexical receivers whose uses stay within their lifetime. [Callable views have lexical storage](../../design/CallableViewsAndCaptures.md#callable-views-have-lexical-storage)

## Composition

For a niladic receiver producing A and a receiver taking A and producing B, `p >>= k` constructs **a callable ADT in O**. The left receiver determines the default destination. Construction requires authority to allocate there. Prepare operands once, left to right, before constructing their binary composite. A left-associated chain finishes its first composition before preparing the next operand. An ordinary distinct-destination construction must still respect stored-edge ownership. A foreign receiver cannot be silently copied or retained in O.

On invocation, evaluate `p()`, then `k(result)`, returning its result. If `p()` raises an exception, `k` is skipped. An explicitly action-valued result remains a view with its own owner and call contract. Independent results such as `ReportId` outlive the receiver. The composite’s incoming symbols and checked failures cover every applicable operation after local supplies and handlers. The typed [shipment](shipping.cod) composes the two distinct result domains without an application-specific sequencing operator.

`p <&> q` and `p <|> q` likewise construct receiver ADTs in O from two Boolean receivers. Both operands are prepared. On invocation a false left operand skips the right conjunct and a true left operand skips the right disjunct. A left-hand throw propagates. A potentially reached right-hand receiver contributes to the invocation contract even when a particular execution takes the shortcut.

Ordinary owner acquisition, current Reuser behavior and construction failures remain observable. If construction of a second link fails, the first link already constructed and independent earlier effects retain their ordinary meaning. Fused-world preparation may resolve a known receiver directly or prepare a local choice among reachable receivers. Any optimization must preserve construction order, owner identity, access and the invocation's dynamic context. A runtime-length sequence may store as many ADT nodes as needed in its owner and expose one lexical action view. [Storage and acquisition](../../design/ConstructionAndAcquisition.md) · [AOT local dispatch](../../design/AheadOfTimeExecutionPreparation.md#local-micro-dispatch-points)

## Functor and the mapped receiver type

In the example vocabulary `g · f` is ordinary unary function composition. If `f : A → B` and `g : B → C`, then `g · f : A → C` and `(g · f)(x)` computes `g(f(x))`. The archive uses `shelf_for_batch · filing_batch` both to locate a previously issued report by number and to compute where to file a newly issued report. The reporting effect belongs to the source action in the latter use. Parentheses make the grouping with `<$>` explicit. CoD assigns U+00B7 MIDDLE DOT to the selected composition vocabulary. The booter and production compiler must generate the concrete composition type and callable implementation. The booter links generated code into the caller’s executable. The executable comparator expresses the two calls explicitly. [Symbolic operator tokens](../../design/SymbolicDynamicScope.md#symbolic-operator-tokens)

In the archive, `action filed = filing_batch <$> report` asks the compiler to infer the full invocation contract and the actual owner from the selected receiver. A suggested IDE hover is:

```cod
action filed:[BookingOutcome -> FilingBatch] from (@report_base, @print) in O
```

The inferred form preserves the selected action's checked failures and incoming effects. An explicit signature can select the intended call when inference leaves multiple possibilities. The same expression can initialize `ref filed = filing_batch <$> report` when the application needs the concrete receiver as data. Both bindings select the same kind of mapping node and construct it once. For a reference to a compiler-generated type, the IDE can describe its origin as “mapping of `report` by `filing_batch`” and show its call signature alongside it.

In Haskell, `(<$>)` is the infix spelling of `fmap`. Given a function from A to B, it takes an `F A` to an `F B` for the **same F**. A CoD callable ADT is an individual receiver. The Haskell sense of “functor” applies here to the family of computations obtained by **varying their normal result type**. For this action interpretation, fix the actual owner O, the argument list, and the invocation contract for effects and failures. Vary the result. This requires no user-visible uppercase `Action` type. [Haskell Data.Functor](https://downloads.haskell.org/ghc/8.8.2-rc1/docs/html/libraries/base-4.13.0.0/Data-Functor.html)

The archive's ordinary function `filing_batch` maps a `ReportId` to the `FilingBatch` containing it. It takes no dynamic input and adds no checked failure. That same function supplies both of these mappings in [shipping.cod](shipping.cod).

| Expression | Source receiver accepts | Normal result when the mapped receiver is called | Invocation requirements retained |
| --- | --- | --- | --- |
| `filing_batch <$> report` | One `BookingOutcome` | `FilingBatch` | `from (@report_base, @print) in O` |
| `filing_batch <$> shipment(request, limit, report)` | No arguments | `FilingBatch` | `throwing QuoteUnavailable from (@tariff, @report_base, @print) in O` |

In each row the **immediate result of the operator is a concrete receiver ADT in the right operand's owner O**. Its concrete type can be inferred and private. The two products store references to different source types. Neither their representation nor the concrete type of any other mapping needs to be universal. A lexical view of the first product has the complete type `action[BookingOutcome -> FilingBatch] from (@report_base, @print) in O`. The batch number appears only on invocation. All written arguments, along with their modes and owner obligations, still belong to the source call.

Prepare the mapper and source once in written order and construct the product in O. Each invocation calls the source once with the original arguments. A normal return supplies one value to the mapper; a source failure propagates immediately. A statically selected function such as `filing_batch` can be part of the product's call method. A mapper with receiver data needs a permitted same-owner selection for that receiver. Neither route stores a lexical action or function value in the graph. Borrowed inputs or results would still need their original owner, access and lifetime evidence; the executable uses independent branded numbers.

`<$>` transforms the source's normal result. If the mapper itself returns an action, the mapped call returns that inner action to its caller, with its owner and invocation contract intact. There is no implicit second call. In the shipment's `>>=`, the supplied booking receiver *performs* the next effectful step when it is called with the quote. The archive's mapper needs only ordinary arithmetic. For the Functor laws here, consider total, observationally pure mappers with no additional incoming symbols or checked failures. A general `func` annotation alone does not establish these properties.

Ordinary overloads can give other families their own maps. For example, mapping an optional report would preserve absence and transform the present report ID. Writing one helper polymorphic over *every* such family would also require a way to quantify over F and its mapping operation. The shipment needs only the action overload. The proposed Boolean `<&>` in this vocabulary keeps its existing short-circuit meaning.

**Identity and composition have an observable boundary.** Compare invocations of successfully prepared receivers with the same input, live source state and dynamic bindings. An identity map should give the same result, effects and failure as the original. Mapping two pure functions in succession should agree with mapping their ordinary composition once. In the [executable](demo.cod), `shelf_for_batch <$> (filing_batch <$> report)` and `(shelf_for_batch · filing_batch) <$> report` are represented explicitly. The latter uses the ordinary function `shelf_for_report`. Both call the reporting operation once and yield shelf 17. Their owned graphs contain different numbers of mapping nodes.

Full CoD observations also include the preparation itself. The identity control calls the original report successfully under a 32-byte hard limit, then receives `RegionCapacityExceededError` constructing the identity-mapped receiver. With a 40-byte limit, both calls return report 171080. Thus identity at invocation does not license the compiler to delete a required acquisition. The same distinction matters for observable receiver identity and Reuser behavior. These checks give examples at the two pointer widths; the general laws still need a semantics and proof.

## Scope of the example

The executable represents this particular composition with concrete products and reads scalar fields for the two ordinary procedure calls that install the dynamic context. Those field reads have no effects in this workload. The surface example uses ordinary receiver call methods and the proposed owner-qualified views and operators. Cross-Actor transport, a persistent executable view and general law-based rewrites have no implementation in this prototype.

To claim the monad laws, specify a unit and an equality that accounts for preparation, invocation, allocation and failure. Reassociating a construction across an effect installation or changing which regional allocation fails can be observed even when successful calls produce equal values.
