<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/108/script.md

PURPOSE:
  Demonstrate the Java exercise “Read and correct a file of calculations”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 108 · Read and correct a file of calculations

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson108.java](Lesson108.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [expressions.txt](expressions.txt). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Distinguish the file line from the expression column

*At the Umicom office desk, Islam points to @image1. Start with the first row of the illustration.*

**Islam.** Sammy, how can we find two different kinds of error in the same file?

**Sammy.** Let’s put the text file on the left and the report on the right. I’ve left two lines for us to correct. We’ll read across from each message to the expression that produced it. Then we’ll fix the file and check all four lines again.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Read the four lines of `expressions.txt` below. Predict the first two answers using the grouping rules. On line 3, calculate the value inside the parentheses. On line 4, decide what must follow the plus sign. Mark the third column on both lines. One contains a slash and the other contains a star.*

![The third line fails during division. The fourth line fails during conversion. Both problems point to column three.](trace.svg)

**Islam.** Why do both messages point to column three if the problems are different?

**Sammy.** Count from the start of each line. The third character on line three is a division sign. We only discover its problem when we calculate the divisor. On line four we find a star where a value should be. We don’t need any arithmetic to notice that.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson108.java. Highlight the following line.*

```java
continue;
```

**Islam.** When exactly does the program advance to the next line?

**Sammy.** The loop asks the reader for a line before each pass. A failed conversion reaches `continue` after we count it. Control goes back to the read at the top. When the reader finally returns null we leave the loop and close the file.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson108.java and the first result.](screen.svg)

```text
1  9
2  -5
3  col 3 division by zero
4  col 3 expected value
Errors 2
```

**Sammy.** The report keeps nine and minus five on the first two lines. It then points to the division and the unexpected star. The final count tells us two lines failed. We can correct the file without changing the code.

## 2:32–3:40 · Try the change

**Islam.** Will I have to rebuild the program each time I change a calculation?

**Sammy.** Let’s try it. What should the two corrected answers and the new error count be?

*On @image1, make one change. Edit `expressions.txt`. Replace line 3 with `12/(3-1)` and line 4 with `2+3`. Save the text file. Repeat just the run command and check the exit status.*

![The first two answers stay unchanged. The last two become six and five.](practice.svg)

```plaintext
1  9
2  -5
3  6
4  5
Errors 0
```

**Sammy.** Keep the program as it is. Change the divisor on the third line and remove the extra sign on the fourth. Save the text file and run the same command again. Check all four answers, including the first two you didn’t edit.

Read the exit status immediately with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Expect 1 for the original file, 0 when all calculations succeed and 2 for an unreadable file or incorrect number of arguments.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../107/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../109/script.md)
