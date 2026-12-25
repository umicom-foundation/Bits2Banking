<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/164/script.md

PURPOSE:
  Record the example for Keep one line of context in Java · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 164 · Keep one line of context in Java

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 164](lesson.md) · [Lesson164.java](Lesson164.java) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `Lesson164.java` with the capital L. Use JDK 21 in PowerShell or Bash. Run `javac Lesson164.java`, then `java Lesson164` if compilation succeeds.

```java
public class Lesson164 {
    static boolean letter(char c) {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }

    static boolean containsValue(String line) {
        int i = 0;
        while (i < line.length()) {
            if (!letter(line.charAt(i))) { ++i; continue; }
            int start = i;
            while (i < line.length() && letter(line.charAt(i))) ++i;
            if (line.substring(start, i).equals("value")) return true;
        }
        return false;
    }

    public static void main(String[] args) {
        String[] lines = {
            "value", "expected value", "values", "status", "value"
        };
        boolean previous = false;
        for (int n = 0; n < lines.length; ++n) {
            boolean hit = containsValue(lines[n]);
            boolean show = hit || previous;
            if (show) System.out.println((n + 1) + " " + lines[n]);
            previous = hit;
        }
    }
}
```

## 0:00–0:28 · Search

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why is the third line in a search report when only the first two lines match nearby?

**Sammy.** Keep the method that finds a complete lowercase word. Add a second rule in the caller. A line following a match can explain it even if the line itself contains a different word.

## 0:28–1:13 · Decide

![Search · containsValue. Decide · hit or previous. Reset · previous = hit](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Ask the existing method about the current string. It checks complete runs of English letters.

**Sammy.** Print the line when either reason applies. We need one decision even if both reasons apply.

**Sammy.** Replace the old flag every time. A false result is just as important as a true one.

**Sara.** What stops the rest of the file from appearing after the first hit?

**Sammy.** A line included just for context has a false search result. That false value takes effect on the next iteration.

## 1:13–2:02 · Reset

![Java example with the expected result](screen.svg)

*Mark the reason for displaying each line in the margin. Remove the mark for the uppercase match.*

**Sara.** What is the index of line five?

**Sammy.** Four. We add one to the index when displaying the line number and leave the array access alone.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
3 values
5 value
```

**Sara.** What if the same letters are in capitals?

**Sammy.** Change only the second string to `"expected VALUE"`. Compile again and compare the report.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected VALUE
5 value
```

**Sammy.** Line two still follows a match, but the uppercase spelling fails the case-sensitive comparison. Line three loses the reason it had to appear.

**Sara.** Could we read `lines[n + 1]` on every match instead?

**Sammy.** The final line also matches. The next index would equal the array length and Java would throw an exception. Carrying a flag avoids that extra access.

**If the demonstration differs** · If the second line vanishes as well, check the order of the statements. Save the new result only after making the display decision.

[Lesson 164](lesson.md) · [Previous script](../163/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 165 · Choose the preceding line with Java indices](../165/script.md)
