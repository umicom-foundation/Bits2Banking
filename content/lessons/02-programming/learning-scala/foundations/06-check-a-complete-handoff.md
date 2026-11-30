<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/06-check-a-complete-handoff.md

PURPOSE:
Collect checked rows in order and report the first invalid or repeated record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a complete import handoff

A handoff usually contains more than one result. Read each line in order and collect valid rows. If a line is wrong, report where to look and stop. Use the same parser you wrote for a single row.

## Prepare the input

Create `import-runs.txt` in the practice folder with these lines.

~~~text
RUN-41,accepted,12
RUN-42,review,3
RUN-43,accepted,0
~~~

Then save the following as `ImportBatch.scala`.

~~~scala
object ImportBatch:
  def parse(text: String): Either[String, Vector[ImportRow]] =
    val result = text.linesIterator.zipWithIndex.foldLeft[
      Either[String, Vector[ImportRow]]
    ](Right(Vector.empty)) { case (soFar, (line, index)) =>
      soFar.flatMap { rows =>
        if line.trim.isEmpty then
          Right(rows)
        else
          ImportRow.parse(line).left.map(reason => s"Line ${index + 1}: $reason")
            .flatMap { row =>
              if rows.exists(_.id == row.id) then
                Left(s"Line ${index + 1}: repeated ID ${row.id}.")
              else
                Right(rows :+ row)
            }
      }
    }

    result.flatMap(rows => Either.cond(rows.nonEmpty, rows, "No import rows found."))
~~~

A `Vector` is an ordered collection. `foldLeft` processes each line in order. The accumulated value is either the rows accepted so far or the first error. The outer `flatMap` only calls the next check if the earlier lines produced a `Right`. Blank lines do not add a record, but they still count toward line numbers.

`exists` checks for an earlier row with the same ID. The expression `rows :+ row` returns a vector with the new row at its end. This is enough for a short practice file. Large imports would use a different strategy to track identifiers efficiently.

## Exercise

On paper, trace the three records in the sample. Then replace the third ID with `RUN-41`. Which line would the parser report? Would any rows reach the report writer?

<details>
<summary>Check your answer</summary>

Line 3 has the repeated identifier. The function returns that error in a Left. The next lesson will only write a report after receiving a Right.

</details>

[Previous · Check the import fields](05-check-the-import-fields.md) · [Next · Save a separate review report](07-save-a-review-report.md)
