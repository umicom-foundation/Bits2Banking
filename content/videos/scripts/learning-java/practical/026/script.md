<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/026/script.md

PURPOSE:
Present Comparing list contents in Java with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 026 · Compare a saved list using equals

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Keep the snapshot from lesson 25 in the current folder. Open [the lesson](lesson.md) and [Lesson26.java](Lesson26.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Can two copies have the same count and disagree?

*Place the saved file beside the four expected labels. Use @image1 for the screen.*

**Sara.** The program said it saved four results. How do we check their order as well as the count?

**Sammy.** Reopen the snapshot from the last exercise. Compare each saved label with the label we intended to write at that position. Equal numbers of lines alone would miss two results that changed places.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Cover the right half. Ask which two lines could be swapped without changing any of the totals.*

![Read the saved labels in their original order](trace.svg)

**Sammy.** Put the expected four words beside the saved file. Work across the first row and then down the page. Include both appearances of PASS. The four expected labels form one list. ReadAllLines opens our small UTF-8 snapshot and returns the lines as a second list with their terminators removed.

## 1:04–2:10 · Read the saved copy back

**Sara.** Can I compare the two lists with a double equals sign?

**Sammy.** That would ask whether both variables refer to the same object. Use equals to compare their ordered elements. A missing file or decoding error goes to the catch block instead.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
if (expected.equals(actual)) {
```

![Java editor and PowerShell mock-up for `Lesson26.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
Match
```

**Sammy.** The comparison uses complete sequences. A missing line, an extra line or a changed label breaks equality. We compare the lines as text after removing line endings.

## 2:10–3:10 · Change one input

**Sara.** Could two files have different bytes and still give us this answer?

**Sammy.** Swap FAIL and SKIP in your practice snapshot. Save it and run the reader. Put them back and run once more.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The changed order produces Different. The restored order gives Match. The line readers can treat different line endings alike, so this exercise checks the sequence of labels. If exact file bytes matter, a text comparison alone cannot settle the question.

*Switch @image1 to the two copies. Underline lines two and three before showing Different.*

![The second file has the same four lines in a different order. The reader prints Different.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../027/script.md)
