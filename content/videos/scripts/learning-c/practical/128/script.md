<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/128/script.md

PURPOSE:
  Record the example for Show the line after a C search match · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 128 · Show the line after a C search match

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 128](lesson.md) · [lesson128.c](lesson128.c) · [Previous script](../127/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `lesson128.c`. Run `gcc -std=c17 -Wall -Wextra lesson128.c -o lesson128.exe`. After success type `.\lesson128.exe` in PowerShell or `./lesson128.exe` in Bash.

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
    const char *lines[] = {
        "value", "expected value", "values", "status", "value"
    };
    bool previous = false;
    for (size_t n = 0; n < sizeof lines / sizeof lines[0]; ++n) {
        bool hit = contains_value(lines[n]);
        bool show = hit || previous;
        if (show) printf("%zu %s\n", n + 1, lines[n]);
        previous = hit;
    }
    return 0;
}
```

## 0:00–0:28 · Find

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** How do we print the next line for context when it also contains a match?

**Sammy.** Our previous function answers a small question about one line. Keep that function intact. A second decision belongs in the loop that knows which line came before the current one.

## 0:28–1:13 · Decide

![Find · hit = true. Decide · hit OR previous. Remember · previous = hit](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Look for the lowercase word value. As before, a word here is a run of English letters.

**Sammy.** Print the current line once if it matches or follows a match. Use a single print statement.

**Sammy.** Save only the current match result. A line printed for context should not extend the search.

**Sara.** Why not read the next entry straight away?

**Sammy.** The last line might match. Reading one more entry could go beyond the array. We let the loop bring us each valid entry in turn.

*Show the diagram on @image1. Cover the Previous column and reconstruct it from the row above before reading the output.*

![Line two is both a match and context. Line three follows a match but does not start a new one. The fourth line is skipped. A final match at the end is safe.](diagram.svg)

## 1:13–2:02 · Remember

![C example with the expected result](screen.svg)

*Place two marks beside line two for the two reasons, then draw one arrow to the output.*

**Sara.** Does the plural word on line three match?

**Sammy.** No. The word has six letters. We only see it because line two contains the exact five-letter word.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
3 values
5 value
```

**Sara.** Can we leave a gap between the matches?

**Sammy.** Change the second string to `expected`. Recompile and compare the third line with the first run.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected
5 value
```

**Sammy.** The first line still brings in the second. That second line has no match of its own, so the plural word on line three disappears. The final match is safe at the end of the array.

**Sara.** Why does line two appear just once in the original output?

**Sammy.** Both reasons to show it are true, but one condition controls one print statement. The loop visits that line only once.

**If the demonstration differs** · If the fourth line appears in the original run, make sure you stored `hit` instead of `show`. Otherwise context can keep itself alive indefinitely.

[Lesson 128](lesson.md) · [Previous script](../127/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 129 · Print the line before a C search match](../129/script.md)
