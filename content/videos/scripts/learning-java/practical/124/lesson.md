<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/124/lesson.md

PURPOSE:
  Teach the Java exercise “Show the grouping in a file of expressions”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 124 · Show the grouping in a file of expressions

[Video script](script.md) · [Lesson124.java](Lesson124.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Grouped.java](../117/Grouped.java) · [Infix.java](../101/Infix.java) · [formulas.txt](formulas.txt) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we show what a file of expressions means before calculating any answers?**

Each line goes through three functions. The converter puts the tokens in postfix order. The builder links the tokens into a tree. The formatter writes a pair of parentheses around each operation. This report shows grouping and syntax problems. It never performs the arithmetic.

## 1. Make the grouping visible before doing arithmetic

1. Compare the first two lines of `formulas.txt` below. Circle the part you would calculate first in each.
2. Read `8-3-2` on line 3. Place parentheses around the subtraction that comes first.
3. On line 4, mark the star after the plus. The converter expects a value at that position. Keep the line number beside the message.

![The third formula groups eight minus three first. The fourth has a star where a value is required.](trace.svg)

**Will this program catch division by zero like the calculator did?**

Let’s think about what we asked it to do. It can show that twelve is divided by the difference between three and three. It never subtracts those numbers. To find out that the divisor is zero we’d have to run the evaluation step from the earlier project.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson124` and `Lesson124.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [Grouped.java](../117/Grouped.java) from [lesson 117](../117/lesson.md) beside the builder.
3. Keep [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in that folder too. It converts ordinary expressions to postfix order.
4. Save the input file as [formulas.txt](formulas.txt).
5. Type the main example or save [Lesson124.java](Lesson124.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**[formulas.txt](formulas.txt)**

Save these four lines beside the program as UTF-8 plain text without a byte order mark. Copy only the expressions. Press Enter once after the final line.

```text
1+2*3
(1+2)*3
8-3-2
2+*3
```

**Lesson124.java**

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson124 {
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
                    String place = plan.column() == 0 ? "end" : "col " + plan.column();
                    System.out.println(place + " " + plan.problem());
                    ++errors;
                    continue;
                }
                try {
                    var nodes = ExpressionTree.build(plan.postfix());
                    int root = nodes.size() - 1;
                    System.out.println(Grouped.format(nodes, root));
                } catch (IllegalArgumentException error) {
                    System.out.println(error.getMessage());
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
var nodes = ExpressionTree.build(plan.postfix());
```

**Why are there two `try` blocks in Java?**

Look at what each one surrounds. The outside block owns the file reader and closes it. The smaller one handles a tree that couldn’t be built on this particular line. We can count that problem and still read the next line from the same file.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Grouped.java Infix.java Lesson124.java
java Lesson124 formulas.txt
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Grouped.java Infix.java Lesson124.java
java Lesson124 formulas.txt
```

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all lines can be formatted and 2 for an unreadable file or incorrect number of arguments.

![Editor and PowerShell mock-up showing Lesson124.java and the first result.](screen.svg)

## 4. Read the result

```text
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  ((8 - 3) - 2)
4  col 3 expected value
Errors 1
```

Read the first two rows beside each other. Both use one, two and three, but their inner parentheses enclose different pairs. The third shows the usual left grouping. The fourth points to column three. We’ve got one line to correct.

## 5. Try a change

**Can we use the same file to check a deliberate change of grouping as well as the correction?**

1. Edit `formulas.txt`. Put `8-(3-2)` on line 3 and `2+3` on line 4.
2. Which pair of numbers will the third line group together?
3. Save the text file. Repeat just the run command and check the exit status.

![The last two numbers now form the inner subtraction. All four lines parse.](practice.svg)

**Expected output after the change**

```plaintext
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  (8 - (3 - 2))
4  (2 + 3)
Errors 0
```

Put the last subtraction in parentheses on the third line and correct the extra operator on the fourth. Save the file and run the same command. The first two lines should stay exactly as they were. Read the new third line aloud before looking at the error count.

**One more check.** Try a line containing `12/(3-3)`. Expect `(12 / (3 - 3))` and no syntax error for that line. Compare the purpose of this program with the calculation in lesson 108.

**Try a missing argument.** Omit `formulas.txt` from the run command. Expect `Supply one filename` and status 2. Include the filename again on the next run.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`, `Infix.java`, `Grouped.java`. Compile the files together as shown.

[Previous lesson](../123/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../125/lesson.md)
