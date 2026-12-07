(comment) @comment
[(string) (multiline_string)] @string
(type_level_fragment) @string.special
(number) @number
((number) @number.legacy
  (#match? @number.legacy "(u8|u32|u64|f32|f64)$"))
(boolean) @boolean
(null_literal) @constant.builtin
(builtin_type) @type.builtin
(builtin_function) @function
(symbol) @variable.special.cod-symbol

; Only color names as types in recognizable syntax positions. Bare calls,
; argument arrows, and module selections do not identify a type.
(identifier) @variable.cod

; Do not recolor an initializer or a returned literal as documentation.
; At module level, require a declaration on the right and a list boundary
; on the left; ambiguous intermediate forms stay text.
(source_file
  . (comment)*
  . (multiline_string) @comment.doc
  . (comment)*
  . (identifier "default")?
  . (comment)*
  . ((keyword ["export" "const"]) . (comment)*)*
  . [(keyword ["func" "function" "proc" "procedure" "data" "type" "array" "unit" "region" "symbol"])
     (identifier ["enum" "handle"])])

(source_file
  [(block) (delimiter ";")]
  . (comment)*
  . (multiline_string) @comment.doc
  . (comment)*
  . (identifier "default")?
  . (comment)*
  . ((keyword ["export" "const"]) . (comment)*)*
  . [(keyword ["func" "function" "proc" "procedure" "data" "type" "array" "unit" "region" "symbol"])
     (identifier ["enum" "handle"])])

; Match exact tokens in the tree before trying sibling branches. Broad text
; predicates here can exhaust Zed's query match limit on a full module.
(source_file
  (keyword ["array" "data" "type" "unit"])
  . (comment)*
  . (identifier) @type.cod)

; `enum` is contextual: a declaration head names an enum and its backing type.
(source_file
  (identifier "enum") @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (delimiter ":"))

; Module publication, numeric defaults, and predecessor delegation have distinct heads.
(source_file
  (identifier "default") @keyword.module.cod
  . (comment)*
  . [(block) (keyword "export")])

(source_file
  (identifier "default") @keyword.declaration.cod
  . (comment)* . (builtin_type ["Int32" "Int64" "UInt8" "UInt32" "UInt64" "Float32" "Float64"]))

((identifier "default") @keyword.control.cod
  . (comment)* . (identifier)
  . (comment)* . (parenthesized))

((identifier "default") @keyword.control.cod
  . (comment)* . (parenthesized
    "(" . (comment)*
    . [(operator) (operator_run) (pipeline_operator) (keyword "not") (identifier ["and" "or"])
       ((bracketed "[" . "]") . (operator ["<-" "="])?)]
    . (comment)* . ")")
  . (comment)* . (parenthesized))

(source_file
  (identifier "postpon") @keyword.control.cod
  . (comment)* . [(block) (keyword "catch")])

; Only the module-level field policy head uses `reuse` as a keyword.
(source_file
  (identifier "reuse") @keyword.declaration.cod
  . (comment)* . (identifier) @type.cod
  . (comment)* . (block))

; In a declaration head, `<:` names an abstract parent or conformance type.
(source_file
  (keyword ["data" "type"])
  . (comment)*
  . (identifier)
  . (comment)*
  . (operator "<:")
  . (comment)*
  . (identifier) @type.cod)

; `extends` is an identifier except in a product declaration head.
(source_file
  (keyword "data")
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (identifier "extends") @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (block))

; The dot distinguishes ancestor selection from a parent constructor call.
((keyword "super")
  . (comment)*
  . (parenthesized "(" . (comment)* . (identifier) @type.cod . (comment)* . ")")
  . (comment)*
  . (delimiter ".")
  . (comment)*
  . (identifier)
  . (comment)*
  . (parenthesized))

((keyword ["func" "function" "proc" "procedure"])
  . (comment)*
  . [
    (identifier) @type.cod
    ((keyword "const") . (comment)* . (identifier) @type.cod)
    (parenthesized
      "(" . (comment)* . (keyword "const")?
      . (comment)* . (identifier) @type.cod
      . (comment)* . (keyword "in")
      . (comment)* . (identifier) . (comment)* . ")")
  ]
  . (comment)* . (delimiter ".")
  . (comment)* . [(identifier) @function (symbol) @function (parenthesized)]
  . (comment)* . (parenthesized))

; A `:` target consumes one type argument list, even across comments.
; `q[i]` and `(x:T)[i]` remain ordinary indexed expressions.
((delimiter ":")
  . (comment)*
  . ([(keyword ["const" "ref" "ptr"]) (identifier "raw")] . (comment)*)*
  . (identifier) @type.cod
  . ((comment)* . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)]))?)

