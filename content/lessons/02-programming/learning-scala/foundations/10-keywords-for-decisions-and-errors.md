<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/10-keywords-for-decisions-and-errors.md

PURPOSE:
Explain how Scala uses regular words for branches, loops and recovery.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keywords for decisions and errors

Use these words to follow what happens after the program reads a value. A condition chooses a branch. A match considers the shape or content of a value. A loop repeats work.

## Find a keyword

- `case` appears in `case Right(row) => row.id`. Selects the branch containing a successful result.
- `catch` appears in `catch { case _: java.io.IOException => "Read failed" }`. Handles an exception from the corresponding try block.
- `do` appears in `while pending > 0 do pending -= 1`. Introduces the body of this loop.
- `else` appears in `if accepted then "Ready" else "Review"`. Introduces the alternative expression.
- `false` appears in `val accepted = false`. Uses the Boolean value for a false answer.
- `finally` appears in `try readReport() finally closeInput()`. Runs the closing action when control leaves the try block.
- `for` appears in `for row <- rows yield row.id`. Builds a collection of identifiers from the collection of rows.
- `if` appears in `if count >= 0 then "Valid" else "Invalid"`. Chooses one result after checking a condition.
- `match` appears in `status match { case "review" => true; case _ => false }`. Compares the status with patterns in order.
- `null` appears in `val line: String = null`. Represents a missing reference under the default null rules. The lessons use Option for a missing input line.
- `return` appears in `return false`. Leaves the enclosing named method with this result. An expression at the end of a method can also supply the result.
- `then` appears in `if accepted then "Ready" else "Review"`. Separates the condition from the expression used when it is true.
- `throw` appears in `throw new IllegalArgumentException("Expected a run ID")`. Raises an exception.
- `true` appears in `val present = true`. Uses the Boolean value for a true answer.
- `try` appears in `try readReport() catch { case _: java.io.IOException => "Read failed" }`. Runs an operation whose exception can be handled by the associated catch.
- `while` appears in `while pending > 0 do pending -= 1`. Repeats while the condition is true.
- `yield` appears in `for row <- rows yield row.id`. Says which value to produce for each item in this for expression.

[Previous · Keywords for names and definitions](09-keywords-for-names-and-definitions.md) · [Next · Symbols and contextual keywords](11-symbols-and-contextual-keywords.md)
