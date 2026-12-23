<!--
Umicom Bits2Banking
File: content/start/reading-input-c/10-copy-count.md

PURPOSE:
Explain step 10 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a blank line count as zero?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 10 of 16

A blank answer contains no digits. The end pointer stays at the start, which is different from reading a zero digit.

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-10.svg)

**If the function returns zero either way, how do I tell?**

Watch where the end pointer lands. When you enter a zero, conversion moves past a digit. For an empty line, the pointer stays at the start. That’s the comparison on the left.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (line == end || *end != '\0' || errno == ERANGE ||` in `read_scores.c`.
3. Press Enter without a value and then enter 0.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The blank line repeats the question. Zero advances to the next one.

**Will the number on the prompt change if I just press Enter?**

Watch the prompt on the next pass. It repeats after a blank reply. Entering the digit `0` instead supplies a valid score and advances the count.

~~~text
Empty line → same prompt       0 → next prompt
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 566](../../videos/scripts/meet-umicom/566-copy-count.md)

[Previous](09-two-answers.md) · [Next · What if I type a decimal point?](11-confirm-badge.md)

<!-- The original description is retained with the earlier lesson below.

Check conversion, trailing text and the permitted range before assigning a count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a whole number without accepting half an answer

The badge printer accepts one to five copies. Islam types `2x`. If the printer quietly ignores the last letter, it could print a quantity she never confirmed.

## 1. Decide what counts as an answer

Use decimal digits only. Accept leading zeroes, so `02` means two. Decline spaces, signs and fractions. Save the [quantity files](00-practice.md#save-the-quantity-rule) beside the [line reader](00-practice.md#save-the-line-reader).

![strtol finds a number in 2x but leaves x unread in the string. The valid string 02 has no remaining characters.](../../assets/illustrations/visitor-input/copy-count-start.png)

## 2. Save `copy-count.c`

Keep `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "copies.h"

int main(void)
{
    char line[48];
    int copies;
    for (;;) {
        puts("Copies (1 to 5)?");
        enum Answer result = read_answer(stdin, line, sizeof line);
        if (result == IO_FAILURE || result == UNFINISHED ||
            result == END_OF_INPUT) {
            puts("No quantity confirmed.");
            return 1;
        }
        if (result == COMPLETE && parse_copies(line, &copies)) {
            break;
        }
        puts("Use digits for a number from 1 to 5.");
    }
    printf("Copies requested: %d\n", copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra copy-count.c answer.c copies.c -o copy-count.exe
$LASTEXITCODE
```

If the status is zero, enter `.\copy-count.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra copy-count.c answer.c copies.c -o copy-count && ./copy-count
```

Enter `2x` and wait for the question to return. This time enter `02`.

![2x triggers a second question. 02 is accepted as two copies.](../../assets/illustrations/visitor-input/copy-count-result.png)

## 4. Read the result

Open `copies.c`. `strtol` reads a number in base ten. It also supplies `end`, the address of the first character left over. For `2x`, `*end` is `'x'`. For `02`, it is the string terminator.

If a number is too large for `long`, `errno` can report `ERANGE`. The separate range check asks whether the number is useful for this desk. We store the result only after all checks have succeeded.

The first character must be a digit. That also rules out an empty line, an initial sign and leading whitespace. This program uses the default C locale.

## 5. Try one change

Try `0`, `5`, `6`, `+2` and a space after `2`. Only `5` should be accepted in that list. You will need to restart the program after any successful answer. Why does `0` fail even though it is a valid whole number?

[Previous](09-two-answers.md) · [Next](11-confirm-badge.md) · [Course contents](index.md) · [Office conversation 566](../../videos/scripts/meet-umicom/566-copy-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Press Enter without a value and then enter 0.
-->
