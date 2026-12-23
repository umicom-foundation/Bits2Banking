<!--
Umicom Bits2Banking
File: content/start/reading-input-c/12-revise-badge.md

PURPOSE:
Explain step 12 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a long string of digits fit in a long?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 12 of 16

The number of characters that fit in a buffer and the numeric range are different limits. A range error is checked separately.

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-12.svg)

**Why clear the error indicator before this call?**

An earlier operation could have left a value there. Start with zero and check for a range error after conversion. A number may be too large for the type even though its text fits in the buffer.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (line == end || *end != '\0' || errno == ERANGE ||` in `read_scores.c`.
3. Use 40 nines on a system with a 64-bit long.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The line fits, but the number is too large to represent. The same prompt returns.

**Would the line itself be too long in that case?**

Forty digits, a newline and a zero need 42 cells. That fits in 64. On a system with a 64-bit `long`, this number is too large for the conversion even though the read was complete.

~~~text
Text fits     42 of 64 bytes      Conversion reports ERANGE
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 568](../../videos/scripts/meet-umicom/568-revise-badge.md)

[Previous](11-confirm-badge.md) · [Next · Are both ends of the interval allowed?](13-answer-checks.md)

<!-- The original description is retained with the earlier lesson below.

Keep a previously accepted value until a complete replacement passes the same rules.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Correct a quantity without starting again

Islam asked for two copies, then a colleague arrived. She needs one more. A change to the quantity should leave the name alone. An invalid edit should leave the previous quantity alone too.

## 1. Follow two values

Write `2` in a box labelled **current**. Put the new answer in another box labelled **proposed**. The first box may change only when the second one makes sense.

![An invalid proposal of 9 keeps two copies. A subsequent proposal of 3 replaces two.](../../assets/illustrations/visitor-input/revise-badge-start.png)

## 2. Save `revise-badge.c`

Keep `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"
#include "copies.h"

int main(void)
{
    int current = 2;
    char line[48];
    for (;;) {
        printf("Islam | Copies: %d\n", current);
        puts("New count (1 to 5), or Enter to keep?");
        enum Answer result = read_answer(stdin, line, sizeof line);
        if (result == IO_FAILURE || result == UNFINISHED ||
            result == END_OF_INPUT) {
            puts("Edit interrupted.");
            return 1;
        }
        if (result == COMPLETE && line[0] == '\0') {
            break;
        }
        int proposed;
        if (result == COMPLETE && parse_copies(line, &proposed)) {
            current = proposed;
            break;
        }
        puts("Count unchanged.");
    }
    printf("Final count: %d\n", current);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra revise-badge.c answer.c copies.c -o revise-badge.exe
$LASTEXITCODE
```

If the status is zero, enter `.\revise-badge.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra revise-badge.c answer.c copies.c -o revise-badge && ./revise-badge
```

Enter `9`. Read the number beside Islam’s name at the second prompt. Enter `3`.

![The preview still shows two after nine is refused. Three becomes the final count.](../../assets/illustrations/visitor-input/revise-badge-result.png)

## 4. Read the result

`current` has a useful value from the start. `proposed` becomes usable only when `parse_copies` returns success. The assignment `current = proposed` is the one place an edit takes effect.

Pressing Enter supplies a complete empty line. A rejected or unfinished line must never take that shortcut. That is why the program checks `result == COMPLETE` first.

## 5. Try one change

Try the sequence `2x` followed by a blank line. The final count should be 2. Compare that blank line with the blank reply in [the confirmation exercise](11-confirm-badge.md). The prompt tells you what an empty answer means in each case.

[Previous](11-confirm-badge.md) · [Next](13-answer-checks.md) · [Course contents](index.md) · [Office conversation 568](../../videos/scripts/meet-umicom/568-revise-badge.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use 40 nines on a system with a 64-bit long.
-->
