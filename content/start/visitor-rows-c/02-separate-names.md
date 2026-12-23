<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/02-separate-names.md

PURPOSE:
Explain step 2 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which number labels the score?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The number field is a label starting at one.

~~~c
struct score {
    unsigned number;
    int value;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-2.svg)

**Why do I see a two beside the seventy-three?**

Read the declaration from the top. The first member is the number we print to identify the record. The second member holds the score. The array position is a separate number.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `unsigned number;` in `score_rows.c`.
3. Locate the label paired with 73.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second pair starts with 2.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 574](../../videos/scripts/meet-umicom/574-separate-names.md)

[Previous](01-shared-line.md) · [Next · What do the inner braces mean?](03-badge-fields.md)

<!-- The original description is retained with the earlier lesson below.

Read two complete names into separate arrays and check their individual limits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep each answer in its own array

We want the first badge to stay exactly as we left it when the second visitor types. Give each visitor a separate piece of storage.

## 1. Choose where each line goes

1. Write `char first[32];` and `char second[32];` on separate lines.
2. Pass `first` to the first read and `second` to the next.
3. Keep the size next to its own array. `sizeof first` is the number of bytes set aside for the first name here.

Each name gets up to 31 bytes. One more byte marks the end. Use plain letters and spaces for this exercise.

![The first array contains Islam and a zero byte. The second contains Sara and its own zero byte.](../../assets/illustrations/visitor-rows/separate-names-start.png)

## 2. Save `separate-names.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "answer.h"

int main(void)
{
    char first[32];
    char second[32];

    puts("Name for badge 1?");
    if (read_answer(stdin, first, sizeof first) != COMPLETE || !first[0]) {
        puts("Badge 1 needs a complete name.");
        return 1;
    }
    puts("Name for badge 2?");
    if (read_answer(stdin, second, sizeof second) != COMPLETE || !second[0]) {
        printf("Keep badge 1: %s\n", first);
        return 1;
    }
    printf("Badge 1: %s\nBadge 2: %s\n", first, second);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra separate-names.c answer.c -o separate-names.exe
$LASTEXITCODE
```

If the status is zero, enter `.\separate-names.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra separate-names.c answer.c -o separate-names && ./separate-names
```

Use the same two names as before. Press Enter after each. Check the first badge after you've entered the second name.

![Badge 1 still reads Islam after Sara is entered for badge 2.](../../assets/illustrations/visitor-rows/separate-names-result.png)

## 4. Read the result

When the second call starts, it clears the beginning of `second`. The first array stays intact. If the second answer is empty or unfinished, the program can still display the first badge.

The brackets in `first[0]` select the first byte. `!first[0]` asks whether that byte is zero, which would mean the string is empty.

## 5. Try one change

First enter `Sara Ali`. At the second question just press Enter. Expect `Keep badge 1: Sara Ali`. If the first name disappears, check the destination of your second read.

[Previous](01-shared-line.md) · [Next](03-badge-fields.md) · [Course contents](index.md) · [Office conversation 574](../../videos/scripts/meet-umicom/574-separate-names.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate the label paired with 73.
-->
