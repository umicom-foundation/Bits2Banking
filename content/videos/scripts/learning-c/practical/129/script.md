<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/practical/129/script.md

PURPOSE:
  Record the example for Print the line before a C search match · C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C 129 · Print the line before a C search match

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 129](lesson.md) · [lesson129.c](lesson129.c) · [Previous script](../128/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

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

**Demonstration notes**

1. At index zero print the first match with no preceding access.
2. At index one skip the earlier entry because its match already printed it.
3. At index four print `lines[3]` as line four, then `lines[4]` as line five.

## 0:00–0:28 · Check the match

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** The word is on line five. How do we include line four without printing anything twice?

**Sammy.** Keep the same five strings and the word scanner from lesson 128. We want one line of context before each match. The first two matches are neighbours, which gives us a useful test for repeated output.

## 0:28–1:13 · Guard the index

![Check the match · index n. Guard the index · n > 0. Avoid a repeat · previous hit](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the scanner on the current entry. When a line fails the test we can still revisit it as context later.

**Sammy.** Check the index before subtracting one. The first entry has no earlier neighbour.

**Sammy.** If the last line was a match, it has already been printed. Otherwise print that neighbour first.

**Adam.** Could the previous line have appeared for some other reason?

**Sammy.** In this one-line look-behind rule, an earlier match cannot print a future line. The immediate predecessor could already be in the report only through its own match.

*Show the diagram on @image1. Follow the loop down the left column. Read the last column only when an input matches.*

![The match on line one has no predecessor. The next match must not repeat it. The last match first prints line four as context.](diagram.svg)

## 1:13–2:02 · Avoid a repeat

![C example with the expected result](screen.svg)

*Underline the two different subscripts. Cross out the second attempt to print line one.*

**Adam.** Is checking the first index especially important in C?

**Sammy.** Yes. The counter is unsigned. Subtracting one from zero would produce a very large index rather than a valid preceding entry.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1 value
2 expected value
4 status
5 value
```

**Adam.** What if the first line is only a heading?

**Sammy.** Replace the first `"value"` in the input array with `"heading"`. Leave the scanner unchanged. Recompile and run.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1 heading
2 expected value
4 status
5 value
```

**Sammy.** The second match now supplies the reason for printing line one. The heading has no match of its own, but its position makes it useful.

**Adam.** Why does the print statement for the preceding entry use n as its line number?

**Sammy.** The earlier entry has index n minus one. Adding one for the displayed number brings us back to n.

**If the demonstration differs** · If line four disappears, check that `previous_hit` is updated on every iteration. A flag left true after the first two matches would suppress later context.

[Lesson 129](lesson.md) · [Previous script](../128/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
