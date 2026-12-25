<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/163/lesson.md

PURPOSE:
  Guide the learner through Move the Java match into a method · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 163 · Move the Java match into a method

[Video script](script.md) · [Lesson163.java](Lesson163.java) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**How can I stop searching a line without ending the whole program?**

Move the search into a method that answers one question about a single string. A return leaves that method. The loop in main is still there to ask about the next line.

## 1. Before you run it

![Pass one string · lines(n). Check its words · equals. Return to main · true → Line 1](trace.svg)

1. **Pass one string.** Use the current array index to choose a line. Each call creates a fresh position starting at zero.
2. **Check its words.** Scan letters up to the next separator. The substring excludes that separator. Compare its contents with the target using equals.
3. **Return to main.** As soon as one word matches, return true. The caller prints the human-readable line number. The first string contains another match, but it needs no second report.

**Why does the last line still appear?**

The return statement belongs to containsValue. Control goes back to the condition in main. Its loop advances even when the current string did not match.

## 2. Try it on your computer

Save `Lesson163.java` with the capital L. Use JDK 21 in PowerShell or Bash. Run `javac Lesson163.java`, then `java Lesson163` if compilation succeeds.

```java
public class Lesson163 {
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
        String[] lines = {"value, expected value", "values", "expected value"};
        for (int n = 0; n < lines.length; ++n)
            if (containsValue(lines[n])) System.out.println("Line " + (n + 1));
    }
}
```

![Java example with the expected result](screen.svg)

**If the first word is expected, should the method return false immediately?**

Keep reading. The third line begins that way and still contains the target at the end. We can only rule the line out after scanning the remaining words.

### Expected result

```text
Line 1
Line 3
```

## 3. Could the middle string contain two hits as well?

Replace `values` with `value value` in the array. Save, compile and run.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

The method returns at the first matching word in the second string. The print statement still runs only once for that position.

### If your result differs

If the last line is missing, check that return false appears after the scan. The earlier word expected must not end the search.

## 4. Check your understanding

Why put parentheses around the addition?

**Worked answer.** They make Java add one numerically before combining the position with the text.

[Video script](script.md) · [Previous lesson](../162/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 164 · Keep one line of context in Java](../164/lesson.md)
