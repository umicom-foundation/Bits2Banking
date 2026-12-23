<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/05-line-resume.md

PURPOSE:
Explain step 5 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a full buffer mean the line is too long?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The next byte could be a newline or the stream could already be at its end. One more read distinguishes those cases.

~~~c
        } else {
            int c = fgetc(in);
            if (ferror(in)) { ok = 0; break; }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-5.svg)

**What should I ask for when all four input spaces are full?**

Read one more byte separately. It can be the newline that didn’t fit, a further character, or the end of input. Check for an error before choosing between those cases.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `int c = fgetc(in);` in `line_end.c`.
3. Add a final newline after BYE! inside the string.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The extra read consumes the newline. Both lines use the Line label.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 825](../../videos/scripts/meet-umicom/825-line-resume.md)

[Previous](04-line-capacity.md) · [Next · What happens without a final newline?](06-line-zero.md)

<!-- The original description is retained with the earlier lesson below.

Verify that the reader discards an entire overlong line before accepting the next answer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we still read the next request?

A long entry will not fit. You already know how to reject it. Now we need to protect the next visitor. If the reader stopped immediately, part of the old entry could become a new answer.

## 1. Predict where to restart

Mark the first line feed. Everything before that mark belongs to the first visitor, including the digits that do not fit. The five on the far side belongs to the next visitor.

![The reader rejects 1234, consumes its line feed and reads five on the next call.](../../assets/illustrations/visitor-lines/line-resume-start.png)

## 2. Save `line-resume.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {'1', '2', '3', '4', '\n', '5', '\n'};
    FILE *in = sample_input("resume.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer first = read_answer(in, text, sizeof text);
    printf("First: %s\n", answer_name(first));
    int wrong = first != TOO_LONG || text[0] != '\0';

    enum Answer next = read_answer(in, text, sizeof text);
    printf("Next: %s\n", answer_name(next));
    if (next == COMPLETE) {
        printf("Next request: [%s]\n", text);
    }
    wrong = wrong || next != COMPLETE || strcmp(text, "5") != 0;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra line-resume.c answer.c line_sample.c -o line-resume.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-resume.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-resume.c answer.c line_sample.c -o line-resume && ./line-resume
```

Use the sample `resume.in`. Before reading the second result, put your finger on the first digit after the line feed in the array.

![The first line is too long. The next is complete and contains five.](../../assets/illustrations/visitor-lines/line-resume-result.png)

## 4. Read the result

Look in `answer.c` for `if (result != COMPLETE)`. Once a problem is found, the loop still reads bytes. It ignores the rest of the bad answer until it sees the line feed or reaches the end. That is why the four never becomes a new request.

## 5. Try one change

Choose another filename and add two more digits before the first line feed. Leave the second line alone. Both statuses and the second answer should stay the same. A reader that skipped just one extra byte would struggle with this change.

[Previous](04-line-capacity.md) · [Next](06-line-zero.md) · [Course contents](index.md) · [Office conversation 825](../../videos/scripts/meet-umicom/825-line-resume.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Add a final newline after BYE! inside the string.
-->
