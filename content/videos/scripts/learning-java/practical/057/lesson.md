<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/057/lesson.md

PURPOSE:
  Teach the Java exercise “Keep the summary out of the row count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 057 · Keep the summary out of the row count

[Video script](script.md) · [Lesson57.java](Lesson57.java) · [review.txt](review.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Which lines should I count as rows?**

A report from lesson 44 ends with a summary. The example file below holds the same results. The first four lines describe individual checks. The fifth gives the number of changes.

## 1. Locate the final line

Open the [practice folder](../index.md) in your terminal and editor.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

Open review.txt in your editor. Count the four lines from Check through Write. Put your cursor on the fifth line and read it without adding any line numbers to the file.

![Five lines split into four detail rows and one summary reading Changes 3.](trace.svg)

## 2. Read lines and inspect the last entry

Stay in the same folder. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson57.java` in your editor. Type the complete program or open [Lesson57.java](Lesson57.java).

**Lesson57.java** · Complete example

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson57 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply a filename");
            System.exit(2);
        }
        try {
            var lines = Files.readAllLines(Path.of(args[0]));
            if (lines.isEmpty()) throw new IOException("Missing summary");
            System.out.println("Rows " + (lines.size() - 1));
            System.out.println("Last " + lines.getLast());
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
```

**Find this line**

```java
System.out.println("Last " + lines.getLast());
```

`getLast()` is available on `List` in Java 21. The earlier `isEmpty()` check protects the call. `size()` includes the summary, which explains the subtraction.

First we need to open the file named at the terminal. Keep the lines in order. Before looking at the last one, make sure there is one. We can then display the last line and subtract one from the length of the collection.

**If there are five lines, do we ask for line five or index four?**

Index four would be the fifth entry. With the List operation available in Java 21, we can ask for the last entry directly. First make sure we actually have a line. Reading the whole file into memory is convenient for the small text files we’re using here.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Lesson57.java`, `review.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson57.java
java Lesson57 review.txt
```

**Ubuntu Bash**

```bash
javac Lesson57.java
java Lesson57 review.txt
```

![Java editor and PowerShell mock-up with the expected result for Lesson57.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Rows 4
Last Changes 3
```

Rows four tells us how many earlier lines we found. Last Changes three shows exactly what the file claims. We haven’t checked the arithmetic or even proved that the last line is a correct summary. That’s the next step.

## 5. Try a change

**What would a report with no names look like?**

Create a second file called `empty.txt`. Give it a single line containing the word Changes, a space and the digit zero. Run the same program with that filename. Keep the original file for comparison.

Save `empty.txt` with exactly one line, `Changes 0`.

Run `java Lesson57 empty.txt`.

**Check your answer.** You get Rows zero and Last Changes zero. That one line gives us a possible summary. A completely empty file would have no line to inspect and this program would report Missing summary. Those are different inputs.

![One summary and zero detail rows make a one-line file.](practice.svg)

**If you get stuck.** If javac cannot find `getLast()`, check `javac -version` as well as `java -version`. This example uses the Java 21 List interface.

Check that a collection contains something before asking for its last item.

[Previous lesson](../056/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../058/lesson.md)
