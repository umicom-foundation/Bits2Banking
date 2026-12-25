<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/024/lesson.md

PURPOSE:
Teach Using a set as the list of accepted spellings with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 024 · Check result labels against a set

[Recording script](script.md) · [Source file](Lesson24.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**I corrected the result on line two. Why is line three still being reported?**

A blank line occupies a position in the file even when there are no letters on it. We need to keep that position so the person editing the report can find it.

## 1. Keep the original line number for each error

Use the sample exactly as shown. The second line reads FAIL2 and the third is empty. The fourth says SKIP. Mark both problem lines without removing them.

![Keep the original line numbers when you find an error](trace.svg)

**Using a set as the list of accepted spellings**

Set.of creates an unmodifiable collection of allowed labels. The file reader numbers every line. Test for an empty string before asking whether the set contains the supplied text.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Save [review.txt](review.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL2

SKIP
```

Leave the third line empty. The 2 at the end of FAIL2 is intentional. It gives us an unknown result to detect.

Create `Lesson24.java` in your editor.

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

**Is `FAIL` an error in the report format?**

A check can fail and still give a perfectly valid result. `allowed.contains("FAIL")` is true, so the valid count would increase. The file actually contains `FAIL2` on line 2. That string is absent from the set. Line 3 has no characters, so it reaches `line.isEmpty()` before the program even checks the set.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson24.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
2 unknown
3 empty
Valid: 2
```

Line two is an unknown label. Line three has no label. We still counted the valid PASS and SKIP, so two of the four lines contributed to the accepted total.

## 5. Try one change

Correct FAIL2 to FAIL and put PASS on the empty line. Run again. Then add one space after SKIP.

**In your editor** · If your editor strips spaces when it saves, temporarily turn off that option for this file. Show whitespace in the editor and confirm the space survived.

**Check your answer.** The corrected input gives four valid results. A trailing space makes line four unknown under our exact matching rule. Trimming it would change that rule and conceal the extra character.

**If you get stuck.** Use contains to test the text against the allowed values. Do not use the double equals operator to compare the identity of Java String objects here.

Removing a line before numbering the input changes the location you report.

**Further practice** · [Close resources and keep the cause](../../../../../lessons/03-native-code/learning-java/37-close-resources-and-keep-the-cause.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../023/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../025/lesson.md)
