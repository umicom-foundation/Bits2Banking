<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/127/script.md

PURPOSE:
  Record the example for Report a matching line once in C · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 127 · Report a matching line once in C

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 127](lesson.md) · [lesson127.c](lesson127.c) · [Previous script](../126/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

## 0:00–0:28 · Read one line

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Why does the first line have two matches but only one line number?

**Sammy.** The previous program marked every occurrence. For a list of matching lines, one complete word is enough. Let a function answer a yes or no question for one line, then let the outer loop decide what to print.

## 0:28–1:13 · Check a whole word

![Read one line · value, expected value. Check a whole word · length == 5. Return early · true → print once](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start at the first letter. Measure the run of letters before the comma. There are five bytes in this ASCII word.

**Sammy.** Check the measured length before comparing bytes. The six-letter word values has the same prefix but fails the length test.

**Sammy.** A zero result from memcmp means the bytes match. Return immediately. Only the outer loop prints the line number.

**Islam.** Does the second value on line one get counted?

**Sammy.** The function finishes before reaching it. That is intentional. The outer loop advances to the next line as soon as the first answer is known.

## 1:13–1:53 · Return early

![C example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Underline the final letter in values on the middle line.*

**Islam.** Could a five-byte comparison accidentally accept that word?

**Sammy.** Yes, if we forgot to check its length. The first five letters agree. The length check is what makes the extra s matter.

```text
Line 1
Line 3
```

**Islam.** Can a comma end the word on the second line?

**Sammy.** Change only the second string from `values` to `value,`. Save, build and run again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Line 1
Line 2
Line 3
```

**Sammy.** The comma ends the five-letter run. The test now succeeds. The following punctuation never becomes part of the comparison.

**Islam.** What happens with an empty string?

**Sammy.** The first byte is the terminator. The loop never starts and the function returns false.

**If the demonstration differs** · If the program hangs on a separator, check the increment before continue. Each pass must consume input or return.

[Lesson 127](lesson.md) · [Previous script](../126/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 128 · Show the line after a C search match](../128/script.md)
