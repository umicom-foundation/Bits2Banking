<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/129/lesson.md

PURPOSE:
  Explain the worked example in Print the line before a C search match · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 129 · Print the line before a C search match

[Video script](script.md) · [lesson129.c](lesson129.c) · [Previous lesson](../128/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**The word is on line five. How do we include line four without printing anything twice?**

Keep the same five strings and the word scanner from lesson 128. We want one line of context before each match. The first two matches are neighbours, which gives us a useful test for repeated output.

## 1. Before you run it

![Check the match · index n. Guard the index · n > 0. Avoid a repeat · previous hit](trace.svg)

1. **Check the match.** Use the scanner on the current entry. When a line fails the test we can still revisit it as context later.
2. **Guard the index.** Check the index before subtracting one. The first entry has no earlier neighbour.
3. **Avoid a repeat.** If the last line was a match, it has already been printed. Otherwise print that neighbour first.

**Could the previous line have appeared for some other reason?**

In this one-line look-behind rule, an earlier match cannot print a future line. The immediate predecessor could already be in the report only through its own match.

### Print the predecessor only when it is needed

![The match on line one has no predecessor. The next match must not repeat it. The last match first prints line four as context.](diagram.svg)

## 2. Try it on your computer

Save `lesson129.c`. Run `gcc -std=c17 -Wall -Wextra lesson129.c -o lesson129.exe`. After success type `.\lesson129.exe` in PowerShell or `./lesson129.exe` in Bash.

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
    bool previous_hit = false;
    for (size_t n = 0; n < sizeof lines / sizeof lines[0]; ++n) {
        bool hit = contains_value(lines[n]);
        if (hit) {
            if (n > 0 && !previous_hit)
                printf("%zu %s\n", n, lines[n - 1]);
            printf("%zu %s\n", n + 1, lines[n]);
        }
        previous_hit = hit;
    }
    return 0;
}
```

### Follow the example

1. At index zero print the first match with no preceding access.
2. At index one skip the earlier entry because its match already printed it.
3. At index four print `lines[3]` as line four, then `lines[4]` as line five.

**Is checking the first index especially important in C?**

Yes. The counter is unsigned. Subtracting one from zero would produce a very large index rather than a valid preceding entry.

![C example with the expected result](screen.svg)

### Expected result

```text
1 value
2 expected value
4 status
5 value
```

## 3. What if the first line is only a heading?

Replace the first `"value"` in the input array with `"heading"`. Leave the scanner unchanged. Recompile and run.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1 heading
2 expected value
4 status
5 value
```

The second match now supplies the reason for printing line one. The heading has no match of its own, but its position makes it useful.

### If your result differs

If line four disappears, check that `previous_hit` is updated on every iteration. A flag left true after the first two matches would suppress later context.

## 4. Check your understanding

Why does the print statement for the preceding entry use n as its line number?

**Worked answer.** The earlier entry has index n minus one. Adding one for the displayed number brings us back to n.

[Video script](script.md) · [Previous lesson](../128/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
