<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/06-field-range.md

PURPOSE:
Explain step 6 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which character is overwritten?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

Index one designates the second character. A single-quoted constant supplies one character value.

~~~c
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-6.svg)

**Which character is at subscript one?**

Start counting at zero under H. Move one step to the right. Replacing that character changes the contents of the second array while leaving its terminator where it was.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `b[1] = '!';` in `compare_strings.c`.
3. Predict both strings after the assignment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first string remains HI! and the second becomes H!!.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 818](../../videos/scripts/meet-umicom/818-field-range.md)

[Previous](05-field-empty.md) · [Next · Can a write change the visible length?](07-field-retain.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the limit of the C type from the limit set by the desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How big is too big to convert?

Six badges are too many for a single request. Six is still easy for C to store. A very long line of nines poses a different problem.

## 1. Separate two limits

The desk chooses five as its upper limit. Your C implementation supplies `LONG_MAX`, the largest value a signed `long` can hold. We can make text that is definitely larger by writing that maximum followed by one more digit.

![Six fits a long but fails the desk rule. Appending a zero to LONG_MAX makes text too large for long.](../../assets/illustrations/visitor-fields/field-range-start.png)

## 2. Save `field-range.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include "copies.h"

int main(void)
{
    char large[sizeof(long) * CHAR_BIT + 2];
    int written = snprintf(large, sizeof large, "%ld0", LONG_MAX);
    if (written < 0 || (size_t)written >= sizeof large) {
        puts("Could not prepare the field");
        return 1;
    }

    char *end;
    errno = 0;
    (void)strtol(large, &end, 10);
    int range_error = errno == ERANGE;
    int quantity = 2;
    int ok = parse_copies(large, &quantity);
    printf("Beyond long: %d\n", range_error);
    printf("Accepted: %d\n", ok);
    printf("Quantity: %d\n", quantity);
    return !range_error || *end != '\0' || ok || quantity != 2;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-range.c copies.c -o field-range.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-range.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-range.c copies.c -o field-range && ./field-range
```

The program makes a large number for your machine. You can compare the three results even when two computers have different values of `LONG_MAX`.

![A range error occurs. The desk refuses the number and keeps two.](../../assets/illustrations/visitor-fields/field-range-result.png)

## 4. Read the result

`snprintf` writes the decimal maximum and a literal zero into an array. A decimal representation needs no more digits than the number of bits. The two extra places allow for the added digit and the string terminator. We check that the text fitted.

`errno` can hold an error from an earlier call. Clear it just before `strtol` and check for `ERANGE` straight afterwards. The cast to `void` deliberately discards the number because here we want the error information.

## 5. Try one change

In a copy change `"%ld0"` to `"%ld"`. Now the conversion should fit and `Beyond long` should show zero. The desk should still refuse the request. Change the first term in the return expression from `!range_error` to `range_error` to check this prediction.

[Previous](05-field-empty.md) · [Next](07-field-retain.md) · [Course contents](index.md) · [Office conversation 818](../../videos/scripts/meet-umicom/818-field-range.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Predict both strings after the assignment.
-->
