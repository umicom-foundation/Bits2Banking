<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/01-field-answer.md

PURPOSE:
Explain step 1 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is the text stored?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The array initialiser stores one byte per ASCII character and adds a zero byte at the end.

~~~c
{
    char a[] = "HI!";
    char b[] = "HI!";
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-1.svg)

**Does the exclamation mark signal the end of the string?**

It’s ordinary text. The following byte, with value zero, marks the end. Count the visible characters first and then include that extra byte when drawing the array.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char a[] = "HI!";` in `compare_strings.c`.
3. Draw the four cells of a. Mark the final byte.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

H, I and ! occupy three cells. The fourth holds zero.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 813](../../videos/scripts/meet-umicom/813-field-answer.md)

[Set up the program](00-practice.md) · [Next · Do identical strings share an array?](02-field-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Check the acceptance flag separately from the quantity written by a function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which answer did we test?

The visitor asked for five. The function gave us one. Before we report a missing four badges, let’s find out what that one means.

## 1. Give each answer a name

Draw two boxes. Label the first `accepted`. It holds a yes or no answer. Label the second `quantity`. This is where the function can put the number it read. Write a two in the second box before you begin.

![Text five goes into the function. It returns one and stores five in quantity.](../../assets/illustrations/visitor-fields/field-answer-start.png)

## 2. Save `field-answer.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "copies.h"

int main(void)
{
    int quantity = 2;
    int accepted = parse_copies("5", &quantity);
    printf("Accepted: %d\n", accepted);
    printf("Quantity: %d\n", quantity);

    if (accepted != 1) {
        puts("FAIL: valid text refused");
        return 1;
    }
    if (quantity != 5) {
        puts("FAIL: wrong quantity stored");
        return 1;
    }
    puts("PASS: both answers agree");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-answer.c copies.c -o field-answer.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-answer.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-answer.c copies.c -o field-answer && ./field-answer
```

The program supplies the text. No typing is needed after it starts. Read each line before moving to the next.

![Accepted is one, quantity is five and both answers agree.](../../assets/illustrations/visitor-fields/field-answer-result.png)

## 4. Read the result

The first `if` detects a refusal. The second catches a different problem, accepting the text but storing a wrong quantity. If either check fails, the program tells you which one and returns one to the terminal.

## 5. Try one change

Replace `"5"` with `"4"` in a copy and rebuild. Keep the second prediction at five for the first run. You should see the second failure message. Now correct the prediction to four. Why was the first check unable to detect the change?

[Previous](00-practice.md) · [Next](02-field-prefix.md) · [Course contents](index.md) · [Office conversation 813](../../videos/scripts/meet-umicom/813-field-answer.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Draw the four cells of a. Mark the final byte.
-->
