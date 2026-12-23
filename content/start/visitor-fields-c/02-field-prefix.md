<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/02-field-prefix.md

PURPOSE:
Explain step 2 of Compare C strings by content using compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do identical strings share an array?

**Compare C strings by content** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

These two declarations define separate writable objects. Both begin with the same contents.

~~~c
    char a[] = "HI!";
    char b[] = "HI!";
    char c[] = "BYE!";
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_strings/step-2.svg)

**If both initialisers are identical, how can the strings change independently?**

Each declaration creates its own writable array. Copy the same starting characters into two rows. When you reach the assignment, change only the row named on its left.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `char b[] = "HI!";` in `compare_strings.c`.
3. Label the two rows a and b. Identify which row the later assignment names.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Only the second row will be edited.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_strings/output.svg) · [Video script 814](../../videos/scripts/meet-umicom/814-field-prefix.md)

[Previous](01-field-answer.md) · [Next · How much space does the string use?](03-field-space.md)

<!-- The original description is retained with the earlier lesson below.

Compare the converted number with the text left over after conversion.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did 5x look like five?

A visitor types `5x`. A conversion routine can read the five and stop at the x. At our desk a quantity must fill the entire field.

## 1. Find the first unread character

Cover the x with a finger. You can read a five. Uncover the x. It has no place in the quantity. We will ask `strtol` from the standard library to tell us where it stopped.

![The address of end lets strtol tell the caller where it stopped.](../../assets/illustrations/visitor-fields/field-prefix-start.png)

## 2. Save `field-prefix.c`

Keep `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include <stdlib.h>
#include "copies.h"

int main(void)
{
    const char text[] = "5x";
    char *end;
    long value = strtol(text, &end, 10);
    int quantity = 2;
    int accepted = parse_copies(text, &quantity);

    printf("Number read: %ld\n", value);
    printf("Unread text: [%s]\n", end);
    printf("Accepted: %d\n", accepted);
    printf("Quantity: %d\n", quantity);
    return accepted != 0 || quantity != 2;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra field-prefix.c copies.c -o field-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\field-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra field-prefix.c copies.c -o field-prefix && ./field-prefix
```

Read the letters inside the square brackets. The brackets are part of the message we printed. They are separate from the input.

![The conversion reads five, leaves x and the desk refuses the field without changing two.](../../assets/illustrations/visitor-fields/field-prefix-result.png)

## 4. Read the result

`strtol` returns a `long`, so we print it with `%ld`. It puts a pointer to the remaining text into `end`. Reading from there with `%s` shows the x. In `copies.c`, `*end` reads that single character. It must be `'\0'`, the marker at the end of a C string.

Here we know the short example starts with a digit and fits. For general input, check for no digits and for a value too large as well.

## 5. Try one change

In your copy try `"5kg"`. Expect both letters in the brackets. Now try `"5"`. Empty brackets and five stored are correct. Update the two predictions on the return line for that final experiment to `accepted != 1 || quantity != 5`.

[Previous](01-field-answer.md) · [Next](03-field-space.md) · [Course contents](index.md) · [Office conversation 814](../../videos/scripts/meet-umicom/814-field-prefix.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Label the two rows a and b. Identify which row the later assignment names.
-->
