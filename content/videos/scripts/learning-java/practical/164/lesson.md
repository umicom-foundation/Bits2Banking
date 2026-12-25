<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/164/lesson.md

PURPOSE:
  Guide the learner through Keep one line of context in Java · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 164 · Keep one line of context in Java

[Video script](script.md) · [Lesson164.java](Lesson164.java) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Why is the third line in a search report when only the first two lines match nearby?**

Keep the method that finds a complete lowercase word. Add a second rule in the caller. A line following a match can explain it even if the line itself contains a different word.

## 1. Before you run it

![Search · containsValue. Decide · hit or previous. Reset · previous = hit](trace.svg)

1. **Search.** Ask the existing method about the current string. It checks complete runs of English letters.
2. **Decide.** Print the line when either reason applies. We need one decision even if both reasons apply.
3. **Reset.** Replace the old flag every time. A false result is just as important as a true one.

**What stops the rest of the file from appearing after the first hit?**

A line included just for context has a false search result. That false value takes effect on the next iteration.

## 2. Try it on your computer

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

**What is the index of line five?**

Four. We add one to the index when displaying the line number and leave the array access alone.

### Check the substring boundaries

1. In `expected value` the space is at index eight. The scanner skips it and records nine as the next start.
2. When the scanner reaches fourteen, `substring(9, 14)` extracts positions nine through thirteen.
3. The method compares the extracted string with `value` using `equals`. The caller still has to decide whether the next line belongs in the output.

![Java example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
3 values
5 value
```

## 3. What if the same letters are in capitals?

Change only the second string to `"expected VALUE"`. Compile again and compare the report.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected VALUE
5 value
```

Line two still follows a match, but the uppercase spelling fails the case-sensitive comparison. Line three loses the reason it had to appear.

### If your result differs

If the second line vanishes as well, check the order of the statements. Save the new result only after making the display decision.

## 4. Check your understanding

Could we read `lines[n + 1]` on every match instead?

**Worked answer.** The final line also matches. The next index would equal the array length and Java would throw an exception. Carrying a flag avoids that extra access.

[Video script](script.md) · [Previous lesson](../163/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 165 · Choose the preceding line with Java indices](../165/lesson.md)
