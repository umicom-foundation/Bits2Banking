<!--
Umicom Bits2Banking
File: content/start/reading-input-c/06-short-field.md

PURPOSE:
Explain step 6 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the input ends early?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 16

A null return means no usable new line was obtained. The stream records whether an error caused the failure.

~~~c
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
            return 1;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-6.svg)

**How can the same read give us two different messages?**

Look inside the parentheses following ferror. We’re checking the input stream after the read failed. An error takes the first message. An early end without that error takes the second.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `puts(ferror(stdin) ? "Read error" : "Incomplete input");` in `read_scores.c`.
3. Trace the branch taken if input ends after two complete answers.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Incomplete input appears for a clean end. The program does not average a missing value.

**What about the two answers I already entered?**

On this path the program returns before the summing loop. It never uses the unfilled third element, so it cannot print a three-score mean.

~~~text
72 then 73 then clean end     count = 2     Incomplete input
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 562](../../videos/scripts/meet-umicom/562-short-field.md)

[Previous](05-name-edges.md) · [Next · How do we know a whole line arrived?](07-fresh-answer.md)

<!-- The original description is retained with the earlier lesson below.

Resolve an exact fit by inspecting the next input byte instead of treating every full buffer as an overflow.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the name fit in the array?

A small label has a seven-byte practice field. Type `Marissa`. All seven letters fit, but the newline does not. Should we ask Marissa to shorten her name?

## 1. Count the boxes

Here the array contains eight bytes. `fgets` must leave room for a zero byte, so at most seven input bytes fit in this call. Use plain English letters so each takes one byte. This deliberately small limit makes the boundary visible.

![Marissa and MarissaX produce identical first buffers. The next byte is either a newline or X.](../../assets/illustrations/visitor-input/short-field-start.png)

## 2. Save `short-field.c`

Use the [practice folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char label[8];
    puts("Label?");
    if (!fgets(label, sizeof label, stdin)) {
        return 1;
    }
    size_t end = strcspn(label, "\n");
    if (label[end] == '\n') {
        label[end] = '\0';
    } else {
        /* A full field can leave just the newline waiting. */
        int next = getchar();
        if (next == EOF) {
            puts(ferror(stdin) ? "Read error." : "Missing Enter.");
            return 1;
        }
        if (next != '\n') {
            puts("More than seven bytes.");
            return 1;
        }
    }
    printf("Fits: [%s]\n", label);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra short-field.c -o short-field.exe
$LASTEXITCODE
```

If the status is zero, enter `.\short-field.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra short-field.c -o short-field && ./short-field
```

Run the program twice. Enter `Marissa` the first time and `MarissaX` the second. Start the same executable again for the second attempt.

![Marissa is accepted and MarissaX is declined in a second run.](../../assets/illustrations/visitor-input/short-field-result.png)

## 4. Read the result

If a newline is already in the array, the program has the complete line. Otherwise `getchar` takes one more byte. An immediate newline completes the answer. Another ordinary byte proves it was too long.

The program expects an Enter at the end of each answer. It exits after one attempt. In a program that asks again, the rest of the rejected answer would still need attention.

## 5. Try one change

Try `Sammy` and an empty line. Both fit. Does an empty answer make a useful badge? Length and meaning are separate checks. We’ll use both later.

[Previous](05-name-edges.md) · [Next](07-fresh-answer.md) · [Course contents](index.md) · [Office conversation 562](../../videos/scripts/meet-umicom/562-short-field.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the branch taken if input ends after two complete answers.
-->
