<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/04-read-one-import-result.md

PURPOSE:
Read input and handle an empty line or the end of the input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one import result

Open your course folder in PowerShell or Bash. Create a plain text file named `ReadResult.scala`. Use Notepad or another text editor on Windows. In Ubuntu, type `nano ReadResult.scala`. If your editor adds a file extension, make sure you save exactly `ReadResult.scala`.

~~~scala
import scala.io.StdIn

@main def readResult(): Unit =
  println("Enter one import result.")
  Option(StdIn.readLine()) match
    case Some(line) if line.trim.nonEmpty =>
      println(s"You entered: ${line.trim}")
    case Some(_) =>
      println("The line was empty.")
    case None =>
      println("No input was received.")
~~~

Save the file. In the course folder run this command in PowerShell or Bash.

~~~text
scala-cli run ReadResult.scala --scala 3.9.0 --jvm 17 --server=false
~~~

The first run may show compiler download messages. When you see `Enter one import result.`, type `RUN-41,accepted,12` and press **Enter**. Expect `You entered: RUN-41,accepted,12`.

## Follow the input

- `@main` identifies the function to start. `Unit` means it does its work without returning a result value to the code that called it.
- `Option` represents a value that may be absent. `Some(line)` holds a line. `None` is the end of the input.
- `match` selects a case. The first case uses an extra condition to require text after trimming spaces.
- The `s` just before the opening quotation mark lets Scala insert an expression in a string.

Run it again and press only **Enter**. Expect `The line was empty.`. The program still accepts `RUN-41,unknown,12` as text. The next lesson will check the fields so the program can distinguish a record from invalid input.

If Scala CLI cannot find the file, list your folder and check the exact name. If the compiler points at a case, check that the three case labels have the same indentation.

[Previous · Review the Scala basics](03-review-the-scala-basics.md) · [Next · Check the fields of an import result](05-check-the-import-fields.md)
