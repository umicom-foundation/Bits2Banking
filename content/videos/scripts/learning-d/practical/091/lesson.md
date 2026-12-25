<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/091/lesson.md

PURPOSE:
  Guide the learner through Return from a D search on the first hit · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 091 · Return from a D search on the first hit

[Video script](script.md) · [lesson91.d](lesson91.d) · [Previous lesson](../090/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can I decide whether a line matches without keeping all its slices?**

Use a function that accepts one string. It examines words until one slice equals the target. The calling loop then prints a position once for the whole line.

## 1. Before you run it

![Keep the starting index · start = i. Read a slice · start .. i. Finish this call · return true](trace.svg)

1. **Keep the starting index.** Read the string as ASCII bytes for this exercise. Skip separators. When a letter appears, save its position before advancing.
2. **Read a slice.** Stop at the first separator or at the end. The upper bound is excluded. The slice therefore contains just the letters.
3. **Finish this call.** A successful comparison ends the function. The foreach loop in main continues with the next line.

**Does this create a copy of every word?**

A slice refers to the existing string. We use it while the original input is available. Only a Boolean leaves the function, so the caller has no word storage to manage.

## 2. Try it on your computer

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

![D example with the expected result](screen.svg)

**Does the comma belong to the slice we compare?**

The upper bound is the position of the comma. D excludes that position from the slice. The word ends just before it.

### Expected result

```text
Line 1
Line 3
```

## 3. What if a word begins after punctuation?

Set the second entry to `,value`. Save and repeat the compiler and launch commands.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

The comma advances the index once. The slice starts at one and ends at six. The target matches even though it begins after a separator.

### If your result differs

If a range error occurs at the end, check that the length comparison precedes every read of the current byte.

## 4. Check your understanding

Would `Value` also match?

**Worked answer.** The letters form one word, but the comparison is case-sensitive. A capital V changes the result.

[Video script](script.md) · [Previous lesson](../090/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 092 · Carry a match between D loop iterations](../092/lesson.md)