(source_file
  (keyword ["data" "array" "type"])
  . (comment)*
  . (identifier)
  . (comment)*
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)]))

(source_file
  (keyword ["data" "array" "type"])
  . (comment)* . (identifier)
  . (comment)* . (bracketed
    (identifier "bits") @keyword.declaration.cod
    . (comment)* . (identifier) @type.cod))

((keyword "where")
  . (comment)* . (block
    (identifier "bits") @keyword.declaration.cod
    . (comment)* . (identifier) @type.cod))

; A nominal bound names both a type parameter and an applied type.
((keyword "where")
  . (comment)* . (block
    (identifier) @type.cod . (comment)* . (operator "<:")
    . (comment)* . (identifier) @type.cod
    . ((comment)* . (bracketed (identifier) @type.cod))?))

(source_file
  (keyword "type")
  . (comment)* . (identifier) . (comment)* . (bracketed)
  . (comment)* . (operator "<:") . (comment)* . (identifier) @type.cod
  . ((comment)* . (bracketed (identifier) @type.cod))?)

; With two bracket groups, the second names the index domain.
(source_file
  (keyword "array")
  . (comment)* . (identifier)
  . (comment)* . (bracketed)
  . (comment)* . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)]))

(source_file
  (keyword "type")
  . (comment)*
  . (identifier)
  . (comment)*
  . (operator "=")
  . (comment)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?)

; Both brand declarations name a backing type; `data Name =` remains a sum head.
(source_file
  (keyword ["type" "data"])
  . (comment)* . (identifier)
  . (comment)* . (operator "=:")
  . (comment)* . (identifier) @type.cod)

((keyword "where")
  . (comment)* . (block
    ["{" (delimiter ",")] . (comment)* . (identifier) @type.cod
    . (comment)* . [(delimiter ",") "}"]))

