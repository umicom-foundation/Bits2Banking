<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/07-line-priority.md

PURPOSE:
Explain step 7 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is the first length that cannot fit?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Four text bytes fit before the terminator. A fifth nonnewline byte proves that the line is longer than the limit.

~~~c
            else if (c == '\n') printf("Line: %s\n", line);
            else { puts("Too long"); ok = 0; }
        }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-7.svg)

**Does a fifth byte always mean the line is too long?**

Check what that byte is. A newline simply finishes the four characters we have. An additional character of text would exceed the limit and this program rejects it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else { puts("Too long"); ok = 0; }` in `line_end.c`.
3. Use BYE!! as the input and trace the fifth byte.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second exclamation mark triggers Too long. The program stops with status 1.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 827](../../videos/scripts/meet-umicom/827-line-priority.md)

[Previous](06-line-zero.md) · [Next · How is an empty file different from an empty line?](08-line-desk.md)

<!-- The original description is retained with the earlier lesson below.

Check that two defects on one complete line do not replace the first rejection reason.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which error should the reader report first?

An order can have two problems. A very long line might also contain a zero byte. The register keeps the first problem it notices while it finishes reading a line that ends in a line feed.

## 1. Mark the first problem

Our array has room for two text bytes and a terminator. On paper circle the third digit of the first line. Now look at the second line. The zero byte appears before we even reach the third digit.

![One line becomes too long before its zero byte. The other contains a zero byte much earlier.](../../assets/illustrations/visitor-lines/line-priority-start.png)

## 2. Save `line-priority.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {
        '1', '2', '3', 0, '\n',
        '1', 0, '2', '3', '\n'
    };
    FILE *in = sample_input("priority.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer a = read_answer(in, text, sizeof text);
    int empty_a = text[0] == '\0';
    enum Answer b = read_answer(in, text, sizeof text);
    int empty_b = text[0] == '\0';
    printf("First reason: %s\n", answer_name(a));
    printf("Second reason: %s\n", answer_name(b));
    printf("Both cleared: %d\n", empty_a && empty_b);
    int wrong = a != TOO_LONG || b != ZERO_BYTE || !empty_a || !empty_b;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-priority.c answer.c line_sample.c -o line-priority.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-priority.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-priority.c answer.c line_sample.c -o line-priority && ./line-priority
```

In `priority.in` the two lines use the same digits. Only the position of the zero byte changes.

![The first reason is too long, the second is a zero byte and both destination strings are cleared.](../../assets/illustrations/visitor-lines/line-priority-result.png)

## 4. Read the result

The first failure changes the reader’s `result`. While the rest of that line is being consumed, the reader leaves that result alone. We check the empty text immediately after each call because the next call reuses the same array.

## 5. Try one change

Keep the same input but enlarge `text` to eight bytes. No line now exceeds the available room. Predict `ZERO_BYTE` twice. Change the comparison for `a` and repeat. If you also remove a line feed in a later experiment, revisit the rule for an unfinished final line.

[Previous](06-line-zero.md) · [Next](08-line-desk.md) · [Course contents](index.md) · [Office conversation 827](../../videos/scripts/meet-umicom/827-line-priority.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use BYE!! as the input and trace the fifth byte.
-->
