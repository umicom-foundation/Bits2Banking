<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/04/script.md

PURPOSE:
  Record the example for Locate the unclosed bracket · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 04 · Locate the unclosed bracket

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [openers.c](openers.c) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `openers.c`. In its folder enter `gcc -std=c17 -Wall -Wextra openers.c -o openers.exe`. After compilation run `./openers.exe` in PowerShell or Bash. The first input deliberately fails the check.

```c
#include <stdio.h>

int main(void) {
    const char s[] = "(([])";
    size_t pos[sizeof s], depth = 0;
    for (size_t i = 0; s[i]; ++i) {
        char c = s[i];
        if (c == '(' || c == '[') {
            pos[depth++] = i;
        } else if (c == ')' || c == ']') {
            char needed = c == ')' ? '(' : '[';
            if (!depth || s[pos[depth - 1]] != needed) {
                printf("Mismatch at index %zu\n", i);
                return 1;
            }
            --depth;
        }
    }
    if (depth) {
        size_t i = pos[depth - 1];
        printf("Unclosed %c at index %zu\n", s[i], i);
        return 1;
    }
    puts("Balanced");
    return 0;
}
```

**Demonstration notes**

1. Number the five characters from zero through four.
2. After reading the square closer, cross out index two. After the round closer, cross out index one.
3. Follow the remaining zero back to `s[0]`. That is the character the diagnostic prints.

## 0:00–0:28 · Save the index

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** The checker says a bracket is missing. Where should I look?

**Sammy.** Read `(([])` from the left. The last parenthesis closes the second opening one. To point to the opening character still waiting, our stack needs to remember where each one came from.

## 0:28–1:13 · Pop a pair

![Save the index · 0, 1, 2. Pop a pair · 2 then 1. Report · index 0](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Push the position of each opener. We can still read the character at that position in the original string.

**Sammy.** The square pair closes first. The parenthesis at position one closes next.

**Sammy.** Read the top remaining index. It tells us exactly where to look in the input.

**Adam.** Why keep positions instead of storing both pieces of information?

**Sammy.** The original text stays available until the search ends. An index gives us its location and lets us recover the character whenever we need it.

*Show the diagram on @image1. Trace the shorter pair first, then follow the longer pair. Point to the opener with no partner.*

![Indices two and three form the square pair. Indices one and four form the inner round pair. The parenthesis at index zero remains open.](diagram.svg)

## 1:13–2:02 · Report

![Data structures example with the expected result](screen.svg)

*Write the five indices under the input and cross out each completed pair.*

**Adam.** Could we inspect the top when the depth is zero?

**Sammy.** No. We must check the depth before subtracting one to address the top entry.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Unclosed ( at index 0
```

**Adam.** Will one more closing parenthesis finish the job?

**Sammy.** Replace the input with `(([]))`. Recompile and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Balanced
```

**Sammy.** The new character closes the opener at position zero. The depth reaches zero and the program exits successfully.

**Adam.** If two openers remain, which one is reported?

**Sammy.** The most recent unmatched one. It is the next one that needs a matching closer.

**If the demonstration differs** · If the first run returns status one, read the diagnostic. Here one reports an input error. If it names the wrong character, check that the stack stores `i` rather than `c`.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
