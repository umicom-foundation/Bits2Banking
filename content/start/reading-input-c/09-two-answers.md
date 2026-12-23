<!--
Umicom Bits2Banking
File: content/start/reading-input-c/09-two-answers.md

PURPOSE:
Explain step 9 of Read and validate three scores in C using read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does text become an integer?

**Read and validate three scores in C** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 9 of 16

The conversion reads decimal digits and returns a long. The end pointer tells us where the conversion stopped.

~~~c
        errno = 0;
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/read_scores/step-9.svg)

**Does the ten limit me to ten digits?**

Ten specifies the base. Every place is worth ten times the one to its right. With that base specified, a leading zero doesn’t change the way the remaining digits are read.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `long value = strtol(line, &end, 10);` in `read_scores.c`.
3. Enter 072. Compare the argument 10 with the number of characters you typed.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The base is ten. The value is 72 even with the leading zero.

**How many digits did the conversion actually use?**

Count from the beginning of `072` to the position the end pointer reaches. Three digits were read, even though we normally write the value with just two.

~~~text
Text = 072     value = 72     end points to the terminator
~~~

[Original output for comparison](../../assets/illustrations/c-workshop/read_scores/output.svg) · [Video script 565](../../videos/scripts/meet-umicom/565-two-answers.md)

[Previous](08-last-line.md) · [Next · Does a blank line count as zero?](10-copy-count.md)

<!-- The original description is retained with the earlier lesson below.

Use one bounded line reader twice with different field sizes and explicit status handling.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the visitor’s name and desk separate

The desk needs two answers. A visitor’s name can be longer than a desk code. If somebody pastes a long name, the desk code must still come from the second answer.

## 1. Save two shared files

Use the [line reader listings](00-practice.md#save-the-line-reader) to save `answer.h` and `answer.c` in your practice folder. The header declares the possible results. The C file does the reading. This program supplies two separate arrays.

![The same reader puts the first complete answer into name and the second into desk.](../../assets/illustrations/visitor-input/two-answers-start.png)

## 2. Save `two-answers.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "answer.h"

static int ask(const char *question, char *text, size_t size)
{
    for (;;) {
        puts(question);
        enum Answer result = read_answer(stdin, text, size);
        if (result == COMPLETE && text[0] != '\0') {
            return 1;
        }
        if (result == TOO_LONG || result == ZERO_BYTE || result == COMPLETE) {
            printf("Enter 1 to %zu bytes of text.\n", size - 1);
            continue;
        }
        puts(result == IO_FAILURE ? "Read error." : "Input ended.");
        return 0;
    }
}

int main(void)
{
    char name[32];
    char desk[8];
    if (!ask("Name?", name, sizeof name)) {
        return 1;
    }
    if (!ask("Desk?", desk, sizeof desk)) {
        return 1;
    }
    printf("[%s] at [%s]\n", name, desk);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra two-answers.c answer.c -o two-answers.exe
$LASTEXITCODE
```

If the status is zero, enter `.\two-answers.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra two-answers.c answer.c -o two-answers && ./two-answers
```

Type `Sara Ali`. When you see `Desk?`, try `Reception` and then `East`. You should only have to type the name once.

![Sara Ali is retained while an overlong desk code is replaced by East.](../../assets/illustrations/visitor-input/two-answers-result.png)

## 4. Read the result

The caller knows the size of each array. Inside `ask`, `text` is a pointer, so we pass the size separately. `sizeof text` inside that function would give the size of the pointer.

`COMPLETE` describes the line ending. We still check that the line contains at least one byte. `read_answer` consumes the newline itself, so a seven-byte code fits exactly. On an input error or a stream that ends before both answers are complete, we stop without printing the pair.

## 5. Try one change

Run again. Use `West` as the name and `East` as the desk. Both are accepted. This program checks length and completeness only. A real desk may have another rule for the list of permitted codes.

[Previous](08-last-line.md) · [Next](10-copy-count.md) · [Course contents](index.md) · [Office conversation 565](../../videos/scripts/meet-umicom/565-two-answers.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter 072. Compare the argument 10 with the number of characters you typed.
-->
