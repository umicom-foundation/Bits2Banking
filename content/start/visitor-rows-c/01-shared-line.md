<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/01-shared-line.md

PURPOSE:
Explain step 1 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes two numbers one record?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

A structure groups related fields under one type.

~~~c

struct score {
    unsigned number;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-1.svg)

**Do I need two separate arrays?**

Look inside the braces of the structure declaration. One object contains both members. When you take a copy of that object you get the number and its associated value together.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct score {` in `score_rows.c`.
3. Draw two columns for number and value.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Each row holds one unsigned number and one integer score.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 573](../../videos/scripts/meet-umicom/573-shared-line.md)

[Set up the program](00-practice.md) · [Next · Which number labels the score?](02-separate-names.md)

<!-- The original description is retained with the earlier lesson below.

Trace two pointers to the same input array before and after a second read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why do both badges say Sara?

You type Islam, then Sara. The preview says Sara twice. Did the keyboard lose a name? Let's stop between the two entries and see what changed.

## 1. Follow the first name

An array is a group of places for data. A `char` array can hold the bytes of a name. A pointer can tell us where that array starts.

1. Find `line` in the diagram. There's just one array.
2. Follow the label `first`. It points at the beginning of `line`.
3. Now follow `second`. Where do you expect it to take you?

This program deliberately reproduces the mix-up. Try it with two different names.

![Both pointers refer to line. After Sara is entered the same bytes hold Sara.](../../assets/illustrations/visitor-rows/shared-line-start.png)

## 2. Save `shared-line.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "answer.h"

int main(void)
{
    char line[32];
    const char *first = line;
    const char *second = line;

    puts("First name on a badge?");
    if (read_answer(stdin, line, sizeof line) != COMPLETE || !line[0]) {
        puts("No first name to preview.");
        return 1;
    }
    printf("Before: %s\n", first);

    /* Reuse the array on purpose to show what a saved address remembers. */
    puts("Name on the next badge?");
    if (read_answer(stdin, line, sizeof line) != COMPLETE || !line[0]) {
        puts("No second name to preview.");
        return 1;
    }
    printf("After:  %s and %s\n", first, second);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra shared-line.c answer.c -o shared-line.exe
$LASTEXITCODE
```

If the status is zero, enter `.\shared-line.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra shared-line.c answer.c -o shared-line && ./shared-line
```

Enter `Islam`. Read the line beginning with `Before`. Then type `Sara` and press Enter.

![Before shows Islam. After shows Sara and Sara.](../../assets/illustrations/visitor-rows/shared-line-result.png)

## 4. Read the result

`first` still points to a live array. When the second read changes its contents, `printf` starts at the same address and finds Sara. `const` prevents writing through `first` or `second`. The program can still write through `line`.

If you see the same name twice, you've reproduced the problem. A pointer assignment alone never copied those letters.

## 5. Try one change

Enter `Alexandra` followed by `Al`. Will the program print `Alexandra`, `Alex` or `Al` on the first badge? It prints `Al` because the reader puts a zero byte just after the `l`.

[Previous](00-practice.md) · [Next](02-separate-names.md) · [Course contents](index.md) · [Office conversation 573](../../videos/scripts/meet-umicom/573-shared-line.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw two columns for number and value.
-->