((keyword ["make" "isa"])
  . (comment)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#not-eq? @type.cod "exception")
  (#not-eq? @type.cod "handle")
  (#not-eq? @type.cod "own"))

((keyword ["func" "function" "proc" "procedure" "here"])
  . (comment)*
  . [(identifier) (parenthesized) (symbol)]?
  . (comment)*
  . (parenthesized)
  . (comment)*
  . (operator "->")
  . (comment)*
  . ((keyword ["ref" "ptr" "val" "const"]) . (comment)*)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#not-match? @type.cod "^(own|handle|exception|throws)$"))

([(parenthesized) (identifier) (builtin_type) (bracketed)]
  . (comment)*
  . (identifier "throws") @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod)

; Parentheses after a numeric representation name a unit in a type position.
((delimiter ":")
  . (keyword "const")?
  . (builtin_type ["Int64" "UInt8" "UInt32" "UInt64" "Float32" "Float64"])
  . (parenthesized (identifier) @type.cod))

((keyword ["func" "function" "proc" "procedure" "here"])
  . [(identifier) (parenthesized)]?
  . (parenthesized)
  . (operator "->")
  . (keyword ["const" "val" "ref" "ptr"])*
  . (builtin_type ["Int64" "UInt8" "UInt32" "UInt64" "Float32" "Float64"])
  . (parenthesized (identifier) @type.cod))

(source_file
  (keyword "using")
  . (keyword "units")
  . (string)
  . (block (identifier) @type.cod))

; A builtin array type application is not an indexed read.
([(delimiter ":") (operator "->")]
  . (comment)* . ((keyword ["const" "ref" "ptr" "val"]) . (comment)*)*
  . (keyword "array") @type.builtin
  . (comment)* . (bracketed (identifier) @type.cod))

; Special owner names and policy selections are contextual.
((keyword "in") . (comment)* . (identifier ["static" "crt" "handle"]) @constant.builtin)

((keyword "make")
  . (comment)* . [(identifier) (keyword "array") (builtin_type)]
  . ((comment)* . (bracketed))?
  . ((comment)* . (parenthesized))?
  . ((comment)* . (keyword "in") . (comment)*
     . [(identifier) (keyword "here") (parenthesized)])?
  . (comment)* . (identifier "by") @keyword
  . (comment)* . [(identifier "noreuse") @constant.builtin (identifier) (keyword "self") (parenthesized)])

((keyword "in") . (comment)* . (parenthesized
  "(" . (comment)* . [(identifier) (keyword "here")]
  . (comment)* . (delimiter ":") . (comment)* . (identifier)
  . (comment)* . (block
    (identifier "noreuse") @constant.builtin . (comment)* . (keyword "as"))))

; `raw` qualifies a typed place. A bare name or a call named `raw` stays ordinary.
((identifier "raw") @keyword.declaration.cod
  . (comment)* . (keyword ["ref" "ptr" "val"]))

; Recognize written ownership and native-resource heads, not bare names.
((identifier "own") @keyword.declaration.cod
  . (comment)* . [(keyword "region") (identifier ["handle" "exception"])])

(source_file
  (identifier "handle") @keyword.declaration.cod
  . (comment)* . (keyword "type")
  . (comment)* . (identifier) @type.cod
  . ((comment)* . (keyword "in") . (comment)* . (identifier) @type.cod)?)

((identifier ["handle" "exception"]) @keyword.declaration.cod
  . (comment)* . (identifier)
  . (comment)* . (delimiter ":"))

((keyword "make")
  . (comment)* . (identifier "own")?
  . (comment)* . [(identifier ["handle" "exception"]) @keyword.declaration.cod (keyword "region") @keyword.declaration.cod]
  . (comment)* . (identifier) @type.cod)

((operator "->")
  . (comment)* . (identifier "own")?
  . (comment)* . (identifier ["handle" "exception"]) @keyword.declaration.cod
  . (comment)* . (delimiter ":"))

((keyword ["export" "symbol" "import" "using" "mixin"])
  . (comment)* . (identifier "from") @keyword.module.cod
  . (comment)* . (string))

((keyword ["make" "throw"])
  . (comment)* . (identifier "exception")?
  . (comment)* . (identifier) @type.cod
  . (comment)* . (parenthesized)?
  . (comment)* . (identifier "from") @keyword.declaration.cod)

((identifier "rethrow")
  . (comment)* . (identifier "from") @keyword.declaration.cod)

((identifier "init") @keyword.declaration.cod
  . (comment)* . [(identifier) (keyword ["val" "ref" "ptr"])]
  . (comment)* . [(parenthesized) (identifier)])

(block
  (identifier "rethrow") @keyword.control.cod
  . (comment)* . [(delimiter ";") "}"])

((keyword "of")
  . (comment)* . (block
    (operator "->")
    . (comment)* . (block
      (identifier "fallthrough") @keyword.control.cod
      . (comment)* . [(delimiter ";") "}"])))

((identifier "rethrow") @keyword.control.cod
  . (comment)* . [(identifier) (keyword)])

([(identifier) (number) (boolean) (null_literal) (parenthesized) (bracketed)]
  . (comment)* . (identifier ["and" "or"]) @operator.cod
  . (comment)* . [(identifier) (number) (boolean) (null_literal) (parenthesized) (keyword "not")])

; Match common compound stops without crossing a comma or an unrelated token.
; `by` is an identifier everywhere else.
((operator [".." "..="])
  . (comment)*
  . (operator ["+" "-"])?
  . [(identifier) (number) (parenthesized)]
  . ((comment)* . [
    ((operator ["+" "-" "*" "/" "%"]) . (comment)* . [(identifier) (number) (parenthesized)])
    ((delimiter ":") . (comment)* . [(identifier) (builtin_type)])
  ])*
  . (comment)*
  . (identifier "by") @keyword
  . (comment)*
  . [(identifier) (number) (parenthesized) (operator ["+" "-"])])

(bracketed
  (operator [".." "..="])
  . (comment)*
  . (identifier "by") @keyword
  . (comment)*
  . [(identifier) (number) (parenthesized) (operator ["+" "-"])])

(parenthesized
  (operator [".." "..="])
  . (comment)* . (identifier "by") @keyword
  . (comment)* . [(identifier) (keyword "val")])

(parenthesized
  (operator [".." "..="])
  . (comment)* . (keyword "val")
  . (comment)* . (identifier)
  . ((comment)* . (delimiter ":") . (comment)* . [(identifier) (builtin_type)] . (parenthesized)?)?
  . (comment)* . (identifier "by") @keyword
  . (comment)* . [(identifier) (keyword "val")])

; Action types also fit the generic type patterns above; prefer the declaration scope.
((identifier "action") @keyword.declaration.cod
  . (comment)* . ((identifier) . (comment)* . (delimiter ":") . (comment)*)?
  . (bracketed
    [(identifier) @type.cod (bracketed (identifier) @type.cod)]*
    (operator "->")
    [(identifier) @type.cod (bracketed (identifier) @type.cod)]*)
  . ((comment)* . (identifier "throwing") @keyword.control.cod
     . (comment)* . (identifier) @type.cod
     . ((comment)* . (delimiter ",") . (comment)* . (identifier) @type.cod)*)?
  . ((comment)* . (identifier "from") @keyword.declaration.cod
     . (comment)* . (parenthesized))?)

((identifier "action") @keyword.declaration.cod
  . (comment)* . (identifier)
  . (comment)* . (operator "="))

; More specific keyword patterns follow the generic fallback.
(keyword) @keyword

(keyword [
  "assert" "break" "case" "catch" "continue" "defer" "else" "fallback"
  "finally" "for" "if" "of" "return" "returning" "throw" "try" "yield"
]) @keyword.control.cod

(keyword [
  "array" "data" "func" "function" "global" "here" "in" "owner"
  "proc" "procedure" "ptr" "ref" "region" "symbol" "type" "unit"
  "units" "val" "var" "where" "yields"
]) @keyword.declaration.cod

(keyword "make") @keyword.allocation.cod
(keyword "const") @keyword.modifier.const.cod
(keyword ["export" "import" "mixin" "using"]) @keyword.module.cod
(keyword ["is" "isa" "not"]) @operator.cod
((keyword "not") . (comment)* . (keyword "in") @operator.cod)

[
  (operator)
  (pipeline_operator)
  (reserved_operator)
] @operator.cod

(operator_run) @operator.cod
((operator_run) @error
  (#eq? @error "::"))

(delimiter) @punctuation.delimiter
["(" ")" "[" "]" "{" "}"] @punctuation.bracket

; A numeral or explicit group makes this colon an expression operator.
([(number) (parenthesized) (string) (multiline_string) (boolean) (null_literal)]
  . (comment)* . (delimiter ":") @operator.cod
  . (comment)* . [(identifier) (builtin_type)])

; The immediate list owns the arm arrow, rather than a nested callback.
((keyword "of")
  . (comment)* . (block
    (parenthesized)
    . (comment)* . (operator "=>") @operator.cod.method))

(parenthesized
  (parenthesized)
  . (comment)* . (operator "=>") @operator.cod.callback
  . (comment)* . (block))

((parenthesized)
  . (comment)* . (parenthesized)
  . (comment)* . (operator "=>") @operator.cod.callback
  . (comment)* . (block))

((keyword "of")
  . (comment)* . (block
    (parenthesized (identifier "_") @constant.builtin)
    . (comment)* . (operator "=>")))

((keyword "of")
  . (comment)* . (block
    (parenthesized (operator "=") . (comment)* . (identifier) @constant)
    . (comment)* . (operator "=>")))

((keyword "of")
  . (comment)* . (block
    [(identifier "_") @constant.builtin (parenthesized (identifier "_") @constant.builtin)]
    . (comment)* . (operator ["->" "|"])))

(parenthesized
  (operator [".." "..="])
  . (comment)* . (identifier "_") @constant.builtin)

(parenthesized
  (operator [".." "..="])
  (identifier "by") . (comment)* . (identifier "_") @constant.builtin)

((keyword ["func" "function" "proc" "procedure"])
  . (comment)* . (keyword "const")?
  . (comment)* . [(identifier) (parenthesized)]
  . (comment)* . (delimiter ".")
  . (comment)* . (parenthesized
    "(" @function
    . [(parenthesized "(" @function . ")" @function) (bracketed "[" @function . "]" @function)]
    . (operator ["<-" "="])? @function
    . ")" @function)
  . (comment)* . (parenthesized))
