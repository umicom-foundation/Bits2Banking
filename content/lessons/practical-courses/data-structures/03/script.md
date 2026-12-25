<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/03/script.md

PURPOSE:
  Record the example for Check pairs of brackets with a stack · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 03 · Check pairs of brackets with a stack

**Continue this course** · [Next script · Locate the unclosed bracket](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [pairs.c](pairs.c) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `pairs.c` in a practice folder. Open a terminal there, type `gcc -std=c17 -Wall -Wextra pairs.c -o pairs`, then run `./pairs` in Bash or `./pairs.exe` in PowerShell.

```c
#include <stdio.h>

int main(void) {
    const char s[] = "([])";
    char stack[sizeof s];
    size_t depth = 0;
    for (size_t i = 0; s[i]; ++i) {
        char c = s[i];
        if (c == '(' || c == '[') {
            stack[depth++] = c;
        } else if (c == ')' || c == ']') {
            char need = c == ')' ? '(' : '[';
            if (!depth || stack[depth - 1] != need) {
                printf("Mismatch at index %zu\n", i);
                return 1;
            }
            --depth;
        }
    }
    puts(depth ? "Unclosed bracket" : "Balanced");
    return depth != 0;
}
```

## 0:00–0:28 · Push

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Can an expression have the right number of brackets and still be wrong?

**Sammy.** Look at the two brackets in the middle of `([])`. Close that inner pair first. The stack gives us the most recent opening bracket whenever we need to check a closing one.

## 0:28–1:13 · Compare

![Push · ( on top. Compare · ) needs (. Finish · depth = 0](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read from left to right. Save each opening bracket in the next free place.

**Sammy.** At a closing bracket, check the top before you take anything off the stack.

**Sammy.** After the last character, check whether any opening brackets are still waiting.

**Sara.** What happens if the very first character is a closing bracket?

**Sammy.** The stack is empty. Stop immediately, before trying to read the element below position zero.

*Show the diagram on @image1. Pause at the third character. Point to the top of each stack before revealing the two outcomes.*

![Both inputs start with a round opener and a square opener. A square closer fits the top. A round closer at this point fails at index two.](diagram.svg)

## 1:13–2:02 · Finish

![Data structures example with the expected result](screen.svg)

*Draw the stack vertically and point to its top after each character.*

**Sara.** Why reserve as much space as the entire input?

**Sammy.** In the worst case every character opens another pair. This fixed example has room for all of them.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Balanced
```

**Sara.** What if I swap the last two characters?

**Sammy.** Replace `([])` with `([)]`. Compile and run again. Count the positions from zero.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Mismatch at index 2
```

**Sammy.** At position two we see a round closing bracket while a square opening bracket is waiting on top. The two counts alone would miss that mistake.

**Sara.** What does `([]` leave behind?

**Sammy.** The square pair closes and the opening parenthesis remains. The program reports an unclosed bracket. It checks just these two kinds of brackets.

**If the demonstration differs** · Check the order of the two tests separated by `||`. C skips the second test when the first is true, which protects an empty stack.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
