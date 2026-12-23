<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/06-line-zero.md

PURPOSE:
Explain step 6 of Recognise the end of an input line using line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens without a final newline?

**Recognise the end of an input line** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

After a clean end, the text already read still belongs to the last line. The error check runs first.

~~~c
            if (ferror(in)) { ok = 0; break; }
            if (c == EOF) printf("Final: %s\n", line);
            else if (c == '\n') printf("Line: %s\n", line);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/line_end/step-6.svg)

**Will a shorter final read be thrown away?**

A successful read may give us the last few characters without a newline. This program accepts them when the extra read confirms a clean end. That’s a choice made by this reader.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (c == EOF) printf("Final: %s\n", line);` in `line_end.c`.
3. Use just HI! with no newline as the entire input.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program prints Final followed by HI!.

[Original output for comparison](../../assets/illustrations/c-workshop/line_end/output.svg) · [Video script 826](../../videos/scripts/meet-umicom/826-line-zero.md)

[Previous](05-line-resume.md) · [Next · What is the first length that cannot fit?](07-line-priority.md)

<!-- The original description is retained with the earlier lesson below.

Detect a zero byte inside the input and keep the following line usable.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a zero byte hide part of a line?

A file can contain a byte with the value zero. If we treated that byte as the end of our answer, a line such as five, zero byte, x might look like a perfectly good five.

## 1. Compare the digit with the byte

In a C listing, `'0'` is the character you type with the zero key. Plain `0` in our byte array is a byte whose value is zero. Keep the quotes around the digit in the first line and leave them off the zero in the second.

![The second line contains a numeric zero between five and x.](../../assets/illustrations/visitor-lines/line-zero-start.png)

## 2. Save `line-zero.c`

Keep `answer.c` and `answer.h` plus `line_sample.c` and `line_sample.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {
        '0', '\n',
        '5', 0, 'x', '\n',
        '2', '\n'
    };
    FILE *in = sample_input("zero.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[8];
    const enum Answer expected[] = {COMPLETE, ZERO_BYTE, COMPLETE};
    const char *answers[] = {"0", "", "2"};
    int wrong = 0;
    for (int i = 0; i < 3; ++i) {
        enum Answer result = read_answer(in, text, sizeof text);
        printf("Line %d: %s\n", i + 1, answer_name(result));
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
gcc -std=c17 -Wall -Wextra line-zero.c answer.c line_sample.c -o line-zero.exe
$LASTEXITCODE
```

If the status is zero, enter `.\line-zero.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra line-zero.c answer.c line_sample.c -o line-zero && ./line-zero
```

Let the program create `zero.in`. You do not need to type a special character on the keyboard.

![Line one is complete. Line two contains a zero byte. Line three is complete.](../../assets/illustrations/visitor-lines/line-zero-result.png)

## 4. Read the result

The first line contains a perfectly readable character. It would be too small as a quantity, but that is a later decision. The second line contains a zero byte before its line feed. The reader rejects that whole line and the third still arrives as two.

## 5. Try one change

Change the unquoted zero to `'0'` using a new sample name. Update the middle prediction to `COMPLETE` and the middle answer to `"50x"`. That is readable text. Would it pass the quantity check in the previous chapter?

[Previous](05-line-resume.md) · [Next](07-line-priority.md) · [Course contents](index.md) · [Office conversation 826](../../videos/scripts/meet-umicom/826-line-zero.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use just HI! with no newline as the entire input.
-->
