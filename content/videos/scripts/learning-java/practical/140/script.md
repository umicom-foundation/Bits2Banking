<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/140/script.md

PURPOSE:
  Present the Java demonstration. Check a file and keep the valid answers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 140 · Check a file and keep the valid answers

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson140.java](Lesson140.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Report.java](../139/Report.java) · [checks.txt](checks.txt). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · One line can fail independently

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Sammy, can I save all five of these calculations in one file and check them together?

**Sammy.** Yes. Open the text file beside the terminal. I’m going to keep both windows visible. That way, when the program shows us a message I can go straight back to the line that caused it. Let’s number those lines from one to five.

## 0:34–1:23 · Keep the line number with each result

*Zoom in on @image1. Open `checks.txt`. Number the lines from 1. Underline the slash on line 2 and the star on line 4. Write a prediction beside each line. The third line uses the signed quotient. The fifth changes the order of subtraction. Read the report from top to bottom. Check that each expression gets a line, including the one after the second error.*

![The second and fourth lines fail. The three other lines still have answers.](trace.svg)

**Islam.** Wouldn’t it be simpler to stop as soon as the program finds a mistake?

**Sammy.** For one calculation it makes sense to stop when a value is missing. Now we’ve got five separate calculations. Nothing on line three depends on the answer to line two. I’d like to see which lines need my attention before I open the file to correct them.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson140.java`.*

```java
if (!row.ok()) ++errors;
```

**Islam.** How does the Java loop know when to stop?

**Sammy.** The reader returns null at the end of the file. An empty line is a real string with no characters in it. It still goes through the report method and gets a line number. When we leave the try block Java closes the reader.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson140.java and the expected result.](screen.svg)

```text
1  = 7
2  col 3 division by zero
3  = -2
4  col 4 out of range
5  = 7
Errors 2
```

**Sammy.** There are two errors. Find the second line in the file and then the fourth. We’ve also got three answers that we can check straight away. Take a moment to compare them with the numbers you wrote down.

## 2:33–3:40 · Try the change

**Islam.** If I edit the text file, do I have to change the calculator or build it again?

<!-- One repeat run is enough to compare the report and its exit status. The earlier wording is retained here for comparison.
*On @image1 change the example. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone. Save the file and repeat only the run command. Compare each line with the first report. Run again.*
-->
*On @image1 change the example. In `checks.txt`, set line 2 to `12/(3-0)` and line 4 to `100*99-1`. Leave the other lines alone. Save the file and repeat only the run command. Compare each line with the first report. Check the exit status before running another command.*

![Practice mock-up. Only the corrected lines and the error total should change.](practice.svg)

```plaintext
1  = 7
2  = 4
3  = -2
4  = 9899
5  = 7
Errors 0
```

**Sammy.** No. Leave the program alone. Save the two corrections in the text file and run the very same command. I want you to compare the three answers we were happy with before. Those should stay exactly the same. Then check the new figures on lines two and four.

**Sammy.** One last thing. Leave a blank line in the middle and watch what happens to the line numbers below it. That’s worth remembering when you’re looking for an error in a longer file.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../139/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../141/script.md)
