<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/124/script.md

PURPOSE:
  Demonstrate the Java exercise “Show the grouping in a file of expressions”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 124 · Show the grouping in a file of expressions

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson124.java](Lesson124.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Grouped.java](../117/Grouped.java) · [Infix.java](../101/Infix.java) · [formulas.txt](formulas.txt). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Make the grouping visible before doing arithmetic

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we show what a file of expressions means before calculating any answers?

**Sammy.** Let’s put a text file on this side of the monitor and leave room next to it for the report. Before I ask a calculator for the answer, I want to know whether it understood the expression the way I meant it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Compare the first two lines of `formulas.txt` below. Circle the part you would calculate first in each. Read `8-3-2` on line 3. Place parentheses around the subtraction that comes first. On line 4, mark the star after the plus. The converter expects a value at that position. Keep the line number beside the message.*

![The third formula groups eight minus three first. The fourth has a star where a value is required.](trace.svg)

**Islam.** Will this program catch division by zero like the calculator did?

**Sammy.** Let’s think about what we asked it to do. It can show that twelve is divided by the difference between three and three. It never subtracts those numbers. To find out that the divisor is zero we’d have to run the evaluation step from the earlier project.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson124.java. Highlight the following line.*

```java
var nodes = ExpressionTree.build(plan.postfix());
```

**Islam.** Why are there two `try` blocks in Java?

**Sammy.** Look at what each one surrounds. The outside block owns the file reader and closes it. The smaller one handles a tree that couldn’t be built on this particular line. We can count that problem and still read the next line from the same file.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson124.java and the first result.](screen.svg)

```text
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  ((8 - 3) - 2)
4  col 3 expected value
Errors 1
```

**Sammy.** Read the first two rows beside each other. Both use one, two and three, but their inner parentheses enclose different pairs. The third shows the usual left grouping. The fourth points to column three. We’ve got one line to correct.

## 2:32–3:40 · Try the change

**Islam.** Can we use the same file to check a deliberate change of grouping as well as the correction?

**Sammy.** Let’s try it. Which pair of numbers will the third line group together?

*On @image1, show the edit. Edit `formulas.txt`. Put `8-(3-2)` on line 3 and `2+3` on line 4. Save the text file. Repeat just the run command and check the exit status.*

![The last two numbers now form the inner subtraction. All four lines parse.](practice.svg)

```plaintext
1  (1 + (2 * 3))
2  ((1 + 2) * 3)
3  (8 - (3 - 2))
4  (2 + 3)
Errors 0
```

**Sammy.** Put the last subtraction in parentheses on the third line and correct the extra operator on the fourth. Save the file and run the same command. The first two lines should stay exactly as they were. Read the new third line aloud before looking at the error count.

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all lines can be formatted and 2 for an unreadable file or incorrect number of arguments.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../123/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../125/script.md)
