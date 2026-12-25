<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/024/script.md

PURPOSE:
Present Using a set as the list of accepted spellings with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 024 · Check result labels against a set

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [review.txt](review.txt) beside the source. Open [the lesson](lesson.md) and [Lesson24.java](Lesson24.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson24.java
java Lesson24
```

**Ubuntu Bash**

```bash
javac Lesson24.java
java Lesson24
```

## 0:00–0:25 · Which lines need a correction?

*Turn on line numbers in the editor. Pause on the empty third line. Use @image1 for the screen.*

**Sara.** I corrected the result on line two. Why is line three still being reported?

**Sammy.** A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Hold the pointer on the empty third line. Leave a visible gap before moving on to SKIP.*

![Keep the original line numbers when you find an error](trace.svg)

**Sammy.** Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them. Set.of creates an unmodifiable collection of allowed labels. The file reader numbers every line. Test for an empty string before asking whether the set contains the supplied text.

## 1:04–2:10 · Keep the original line number for each error

**Sara.** Would that treat the word FAIL as an error in the file?

**Sammy.** FAIL is a recognised test outcome. Only a spelling outside our three labels is unknown. A result describing a failed check can be perfectly valid input.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
} else if (allowed.contains(line)) {
```

![Java editor and PowerShell mock-up for `Lesson24.java`](screen.svg)

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Set;

public class Lesson24 {
    public static void main(String[] args) {
        var allowed = Set.of("PASS", "FAIL", "SKIP");
        int number = 0, valid = 0;
        try (var reader = Files.newBufferedReader(Path.of("review.txt"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                ++number;
                if (line.isEmpty()) {
                    System.out.println(number + " empty");
                } else if (allowed.contains(line)) {
                    ++valid;
                } else {
                    System.out.println(number + " unknown");
                }
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
        System.out.println("Valid: " + valid);
    }
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2 unknown
3 empty
Valid: 2
```

**Sammy.** Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 2:10–3:10 · Change one input

**Sara.** Could I just trim the line before I check it?

**Sammy.** Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character. Removing a line before numbering the input changes the location you report.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../025/script.md)
