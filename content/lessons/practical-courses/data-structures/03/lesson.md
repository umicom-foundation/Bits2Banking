<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/data-structures/03/lesson.md

PURPOSE:
  Guide the learner through Check pairs of brackets with a stack · Data structures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Data structures 03 · Check pairs of brackets with a stack

**Continue this course** · [Next lesson · Locate the unclosed bracket](../04/lesson.md)

[Video script](script.md) · [pairs.c](pairs.c) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can an expression have the right number of brackets and still be wrong?**

Look at the two brackets in the middle of `([])`. Close that inner pair first. The stack gives us the most recent opening bracket whenever we need to check a closing one.

## 1. Before you run it

![Push · ( on top. Compare · ) needs (. Finish · depth = 0](trace.svg)

1. **Push.** Read from left to right. Save each opening bracket in the next free place.
2. **Compare.** At a closing bracket, check the top before you take anything off the stack.
3. **Finish.** After the last character, check whether any opening brackets are still waiting.

**What happens if the very first character is a closing bracket?**

The stack is empty. Stop immediately, before trying to read the element below position zero.

### The last opening bracket is checked first

![Both inputs start with a round opener and a square opener. A square closer fits the top. A round closer at this point fails at index two.](diagram.svg)

## 2. Try it on your computer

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

**Why reserve as much space as the entire input?**

In the worst case every character opens another pair. This fixed example has room for all of them.

### Follow the stack pointer

1. Write `depth = 0` beside an empty column. The first push stores `(` at position zero. The `++` then moves the next free position to one.
2. Push `[` in position one. With depth now two, `depth - 1` points at the square bracket. Compare it with the closer at input index two.
3. Reduce depth to one after the match. You can leave the old character on paper. Only positions below depth count as part of the stack.

![Data structures example with the expected result](screen.svg)

### Expected result

```text
Balanced
```

## 3. What if I swap the last two characters?

Replace `([])` with `([)]`. Compile and run again. Count the positions from zero.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Mismatch at index 2
```

At position two we see a round closing bracket while a square opening bracket is waiting on top. The two counts alone would miss that mistake.

### If your result differs

Check the order of the two tests separated by `||`. C skips the second test when the first is true, which protects an empty stack.

## 4. Check your understanding

What does `([]` leave behind?

**Worked answer.** The square pair closes and the opening parenthesis remains. The program reports an unclosed bracket. It checks just these two kinds of brackets.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
