<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/140/lesson.md

PURPOSE:
  Guide learners through the Java example. Check a file and keep the valid answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 140 · Check a file and keep the valid answers

[Video script](script.md) · [Lesson140.java](Lesson140.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Report.java](../139/Report.java) · [checks.txt](checks.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can we report two errors in a file and still keep the answers in between?**

A **line number** identifies a calculation in a file. A column tells you where to look within that line. Use the report function from lesson 139 on one line at a time. Keep the error count outside the loop.

## 1. Keep the line number with each result

1. Open `checks.txt`. Number the lines from 1. Underline the slash on line 2 and the star on line 4.
2. Write a prediction beside each line. The third line uses the signed quotient. The fifth changes the order of subtraction.
3. Read the report from top to bottom. Check that each expression gets a line, including the one after the second error.

![The second and fourth lines fail. The three other lines still have answers.](trace.svg)

**Wouldn’t it be simpler to stop as soon as the program finds a mistake?**

For one calculation it makes sense to stop when a value is missing. Now we’ve got five separate calculations. Nothing on line three depends on the answer to line two. I’d like to see which lines need my attention before I open the file to correct them.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Infix.java](../101/Infix.java), [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java), [Calculate.java](../133/Calculate.java) and [Report.java](../139/Report.java) in that folder. Keep these files side by side. Create `Lesson140.java` in the practice folder. Type the example or open [Lesson140.java](Lesson140.java).

**`checks.txt`**

Save these five lines as plain UTF-8 text without a byte order mark. Keep the parentheses and type a forward slash for division.

```text
1+2*3
12/(3-3)
(0-7)/3
100*100-1
8-(3-2)
```

**Lesson140.java**

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson140 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        long line = 0, errors = 0;
        try (var input = Files.newBufferedReader(Path.of(args[0]))) {
            String text;
            while ((text = input.readLine()) != null) {
                var row = Report.report(text);
                System.out.println(++line + "  " + row.text());
                if (!row.ok()) ++errors;
            }
        } catch (IOException | IllegalArgumentException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        }
        System.out.println("Errors " + errors);
        if (errors != 0) System.exit(1);
    }
}
```

**Read this line again**

```java
if (!row.ok()) ++errors;
```

**How does the Java loop know when to stop?**

The reader returns null at the end of the file. An empty line is a real string with no characters in it. It still goes through the report method and gets a line number. When we leave the try block Java closes the reader.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Infix.java ExpressionTree.java Operation.java Calculate.java Report.java Lesson140.java
java Lesson140 checks.txt
```

**Ubuntu Bash**

```bash
javac Infix.java ExpressionTree.java Operation.java Calculate.java Report.java Lesson140.java
java Lesson140 checks.txt
```

![Editor and PowerShell mock-up showing Lesson140.java and the expected result.](screen.svg)

## 4. Read the result

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

Line 2 reports a zero divisor at column 3. Line 4 reports an oversized product at column 4. Check the good answers on lines 1, 3 and 5. A final count of two means the file was read and two expressions need attention.

## 5. Try a change

**If I edit the text file, do I have to change the calculator or build it again?**

1. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone.
2. Save the file and repeat only the run command. Compare each line with the first report.
3. Read the exit status immediately. Type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Check for 0 and compare it with the status of 1 from the first run.

![Practice mock-up. Only the corrected lines and the error total should change.](practice.svg)

**Expected output after the change**

```plaintext
1  = 7
2  = 4
3  = -2
4  = 9899
5  = 7
Errors 0
```

<!-- The written exercise now shows how to check the two answers by hand. The earlier wording is retained here for comparison.
No. Leave the program alone. Save the two corrections in the text file and run the very same command. I want you to compare the three answers we were happy with before. Those should stay exactly the same. Then check the new figures on lines two and four.
-->
You only edited the input file. The same program reads it again on each run. Check the two corrected answers by hand. The new divisor is 3, so line 2 gives 4. On line 4 the product is 9900. Taking 1 away gives 9899. Lines 1, 3 and 5 should still give 7, −2 and 7.

**One more check.** Try an empty line between the first and second calculations. It should get its own `end expected value` report. The following line numbers move down by one. Remove that blank line from your practice copy and run again.

## If you get a different result

Run `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately afterwards. Expect 1 for the original file, 0 after both changes and 2 if you omit the filename. If you get 2 unexpectedly, check the working folder, filename and read permissions.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../139/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../141/lesson.md)
