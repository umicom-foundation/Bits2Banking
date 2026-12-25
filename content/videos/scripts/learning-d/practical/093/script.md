<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/093/script.md

PURPOSE:
  Record the example for Keep a previous string during a D search · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 093 · Keep a previous string during a D search

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 093](lesson.md) · [lesson93.d](lesson93.d) · [Previous script](../092/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson93.d`. In PowerShell use `dmd lesson93.d -of=lesson93.exe`, then `.\lesson93.exe`. In Bash use `ldc2 lesson93.d -of=lesson93`, then `./lesson93`. Stop on a compiler error.

```d
import std.stdio : writeln;

bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool containsValue(string line) {
    size_t i = 0;
    while (i < line.length) {
        if (!letter(line[i])) { ++i; continue; }
        size_t start = i;
        while (i < line.length && letter(line[i])) ++i;
        if (line[start .. i] == "value") return true;
    }
    return false;
}

void main() {
    string[] lines = [
        "value", "expected value", "values", "status", "value"
    ];
    string previous;
    bool previousHit = false;
    foreach (n, line; lines) {
        immutable hit = containsValue(line);
        if (hit) {
            if (n != 0 && !previousHit)
                writeln(n, " ", previous.length ? previous : "(blank)");
            writeln(n + 1, " ", line);
        }
        previous = line;
        previousHit = hit;
    }
}
```

**Demonstration notes**

1. Read line three. Keep the plural word as previous and record a failed match.
2. Read line four. Replace the saved text with status even though it also fails the search.
3. Line five matches. Write the saved fourth line first and the fifth line next.

## 0:00–0:28 · Save

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** Can we include the earlier line without looking it up again by index?

**Sammy.** Our D loop already supplies one string per iteration. Keep a reference to the previous string until we know whether the current one matches. A separate flag tells us whether the earlier string has already appeared.

## 0:28–1:13 · Check

![Save · string previous. Check · n != 0. Print · context then match](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep the previous string after processing it. The original strings remain available in our input array.

**Sammy.** Use the index to tell whether a previous entry exists. An empty string could still be a valid line.

**Sammy.** Write the saved string only when needed. Write the current match after its context.

**Islam.** Why not use an empty string to signal the beginning?

**Sammy.** An actual blank line can appear in a text file. Its position is still part of the input and may be important in the report.

## 1:13–2:02 · Print

![D example with the expected result](screen.svg)

*Pause at the assignment to previous before moving to the last iteration.*

**Islam.** What does the loop save when the fourth line is blank?

**Sammy.** It saves a string of length zero and a false match result. The next iteration still knows a predecessor exists.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
4 status
5 value
```

**Islam.** Can we show that an empty line still has a number?

**Sammy.** Replace `"status"` with `""` in the array. Compile and run again. Look closely at line four.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
4 (blank)
5 value
```

**Sammy.** The string contributes no characters. The conditional expression tests its length and supplies a visible marker so we can distinguish a blank line from a missing one.

**Islam.** Do we need to copy all the characters on every iteration?

**Sammy.** No. These D strings refer to immutable character data. Assigning the string lets the saved variable refer to the same characters.

**If the demonstration differs** · If the fourth line contains the word value, move the assignment to previous below the output block. An early assignment loses the previous text.

[Lesson 093](lesson.md) · [Previous script](../092/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
