<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/108/lesson.md

PURPOSE:
  Teach the Java exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 108 · Read and correct a file of calculations

[Video script](script.md) · [Lesson108.java](Lesson108.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [expressions.txt](expressions.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we find two different kinds of error in the same file?**

Each line contains an independent expression. The first stage can report an invalid sequence of symbols. The second can report arithmetic that cannot be completed. The line number identifies the expression and the column identifies the symbol within it.

## 1. Distinguish the file line from the expression column

1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules.
2. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign.
3. Mark the third column on both lines. One contains a slash and the other contains a star.

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Why do both messages point to column three if the problems are different?**

Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson108` and `Lesson108.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Save the input file as [expressions.txt](expressions.txt).
4. Type the main example or save [Lesson108.java](Lesson108.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[expressions.txt](expressions.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
10 / 2 + 4
(3-4)*5
12/(3-3)
2+*3
```

**Lesson108.java**

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson108 {
    static void report(int column, String problem) {
        String place = column == 0 ? "end" : "col " + column;
        System.out.println(place + " " + problem);
    }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        long line = 0, errors = 0;
        try (var input = Files.newBufferedReader(Path.of(args[0]))) {
            String text;
            while ((text = input.readLine()) != null) {
                System.out.print(++line + "  ");
                var plan = Infix.convert(text);
                if (!plan.ok()) {
                    report(plan.column(), plan.problem());
                    ++errors;
                    continue;
                }
                var answer = Postfix.evaluate(plan.postfix());
                if (answer.ok()) {
                    System.out.println(answer.value());
                } else {
                    int token = answer.token();
                    int column = token == 0 ? 0 : plan.columns().get(token - 1);
                    report(column, answer.problem());
                    ++errors;
                }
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
continue;
```

**When exactly does the program advance to the next line?**

The loop asks the reader for a line before each pass. A failed conversion reaches `continue` after we count it. Control goes back to the read at the top. When the reader finally returns null we leave the loop and close the file.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson108.java
java Lesson108 expressions.txt
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson108.java
java Lesson108 expressions.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing Lesson108.java and the first result.](screen.svg)

## 4. Read the result

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 5. Try a change

**Will I have to rebuild the program each time I change a calculation?**

1. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`.
2. What should the two corrected answers and the new error count be?
3. Save the text file. Repeat just the run command and check the exit status.

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

**Expected output after the change**

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

**One more check.** Try a blank line between the first two expressions. Expect `end expected value` for that line and the remaining results one line further down. A blank line is still a line of input.

**Try a missing argument.** Omit `expressions.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../107/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../109/lesson.md)
