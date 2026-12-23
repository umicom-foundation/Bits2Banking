<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/03-field-space.md

PURPOSE:
Explain step 3 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much space does the string use?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

strlen counts the bytes before zero. sizeof here measures the complete array.

~~~c
    char c[] = "BYE!";
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-3.svg)

**Will giving the array more room make the string longer?**

The initial text still has its first zero after the same characters. The size of the array measures the space reserved. The length function stops when it reaches that first zero.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Length %zu, storage %zu\n", strlen(a), sizeof a);` in `compare_strings.c`.
3. Give a an explicit capacity of 10 and leave the initialiser unchanged.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The length is still 3. Storage grows to 10 bytes.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 815](../../videos/scripts/meet-umicom/815-field-space.md)

[Previous](02-field-prefix.md) · [Next · What does a zero comparison mean?](04-field-format.md)

<!-- The original description is retained with the earlier lesson below.

Reveal an extra character by showing the ends and length of a string.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a trailing space visible

Two people read the same quantity aloud. One of them pasted it from a document. The results disagree. How can we show the difference without asking them to type it again?

## 1. Mark the ends of the field

Write a left bracket, a five and a right bracket. On the next line, leave a space just before the right bracket. Use a fixed-width font so a single space is easier to see.

![Five alone fills one byte. Adding a space before the closing bracket takes two bytes.](../../assets/illustrations/visitor-fields/field-space-start.png)

## 2. Save `field-space.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <string.h>
#include "copies.h"

int main(void)
{
    const char *fields[] = {"5", "5 "};
    const int answers[] = {1, 0};
    int wrong = 0;
    for (int i = 0; i < 2; ++i) {
        int quantity = 2;
        int ok = parse_copies(fields[i], &quantity);
        printf("[%s] bytes=%zu accepted=%d\n",
               fields[i], strlen(fields[i]), ok);
        if (ok != answers[i] || quantity != (i == 0 ? 5 : 2)) {
            ++wrong;
        }
    }
    printf("Mismatches: %d\n", wrong);
    return wrong != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-space.c copies.c -o field-space.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-space.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-space.c copies.c -o field-space && ./field-space
```

Use the end of each printed field as your guide. On a narrow display widen the terminal or compare the two byte counts.

![The typed five uses one byte and passes. Five with a space uses two and is refused.](../../assets/illustrations/visitor-fields/field-space-result.png)

## 4. Read the result

`strlen` counts bytes before the terminating zero. In these examples each digit and space takes one byte. The format `%zu` prints the size it returns.

The expression `i == 0 ? 5 : 2` chooses our predicted quantity. Expect five for the first row and the unchanged two for the second.

## 5. Try one change

Move the space to the front of the second string. Check that the gap moves to the left of the five. The length and the refusal should stay the same. In `copies.c`, find the check that now stops the conversion before it begins.

[Previous](02-field-prefix.md) · [Next](04-field-format.md) · [Course contents](index.md) · [Office conversation 815](../../videos/scripts/meet-umicom/815-field-space.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Give a an explicit capacity of 10 and leave the initialiser unchanged.
-->
