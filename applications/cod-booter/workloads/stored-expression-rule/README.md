# Stored expression rule

This source is the concrete caller for the stored-rule review. A command publishes the expression rule and opens it readonly. It parses `x` and `((x))` with separate sessions and AST owners, releases the first AST, and reads the second tree. [Stored-rule review](https://github.com/e-wrks/cod-lang/issues/6)

The driver expects `101 105 202 400 300 41` at each pointer width. The first two outcomes are consumed successes with spans checked against each expression. The missing closing delimiter produces consumed failure at byte 2. An unbound spelling fails without consuming input. The EOF recovery callback checks that it receives the exact root published by the adapter, a missing-expression node with a zero-width span at EOF. The success callback that returns 41 leaves the original call, after which the driver checks that one callback ran and one cleanup completed.

Run `cod-booter --run /path/to/stored-expression-rule/__main__.cod` from a directory for the generated grammar images. The published booter reaches a profile diagnostic at the inline failure callback on the selected rule receiver. The linked observations above are the acceptance for this caller.
