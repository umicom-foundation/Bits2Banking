<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/093/lesson.md

PURPOSE:
  Explain the worked example in Keep a previous string during a D search · D.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D 093 · Keep a previous string during a D search

[Video script](script.md) · [lesson93.d](lesson93.d) · [Previous lesson](../092/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Can we include the earlier line without looking it up again by index?**

Our D loop already supplies one string per iteration. Keep a reference to the previous string until we know whether the current one matches. A separate flag tells us whether the earlier string has already appeared.

## 1. Before you run it

![Save · string previous. Check · n != 0. Print · context then match](trace.svg)

1. **Save.** Keep the previous string after processing it. The original strings remain available in our input array.
2. **Check.** Use the index to tell whether a previous entry exists. An empty string could still be a valid line.
3. **Print.** Write the saved string only when needed. Write the current match after its context.

**Why not use an empty string to signal the beginning?**

An actual blank line can appear in a text file. Its position is still part of the input and may be important in the report.

## 2. Try it on your computer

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

### Follow the example

1. Read line three. Keep the plural word as previous and record a failed match.
2. Read line four. Replace the saved text with status even though it also fails the search.
3. Line five matches. Write the saved fourth line first and the fifth line next.

**What does the loop save when the fourth line is blank?**

It saves a string of length zero and a false match result. The next iteration still knows a predecessor exists.

![D example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
4 status
5 value
```

## 3. Can we show that an empty line still has a number?

Replace `"status"` with `""` in the array. Compile and run again. Look closely at line four.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected value
4 (blank)
5 value
```

The string contributes no characters. The conditional expression tests its length and supplies a visible marker so we can distinguish a blank line from a missing one.

### If your result differs

If the fourth line contains the word value, move the assignment to previous below the output block. An early assignment loses the previous text.

## 4. Check your understanding

Do we need to copy all the characters on every iteration?

**Worked answer.** No. These D strings refer to immutable character data. Assigning the string lets the saved variable refer to the same characters.

[Video script](script.md) · [Previous lesson](../092/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
