<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/07-save-a-review-report.md

PURPOSE:
Read the source file and create a report only after the handoff is accepted.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a separate review report

The import file and its review have different jobs. Keep both. The program will read the input as text, check all rows and create one output file with a new name.

Save this program as `ReviewImport.scala`. Keep `ImportRow.scala`, `ImportBatch.scala` and `import-runs.txt` in the same practice folder.

~~~scala
import java.io.IOException
import java.nio.charset.StandardCharsets.UTF_8
import java.nio.file.{FileAlreadyExistsException, Files, InvalidPathException, Path}
import java.nio.file.StandardOpenOption.{CREATE_NEW, WRITE}

@main def reviewImport(input: String, output: String): Unit =
  try
    val source = Files.readString(Path.of(input), UTF_8)
    ImportBatch.parse(source) match
      case Left(reason) =>
        Console.err.println(reason)
        sys.exit(2)
      case Right(rows) =>
        val accepted = rows.count(_.status == RunStatus.Accepted)
        val needsReview = rows.count(_.status == RunStatus.Review)
        val reported = rows.map(_.count.toLong).sum
        val summary =
          s"Accepted runs: $accepted\nRuns to review: $needsReview\n" +
            s"Reported rows: $reported\n"

        Files.writeString(Path.of(output), summary, UTF_8, CREATE_NEW, WRITE)
        println(s"Saved $output")
  catch
    case _: FileAlreadyExistsException =>
      Console.err.println("A report already exists. Choose a new output name.")
      sys.exit(3)
    case error: IOException =>
      Console.err.println(s"Could not read or write the file: ${error.getMessage}")
      sys.exit(3)
    case error: InvalidPathException =>
      Console.err.println(s"Invalid file path: ${error.getMessage}")
      sys.exit(3)
~~~

`Path.of` makes a path from text. `readString` reads the file and decodes UTF-8. A successful parse gives the program the vector it needs to count the two statuses. Each row count becomes a `Long` before adding, so adding two large `Int` values does not overflow an `Int`.

`CREATE_NEW` asks the filesystem to refuse an existing path. The program asks for the output file only after parsing succeeds. A write error, such as a full disk, can leave a partial output file. Check it before using it and choose a fresh name for the next run.

## Run it and read the output

In PowerShell or Bash, run this command from the course folder.

~~~text
scala-cli run ImportRow.scala ImportBatch.scala ReviewImport.scala --scala 3.9.0 --jvm 17 --server=false -- import-runs.txt review.txt
~~~

The two names after `--` belong to your program. With the sample handoff, expect `Saved review.txt`. Open the file with `Get-Content review.txt` in PowerShell or `cat review.txt` in Bash.

~~~text
Accepted runs: 2
Runs to review: 1
Reported rows: 15
~~~

Run the same command again. It should refuse to replace the file. Then create a copy of the input with a repeated identifier and use a fresh output name. Expect the line number and no new report. The program returns 2 for invalid input and 3 for file or path errors. To read the code, use `$LASTEXITCODE` in PowerShell or `$?` in Bash immediately after the command.

[Previous · Check a complete import handoff](06-check-a-complete-handoff.md) · [Next · Check the import examples](08-check-the-import-examples.md)
