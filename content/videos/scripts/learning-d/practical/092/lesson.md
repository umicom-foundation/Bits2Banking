<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/092/lesson.md

PURPOSE:
  Guide the learner through Carry a match between D loop iterations · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 092 · Carry a match between D loop iterations

[Video script](script.md) · [lesson92.d](lesson92.d) · [Previous lesson](../091/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Does an early return from our D helper stop the search of the other lines?**

The helper returns as soon as it recognises the word value in one string. Control then goes back to the surrounding foreach loop. We can use that answer again on the next iteration.

## 1. Before you run it

![Read · index and line. Check · previous or hit. Update · one Boolean](trace.svg)

1. **Read.** Use the first foreach variable for the index and the second for the current string.
2. **Check.** A previous match earns this line a place in the output. We still need to check the current string.
3. **Update.** Carry the result of the current search forward. The line text itself can stay in the array.

**Why call the helper before using the OR operator?**

If the left side of an OR is already true, D can skip the right side. We need the new search result even when we already know we will print.

## 2. Try it on your computer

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

**What does the helper return for the plural word values?**

The slice includes all six letters. The comparison with the five-letter string fails, even though the displayed line follows a match.

### Check the word slice

1. In the string `expected value`, count the eight letters of expected and the following space. The v is at index nine.
2. The scan ends at index fourteen. The slice starting at nine and stopping before fourteen contains five characters.
3. Compare the slice with `value`. When the helper returns true, record it in `previous` after displaying the line. The next string will be included even if its own test fails.

![D example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
3 values
5 value
```

## 3. What happens when a line contains no letters?

Replace the third string with `"---"`. Recompile and run the program again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
3 ---
5 value
```

The punctuation is still useful context for line two. The helper skips all three marks and returns false. That prevents line four from appearing as more context.

### If your result differs

If the displayed numbering starts at zero, keep the index unchanged for iteration and add one only when writing it to the screen.

## 4. Check your understanding

Why can hit be immutable while previous is mutable?

**Worked answer.** Each iteration creates its own hit. The same previous variable lives outside the loop and needs a fresh value at the end of each iteration.

[Video script](script.md) · [Previous lesson](../091/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 093 · Keep a previous string during a D search](../093/lesson.md)
