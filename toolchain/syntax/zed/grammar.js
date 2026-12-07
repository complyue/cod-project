// An editor grammar, not a second CoD compiler. Keep grouping and lexical
// categories, but leave declaration validity and operator roles to the compiler.
module.exports = grammar({
  name: 'cod',
  word: $ => $._word,
  extras: $ => [/\s/, $.comment],
  rules: {
    source_file: $ => repeat($._item),
    _item: $ => choice(
      $.block, $.parenthesized, $.bracketed, $.identifier, $.symbol,
      $.string, $.multiline_string, $.type_level_fragment, $.number, $.boolean, $.null_literal,
      $.builtin_type,
      $.keyword, $.builtin_function, $.operator, $.pipeline_operator,
      $.reserved_operator, $.operator_run, $.delimiter,
    ),

    block: $ => seq('{', repeat($._item), '}'),
    parenthesized: $ => seq('(', repeat($._item), ')'),
    bracketed: $ => seq('[', repeat($._item), ']'),

    _word: _ => /[a-zA-Z_][a-zA-Z_0-9]*/,
    // These spellings stay identifiers; exposing the exact token lets queries
    // select the context without starting a match at every ordinary name.
    identifier: $ => choice(
      $._word, '_', 'action', 'and', 'bits', 'by', 'crt', 'default', 'enum', 'exception', 'extends',
      'fallthrough', 'from', 'handle', 'init', 'noreuse', 'or', 'own', 'postpon', 'raw',
      'rethrow', 'reuse', 'static', 'throwing', 'throws',
    ),
    symbol: _ => /@[a-zA-Z_][a-zA-Z_0-9]*/,
    comment: _ => /#[^\r\n]*/,
    // An incomplete path stays highlighted up to the end of the line. Unlike
    // the compiler, the editor must tolerate incomplete input during an edit.
    string: _ => token(/"([^"\\\r\n]|\\[^\r\n])*"?/),
    // Neither newlines nor grouping punctuation inside this token start code.
    multiline_string: _ => token(/"""([^"\\]|\\[^\r\n]|"{1,2}([^"\\]|\\[^\r\n]))*"{0,3}/),
    // The braces in quoted type-level fragments do not group ordinary CoD.
    type_level_fragment: _ => token(/'([^'"\\]|\\[^\r\n]|"([^"\\\r\n]|\\[^\r\n])*")*'/),
    // Keep legacy suffixes in a single token for pre-migration bootstrap code.
    number: _ => token(choice(
      /[0-9]+(\.[0-9]+)?([eE][+-]?[0-9]+)?f(32|64)/,
      /[0-9]+(\.[0-9]+([eE][+-]?[0-9]+)?|[eE][+-]?[0-9]+)/,
      /[0-9]+(u(8|32|64))?/,
    )),
    boolean: _ => choice('true', 'false'),
    null_literal: _ => 'null',
    builtin_type: _ => choice(
      'bool', 'void', '⊥', 'Int32', 'Int64', 'UInt8', 'UInt32', 'UInt64', 'Float32', 'Float64',
      'String', 'CString',
    ),
    keyword: _ => choice(
      'array', 'as', 'assert', 'behave', 'break', 'capacity', 'case', 'catch',
      'const', 'continue', 'conversion', 'data', 'defer', 'effect', 'else',
      'export', 'fallback', 'finally', 'for', 'func', 'function',
      'global', 'here', 'if', 'import', 'in', 'is', 'isa', 'make',
      'mixin', 'not', 'of', 'owner', 'perform', 'proc', 'procedure',
      'ptr', 'ref', 'region', 'return', 'returning', 'self', 'super', 'symbol', 'throw',
      'touch', 'try', 'type', 'typeof', 'unit', 'units', 'using',
      'val', 'var', 'where', 'with', 'yield', 'yields',
    ),
    builtin_function: _ => choice('cause_at', 'deref', 'scalar'),
    pipeline_operator: _ => choice('|>', '<|', '!>', '<!', '$>', '<$'),
    reserved_operator: _ => '//',
    operator: _ => choice(
      '<-:+', '<-:-', '<-:*', '<-:/', '<-:%', '>>=', '<$>', '<&>', '<|>', '·',
      '<=>', '<->', '...', '..=', '->', '<-', '<:', ':=', '=:', '=>', '..', '==', '!=', '<=',
      '>=', '&&', '||', '++', '+', '-', '*', '/', '%', '<', '>', '=', '!', '|',
    ),
    // Exact known spellings win ties; otherwise keep the whole run intact.
    operator_run: _ => /[!$%&*+\-./:<=>|·]+/,
    delimiter: _ => choice(';', ',', ':', '.'),
  },
});
