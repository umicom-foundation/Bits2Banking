<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/01-line-first.md

PURPOSE:
Explain step 1 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the first line end?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The embedded newline separates two groups of text. The second group ends at the file boundary.

~~~c
    if (!in) return 1;
    int ok = fputs("HI!\nBYE!", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-1.svg)

**Is the newline written as two characters because I can see a backslash and a letter?**

In this C literal those two source characters describe one newline. Count it once when you trace this temporary binary stream. There’s no second newline after the final exclamation mark.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int ok = fputs("HI!\nBYE!", in) >= 0 &&` in `line_end.c`.
3. Count the bytes in each group without the separator.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

HI! has three bytes and BYE! has four on an ASCII system.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 821](../../videos/scripts/meet-umicom/821-line-first.md)

[Set up the program](00-practice.md) · [Next · Why can five bytes hold only four input bytes?](02-line-blank.md)

<!-- The original description is retained with the earlier lesson below.

Read one complete answer from a file and check that its line ending is consumed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where does the first line end?

A visitor types five and presses Enter. Our practice file uses two bytes for that answer. Only one of them belongs in the quantity box.

## 1. Draw the two bytes

Write `5` in the first square and `LF` in the second. LF means line feed, written `'\n'` in C. The reader needs to see it to finish this line.

![The file contains the digit five and a line feed. The reader supplies the string five.](../../assets/illustrations/visitor-lines/line-first-start.png)

## 2. Save `line-first.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'5', '\n'};
    FILE *in = sample_input("first.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[8];
    enum Answer result = read_answer(in, text, sizeof text);
    printf("Status: %s\n", answer_name(result));
    if (result == COMPLETE) {
        printf("Text: [%s]\n", text);
        printf("Length: %zu\n", strlen(text));
    }
    int wrong = result != COMPLETE || strcmp(text, "5") != 0;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-first.c answer.c line_sample.c -o line-first.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-first.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-first.c answer.c line_sample.c -o line-first && ./line-first
```

Check that `first.in` appears in your practice folder. Your program reads it without waiting for any keyboard input.

![One complete answer contains five, with a string length of one.](../../assets/illustrations/visitor-lines/line-first-result.png)

## 4. Read the result

The array `text` has room for eight bytes. `sizeof text` passes that capacity. The reader returns a status and, when complete, leaves the answer in the array. `strcmp` gives zero for equal strings. The check fails if the answer is incomplete or the text differs.

## 5. Try one change

Use a new name, `two-digits.in`, and put `'0', '5'` before the line feed in the array. Update the prediction to `"05"`. Expect a length of two even though those digits represent one number.

[Previous](00-practice.md) · [Next](02-line-blank.md) · [Course contents](index.md) · [Office conversation 821](../../videos/scripts/meet-umicom/821-line-first.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Count the bytes in each group without the separator.
-->
