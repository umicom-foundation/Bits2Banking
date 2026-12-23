<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/04-field-format.md

PURPOSE:
Explain step 4 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does a zero comparison mean?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

strcmp returns zero when both strings have the same contents. The equality expression converts that result to true.

~~~c
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-4.svg)

**Why does the screen say one if the comparison returned zero?**

Read from the inside out. The function returns zero for equal strings. The expression then asks whether that result equals zero. The printed integer is the answer to that second question.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Equal: %d\n", strcmp(a, b) == 0);` in `compare_strings.c`.
3. Read the comparison result and the printed flag separately.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The function returns zero and the flag prints as 1.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 816](../../videos/scripts/meet-umicom/816-field-format.md)

[Previous](03-field-space.md) · [Next · Do I need to compare lengths first?](05-field-empty.md)

<!-- The original description is retained with the earlier lesson below.

Compare decimal spelling with the value saved in the order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a leading zero change the order?

A visitor list exported from another program uses two positions for every quantity. An order for five looks like `05`. Can the desk read it?

## 1. Read the rule again

The field must contain decimal digits and the amount must be from one to five. Nothing in that rule limits the number of digits to one. Predict `5`, `05` and `00` separately.

![Five and zero five both represent five. Two zeros represent zero, outside the permitted range.](../../assets/illustrations/visitor-fields/field-format-start.png)

## 2. Save `field-format.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "copies.h"

int main(void)
{
    const char *text[] = {"5", "05", "00"};
    const int expected[] = {5, 5, 2};
    int errors = 0;

    for (int i = 0; i < 3; ++i) {
        int quantity = 2;
        int ok = parse_copies(text[i], &quantity);
        printf("%s -> accepted=%d quantity=%d\n",
               text[i], ok, quantity);
        if (ok != (i < 2) || quantity != expected[i]) {
            ++errors;
        }
    }
    printf("Errors: %d\n", errors);
    return errors != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-format.c copies.c -o field-format.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-format.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-format.c copies.c -o field-format && ./field-format
```

Keep the quotation marks in the C listing. These are pieces of text from a form. Each row begins with a fresh quantity of two.

![Five and zero five are accepted as five. Two zeros are refused and leave the previous two.](../../assets/illustrations/visitor-fields/field-format-result.png)

## 4. Read the result

The final argument to `strtol` in `copies.c` is 10. The function reads `05` in decimal. After conversion, the saved integer has no record of how many zeros came first. If you need the exact original spelling for a receipt, keep the original text as well.

## 5. Try one change

Put `"0005"` in place of `"05"`. Predict both answers. Then change `"00"` to `"06"`. The third row is still refused, this time because the value is too large.

[Previous](03-field-space.md) · [Next](05-field-empty.md) · [Course contents](index.md) · [Office conversation 816](../../videos/scripts/meet-umicom/816-field-format.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Read the comparison result and the printed flag separately.
-->
