<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/03-count-reply.md

PURPOSE:
Explain step 3 of Check an array index before use using validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we tell zero from a failed conversion?

**Check an array index before use** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The end pointer stays at the start if no digit was used. A zero return alone cannot tell us this.

~~~c
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/validate_index/step-3.svg)

**Which part tells me that the digit zero really was read?**

Compare the starting address with the position returned through the end pointer. A valid zero consumes a digit. When no digits are converted the two positions coincide.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (end == argv[1] || *end != '\0') {` in `validate_index.c`.
3. Compare the arguments 0 and x.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Zero selects 72. The letter leads to the decimal integer message.

[Original output for comparison](../../assets/illustrations/c-workshop/validate_index/output.svg) · [Video script 751](../../videos/scripts/meet-umicom/751-count-reply.md)

[Previous](02-key-reply.md) · [Next · What if a number has extra text?](04-phone-note.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a quantity prompt without carrying a rejected value into a later answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask again after an invalid quantity

You type 5 and your finger catches the next key. The answer is now `5x`. If the desk reads only the first character, it could quietly accept something you meant to correct.

## 1. Make two attempts

We'll use a loop. The first time the question appears, deliberately type `5x`. When it appears again, type `5` and press Enter. There is no need to restart the program.

![The first answer 5x is rejected as a whole. A fresh line containing 5 is accepted.](../../assets/illustrations/visitor-confirm/count-reply-start.png)

## 2. Save `count-reply.c`

Keep `note_prompt.c` and `note_prompt.h` plus `reference.c` and `reference.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "note_prompt.h"

int main(void)
{
    for (;;) {
        int wanted;
        puts("New total? Enter to cancel.");
        enum Reply reply = request_quantity(stdin, &wanted);
        if (reply == REPLY_RETRY) {
            puts("Use a number from 1 to 5.");
            continue;
        }
        if (reply == REPLY_CANCEL) {
            puts("Cancelled.");
            return 0;
        }
        if (reply != REPLY_VALUE) {
            puts("Could not read the reply.");
            return 1;
        }
        printf("Requested total: %d\n", wanted);
        return 0;
    }
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra count-reply.c note_prompt.c reference.c answer.c copies.c -o count-reply.exe
$LASTEXITCODE
```

If the status is zero, enter `.\count-reply.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra count-reply.c note_prompt.c reference.c answer.c copies.c -o count-reply && ./count-reply
```

Wait for the prompt to appear a second time before typing 5.

![The desk refuses 5x, asks again and accepts 5 as the requested total.](../../assets/illustrations/visitor-confirm/count-reply-result.png)

## 4. Read the result

`for (;;)` repeats until something inside it ends the loop or the function. Here `continue` takes us back to the question. Each `return` ends the program.

The helper reuses `parse_copies`. The characters must all be decimal digits and the resulting number must be from 1 to 5.

## 5. Try one change

Try 0, 6, `+3` and `03` in that order. The first two are outside the allowed range. The plus sign isn't a digit. The final reply consists entirely of digits and has the value 3, so it is accepted.

[Previous](02-key-reply.md) · [Next](04-phone-note.md) · [Course contents](index.md) · [Office conversation 751](../../videos/scripts/meet-umicom/751-count-reply.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare the arguments 0 and x.
-->
