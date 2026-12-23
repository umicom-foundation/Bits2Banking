<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/03-line-last.md

PURPOSE:
Explain step 3 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we find a newline?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

For this text input strcspn counts the bytes before the newline or the string terminator.

~~~c
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
        if (line[n] == '\n') {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-3.svg)

**What if the count takes me all the way to the end of the string?**

Inspect the byte at that position. It can be a newline or the string’s terminating zero. Only the first means this read actually brought in the separator.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `size_t n = strcspn(line, "\n");` in `line_end.c`.
3. Trace the function on each buffer. Assume the supplied text contains no embedded zero bytes.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first count is 3. The second is 4.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 823](../../videos/scripts/meet-umicom/823-line-last.md)

[Previous](02-line-blank.md) · [Next · Why replace the newline?](04-line-capacity.md)

<!-- The original description is retained with the earlier lesson below.

Check the reader’s policy for an unfinished final answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the final line has no line feed?

Open a text file in an editor and the last line may look perfectly ordinary even when its final line feed is missing. Our register waits for that last mark before using an answer.

## 1. Decide which entries are complete

Follow the file with a pencil. Cross off the first digit and its line feed. A five remains. The register has seen part of an answer, but it never sees the line ending.

![Two and a line feed form a complete line. A final five by itself is unfinished.](../../assets/illustrations/visitor-lines/line-last-start.png)

## 2. Save `line-last.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'2', '\n', '5'};
    FILE *in = sample_input("last.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[4];
    enum Answer first = read_answer(in, text, sizeof text);
    int wrong = first != COMPLETE || strcmp(text, "2") != 0;
    printf("First: %s\n", answer_name(first));

    enum Answer last = read_answer(in, text, sizeof text);
    printf("Last: %s\n", answer_name(last));
    if (last != UNFINISHED || text[0] != '\0') {
        wrong = 1;
    }
    enum Answer again = read_answer(in, text, sizeof text);
    printf("Again: %s\n", answer_name(again));
    wrong = wrong || again != END_OF_INPUT;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-last.c answer.c line_sample.c -o line-last.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-last.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-last.c answer.c line_sample.c -o line-last && ./line-last
```

Use the file produced by the listing. Opening `last.in` and saving it from an editor may add the missing line ending.

![The first line is complete, the second is unfinished, and the next attempt reports end of input.](../../assets/illustrations/visitor-lines/line-last-result.png)

## 4. Read the result

Inside `read_answer`, `seen` starts at zero on every call. Once it reads a digit it sets `seen` to one. At the end of the file this small flag lets it choose between `UNFINISHED` and `END_OF_INPUT`. A read error has its own status, `IO_FAILURE`.

## 5. Try one change

With a fresh filename, add `'\n'` after the five. On the second check predict `COMPLETE` and replace `text[0] != '\0'` with `strcmp(text, "5") != 0`. The third call should still reach the end.

[Previous](02-line-blank.md) · [Next](04-line-capacity.md) · [Course contents](index.md) · [Office conversation 823](../../videos/scripts/meet-umicom/823-line-last.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the function on each buffer. Assume the supplied text contains no embedded zero bytes.
-->
