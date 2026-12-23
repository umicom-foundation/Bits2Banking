<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/05-field-empty.md

PURPOSE:
Explain step 5 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do I need to compare lengths first?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The first differing byte is enough to decide that two strings differ. The function can stop there.

~~~c
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-5.svg)

**What if the first characters are already different?**

That pair settles the comparison. The function needn’t find the length of either string first. If all the earlier characters match, the terminating zeros let it recognise the end.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Different: %d\n", strcmp(a, c) != 0);` in `compare_strings.c`.
3. Compare HI! with BYE! from the left.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

H and B already differ. The nonzero result makes Different true.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 817](../../videos/scripts/meet-umicom/817-field-empty.md)

[Previous](04-field-format.md) · [Next · Which character is overwritten?](06-field-range.md)

<!-- The original description is retained with the earlier lesson below.

Tell the difference between no digits and a converted zero.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is an empty answer the same as zero?

A blank field and a zero can both leave you with a numeric result of zero. You might want to ask the first visitor to enter a quantity and the second to choose at least one.

## 1. Compare two positions

Imagine placing a pencil on the first character and moving it past every digit you can read. With an empty string the pencil cannot move. With the text `"0"` it moves one position.

![An empty string consumes no digits. Zero consumes one digit even though the number is zero.](../../assets/illustrations/visitor-fields/field-empty-start.png)

## 2. Save `field-empty.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "copies.h"

int main(void)
{
    const char *fields[] = {"", "0"};
    int errors = 0;
    for (int i = 0; i < 2; ++i) {
        char *end;
        long value = strtol(fields[i], &end, 10);
        int read_digit = end != fields[i];
        int quantity = 2;
        int ok = parse_copies(fields[i], &quantity);
        printf("[%s] value=%ld digit=%d accepted=%d\n",
               fields[i], value, read_digit, ok);
        if (read_digit != i || ok || quantity != 2) {
            ++errors;
        }
    }
    printf("Unexpected results: %d\n", errors);
    return errors != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-empty.c copies.c -o field-empty.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-empty.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-empty.c copies.c -o field-empty && ./field-empty
```

Read down the column labelled `value`. Then compare the two entries next to `digit`. The program uses a separate library conversion to help explain the desk’s answer.

![Both values are zero. Only the second row has a digit. Neither is accepted.](../../assets/illustrations/visitor-fields/field-empty-result.png)

## 4. Read the result

The comparison `end != fields[i]` asks whether the conversion moved past any number. The library returns zero when it cannot read a number, so zero alone is ambiguous. Our desk rejects the empty string at the first character. It rejects the digit zero after checking the value.

## 5. Try one change

Change the first field to `"x"`. It now contains a character. Does it contain a digit that starts a number? Expect the same two answers as for the blank field. The brackets will show the x.

[Previous](04-field-format.md) · [Next](06-field-range.md) · [Course contents](index.md) · [Office conversation 817](../../videos/scripts/meet-umicom/817-field-empty.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Compare HI! with BYE! from the left.
-->
