<!--
Umicom Bits2Banking
File: content/start/reading-input-c/13-answer-checks.md

PURPOSE:
Explain step 13 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Are both ends of the interval allowed?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 13 of 16

The comparisons reject a number below zero or above one hundred. The endpoints themselves pass.

~~~c
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
            puts("Enter a whole number from 0 to 100");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-13.svg)

**Where does the condition reject a hundred?**

Read each comparison aloud. A hundred is neither less than zero nor greater than a hundred. The branch rejects values outside the interval. Equality at either end is allowed.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `value < 0 || value > 100) {` in `read_scores.c`.
3. Try -1, 0, 101 and 100 in that order.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only zero and one hundred use positions. The program still needs one more score.

**How many actual scores have we entered after those four attempts?**

Keep the two accepted values in their original order. After the four attempts the program still needs a third score, so it prompts you again.

~~~text
Input     -1    0    101    100       Accepted     0    100
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 569](../../videos/scripts/meet-umicom/569-answer-checks.md)

[Previous](12-revise-badge.md) · [Next · Why does the question repeat?](14-copies-left.md)

<!-- The original description is retained with the earlier lesson below.

Build a deterministic C exercise for consecutive line boundaries, invalid bytes and quantity edits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the reader with a list of known answers

A correction fixed the last visitor’s badge. Can you be sure it didn’t change what happens to the next visitor? Keep a short list of answers with the result you expect for each. This is a **regression check**. You can run it again after changing the program.

## 1. Predict the order

The field has four bytes of storage. Three bytes of text fit. We will feed the reader a blank line, `ABC`, `ABCD`, `X`, a line with a zero byte and a last letter with no newline. There should be nothing left on the seventh read.

![A four-byte array can hold ABC. ABCD must be rejected, and the next answer must still be X.](../../assets/illustrations/visitor-input/answer-checks-start.png)

## 2. Save `answer-checks.c`

Keep `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "copies.h"

int main(void)
{
    static const char input[] = "\nABC\nABCD\nX\nA\0B\nZ";
    static const struct {
        enum Answer result;
        const char *text;
    } wanted[] = {
        {COMPLETE, ""}, {COMPLETE, "ABC"}, {TOO_LONG, ""},
        {COMPLETE, "X"}, {ZERO_BYTE, ""}, {UNFINISHED, ""},
        {END_OF_INPUT, ""}
    };
    FILE *sample = tmpfile();
    if (!sample) {
        fputs("Temporary file unavailable.\n", stderr);
        return 1;
    }
    size_t bytes = sizeof input - 1;
    if (fwrite(input, 1, bytes, sample) != bytes ||
        fseek(sample, 0, SEEK_SET) != 0) {
        fclose(sample);
        fputs("Could not prepare sample.\n", stderr);
        return 1;
    }

    size_t count = sizeof wanted / sizeof wanted[0];
    for (size_t i = 0; i < count; ++i) {
        char actual[4] = "old";
        enum Answer state = read_answer(sample, actual, sizeof actual);
        if (state != wanted[i].result ||
            memcmp(actual, wanted[i].text, strlen(wanted[i].text) + 1) != 0) {
            fprintf(stderr, "Review read %zu.\n", i + 1);
            fclose(sample);
            return 1;
        }
    }
    if (fclose(sample) != 0) {
        return 1;
    }
    printf("Line checks: %zu\n", count);

    static const struct {
        const char *text;
        int valid;
        int after;
    } edits[] = {
        {"1", 1, 1}, {"05", 1, 5}, {"", 0, 3}, {"2x", 0, 3},
        {"0", 0, 3}, {"6", 0, 3}, {"+2", 0, 3}, {"2 ", 0, 3}
    };
    size_t cases = sizeof edits / sizeof edits[0];
    for (size_t i = 0; i < cases; ++i) {
        int value = 3;
        int ok = parse_copies(edits[i].text, &value);
        if (ok != edits[i].valid || value != edits[i].after) {
            fprintf(stderr, "Review edit %zu.\n", i + 1);
            return 1;
        }
    }
    printf("Quantity checks: %zu\n", cases);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra answer-checks.c answer.c copies.c -o answer-checks.exe
$LASTEXITCODE
```

If the status is zero, enter `.\answer-checks.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra answer-checks.c answer.c copies.c -o answer-checks && ./answer-checks
```

No keyboard input is needed. Compare the expected totals with the two tables above. The illustration shows the intended result.

![The expected summary lists seven line checks followed by eight quantity checks.](../../assets/illustrations/visitor-input/answer-checks-result.png)

## 4. Read the result

The string literal contains a deliberate zero byte in the middle. `strlen(input)` would stop there. `sizeof input - 1` includes that byte and leaves out only the extra end marker supplied by C. `fwrite` transfers the whole sample to a temporary file.

The first loop compares both the result code and the expected string, including its end marker. That comparison fits the four-byte array because each expected string is at most three bytes long. The second loop checks that every rejected edit leaves the previous number, 3, alone.

## 5. Try one change

On a separate practice copy, change the fourth expected answer from `"X"` to `"Y"`. Run the copy. Expect `Review read 4.` Restore the expectation and rebuild. This deliberate mismatch checks whether the exercise notices a wrong answer. It does not cover every possible I/O error.

[Previous](12-revise-badge.md) · [Next](14-copies-left.md) · [Course contents](index.md) · [Office conversation 569](../../videos/scripts/meet-umicom/569-answer-checks.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try -1, 0, 101 and 100 in that order.
-->
