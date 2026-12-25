<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/128/lesson.md

PURPOSE:
  Guide the learner through Show the line after a C search match · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 128 · Show the line after a C search match

[Video script](script.md) · [lesson128.c](lesson128.c) · [Previous lesson](../127/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**How do we print the next line for context when it also contains a match?**

Our previous function answers a small question about one line. Keep that function intact. A second decision belongs in the loop that knows which line came before the current one.

## 1. Before you run it

![Find · hit = true. Decide · hit OR previous. Remember · previous = hit](trace.svg)

1. **Find.** Look for the lowercase word value. As before, a word here is a run of English letters.
2. **Decide.** Print the current line once if it matches or follows a match. Use a single print statement.
3. **Remember.** Save only the current match result. A line printed for context should not extend the search.

**Why not read the next entry straight away?**

The last line might match. Reading one more entry could go beyond the array. We let the loop bring us each valid entry in turn.

### One print decision per input line

![Line two is both a match and context. Line three follows a match but does not start a new one. The fourth line is skipped. A final match at the end is safe.](diagram.svg)

## 2. Try it on your computer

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

**Does the plural word on line three match?**

No. The word has six letters. We only see it because line two contains the exact five-letter word.

### Trace the two flags

1. At line one `previous` is false and `hit` is true. The line prints. Save true for the next iteration.
2. At line two both flags are true. There is a single print decision. At line three only `previous` is true, so the plural appears once.
3. At line four both flags are false. The line stays hidden. A new hit on line five starts another group without reading a sixth entry.

![C example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
3 values
5 value
```

## 3. Can we leave a gap between the matches?

Change the second string to `expected`. Recompile and compare the third line with the first run.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 value
2 expected
5 value
```

The first line still brings in the second. That second line has no match of its own, so the plural word on line three disappears. The final match is safe at the end of the array.

### If your result differs

If the fourth line appears in the original run, make sure you stored `hit` instead of `show`. Otherwise context can keep itself alive indefinitely.

## 4. Check your understanding

Why does line two appear just once in the original output?

**Worked answer.** Both reasons to show it are true, but one condition controls one print statement. The loop visits that line only once.

[Video script](script.md) · [Previous lesson](../127/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 129 · Print the line before a C search match](../129/lesson.md)
