<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/04/lesson.md

PURPOSE:
  Explain the worked example in Locate the unclosed bracket · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 04 · Locate the unclosed bracket

[Video script](script.md) · [openers.c](openers.c) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**The checker says a bracket is missing. Where should I look?**

Read `(([])` from the left. The last parenthesis closes the second opening one. To point to the opening character still waiting, our stack needs to remember where each one came from.

## 1. Before you run it

![Save the index · 0, 1, 2. Pop a pair · 2 then 1. Report · index 0](trace.svg)

1. **Save the index.** Push the position of each opener. We can still read the character at that position in the original string.
2. **Pop a pair.** The square pair closes first. The parenthesis at position one closes next.
3. **Report.** Read the top remaining index. It tells us exactly where to look in the input.

**Why keep positions instead of storing both pieces of information?**

The original text stays available until the search ends. An index gives us its location and lets us recover the character whenever we need it.

### Follow each pair back to its opening index

![Indices two and three form the square pair. Indices one and four form the inner round pair. The parenthesis at index zero remains open.](diagram.svg)

## 2. Try it on your computer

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

### Follow the example

1. Number the five characters from zero through four.
2. After reading the square closer, cross out index two. After the round closer, cross out index one.
3. Follow the remaining zero back to `s[0]`. That is the character the diagnostic prints.

**Could we inspect the top when the depth is zero?**

No. We must check the depth before subtracting one to address the top entry.

![Data structures example with the expected result](screen.svg)

### Expected result

```text
Unclosed ( at index 0
```

## 3. Will one more closing parenthesis finish the job?

Replace the input with `(([]))`. Recompile and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Balanced
```

The new character closes the opener at position zero. The depth reaches zero and the program exits successfully.

### If your result differs

If the first run returns status one, read the diagnostic. Here one reports an input error. If it names the wrong character, check that the stack stores `i` rather than `c`.

## 4. Check your understanding

If two openers remain, which one is reported?

**Worked answer.** The most recent unmatched one. It is the next one that needs a matching closer.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
