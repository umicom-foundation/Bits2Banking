<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/165/lesson.md

PURPOSE:
  Explain the worked example in Choose the preceding line with Java indices · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 165 · Choose the preceding line with Java indices

[Video script](script.md) · [Lesson165.java](Lesson165.java) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Why can we use the preceding element for context without reading outside the array?**

Use the same five lines and the same Java method as lesson 164. When a match arrives, check whether the array contains a previous entry. Then decide whether it has already been displayed.

## 1. Before you run it

![Start · index 0. Skip a repeat · index 1. Recover · index 4](trace.svg)

1. **Start.** The first match has no preceding element. A bound check keeps the array access inside the valid range.
2. **Skip a repeat.** The second match follows another match. We have already displayed that preceding line.
3. **Recover.** The final match follows status. That word is useful here because it identifies the line immediately before the match.

**Why update the Boolean when the search fails?**

We need to know the result for the line immediately behind us. Ignoring a failed search would leave the flag describing an older match.

## 2. Try it on your computer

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

### Follow the example

1. Give the last array entry index four and display number five.
2. Subtract one from its index to find status. Display that entry as line four.
3. Mark the first two matches separately. The first index check and the previous flag each prevent one unwanted access or repeat.

**Why does the current number need parentheses around the addition?**

They make the intended calculation clear. Add one to the array index first and join that number to the text.

![Java example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
4 status
5 value
```

## 3. Would changing the last word to its plural leave the context visible?

Change only the last array entry to `"values"`. Compile and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
```

The last string now fails the complete-word test. Since line four supplied context only for the last match, both lines disappear together.

### If your result differs

If the output starts with an exception about index minus one, check that the previous array access is inside the condition guarding the first entry.

## 4. Check your understanding

How many times is the search method called for the original five lines?

**Worked answer.** Five. We store the previous answer, so we can decide whether to repeat a line without calling the method twice.

[Video script](script.md) · [Previous lesson](../164/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
