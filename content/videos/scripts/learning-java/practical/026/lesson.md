<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/026/lesson.md

PURPOSE:
Teach Comparing list contents in Java with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Compare a saved list using equals

[Recording script](script.md) · [Source file](Lesson26.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**The program said it saved four results. How do we check their order as well as the count?**

Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 1. Read the saved copy back

Use the snapshot from [lesson 25](../025/lesson.md). Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS.

![Read the saved labels in their original order](trace.svg)

**Comparing list contents in Java**

The four expected labels form one list. ReadAllLines opens our small UTF-8 snapshot and returns the lines as a second list with their terminators removed.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

First complete [lesson 25](../025/lesson.md) in this language. Keep the resulting `snapshot.txt` beside this program. The four lines should read PASS, FAIL, SKIP and PASS in that order.

Create `Lesson26.java` in your editor.

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.List;

public class Lesson26 {
    public static void main(String[] args) {
        var expected = List.of("PASS", "FAIL", "SKIP", "PASS");
        try {
            var actual = Files.readAllLines(Path.of("snapshot.txt"));
            if (expected.equals(actual)) {
                System.out.println("Match");
            } else {
                System.out.println("Different");
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
    }
}
```

**Would `expected == actual` compare the saved labels?**

For these lists, `==` asks whether we have two references to the same object. `expected.equals(actual)` compares the sizes and then the elements in order. Two separate lists can therefore match. If the file cannot be read, the program enters the `catch` block before it can compare the lists.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson26.java
java Lesson26
```

**Ubuntu Bash**

```bash
javac Lesson26.java
java Lesson26
```

![Java editor and PowerShell mock-up for `Lesson26.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Match
```

The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 5. Try one change

Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

**In your editor** · Use the plain text editor to swap the middle two lines of `snapshot.txt`. Keep the first and last PASS. Run only the reader.

**Check your answer.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels.

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

**If you get stuck.** Check that the current folder still contains the snapshot made in lesson 25. Reserve readAllLines for files small enough to fit comfortably in memory.

If exact file bytes matter, a text comparison alone cannot settle the question.

**Further practice** · [Save a copy of a growing list](../../../../../lessons/03-native-code/learning-java/32-save-a-copy-of-a-growing-list.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../025/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../027/lesson.md)
