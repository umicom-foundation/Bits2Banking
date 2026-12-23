<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/08-line-desk.md

PURPOSE:
Explain step 8 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is an empty file different from an empty line?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

An empty file supplies no bytes. A blank line supplies a newline, so fgets succeeds once.

~~~c
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-8.svg)

**Won’t both cases print an empty string?**

An empty file provides no first read, so the loop body never runs. A newline by itself supplies a complete line. Removing its separator leaves a string of length zero to print.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (ok && fgets(line, sizeof line, in)) {` in `line_end.c`.
3. Compare an empty string with a string containing one newline.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first run prints nothing. The second prints one Line label with no text.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 828](../../videos/scripts/meet-umicom/828-line-desk.md)

[Previous](07-line-priority.md) · [Review the results](repeat-repairs.md)

<!-- The original description is retained with the earlier lesson below.

Report line and quantity failures separately in one repeatable reader exercise.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# From a file to a checked order

One visitor enters `05`, one enters `6`, one sends an overlong line and the last asks for two. If the desk says “two refusals”, can you tell which part of the program refused each one?

## 1. Give each check one job

First, can we read a complete line into a four-byte array? Second, if the line is complete, is its text an allowed quantity? Leave the current quantity alone when either check fails.

Before compiling this last example, add [copies.c and copies.h](../visitor-fields-c/00-practice.md) from the field exercises to your practice folder.

![Read a line, check the text only when complete and keep the old quantity on either refusal.](../../assets/illustrations/visitor-lines/line-desk-start.png)

## 2. Save `line-desk.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"
#include "copies.h"

int main(void)
{
    const unsigned char bytes[] = {
        '0', '5', '\n', '6', '\n',
        '1', '2', '3', '4', '\n', '2', '\n'
    };
    FILE *in = sample_input("orders.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    const char *expected[] = {"saved", "quantity", "line", "saved"};
    const int after[] = {5, 5, 5, 2};
    char text[4];
    int quantity = 1;
    int wrong = 0;
    for (int i = 0; i < 4; ++i) {
        enum Answer status = read_answer(in, text, sizeof text);
        const char *stage = "line";
        if (status == COMPLETE) {
            stage = parse_copies(text, &quantity) ? "saved" : "quantity";
        } else if (status != TOO_LONG) {
            printf("Unexpected status: %s\n", answer_name(status));
            wrong = 1;
            break;
        }
        printf("%d. %s, current %d\n", i + 1, stage, quantity);
        if (strcmp(stage, expected[i]) != 0 || quantity != after[i]) {
            wrong = 1;
        }
    }
    if (read_answer(in, text, sizeof text) != END_OF_INPUT) {
        wrong = 1;
    }
    puts(wrong ? "FAIL" : "PASS");
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-desk.c answer.c line_sample.c copies.c -o line-desk.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-desk.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-desk.c answer.c line_sample.c copies.c -o line-desk && ./line-desk
```

For this last exercise, also save [the two quantity files](../visitor-fields-c/00-practice.md) beside the four setup files. After building, read the four reports from `orders.in` in order. Here `saved` means the number in memory has been updated.

![The first order saves five. Six and an overlong line leave it at five. The last line saves two.](../../assets/illustrations/visitor-lines/line-desk-result.png)

## 4. Read the result

The program calls `parse_copies` only after a complete read. A six is readable but outside the permitted range. Four digits cannot fit in our small array with a terminator. The final check asks for one more answer and requires the end of input. The check would catch an unexpected fifth line.

## 5. Try one change

Replace the four digits with `'3', 'x'` in a fresh sample. This time the third line fits. Predict `quantity` instead of `line` for row three, keep five as the expected amount and try again. Why does the last row stay the same?

[Previous](07-line-priority.md) · [Course contents](index.md) · [Office conversation 828](../../videos/scripts/meet-umicom/828-line-desk.md)

## Would the final number be enough?

Imagine the first three requests were lost. The last request would still put two in the quantity box. Compare the four lines in your report, including each reason for a refusal, before looking at the last number.

[Ask CTest to compare the whole report](repeat-repairs.md).

## Keep the job separate from the quantity

Draw a box for the printer and ask which of the four requests you would send to it. Only the first and fourth have valid quantities. If we sent one job for each of those, there would be two jobs asking for seven badges altogether.

Imagine sending the last request twice. The final quantity on screen could still say two. Which number would give the mistake away? Count the jobs that actually reached the printer. You would see three instead of two.

[Preview the details without printing anything](../visitor-printer-c/01-print-preview.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare an empty string with a string containing one newline.
-->
