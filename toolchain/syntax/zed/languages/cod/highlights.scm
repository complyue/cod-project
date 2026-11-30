(comment) @comment
[(string) (multiline_string)] @string
(number) @number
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
  . (identifier)? @_doc_default
  . (comment)*
  . ((keyword) @_doc_prefix . (comment)*)*
  . [(keyword) @_doc_declaration (identifier) @_doc_contextual_declaration]
  (#eq? @_doc_default "default")
  (#any-of? @_doc_prefix "export" "const")
  (#any-of? @_doc_declaration "func" "function" "proc" "procedure" "data" "type"
    "array" "unit" "region" "symbol")
  (#any-of? @_doc_contextual_declaration "enum" "handle"))

(source_file
  [(block) (delimiter) @_doc_boundary]
  . (comment)*
  . (multiline_string) @comment.doc
  . (comment)*
  . (identifier)? @_doc_default
  . (comment)*
  . ((keyword) @_doc_prefix . (comment)*)*
  . [(keyword) @_doc_declaration (identifier) @_doc_contextual_declaration]
  (#eq? @_doc_boundary ";")
  (#eq? @_doc_default "default")
  (#any-of? @_doc_prefix "export" "const")
  (#any-of? @_doc_declaration "func" "function" "proc" "procedure" "data" "type"
    "array" "unit" "region" "symbol")
  (#any-of? @_doc_contextual_declaration "enum" "handle"))

(source_file
  (keyword) @_type_declaration
  . (comment)*
  . (identifier) @type.cod
  (#any-of? @_type_declaration "array" "data" "type" "unit"))

; `enum` is contextual: a declaration head names an enum and its backing type.
(source_file
  (identifier) @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (delimiter) @_enum_colon
  (#eq? @keyword.declaration.cod "enum")
  (#eq? @_enum_colon ":"))

; Both forms of a module's default export selection.
(source_file
  (identifier) @keyword.module.cod
  . (comment)*
  . [(block) (keyword) @_default_export]
  (#eq? @keyword.module.cod "default")
  (#eq? @_default_export "export"))

; In a declaration head, `<:` names an abstract parent or conformance type.
(source_file
  (keyword) @_abstract_relation
  . (comment)*
  . (identifier)
  . (comment)*
  . (operator) @_abstract_relation_operator
  . (comment)*
  . (identifier) @type.cod
  (#any-of? @_abstract_relation "data" "type")
  (#eq? @_abstract_relation_operator "<:"))

; `extends` is an identifier except in a product declaration head.
(source_file
  (keyword) @_product
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (identifier) @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod
  . (comment)*
  . (block)
  (#eq? @_product "data")
  (#eq? @keyword.declaration.cod "extends"))

; The dot distinguishes ancestor selection from a parent constructor call.
((keyword) @_super
  . (comment)*
  . (parenthesized "(" . (comment)* . (identifier) @type.cod . (comment)* . ")")
  . (comment)*
  . (delimiter) @_super_dot
  . (comment)*
  . (identifier)
  . (comment)*
  . (parenthesized)
  (#eq? @_super "super")
  (#eq? @_super_dot "."))

((keyword) @_member_declaration
  . (comment)*
  . [
    (identifier) @type.cod
    ((keyword) @_receiver_const . (comment)* . (identifier) @type.cod)
    (parenthesized
      "(" . (comment)* . (keyword)? @_receiver_const
      . (comment)* . (identifier) @type.cod
      . (comment)* . (keyword) @_receiver_in
      . (comment)* . (identifier) . (comment)* . ")")
  ]
  . (comment)* . (delimiter) @_member_dot
  . (comment)* . [(identifier) @function (symbol) @function (parenthesized)]
  . (comment)* . (parenthesized)
  (#any-of? @_member_declaration "func" "function" "proc" "procedure")
  (#eq? @_receiver_const "const")
  (#eq? @_receiver_in "in")
  (#eq? @_member_dot "."))

; Match arguments only after syntax that identifies a type. `q[i]` remains
; an ordinary indexed expression. Query the written list and its nested lists.
((delimiter) @_type_separator
  . (comment)*
  . (keyword)? @_type_modifier
  . (comment)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#eq? @_type_separator ":")
  (#eq? @_type_modifier "const"))

(source_file
  (keyword) @_generic_declaration
  . (comment)*
  . (identifier)
  . (comment)*
  . (bracketed (identifier) @type.cod)
  (#any-of? @_generic_declaration "data" "array"))

(source_file
  (keyword) @_type_alias
  . (comment)*
  . (identifier)
  . (comment)*
  . (operator) @_alias_equals
  . (comment)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#eq? @_type_alias "type")
  (#eq? @_alias_equals "="))

((keyword) @_where
  . (comment)*
  . (block
    "{" . (comment)* . (identifier) @type.cod
    . (comment)* . [(delimiter) @_where_item_end "}"])
  (#eq? @_where "where")
  (#eq? @_where_item_end ","))

((keyword) @_where
  . (comment)*
  . (block
    (delimiter) @_where_comma . (comment)* . (identifier) @type.cod
    . (comment)* . [(delimiter) @_where_item_end "}"])
  (#eq? @_where "where")
  (#eq? @_where_comma ",")
  (#eq? @_where_item_end ","))

((keyword) @_type_operator
  . (comment)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#any-of? @_type_operator "make" "isa")
  (#not-eq? @type.cod "exception")
  (#not-eq? @type.cod "handle")
  (#not-eq? @type.cod "own"))

((keyword) @_callable_declaration
  . (comment)*
  . [(identifier) (parenthesized) (symbol)]?
  . (comment)*
  . (parenthesized)
  . (comment)*
  . (operator) @_result_arrow
  . (comment)*
  . ((keyword) @_result_modifier . (comment)*)*
  . (identifier) @type.cod
  . (bracketed [(identifier) @type.cod (bracketed (identifier) @type.cod)])?
  (#any-of? @_callable_declaration "func" "function" "proc" "procedure" "here")
  (#eq? @_result_arrow "->")
  (#any-of? @_result_modifier "ref" "ptr" "val" "const")
  (#not-match? @type.cod "^(own|handle|exception|throws)$"))

([(parenthesized) (identifier) (builtin_type) (bracketed)]
  . (comment)*
  . (identifier) @keyword.declaration.cod
  . (comment)*
  . (identifier) @type.cod
  (#eq? @keyword.declaration.cod "throws"))

; The parentheses after a numeric representation name a unit only in a type.
; Check optional modifiers together with the required representation so the
; predicate also matches an unqualified type.
((delimiter) @_unit_colon
  . (keyword)? @_unit_head
  . (builtin_type) @_unit_head
  . (parenthesized (identifier) @type.cod)
  (#eq? @_unit_colon ":")
  (#any-of? @_unit_head "const" "Int64" "UInt8" "UInt32" "UInt64" "Float32" "Float64"))

((keyword) @_unit_callable
  . [(identifier) (parenthesized)]?
  . (parenthesized)
  . (operator) @_unit_arrow
  . (keyword)* @_unit_head
  . (builtin_type) @_unit_head
  . (parenthesized (identifier) @type.cod)
  (#any-of? @_unit_callable "func" "function" "proc" "procedure" "here")
  (#eq? @_unit_arrow "->")
  (#any-of? @_unit_head "const" "val" "ref" "ptr"
    "Int64" "UInt8" "UInt32" "UInt64" "Float32" "Float64"))

(source_file
  (keyword) @_using
  . (keyword) @_units
  . (string)
  . (block (identifier) @type.cod)
  (#eq? @_using "using")
  (#eq? @_units "units"))

; Recognize written ownership and native-resource heads, not bare names.
((identifier) @keyword.declaration.cod
  . (comment)* . [(keyword) @_owner_kind (identifier) @_owner_kind]
  (#eq? @keyword.declaration.cod "own")
  (#any-of? @_owner_kind "region" "handle" "exception"))

(source_file
  (identifier) @keyword.declaration.cod
  . (comment)* . (keyword) @_handle_type
  . (comment)* . (identifier) @type.cod
  . ((comment)* . (keyword) @_handle_in . (comment)* . (identifier) @type.cod)?
  (#eq? @keyword.declaration.cod "handle")
  (#eq? @_handle_type "type")
  (#eq? @_handle_in "in"))

((identifier) @keyword.declaration.cod
  . (comment)* . (identifier)
  . (comment)* . (delimiter) @_resource_colon
  (#any-of? @keyword.declaration.cod "handle" "exception")
  (#eq? @_resource_colon ":"))

((keyword) @_make_resource
  . (comment)* . (identifier)? @_resource_own
  . (comment)* . [(identifier) @keyword.declaration.cod (keyword) @keyword.declaration.cod]
  . (comment)* . (identifier) @type.cod
  (#eq? @_make_resource "make")
  (#eq? @_resource_own "own")
  (#any-of? @keyword.declaration.cod "handle" "exception" "region"))

((operator) @_resource_result_arrow
  . (comment)* . (identifier)? @_resource_result_own
  . (comment)* . (identifier) @keyword.declaration.cod
  . (comment)* . (delimiter) @_resource_result_colon
  (#eq? @_resource_result_arrow "->")
  (#eq? @_resource_result_own "own")
  (#any-of? @keyword.declaration.cod "handle" "exception")
  (#eq? @_resource_result_colon ":"))

((keyword) @_selection
  . (comment)* . (identifier) @keyword.module.cod
  . (comment)* . (string)
  (#any-of? @_selection "export" "symbol" "import" "using" "mixin")
  (#eq? @keyword.module.cod "from"))

((keyword) @_construction
  . (comment)* . (identifier)? @_exception_marker
  . (comment)* . (identifier) @type.cod
  . (comment)* . (parenthesized)?
  . (comment)* . (identifier) @keyword.declaration.cod
  (#any-of? @_construction "make" "throw")
  (#eq? @_exception_marker "exception")
  (#eq? @keyword.declaration.cod "from"))

((identifier) @_rethrow
  . (comment)* . (identifier) @keyword.declaration.cod
  (#eq? @_rethrow "rethrow")
  (#eq? @keyword.declaration.cod "from"))

((identifier) @keyword.declaration.cod
  . (comment)* . [(identifier) (keyword) @_init_mode]
  . (comment)* . [(parenthesized) (identifier)]
  (#eq? @keyword.declaration.cod "init")
  (#any-of? @_init_mode "val" "ref" "ptr"))

(block
  (identifier) @keyword.control.cod
  . (comment)* . [(delimiter) @_control_end "}"]
  (#eq? @keyword.control.cod "rethrow")
  (#eq? @_control_end ";"))

((keyword) @_case_of
  . (comment)* . (block
    (operator) @_case_arrow
    . (comment)* . (block
      (identifier) @keyword.control.cod
      . (comment)* . [(delimiter) @_control_end "}"]))
  (#eq? @_case_of "of")
  (#eq? @_case_arrow "->")
  (#eq? @keyword.control.cod "fallthrough")
  (#eq? @_control_end ";"))

((identifier) @keyword.control.cod
  . (comment)* . [(identifier) (keyword)]
  (#eq? @keyword.control.cod "rethrow"))

([(identifier) (number) (boolean) (null_literal) (parenthesized) (bracketed)]
  . (comment)* . (identifier) @operator.cod
  . (comment)* . [(identifier) (number) (boolean) (null_literal) (parenthesized) (keyword) @_word_operand]
  (#any-of? @operator.cod "and" "or")
  (#any-of? @_word_operand "not" "true" "false"))

; Match common compound stops without crossing a comma or an unrelated token.
; `by` is an identifier everywhere else.
((operator) @_range
  . (comment)*
  . (operator)? @_stop_sign
  . [(identifier) (number) (parenthesized)]
  . ((comment)* . (operator) @_stop_operator . (comment)* . [(identifier) (number) (parenthesized)])*
  . (comment)*
  . (identifier) @keyword
  . (comment)*
  . [(identifier) (number) (parenthesized) (operator) @_step_sign]
  (#any-of? @_range ".." "..=")
  (#any-of? @_stop_sign "+" "-")
  (#any-of? @_stop_operator "+" "-" "*" "/" "%")
  (#eq? @keyword "by")
  (#any-of? @_step_sign "+" "-"))

([
  (bracketed
    (operator) @_open_range
    . (comment)*
    . (identifier) @keyword
    . (comment)*
    . [(identifier) (number) (parenthesized) (operator) @_open_step_sign])
  (parenthesized
    (operator) @_open_range
    . (comment)*
    . (identifier) @keyword
    . (comment)*
    . [(identifier) (keyword) @_step_binder])
 ]
  (#any-of? @_open_range ".." "..=")
  (#eq? @keyword "by")
  (#eq? @_step_binder "val")
  (#any-of? @_open_step_sign "+" "-"))

(parenthesized
  (operator) @_slice_range
  . (comment)* . (keyword) @_slice_val
  . (comment)* . (identifier)
  . ((comment)* . (delimiter) @_slice_colon . (comment)* . [(identifier) (builtin_type)] . (parenthesized)?)?
  . (comment)* . (identifier) @keyword
  . (comment)* . [(identifier) (keyword) @_slice_step_val]
  (#any-of? @_slice_range ".." "..=")
  (#eq? @_slice_val "val")
  (#eq? @_slice_colon ":")
  (#eq? @keyword "by")
  (#eq? @_slice_step_val "val"))

; More specific keyword patterns follow the generic fallback.
(keyword) @keyword

((keyword) @keyword.control.cod
  (#any-of? @keyword.control.cod
    "assert" "break" "case" "catch" "continue" "defer" "else" "fallback"
    "finally" "for" "if" "of" "return" "returning" "throw" "try"
    "yield"))

((keyword) @keyword.declaration.cod
  (#any-of? @keyword.declaration.cod
    "array" "data" "func" "function" "global" "here" "in" "owner"
    "proc" "procedure" "ptr" "ref" "region" "symbol" "type" "unit"
    "units" "val" "var" "where" "yields"))

((keyword) @keyword.allocation.cod
  (#eq? @keyword.allocation.cod "make"))

((keyword) @keyword.modifier.const.cod
  (#eq? @keyword.modifier.const.cod "const"))

((keyword) @keyword.module.cod
  (#any-of? @keyword.module.cod "export" "import" "mixin" "using"))

((keyword) @operator.cod
  (#any-of? @operator.cod "is" "isa" "not"))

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

; The immediate list owns the arm arrow, rather than a nested callback.
((keyword) @_method_of
  . (comment)* . (block
    (parenthesized)
    . (comment)* . (operator) @operator.cod.method)
  (#eq? @_method_of "of")
  (#eq? @operator.cod.method "=>"))

(parenthesized
  (parenthesized)
  . (comment)* . (operator) @operator.cod.callback
  . (comment)* . (block)
  (#eq? @operator.cod.callback "=>"))

((parenthesized)
  . (comment)* . (parenthesized)
  . (comment)* . (operator) @operator.cod.callback
  . (comment)* . (block)
  (#eq? @operator.cod.callback "=>"))

((keyword) @_method_of
  . (comment)* . (block
    (parenthesized (identifier) @constant.builtin)
    . (comment)* . (operator) @_arm_arrow)
  (#eq? @_method_of "of")
  (#eq? @_arm_arrow "=>")
  (#eq? @constant.builtin "_"))

((keyword) @_method_of
  . (comment)* . (block
    (parenthesized (operator) @_pattern_equals . (comment)* . (identifier) @constant)
    . (comment)* . (operator) @_arm_arrow)
  (#eq? @_method_of "of")
  (#eq? @_arm_arrow "=>")
  (#eq? @_pattern_equals "="))

((keyword) @_case_of
  . (comment)* . (block
    [(identifier) @constant.builtin (parenthesized (identifier) @constant.builtin)]
    . (comment)* . (operator) @_case_arrow)
  (#eq? @_case_of "of")
  (#any-of? @_case_arrow "->" "|")
  (#eq? @constant.builtin "_"))

(parenthesized
  (operator) @_slice_operator
  . (comment)* . (identifier) @constant.builtin
  (#any-of? @_slice_operator ".." "..=")
  (#eq? @constant.builtin "_"))

(parenthesized
  (operator) @_slice_operator
  (_)*
  (identifier) @_slice_by . (comment)* . (identifier) @constant.builtin
  (#any-of? @_slice_operator ".." "..=")
  (#eq? @_slice_by "by")
  (#eq? @constant.builtin "_"))

((keyword) @_oo_declaration
  . (comment)* . (keyword)? @_oo_const
  . (comment)* . [(identifier) (parenthesized)]
  . (comment)* . (delimiter) @_oo_dot
  . (comment)* . (parenthesized
    "(" @function
    . [(parenthesized "(" @function . ")" @function) (bracketed "[" @function . "]" @function)]
    . (operator)? @function
    . ")" @function)
  . (comment)* . (parenthesized)
  (#any-of? @_oo_declaration "func" "function" "proc" "procedure")
  (#eq? @_oo_const "const")
  (#eq? @_oo_dot ".")
  (#any-of? @function "(" ")" "[" "]" "<-" "="))
