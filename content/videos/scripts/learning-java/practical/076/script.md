<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/076/script.md

PURPOSE:
  Demonstrate the Java exercise “Check an expression file”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 076 · Check an expression file

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson76.java](Lesson76.java) · [Brackets.java](../069/Brackets.java) · [expressions.txt](expressions.txt). Put the shared checker beside the main program. Keep the original five-line file visible.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson76.java
java Lesson76 expressions.txt
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson76.java
java Lesson76 expressions.txt
```

## 0:00–0:31 · Read the location as line and column

*At the Umicom office workstation, Islam points to @image1. The first number is the line. The second is the column.*

**Islam.** Sammy, my editor is showing five lines. The first number in the error list is two, then there’s a three. Where do I start?

**Sammy.** Go to line two first. Then count along to column three. The colon separates those two numbers. Put your finger on that closing parenthesis. Now look one place to the left and tell me what kind of bracket was waiting to close.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Open `expressions.txt`. Keep the third line blank. Trace the first two lines by hand. Mark the first wrong character on line 2, the opening left on line 4 and the unmatched closing on line 5.*

![The checker reports columns 3, 2 and 1 on lines 2, 4 and 5. The blank line is counted.](trace.svg)

**Islam.** Do we have to stop reading the file when that first expression fails?

**Sammy.** We stop checking that particular line. We keep its first fault in the queue and carry on with a fresh stack for the next line. Once we’ve read the file we can show the messages in the same order you’ll find them in the editor.

## 1:22–2:44 · Connect the checker to a text file

**Islam.** How does readLine know the difference between a blank line and the end of the file?

**Sammy.** A blank line gives us an empty string. At the end of the file we receive `null`. The loop checks that distinction before increasing the line number. The reader closes automatically when we leave the try block, including if a read fails.

*Switch @image1 to the editor. Zoom to the line below. The try block opens a buffered reader for the path in `args[0]`. Each complete line gets a number before the call to `Brackets.check`. Save the error count before the removal loop. Run the program and pause on the result.*

```java
int errors = waiting.size();
```

![Editor and PowerShell mock-up for Lesson76.java showing the initial result.](screen.svg)

```text
2:3 expected ] got )
4:2 unclosed (
5:1 unexpected ]
Lines 5
Errors 3
```

Check the status immediately after each run. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. For this exercise, 1 means bracket errors, 0 means no bracket errors and 2 means the command or the file could not be used. The first run should return 1.

**Sammy.** The first location is `2:3`. The next is `4:2`, back on the opening parenthesis. The last is `5:1`. The blank third line explains why the final problem is on line five. We checked five lines and found three with bracket errors.

## 2:44–3:52 · Try the change

**Islam.** Can I correct the file and leave the checker exactly as it is?

**Sammy.** Yes. Close the square bracket before the parenthesis on line two. Complete the pair on line four and add an opening square bracket on line five. Save the file. Run the same command again.

*Pause for a prediction. In `expressions.txt` replace line 2 with `([])`, line 4 with `f(x)` and line 5 with `[]`. Keep line 3 blank. Save the file and run the same command. Show the saved file with an empty third line. Check the exit status after the repair.*

![The blank third line still counts. The file now has no bracket errors.](practice.svg)

**Sammy.** The three messages disappear. We still count five lines and now we have zero bracket errors. That’s the check we set out to make. It doesn’t tell us whether any of these expressions would evaluate to the right value.

## Source for the recording

Save [expressions.txt](expressions.txt) alongside the program. Copy these five lines as plain UTF-8 without a byte order mark. Leave line 3 empty. End line 5 with one newline. Do not copy line numbers into the file.

```text
a[i+(b)]
([)]

f(x
]
```

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson76 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one filename");
            System.exit(2);
        }
        Deque<Problem> waiting = new ArrayDeque<>();
        int number = 0;
        try (var reader = Files.newBufferedReader(Path.of(args[0]))) {
            String text;
            while ((text = reader.readLine()) != null) {
                ++number;
                var result = Brackets.check(text);
                if (result.column() != 0) {
                    waiting.addLast(new Problem(number, result));
                }
            }
        } catch (IOException | IllegalArgumentException error) {
            System.err.println("Cannot read file");
            System.exit(2);
        }
        int errors = waiting.size();
        while (!waiting.isEmpty()) {
            var item = waiting.removeFirst();
            System.out.println(item.line() + ":" + item.error().column()
                    + " " + item.error().message());
        }
        System.out.println("Lines " + number);
        System.out.println("Errors " + errors);
        if (errors != 0) System.exit(1);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../075/script.md) · [Recording guide](../index.md) · [Next script](../077/script.md)
