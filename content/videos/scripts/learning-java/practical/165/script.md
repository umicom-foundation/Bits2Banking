<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/165/script.md

PURPOSE:
  Record the example for Choose the preceding line with Java indices · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 165 · Choose the preceding line with Java indices

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 165](lesson.md) · [Lesson165.java](Lesson165.java) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `Lesson165.java` with the capital L. Use JDK 21 in PowerShell or Bash. Run `javac Lesson165.java`, then `java Lesson165` if compilation succeeds.

```java
public class Lesson165 {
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
        boolean previousHit = false;
        for (int n = 0; n < lines.length; ++n) {
            boolean hit = containsValue(lines[n]);
            if (hit) {
                if (n > 0 && !previousHit) {
                    System.out.println(n + " " + lines[n - 1]);
                }
                System.out.println((n + 1) + " " + lines[n]);
            }
            previousHit = hit;
        }
    }
}
```

**Demonstration notes**

1. Give the last array entry index four and display number five.
2. Subtract one from its index to find status. Display that entry as line four.
3. Mark the first two matches separately. The first index check and the previous flag each prevent one unwanted access or repeat.

## 0:00–0:28 · Start

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Why can we use the preceding element for context without reading outside the array?

**Sammy.** Use the same five lines and the same Java method as lesson 164. When a match arrives, check whether the array contains a previous entry. Then decide whether it has already been displayed.

## 0:28–1:13 · Skip a repeat

![Start · index 0. Skip a repeat · index 1. Recover · index 4](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The first match has no preceding element. A bound check keeps the array access inside the valid range.

**Sammy.** The second match follows another match. We have already displayed that preceding line.

**Sammy.** The final match follows status. That word is useful here because it identifies the line immediately before the match.

**Adam.** Why update the Boolean when the search fails?

**Sammy.** We need to know the result for the line immediately behind us. Ignoring a failed search would leave the flag describing an older match.

## 1:13–2:02 · Recover

![Java example with the expected result](screen.svg)

*Underline the change in the last string. Hide the last two output lines together.*

**Adam.** Why does the current number need parentheses around the addition?

**Sammy.** They make the intended calculation clear. Add one to the array index first and join that number to the text.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
4 status
5 value
```

**Adam.** Would changing the last word to its plural leave the context visible?

**Sammy.** Change only the last array entry to `"values"`. Compile and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
```

**Sammy.** The last string now fails the complete-word test. Since line four supplied context only for the last match, both lines disappear together.

**Adam.** How many times is the search method called for the original five lines?

**Sammy.** Five. We store the previous answer, so we can decide whether to repeat a line without calling the method twice.

**If the demonstration differs** · If the output starts with an exception about index minus one, check that the previous array access is inside the condition guarding the first entry.

[Lesson 165](lesson.md) · [Previous script](../164/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
