# CoD syntax preview

[`showcase.cod`](showcase.cod) shows idiomatic CoD, including normally written examples of planned features. [`weirdo.cod`](weirdo.cod) uses unusual spellings, token boundaries, and layout to exercise the same highlighters. Read each section independently; neither gallery is a compilable module. For longer examples, see [Idiomatic CoD](../../docs/IdiomaticCoD.md).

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
- [`zed/`](zed/) contains the Tree-sitter grammar, extension metadata, and Zed queries for `.cod`. The grammar recognizes tokens and balanced groups for highlighting and bracket matching. It does not validate declarations, infer operator roles, or establish CoD source compatibility.

`own`, `from`, `throws`, `enum`, `default`, `extends`, `by`, `reuse`, `raw`, `bits`, and `postpon` are highlighted in recognizable syntax positions, not merely by spelling. The previews still style `data`, `type`, `unit`, and `array` by spelling, including positions where the [lexical name rules](../../design/DesignAuthorityRegistry.md#d-10-contextual-names) allow them as names.

The [owner-bound action preview](../../applications/monad/protocol.md#the-invocation-contract) recognizes action types (`action[Args -> Result]`), explicit and inferred bindings, and the `throwing` and `from` clauses of an invocation contract. Both previews also highlight `shelf_for_batch · filing_batch` as [function composition](../../design/SymbolicDynamicScope.md#function-composition). These examples show the design, not a claim of compiler support.

Both previews distinguish the ancestor type in `super(Ancestor).method()` from the ordinary argument in `super(raw)`. They recognize explicit OO declaration heads (including indexing) and give grouped-method arrows and inline callback arrows separate scopes.

Both previews style [short case heads](../../design/DomainLanguageDesign.md#short-case-heads-and-arm-separators) with the existing literal and receiver scopes. `showcase.cod` shows an explicit wildcard arm with `fallthrough`; `weirdo.cod` shows leading semicolons. The previews do not diagnose [misplaced direct case items](../../design/DomainLanguageDesign.md#case-body-items).

The range and slice examples follow the [selector design](../../design/RangedForAndGenerators.md#concrete-types-of-range-and-slice-literals). Both previews highlight `..` and `..=` as operators and recognize `by` in common step clauses, including mirrored slice patterns. These are token patterns, not full expression parsing; in a complex range, `by` may keep identifier styling.

Both previews recognize `=:` in `type` and `data` brand declarations and style the backing type. In the current [numeric literal design](../../design/NumericLiterals.md), write `5:UInt64` instead of `5u64`. A postfix annotation applies before infix operators: `a + b:UInt64` annotates `b`, whereas `(a + b):UInt64` applies to the sum. The previews mark the written type boundary without evaluating precedence or conversions. They mark retired suffixes for readers of historical source.

`noreuse` is highlighted in `make … by noreuse` and in placement mappings such as `in (arena:CollectionStore { noreuse as reuser })`. The special owners `static`, `crt`, and `handle` receive owner styling after `in`.

Triple-quoted text keeps its string boundaries even when it contains comments or braces. Quoted [type-level guard fragments](../../design/TypeLevelProgramming.md#selecting-ordinary-statements-with-an-option) are styled separately; their braces do not delimit the ordinary CoD statements between them. Doclet styling requires a recognizable declaration boundary and head; ambiguous tokens stay text. TextMate uses region and line-local lookahead rules, so some split heads fall back to ordinary scopes. Symbolic operators use [maximal runs](../../design/SymbolicDynamicScope.md#symbolic-operator-tokens), including augmented transfers and unknown spellings.

The previews recognize written type positions, including both bracket groups in `array VectorCells[T][UInt64]:T`, generic arguments, callable results and aliases. In `x:Table[K][i]`, `[K]` belongs to the annotation even when a line comment or newline follows `Table`; `[i]` is indexing. Zed's token queries cover a bounded nesting depth for generic arguments. Neither preview resolves names: a bare call such as `Position(...)` or an unqualified module selection keeps ordinary identifier highlighting.

## Activate in local Zed

From the repository root on macOS or Linux:

```sh
sh toolchain/syntax/install-zed.sh
```

The installer requires Node.js and the Tree-sitter CLI 0.27.x (on `PATH`, in `.local/tree-sitter` next to this README, or specified as an absolute path in `TREE_SITTER`). For its WebAssembly build, Tree-sitter uses `TREE_SITTER_WASI_SDK_PATH` if set and otherwise can download an editor-only WASI SDK to its cache. This does not configure or build the CoD compiler.

The installer builds a bundle under the ignored `toolchain/syntax/.local/` directory and links it into Zed's installed extensions directory as `cod-preview`. It will not replace an unrelated extension already using that name. Use `ZED_DATA_DIR` for a nondefault Zed user-data directory. The entry links a locally built bundle; Zed's **Install Dev Extension** action (which fetches grammar revisions from Git) is not needed.

Fully quit and restart Zed, then open `showcase.cod`. The language indicator should say **CoD**. To update the preview after editing the grammar or queries, rerun the installer and restart Zed. To remove it, uninstall **CoD Preview** in Zed or remove just the `extensions/installed/cod-preview` symlink from your Zed user-data directory and restart.

## Optional Zed theme: CoD Dark

[CoD Dark](themes/cod-dark.json) is a standalone theme based on the [Ayu Dark theme shipped with Zed 1.29.2](https://github.com/zed-industries/zed/blob/v1.29.2/assets/themes/ayu/ayu.json). It keeps the original UI palette and lime-green strings. Ordinary CoD identifiers are warm yellow. Recognized user-defined type names are cyan, matched in luminance to built-in types. CoD operators are jade green, declaration keywords are ink blue, module directives are italic azure, and the allocation keyword `make` is bold orange-red. Control flow and punctuation remain subdued.

The [accompanying MIT license](themes/ayu-dark-cod.LICENSE) reproduces the [upstream notice](https://github.com/zed-industries/zed/blob/v1.29.2/assets/themes/ayu/LICENSE), including Ike Ku’s copyright. Install the grammar as above, then copy the theme and its license into Zed's user themes directory. On macOS or Linux, from the repository root:

```sh
mkdir -p ~/.config/zed/themes
cp -i toolchain/syntax/themes/cod-dark.json toolchain/syntax/themes/ayu-dark-cod.LICENSE ~/.config/zed/themes/
```

Select **CoD Dark** with `theme selector: toggle`. No `theme_overrides` are needed, and the grammar installer does not change the active theme. For **One Light**, use these optional overrides in your Zed settings:

```json
{
  "theme_overrides": {
    "One Light": {
      "syntax": {
        "keyword.module.cod": { "color": "#805803", "font_style": "italic", "font_weight": 600 },
        "keyword.declaration.cod": { "color": "#186448", "font_weight": 600 },
        "keyword.modifier.const.cod": { "color": "#C60016" },
        "keyword.allocation.cod": { "color": "#506400", "font_weight": 700 },
        "variable.special.cod-symbol": { "color": "#A43650" },
        "operator.cod": { "color": "#405B78" }
      }
    }
  }
}
```

## Check grammar changes

Use [`showcase.cod`](showcase.cod) for a visual check of ordinary CoD and [`weirdo.cod`](weirdo.cod) for edge cases such as `#` inside strings, `//` versus division `/`, contextual words used as names, and type arguments versus indexing across comments. The booter's [`Deque.cod`](../../applications/cod-booter/cod/Deque/__modu__.cod) and [`NativeSource.cod`](../../applications/cod-booter/cod/NativeSource.cod) exercise generic types and native handle heads. For redundant path separators and other lexer edge cases, see [`comments.cod`](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/tests/cod/language/comments.cod). A highlight match is not a feature-support claim; see the [archived seed scope](https://github.com/complyue/cod-project/blob/b7fd6327984f537e2256ca14383bbeedd7e833bd/tests/cod/language/README.md#current-implementation-boundary) and the [design authority registry](../../design/DesignAuthorityRegistry.md).
