<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/08-check-the-import-examples.md

PURPOSE:
Run small checks of the parsing rules without reading or writing a file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the import examples

A test gives a function an input you can control and checks what comes back. Start with the row and batch parsers. Neither one needs a file, a treasury system or an account.

Save the following as `CheckImportExamples.scala`.

~~~scala
@main def checkImportExamples(): Unit =
  val accepted = ImportRow("RUN-41", RunStatus.Accepted, 12)
  assert(ImportRow.parse("RUN-41, accepted, 12") == Right(accepted))
  assert(ImportRow.parse("RUN-41,accepted,-1").isLeft)
  assert(ImportRow.parse("RUN-41,accepted,2147483648").isLeft)
  assert(ImportRow.parse("RUN-41,unknown,1").isLeft)

  val valid = "RUN-41,accepted,12\n\nRUN-42,review,3\n"
  assert(ImportBatch.parse(valid).map(_.map(_.id)) == Right(Vector("RUN-41", "RUN-42")))

  val repeated = "RUN-41,accepted,12\n\nRUN-41,review,3\n"
  assert(ImportBatch.parse(repeated) == Left("Line 3: repeated ID RUN-41."))
  assert(ImportBatch.parse("\n \n") == Left("No import rows found."))
  println("Import checks passed.")
~~~

Run this command in PowerShell or Bash.

~~~text
scala-cli run ImportRow.scala ImportBatch.scala CheckImportExamples.scala --scala 3.9.0 --jvm 17 --server=false
~~~

Expect `Import checks passed.` after any tool messages. An assertion stops the program if its condition is false. Read the reported line and compare the actual parser result with the expected one before changing either.

## Add one check

Which side of `Either` should contain the result of a row with four fields? Add a check for `RUN-41,accepted,12,extra`, then run the same command. Your change should not open or modify `review.txt`.

<details>
<summary>Check your answer</summary>

The row should produce a Left because the parser accepts exactly three fields. Check that isLeft is true.

</details>

A parser test cannot confirm that an existing report is safe on disk. Use the previous lesson’s second-save exercise for that. The following reference helps you look up language words you have met and recognise those you will see later.

[Previous · Save a separate review report](07-save-a-review-report.md) · [Next · Keywords for names and definitions](09-keywords-for-names-and-definitions.md)
