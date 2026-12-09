# CoD syntax preview

[`showcase.cod`](https://github.com/e-wrks/cod-lang/blob/main/examples/syntax/showcase.cod) shows idiomatic CoD, including normally written examples of planned features. [`weirdo.cod`](https://github.com/e-wrks/cod-lang/blob/main/examples/syntax/weirdo.cod) uses unusual spellings, token boundaries, and layout to exercise the same highlighters. Read each section independently; neither gallery is a compilable module. For longer examples, see [Idiomatic CoD](https://github.com/e-wrks/cod-lang/blob/main/docs/IdiomaticCoD.md).

| Sections | Syntax |
| --- | --- |
| 01–03 | Modules, text, fractions, generic arrays, owning regions, enums and default exports |
| 04 | Object-oriented CoD: storage inheritance, member interfaces, functors, and indexed methods |
| 05–06 | Function values, inline callbacks, method patterns, symbolic storage, handlers and replay |
| 07–08 | Range and slice patterns, generators, pipelines, and deferred catches |
| 09–10 | Native handles, brands, postfix annotations, raw places, and storage reuse |
| 11–13 | Type families, method delegation, function composition, owner-bound actions, and module initialization |

The previews follow the language design, including forms that bootstrap compilers may not accept yet. The names `fold`, `len`, `local`, and `intrinsic` are ordinary identifiers. `default (+)(a, b)` and `default postage(weight)` [delegate to the preceding family](../../design/SymbolicDynamicScope.md#delegating-to-the-preceding-method-family). Numeric defaults such as `default Int32, Int64` and module forms `default { … }` and `default export` use their own declaration scopes. `touch` remains special, and ordinary construction is written `make`.

- [`CoD.tmLanguage.json`](CoD.tmLanguage.json) is a TextMate grammar with scope `source.cod`, available for future Linguist submission. It is not registered with GitHub.
- [The Zed syntax preview in `e-wrks/cod-mate`](https://github.com/e-wrks/cod-mate/tree/main/editors/zed) contains the Tree-sitter grammar, extension, local installer and optional CoD Dark theme. Its grammar recognizes tokens and balanced groups for highlighting and bracket matching; it is not a CoD parser.

`own`, `from`, `throws`, `enum`, `default`, `extends`, `by`, `reuse`, `raw`, `bits`, and `postpon` are highlighted in recognizable syntax positions, not merely by spelling. The previews still style `data`, `type`, `unit`, and `array` by spelling, including positions where the [lexical name rules](../../design/DesignAuthorityRegistry.md#d-10-contextual-names) allow them as names.

The [owner-bound action preview](../../applications/monad/protocol.md#the-invocation-contract) recognizes action types (`action[Args -> Result]`), explicit and inferred bindings, and the `throwing` and `from` clauses of an invocation contract. Both previews also highlight `shelf_for_batch · filing_batch` as [function composition](../../design/SymbolicDynamicScope.md#function-composition). These examples show the design, not a claim of compiler support.

Both previews distinguish the ancestor type in `super(Ancestor).method()` from the ordinary argument in `super(raw)`. They recognize explicit OO declaration heads (including indexing) and give grouped-method arrows and inline callback arrows separate scopes.

Both previews style [short case heads](../../design/DomainLanguageDesign.md#short-case-heads-and-arm-separators) with the existing literal and receiver scopes. `showcase.cod` shows an explicit wildcard arm with `fallthrough`; `weirdo.cod` shows leading semicolons. The previews do not diagnose [misplaced direct case items](../../design/DomainLanguageDesign.md#case-body-items).

The range and slice examples follow the [selector design](../../design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals). Both previews highlight `..` and `..=` as operators and recognize `by` in common step clauses, including mirrored slice patterns. These are token patterns, not full expression parsing; in a complex range, `by` may keep identifier styling.

Both previews recognize `=:` in `type` and `data` brand declarations and style the backing type. In the current [numeric literal design](../../design/NumericLiterals.md), write `5:UInt64` instead of `5u64`. A postfix annotation applies before infix operators: `a + b:UInt64` annotates `b`, whereas `(a + b):UInt64` applies to the sum. The previews mark the written type boundary without evaluating precedence or conversions. They mark retired suffixes for readers of historical source.

`noreuse` is highlighted in `make … by noreuse` and in placement mappings such as `in (arena:CollectionStore { noreuse as reuser })`. The special owners `static`, `crt`, and `handle` receive owner styling after `in`.

Triple-quoted text keeps its string boundaries even when it contains comments or braces. Quoted [type-level guard fragments](../../design/TypeLevelProgramming.md#selecting-ordinary-statements-with-an-option) are styled separately; their braces do not delimit the ordinary CoD statements between them. Doclet styling requires a recognizable declaration boundary and head; ambiguous tokens stay text. TextMate uses region and line-local lookahead rules, so some split heads fall back to ordinary scopes. Symbolic operators use [maximal runs](../../design/SymbolicDynamicScope.md#symbolic-operator-tokens), including augmented transfers and unknown spellings.

The previews recognize written type positions, including both bracket groups in `array VectorCells[T][UInt64]:T`, generic arguments, callable results and aliases. In `x:Table[K][i]`, `[K]` belongs to the annotation even when a line comment or newline follows `Table`; `[i]` is indexing. Zed's token queries cover a bounded nesting depth for generic arguments. Neither preview resolves names: a bare call such as `Position(...)` or an unqualified module selection keeps ordinary identifier highlighting.


## Check grammar changes

Use [`showcase.cod`](https://github.com/e-wrks/cod-lang/blob/main/examples/syntax/showcase.cod) for a visual check of ordinary CoD and [`weirdo.cod`](https://github.com/e-wrks/cod-lang/blob/main/examples/syntax/weirdo.cod) for edge cases such as `#` inside strings, `//` versus division `/`, contextual words used as names, and type arguments versus indexing across comments. The booter's [`Deque.cod`](../../applications/cod-booter/cod/Deque/__modu__.cod) and [`NativeSource.cod`](../../applications/cod-booter/cod/NativeSource.cod) exercise generic types and native handle heads. For redundant path separators and other lexer edge cases, see [`comments.cod`](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/tests/cod/language/comments.cod). A highlight match is not a feature-support claim; see the [archived seed scope](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/tests/cod/language/README.md#current-implementation-boundary) and the [design authority registry](../../design/DesignAuthorityRegistry.md).
