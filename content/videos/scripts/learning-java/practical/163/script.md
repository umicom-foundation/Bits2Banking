<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/163/script.md

PURPOSE:
  Record the example for Move the Java match into a method · Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 163 · Move the Java match into a method

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 163](lesson.md) · [Lesson163.java](Lesson163.java) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Pass one string

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can I stop searching a line without ending the whole program?

**Sammy.** Move the search into a method that answers one question about a single string. A return leaves that method. The loop in main is still there to ask about the next line.

## 0:28–1:13 · Check its words

![Pass one string · lines(n). Check its words · equals. Return to main · true → Line 1](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the current array index to choose a line. Each call creates a fresh position starting at zero.

**Sammy.** Scan letters up to the next separator. The substring excludes that separator. Compare its contents with the target using equals.

**Sammy.** As soon as one word matches, return true. The caller prints the human-readable line number. The first string contains another match, but it needs no second report.

**Islam.** Why does the last line still appear?

**Sammy.** The return statement belongs to containsValue. Control goes back to the condition in main. Its loop advances even when the current string did not match.

## 1:13–1:53 · Return to main

![Java example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Trace the return statement back to the condition in main.*

**Islam.** If the first word is expected, should the method return false immediately?

**Sammy.** Keep reading. The third line begins that way and still contains the target at the end. We can only rule the line out after scanning the remaining words.

```text
Line 1
Line 3
```

**Islam.** Could the middle string contain two hits as well?

**Sammy.** Replace `values` with `value value` in the array. Save, compile and run.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

**Sammy.** The method returns at the first matching word in the second string. The print statement still runs only once for that position.

**Islam.** Why put parentheses around the addition?

**Sammy.** They make Java add one numerically before combining the position with the text.

**If the demonstration differs** · If the last line is missing, check that return false appears after the scan. The earlier word expected must not end the search.

[Lesson 163](lesson.md) · [Previous script](../162/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 164 · Keep one line of context in Java](../164/script.md)
