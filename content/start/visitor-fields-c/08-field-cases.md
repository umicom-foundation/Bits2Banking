<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/08-field-cases.md

PURPOSE:
Explain step 8 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a matching prefix prove equality?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The third argument limits the number of characters compared. One matching byte says nothing about the next byte.

~~~c
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-8.svg)

**Why did a limit of one give us equality?**

Only the first character was examined. Move the limit to two to include the position we changed. That result tells us about a longer prefix, still only up to the stated limit.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);` in `compare_strings.c`.
3. Restore the original code. Change the comparison limit to two and adjust the printed label.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The second bytes differ. The two-byte comparison gives a false equality flag.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 820](../../videos/scripts/meet-umicom/820-field-cases.md)

[Previous](07-field-retain.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Combine text, starting state and both predictions in one readable case table.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a named set of input checks

Which of your checks would you repeat after changing the form? Keep a short list that you can run again. A name such as “trailing space” will help you recognise an input that is hard to see.

## 1. Read one row from left to right

Read the highlighted row as a sentence. “Begin with four. Try a five followed by a space. Expect refusal and keep four.” Every row gets its own starting value.

![The trailing space case starts at four, expects a refusal and keeps four.](../../assets/illustrations/visitor-fields/field-cases-start.png)

## 2. Save `field-cases.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "copies.h"

struct Case {
    const char *name;
    const char *text;
    int before;
    int accepted;
    int after;
};

int main(void)
{
    const struct Case cases[] = {
        {"single digit", "5", 2, 1, 5},
        {"leading zero", "05", 2, 1, 5},
        {"trailing space", "5 ", 4, 0, 4},
        {"empty", "", 3, 0, 3},
        {"zero", "0", 1, 0, 1},
        {"over limit", "6", 2, 0, 2},
        {"letter", "3x", 4, 0, 4},
        {"plus sign", "+3", 5, 0, 5}
    };
    size_t count = sizeof cases / sizeof cases[0];
    int errors = 0;
    for (size_t i = 0; i < count; ++i) {
        int value = cases[i].before;
        int ok = parse_copies(cases[i].text, &value);
        if (ok != cases[i].accepted || value != cases[i].after) {
            printf("FAIL: %s\n", cases[i].name);
            printf("Expected %d and %d, got %d and %d\n",
                   cases[i].accepted, cases[i].after, ok, value);
            ++errors;
        }
    }
    printf("Fields checked: %zu\n", count);
    printf("Failures: %d\n", errors);
    return errors != 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-cases.c copies.c -o field-cases.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-cases.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-cases.c copies.c -o field-cases && ./field-cases
```

The program only prints individual rows when it finds a disagreement. Make sure the number of fields agrees with the number of rows you typed.

![Eight input fields are checked with zero failures.](../../assets/illustrations/visitor-fields/field-cases-result.png)

## 4. Read the result

The array contains eight complete cases. Dividing its size in bytes by the size of one row gives the row count here, where the complete array is in scope. Starting `value` inside the loop keeps each check independent. In the previous lesson we deliberately shared one value across attempts.

## 5. Try one change

In a copy, change only the last number of the trailing space row from 4 to 5. Expect `FAIL: trailing space` followed by `Expected 0 and 5, got 0 and 4`. Put four back. Add a row for a leading space before five. You should now have nine cases.

[Previous](07-field-retain.md) · [Course contents](index.md) · [Office conversation 820](../../videos/scripts/meet-umicom/820-field-cases.md)

## Where should the line ending go?

Try a new case with `"5\n"` as the field text and a starting quantity of two. Give it a name such as `line feed included`. The last two numbers in the row should be zero and two. The extra line feed makes the field invalid, so the two stays put.

Now imagine the visitor pressed Enter after typing five. They followed the instructions. Which part of the program should recognise the end of their line before we ask about the number?

[Read the original bytes and find out](../visitor-lines-c/01-line-first.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the original code. Change the comparison limit to two and adjust the printed label.
-->
