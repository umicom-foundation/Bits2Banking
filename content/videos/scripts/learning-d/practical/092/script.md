<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/092/script.md

PURPOSE:
  Record the example for Carry a match between D loop iterations · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 092 · Carry a match between D loop iterations

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 092](lesson.md) · [lesson92.d](lesson92.d) · [Previous script](../091/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson92.d`. In PowerShell use `dmd lesson92.d -of=lesson92.exe`, then `.\lesson92.exe`. In Bash use `ldc2 lesson92.d -of=lesson92`, then `./lesson92`. Stop on a compiler error.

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
    bool previous = false;
    foreach (n, line; lines) {
        immutable hit = containsValue(line);
        immutable show = previous || hit;
        if (show) writeln(n + 1, " ", line);
        previous = hit;
    }
}
```

## 0:00–0:28 · Read

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Does an early return from our D helper stop the search of the other lines?

**Sammy.** The helper returns as soon as it recognises the word value in one string. Control then goes back to the surrounding foreach loop. We can use that answer again on the next iteration.

## 0:28–1:13 · Check

![Read · index and line. Check · previous or hit. Update · one Boolean](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the first foreach variable for the index and the second for the current string.

**Sammy.** A previous match earns this line a place in the output. We still need to check the current string.

**Sammy.** Carry the result of the current search forward. The line text itself can stay in the array.

**Adam.** Why call the helper before using the OR operator?

**Sammy.** If the left side of an OR is already true, D can skip the right side. We need the new search result even when we already know we will print.

## 1:13–2:02 · Update

![D example with the expected result](screen.svg)

*Trace the return from containsValue back into the foreach body.*

**Adam.** What does the helper return for the plural word values?

**Sammy.** The slice includes all six letters. The comparison with the five-letter string fails, even though the displayed line follows a match.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
3 values
5 value
```

**Adam.** What happens when a line contains no letters?

**Sammy.** Replace the third string with `"---"`. Recompile and run the program again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 ---
5 value
```

**Sammy.** The punctuation is still useful context for line two. The helper skips all three marks and returns false. That prevents line four from appearing as more context.

**Adam.** Why can hit be immutable while previous is mutable?

**Sammy.** Each iteration creates its own hit. The same previous variable lives outside the loop and needs a fresh value at the end of each iteration.

**If the demonstration differs** · If the displayed numbering starts at zero, keep the index unchanged for iteration and add one only when writing it to the screen.

[Lesson 092](lesson.md) · [Previous script](../091/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 093 · Keep a previous string during a D search](../093/script.md)
