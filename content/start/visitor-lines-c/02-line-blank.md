<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/02-line-blank.md

PURPOSE:
Explain step 2 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can five bytes hold only four input bytes?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

A successful fgets terminates the stored text with zero. One cell must remain available for it.

~~~c
             fseek(in, 0L, SEEK_SET) == 0;
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-2.svg)

**Does the zero come from the file?**

The reader supplies that zero to finish the string. Four input bytes can fit in the five-element buffer. The extra space lets the next operation treat the result as a C string.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char line[5];` in `line_end.c`.
3. Map the first read into five cells.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The three letters or symbols, newline and zero fill the buffer.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 822](../../videos/scripts/meet-umicom/822-line-blank.md)

[Previous](01-line-first.md) · [Next · How do we find a newline?](03-line-last.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a complete empty line from the absence of another answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is a blank line the end of the file?

An order form can have a blank first line. If you stop as soon as the text is empty, the next request may be missed.

## 1. Predict three readings

The first byte is a line feed. The next two are the digit four and a line feed. There are two lines. We will ask for a third to see how the reader tells us there are none left.

![A line feed alone produces a complete empty answer. Reading beyond the second line reports end of input.](../../assets/illustrations/visitor-lines/line-blank-start.png)

## 2. Save `line-blank.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'\n', '4', '\n'};
    FILE *in = sample_input("blank.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    const enum Answer expected[] = {COMPLETE, COMPLETE, END_OF_INPUT};
    const char *answers[] = {"", "4", ""};
    char text[4];
    int wrong = 0;
    for (int i = 0; i < 3; ++i) {
        enum Answer result = read_answer(in, text, sizeof text);
        printf("%d. %s", i + 1, answer_name(result));
        if (result == COMPLETE) {
            printf(" [%s]", text);
        }
        putchar('\n');
        if (result != expected[i] || strcmp(text, answers[i]) != 0) {
            wrong = 1;
        }
    }
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-blank.c answer.c line_sample.c -o line-blank.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-blank.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-blank.c answer.c line_sample.c -o line-blank && ./line-blank
```

In `blank.in`, the very first byte ends a line. Count how many pairs of brackets appear in the report.

![The first line is complete and empty, the second is four, and the third read reaches the end.](../../assets/illustrations/visitor-lines/line-blank-result.png)

## 4. Read the result

The first result is `COMPLETE` because the reader actually found a line ending. The third is `END_OF_INPUT` because there was nothing left when the call began. Checking the empty string alone cannot tell those situations apart. Here we also verify the reader’s promise to clear the array on unsuccessful reads.

## 5. Try one change

Make a copy using `two-blanks.in`. Leave just two line feeds in the array and change the expected four to an empty string. You should get two complete blank lines before the final status.

[Previous](01-line-first.md) · [Next](03-line-last.md) · [Course contents](index.md) · [Office conversation 822](../../videos/scripts/meet-umicom/822-line-blank.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Map the first read into five cells.
-->
