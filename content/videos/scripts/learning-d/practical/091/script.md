<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/091/script.md

PURPOSE:
  Record the example for Return from a D search on the first hit · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 091 · Return from a D search on the first hit

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 091](lesson.md) · [lesson91.d](lesson91.d) · [Previous script](../090/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson91.d`. In PowerShell use `dmd lesson91.d -of=lesson91.exe`, then `.\lesson91.exe`. In Bash use `ldc2 lesson91.d -of=lesson91`, then `./lesson91`. Stop on a compiler error.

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
    string[] lines = ["value, expected value", "values", "expected value"];
    foreach (n, line; lines)
        if (containsValue(line)) writeln("Line ", n + 1);
}
```

## 0:00–0:28 · Keep the starting index

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Can I decide whether a line matches without keeping all its slices?

**Sammy.** Use a function that accepts one string. It examines words until one slice equals the target. The calling loop then prints a position once for the whole line.

## 0:28–1:13 · Read a slice

![Keep the starting index · start = i. Read a slice · start .. i. Finish this call · return true](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read the string as ASCII bytes for this exercise. Skip separators. When a letter appears, save its position before advancing.

**Sammy.** Stop at the first separator or at the end. The upper bound is excluded. The slice therefore contains just the letters.

**Sammy.** A successful comparison ends the function. The foreach loop in main continues with the next line.

**Sara.** Does this create a copy of every word?

**Sammy.** A slice refers to the existing string. We use it while the original input is available. Only a Boolean leaves the function, so the caller has no word storage to manage.

## 1:13–1:53 · Finish this call

![D example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Put the pointer at the comma on the first line.*

**Sara.** Does the comma belong to the slice we compare?

**Sammy.** The upper bound is the position of the comma. D excludes that position from the slice. The word ends just before it.

```text
Line 1
Line 3
```

**Sara.** What if a word begins after punctuation?

**Sammy.** Set the second entry to `,value`. Save and repeat the compiler and launch commands.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

**Sammy.** The comma advances the index once. The slice starts at one and ends at six. The target matches even though it begins after a separator.

**Sara.** Would `Value` also match?

**Sammy.** The letters form one word, but the comparison is case-sensitive. A capital V changes the result.

**If the demonstration differs** · If a range error occurs at the end, check that the length comparison precedes every read of the current byte.

[Lesson 091](lesson.md) · [Previous script](../090/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 092 · Carry a match between D loop iterations](../092/script.md)
