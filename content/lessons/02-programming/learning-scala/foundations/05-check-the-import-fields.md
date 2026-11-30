<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/05-check-the-import-fields.md

PURPOSE:
Name the two statuses and return a checked row or a reason for refusing it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the fields of an import result

Create `ImportRow.scala` in the course folder. This file contains the import rules. Keep them in one place so both the terminal and file examples can use them.

~~~scala
enum RunStatus:
  case Accepted, Review

final case class ImportRow(id: String, status: RunStatus, count: Int)

object ImportRow:
  def parse(line: String): Either[String, ImportRow] =
    line.split(",", -1).map(_.trim) match
      case Array(id, statusText, countText) =>
        for
          checkedId <-
            Either.cond(id.matches("RUN-[0-9]+"), id, "Expected an ID such as RUN-41.")
          status <- parseStatus(statusText)
          count <- parseCount(countText)
        yield ImportRow(checkedId, status, count)
      case _ =>
        Left("Expected three comma-separated fields.")

  private def parseStatus(text: String): Either[String, RunStatus] =
    text match
      case "accepted" => Right(RunStatus.Accepted)
      case "review"   => Right(RunStatus.Review)
      case _          => Left("Expected accepted or review.")

  private def parseCount(text: String): Either[String, Int] =
    val count = if text.matches("[0-9]+") then text.toIntOption else None
    count.toRight("Expected a whole number from 0 to 2147483647.")
~~~

An **enum** names the allowed statuses. A **case class** groups three fields into one value. The **companion object** has the same name as the class and holds the function that builds a row from text.

`Either[String, ImportRow]` has two outcomes. `Left` holds an explanation. `Right` holds a valid record. In the `for` expression, each step takes the value from a `Right`. Finding a `Left` stops the sequence before a record is built. The split keeps trailing empty fields so a missing count can be diagnosed.

## Try the rules at the terminal

Create a separate file named `CheckRow.scala`.

~~~scala
import scala.io.StdIn

@main def checkRow(): Unit =
  println("Enter one import result.")
  Option(StdIn.readLine()) match
    case None       => println("No input was received.")
    case Some(line) =>
      ImportRow.parse(line) match
        case Right(row) => println(s"${row.id}: ${row.status} (${row.count} rows)")
        case Left(reason) => Console.err.println(reason)
~~~

~~~text
scala-cli run ImportRow.scala CheckRow.scala --scala 3.9.0 --jvm 17 --server=false
~~~

Enter `RUN-42,review,0`. Expect `RUN-42: Review (0 rows)`. Run it again with `RUN-42,review,` and expect a count error. Try `RUN-42,review,2147483648` and see the same error. The number is too large for an `Int`.

The format here has exactly three simple fields. A comma always separates fields. Full CSV rules for quoted fields and embedded commas are outside this exercise.

If you see `Not found: ImportRow`, confirm that the command names both source files and that both are in the current folder.

[Previous · Read one import result](04-read-one-import-result.md) · [Next · Check a complete import handoff](06-check-a-complete-handoff.md)
