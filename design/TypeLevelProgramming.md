# Type-level programming in CoD

During on-demand compilation, a type-level program can work with types already known in an ordinary module and contribute to the module world being formed. For example, given a container type, a receiving module can use its element type for a field. The service executes the composed program image after compilation. [Service and compilation stages](RegionalSemanticPlatformCharter.md#52-阶段不是进程的唯一全局属性)

## Design authority

Revision 2 introduces the [quoted option guard](#selecting-ordinary-statements-with-an-option) under [P-869](DesignAuthorityRegistry.md#p-869). The vector’s logical length supplies a bootstrap use for applying a type-level function to a `CodeBlock` value. Revision 1 is **continued** for the production evaluation environment and type projections. Check application grouping with the block in argument position, a malformed skipped body and a valid skipped body with an unresolved name. [User decision](../CHANGELOG.md#h-type-level-option-guards-20261204)

Revision 1 continues [D-15](DesignAuthorityRegistry.md#d-15), P-102 and P-208 from Module worlds r104. The [module-world decision](../CHANGELOG.md#h-type-eval-module-worlds-20261130) establishes the evaluation environment. The [projection decision](../CHANGELOG.md#h-type-level-prefix-projections-20261128) specifies the `deque` example below. The general type evaluator, `mixin` and rules for publishing type-level definitions remain production work in `e-wrks/cod`. The first bootstrap use of quoted type-level source is the option guard below. [Earlier bootstrap scope](../CHANGELOG.md#h-static-mixin-bootstrap-scope-20261128)

## Selecting ordinary statements with an option

The module graph can hold two backing slots while its vector exposes only the first visit. The method must check the public logical length before lending a slot when bounds checking is enabled. In this example `id` is a `VisitId` backed by `UInt64`. The key supplied to the backing array retains its declared index type. [Bounds failure contract](ExceptionControl.md#unchecked-bounds-exceptions-and-optional-checks)

```cod
'unless (opt "no-bounds-checks") {'
    val index <- id:UInt64
    val length <- table.length
    if (index >= length) { throw IndexOutOfBoundsError(index, length) }
'}'
return table.cells[id]
```

The braced ordinary statements form one type-level `CodeBlock` value. In the written source the opening `{'` leaves the type-level expression for ordinary CoD, and `'}` resumes the type-level expression after the block. The braced block occupies one operand position, just as a name bound to that block would. Forming the value parses its contents and preserves their source locations. Only its selection at this statement position contributes those statements to the ordinary program.

At the type level, juxtaposition applies a function and associates to the left. `f x y` means `(f x) y`. An individual `$` is low-precedence, right-associative application. `f $ g $ x` means `f (g x)`. Ordinary CoD keeps its existing operator tokens, including `$>`. [Haskell application grammar](https://www.haskell.org/onlinereport/haskell2010/haskellch3.html) · [Application fixity](https://www.haskell.org/onlinereport/haskell2010/haskellch9.html) · [CoD operator tokens](SymbolicDynamicScope.md#symbolic-operator-tokens)

Let `B` denote the block in the example. Both `unless (opt "no-bounds-checks") B` and `unless (opt "no-bounds-checks") $ B` group as `(unless (opt "no-bounds-checks")) B`. The latter opens with `'unless (opt "no-bounds-checks") $ {'`. Parentheses around the partial application give the same result in `(unless $ opt "no-bounds-checks") B`. The form `unless $ opt "no-bounds-checks" B` groups as `unless ((opt "no-bounds-checks") B)`. The option query yields a Boolean, so applying its result to a block is a type-level error.

`opt "no-bounds-checks"` reads the effective Boolean option for the artifact being compiled. By default it is false and `unless` selects the body. Its statements are checked in their surrounding CoD context. Their reads and throw occur when execution reaches them. With the option enabled, the body is omitted before ordinary name resolution and type checking. An unknown name used only there is diagnosed in the default build and accepted in the opted-out build. A syntax error is diagnosed in both. An omitted statement contributes no call demand, failure path, cleanup registration or executable instruction. Every statement following the guard has its ordinary meaning.

Use the same effective option in an imported library and its generic method specializations. Where a semantic result or an executable entry depends on this selection, its reuse across builds must respect the option. The configured artifact supplies the option during compilation, so a vector read needs no runtime flag lookup. This first use requires the seed and booter to support the block operand, application grouping and this option. General type-level definitions and equations retain their production scope.

## Type evaluation engine

Before the engine runs, ordinary module checking and analysis have already formed a **directed graph admitting cycles (DCG)**. The graph includes type definitions processed so far and serves as the environment for type-level evaluation. The **type evaluation engine** is the high-level virtual machine (HLVM) that executes type-level programs using here callables or functor values generated after parsing. These programs can further change ordinary module worlds and thereby contribute to the final fused world. [DCG and HLVM terminology](../docs/CoDGlossary.md#regions-and-graphs) · [Trusted checking](RegionalSemanticPlatformCharter.md#54-元程序与可信检查核心)

A here callable can be invoked or forwarded synchronously while its supplying activation is live. A functor value has a bound receiver with its own actual owner and checked access. Source grouping determines the parsed forms. Callable boundaries, sharing and invocation counts remain separate questions. [Callable granularity](../CHANGELOG.md#h-type-evaluation-callable-granularity-20261130) · [Here callables](CallableViewsAndCaptures.md#forms-of-here-callable) · [Functor values](CallableStorageAndHereAccess.md#function-value-and-functor-value)

## Product kinds and prefix projections

Suppose ordinary analysis has already established the `deque` type family. The following three forms express the agreed projection example.

```text
'type Container [elem: Type]'
'deque[T] : Container { T -> elem }'
'elem deque[UInt64]'
```

The first form declares a product kind with a field `elem`. Its projection has signature `elem : Container -> Type`. The second form says how members of this particular `deque` family supply the field. In `T -> elem`, the expression on the left supplies the field on the right. The last form groups as `elem (deque[UInt64])` and evaluates to the existing type `UInt64`. A rename of the same family preserves the mapping. A separately declared family named `deque` needs its own mapping. [Type family identity](DomainLanguageDesign.md#type-families-and-member-types)

A template with a parameter `C : Container` can write `'elem C'`. With `C = deque[UInt64]`, a receiving module that uses the result for a field has a field of type `UInt64` in the fused world. With `C = deque[deque[UInt64]]`, the same expression yields `deque[UInt64]`. The projection uses prefix application and works entirely on types.

## Module parameters and nominal identity

The preferred direction is to supply type or kind arguments at a `mixin` site. The selected definition is checked as if written in the receiving module. The examples below use mathematical notation for parameters. [Body mixin contract](SymbolicDynamicScope.md#import-time-alias-translation)

- Given `A : Type` and `F : Type → Type`, supplying `A = UInt64` and `F = deque` makes `F[A]` denote the existing member type `deque[UInt64]`. Supplying `UInt64` for `F` would fail the kind check.
- A template could take a kind `K` and a parameter `X : K`. One choice is `K = Type → Type` and `X = deque`. Here the first argument determines what can be supplied for the second.

If `orders.cod` and `billing.cod` each mix in a declaration of a nominal type `Ticket`, each module defines its own type, even with the same arguments. To share tickets, define and export `Ticket` once in a vocabulary module and select it in both clients. One template can use that shared type and also introduce a receiver-local type. [Receiving declarations and shared identities](ModuleWorlds.md#vocabulary-modules-establish-shared-identities)

## Quoted expressions and proposed equation blocks

Outside the option guard above, the quoted-source proposal uses single apostrophes around one type-level form and triple apostrophes to group declarations. In a parameter declaration `t : K` could bind `t` at kind `K`. In an expression it could check the kind of a term already in scope, as in `'F[A] : Type'`. A possible block gives a type-level function a signature and equations.

```text
'''
widen : Type -> Type;
widen UInt8 = UInt32;
widen UInt32 = UInt64
'''
```

In this sketch `'widen UInt32 : Type'` yields `UInt64`. The argument in `widen UInt64` has the right kind, but neither equation covers it. A located error when that result is needed is one option. The semicolons in the sketch separate declarations independently of line breaks. Ordinary text uses double quotes. [Operator tokens](SymbolicDynamicScope.md#symbolic-operator-tokens) · [Haskell signatures and equations](https://www.haskell.org/onlinereport/haskell2010/haskellch4.html)

The form of a module parameter declaration, argument supply at the mixin site, block grammar and visibility of computed results remain open. Two vocabularies can each declare a projection named `elem`. How projections are exported and selected, who may contribute mappings, and how conflicts are diagnosed remain open. A fallback equation such as `widen t = t` would require an overlap rule. Recursive equations would require a decision about termination. [Deferred mixin questions](../docs/DesignTopics.md#body-mixin-templates)
