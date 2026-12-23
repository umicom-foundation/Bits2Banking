<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/04-line-capacity.md

PURPOSE:
Explain step 4 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why replace the newline?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The format writes its own line ending. Removing an existing newline prevents an extra blank line.

~~~c
        if (line[n] == '\n') {
            line[n] = '\0';
            printf("Line: %s\n", line);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-4.svg)

**Why does the output gain a blank line when I leave the newline in place?**

The string conversion writes the newline still in the text. Then the format supplies another one. Replacing the first with zero leaves the print statement in charge of line endings.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `line[n] = '\0';` in `line_end.c`.
3. Comment out just the replacement in your copy and inspect the first output line.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

A blank line appears after HI!. Restore the replacement.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 824](../../videos/scripts/meet-umicom/824-line-capacity.md)

[Previous](03-line-last.md) · [Next · Does a full buffer mean the line is too long?](05-line-resume.md)

<!-- The original description is retained with the earlier lesson below.

Check exactly how much space a C string needs for its terminator.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will three characters fit in three bytes?

Your destination has three places. You want to put three digits into it. Which one of those places would hold the end of the string?

## 1. Leave a place for the terminator

Number the positions zero, one and two. Put a zero digit in position zero and a five in position one. Position two must contain the zero byte that ends the string. The line feed from the file is consumed separately.

![Zero five fits in three bytes including the terminator. Three digits would need a fourth place.](../../assets/illustrations/visitor-lines/line-capacity-start.png)

## 2. Save `line-capacity.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'0', '5', '\n', '0', '0', '5', '\n'};
    FILE *in = sample_input("limit.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer first = read_answer(in, text, sizeof text);
    printf("Two digits: %s\n", answer_name(first));
    int wrong = first != COMPLETE || strcmp(text, "05") != 0;
    enum Answer second = read_answer(in, text, sizeof text);
    printf("Three digits: %s\n", answer_name(second));
    if (second != TOO_LONG || text[0] != '\0') {
        wrong = 1;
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
gcc -std=c17 -Wall -Wextra line-capacity.c answer.c line_sample.c -o line-capacity.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-capacity.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-capacity.c answer.c line_sample.c -o line-capacity && ./line-capacity
```

The file `limit.in` supplies two lines. We are testing room for text. No number conversion happens here.

![Two digits are complete but three digits are too long for this array.](../../assets/illustrations/visitor-lines/line-capacity-result.png)

## 4. Read the result

`capacity - 1` is the last position in this array. When the reader already holds two characters, a line feed finishes a valid answer. A third ordinary character leaves no room for the terminator, so the reader refuses the line and clears the text.

## 5. Try one change

Keep the same file. Enlarge `text` to four bytes. Expect `COMPLETE` on the second call and check `strcmp(text, "005") != 0` for a mismatch. Why can you keep the same filename this time? Only the destination changed.

[Previous](03-line-last.md) · [Next](05-line-resume.md) · [Course contents](index.md) · [Office conversation 824](../../videos/scripts/meet-umicom/824-line-capacity.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Comment out just the replacement in your copy and inspect the first output line.
-->
