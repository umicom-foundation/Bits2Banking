<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/06-slip-digits.md

PURPOSE:
Explain step 6 of Save one value and reopen the file using save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the field width limit?

**Save one value and reopen the file** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The conversion takes at most two characters after leading white space. This exercise reads its own two-digit output.

~~~c
    int score = 0;
    int read_count = fscanf(in, "%2d", &score);
    int error = ferror(in);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/save_score/step-6.svg)

**If the file contains three digits, can the check still say we read seventy-two?**

The field width lets this conversion consume at most two characters of the number. The third digit stays unread. This example checks the converted value without checking the rest of the file.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `int read_count = fscanf(in, "%2d", &score);` in `save_score.c`.
3. In a fresh folder change the written number to 725. Leave the comparison as it is.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only 72 is read. The extra digit shows why a width alone cannot validate a line.

**Check the whole file.** The text still contains `725`. Only the first two characters were used for this conversion. The later [array example](../visitor-book-c/07-book-add.md) checks for extra input after the expected fields.

[Original output for comparison](../../assets/illustrations/c-workshop/save_score/output.svg) · [Video script 850](../../videos/scripts/meet-umicom/850-slip-digits.md)

[Previous](05-slip-fields.md) · [Next · What does a successful conversion tell us?](07-slip-rebuild.md)

<!-- The original description is retained with the earlier lesson below.

Convert one complete field to an unsigned value without accepting a partial number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When does “41” become a number?

If someone has typed `41B`, would you look up order 41? That could put the wrong slip in their hands.

## 1. Follow two digits

1. The helper `slip_number` starts with zero. The first digit gives `0 × 10 + 4`, which is four.
2. The second gives `4 × 10 + 1`, which is forty-one.
3. Before accepting the number, inspect every character. A letter, a sign or a trailing space fails the check. This file format also requires one consistent spelling for each number.
4. Put 99 in the answer box before each attempt. If a conversion fails, the helper must leave the box alone.

![The same first two digits are followed by the end on the left and a letter on the right.](../../assets/illustrations/visitor-slip/slip-digits-start.png)

## 2. Save `slip-digits.c`

Keep `slip_field.c` and `slip_field.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "slip_field.h"

int main(void)
{
    const char *samples[] = {"41", "41B", "041", "", "0"};
    for (size_t i = 0; i < sizeof samples / sizeof samples[0]; ++i) {
        unsigned answer = 99;
        int valid = slip_number(samples[i], &answer);
        printf("[%s] %s, box %u\n", samples[i],
               valid ? "accepted" : "rejected", answer);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra slip-digits.c slip_field.c -o slip-digits.exe
$LASTEXITCODE
```

If the status is zero, enter `.\slip-digits.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra slip-digits.c slip_field.c -o slip-digits && ./slip-digits
```

Read each pair of brackets carefully. The fourth pair contains no characters. Compare the number in the box after every rejection.

![The samples 41 and 0 convert. The letter, leading zero and empty string leave 99 in the box.](../../assets/illustrations/visitor-slip/slip-digits-result.png)

## 4. Read the result

The check against `UINT_MAX` happens before the multiplication. The program can refuse a value that would be too large to represent. A single zero is a valid decimal number. We’ll decide separately whether zero is a valid order number.

## 5. Try one change

Add `"41 "` to the list. Predict the result before you compile. That last space is part of the input. If it disappears from the screen, check the gap just before the closing bracket.

[Previous](05-slip-fields.md) · [Next](07-slip-rebuild.md) · [Course contents](index.md) · [Office conversation 850](../../videos/scripts/meet-umicom/850-slip-digits.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. In a fresh folder change the written number to 725. Leave the comparison as it is.
-->
