<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/07-field-retain.md

PURPOSE:
Explain step 7 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a write change the visible length?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Writing a zero byte creates an earlier terminator. Later bytes remain in the array.

~~~c
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-7.svg)

**Where do the remaining characters go if I put a zero in the middle?**

They can still be present in the array. A string operation stops at the new first zero. Draw the complete array and underline only the part that the string conversion will print.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("After change: %s %s\n", a, b);` in `compare_strings.c`.
3. In your copy set b[1] to zero and inspect the output.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only H prints for b. Its storage still has four bytes.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 819](../../videos/scripts/meet-umicom/819-field-retain.md)

[Previous](06-field-range.md) · [Next · Does a matching prefix prove equality?](08-field-cases.md)

<!-- The original description is retained with the earlier lesson below.

Catch a reader that overwrites the last accepted quantity when a later edit fails.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should happen after a bad edit?

A visitor has already arranged four badges. During a correction someone types `3x`. If the screen goes back to the old quantity, did the program actually keep it?

## 1. Reuse the same destination

Put four on a slip. Do not start a new slip between attempts. We want the second attempt to use the very same integer the first one filled in.

![A valid four is kept after a rejected 3x, then a valid three replaces it.](../../assets/illustrations/visitor-fields/field-retain-start.png)

## 2. Save `field-retain.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "copies.h"

int main(void)
{
    int quantity = 1;
    if (!parse_copies("4", &quantity) || quantity != 4) {
        puts("Could not prepare the original request");
        return 1;
    }
    int before = quantity;
    int ok = parse_copies("3x", &quantity);
    printf("Before: %d\n", before);
    printf("Edit accepted: %d\n", ok);
    printf("After: %d\n", quantity);
    if (ok || quantity != before) {
        puts("FAIL: invalid edit");
        return 1;
    }
    if (!parse_copies("3", &quantity) || quantity != 3) {
        puts("FAIL: correction");
        return 1;
    }
    printf("Corrected: %d\n", quantity);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-retain.c copies.c -o field-retain.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-retain.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-retain.c copies.c -o field-retain && ./field-retain
```

The first check prepares a known starting point. If you see `Could not prepare the original request`, check that first call before investigating the bad edit.

![A refused edit leaves four unchanged. A valid correction stores three.](../../assets/illustrations/visitor-fields/field-retain-result.png)

## 4. Read the result

The assignment `before = quantity` saves a copy of the number. If the parser stores three before it notices the x, it may still return zero. The comparison `quantity != before` would expose that mistake. The last call checks that a valid correction is still possible.

## 5. Try one change

Try `"6"` in place of `"3x"`. This time every character is a digit. You should still see four after the attempted change. Why would starting the second attempt with a fresh variable make this a weaker check?

[Previous](06-field-range.md) · [Next](08-field-cases.md) · [Course contents](index.md) · [Office conversation 819](../../videos/scripts/meet-umicom/819-field-retain.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. In your copy set b[1] to zero and inspect the output.
-->
