<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/127/lesson.md

PURPOSE:
  Guide the learner through Report a matching line once in C · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 127 · Report a matching line once in C

[Video script](script.md) · [lesson127.c](lesson127.c) · [Previous lesson](../126/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Why does the first line have two matches but only one line number?**

The previous program marked every occurrence. For a list of matching lines, one complete word is enough. Let a function answer a yes or no question for one line, then let the outer loop decide what to print.

## 1. Before you run it

![Read one line · value, expected value. Check a whole word · length == 5. Return early · true → print once](trace.svg)

1. **Read one line.** Start at the first letter. Measure the run of letters before the comma. There are five bytes in this ASCII word.
2. **Check a whole word.** Check the measured length before comparing bytes. The six-letter word values has the same prefix but fails the length test.
3. **Return early.** A zero result from memcmp means the bytes match. Return immediately. Only the outer loop prints the line number.

**Does the second value on line one get counted?**

The function finishes before reaching it. That is intentional. The outer loop advances to the next line as soon as the first answer is known.

## 2. Try it on your computer

Save `lesson127.c`. Run `gcc -std=c17 -Wall -Wextra lesson127.c -o lesson127.exe`. After success type `.\lesson127.exe` in PowerShell or `./lesson127.exe` in Bash.

```c
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static bool contains_value(const char *s) {
    size_t i = 0;
    while (s[i]) {
        if (!letter(s[i])) { ++i; continue; }
        size_t start = i;
        while (letter(s[i])) ++i;
        if (i - start == 5 && memcmp(s + start, "value", 5) == 0)
            return true;
    }
    return false;
}

int main(void) {
    const char *lines[] = {"value, expected value", "values", "expected value"};
    for (size_t n = 0; n < sizeof lines / sizeof lines[0]; ++n)
        if (contains_value(lines[n])) printf("Line %zu\n", n + 1);
    return 0;
}
```

![C example with the expected result](screen.svg)

**Could a five-byte comparison accidentally accept that word?**

Yes, if we forgot to check its length. The first five letters agree. The length check is what makes the extra s matter.

### Expected result

```text
Line 1
Line 3
```

## 3. Can a comma end the word on the second line?

Change only the second string from `values` to `value,`. Save, build and run again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

The comma ends the five-letter run. The test now succeeds. The following punctuation never becomes part of the comparison.

### If your result differs

If the program hangs on a separator, check the increment before continue. Each pass must consume input or return.

## 4. Check your understanding

What happens with an empty string?

**Worked answer.** The first byte is the terminator. The loop never starts and the function returns false.

[Video script](script.md) · [Previous lesson](../126/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 128 · Show the line after a C search match](../128/lesson.md)
