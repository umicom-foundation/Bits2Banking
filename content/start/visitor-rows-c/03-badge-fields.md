<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/03-badge-fields.md

PURPOSE:
Explain step 3 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What do the inner braces mean?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Each inner pair initialises one structure in field order.

~~~c
{
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-3.svg)

**How do I know where one record ends?**

Follow one opening brace to its matching closing brace. Inside you’ll find a number and a score. The outer pair of braces encloses the whole list of records.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `struct score a[] = {{1, 72}, {2, 73}, {3, 33}};` in `score_rows.c`.
3. Sketch the three pairs before the assignment.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The last pair is 3 and 33.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 575](../../videos/scripts/meet-umicom/575-badge-fields.md)

[Previous](02-separate-names.md) · [Next · How do we count records?](04-replace-request.md)

<!-- The original description is retained with the earlier lesson below.

Group a name and a checked copy count in a structure and read its members with a dot.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the name and quantity together

Sara asks for two copies of her badge. If we keep the names on one list and the quantities on another, moving just one list could put two copies against the wrong name. Let's keep the two answers together.

## 1. Describe one request

A `struct` is a description of a group of related values. Each value has a name, called a member.

1. Find `struct Request`. It describes the space for a name and a whole number.
2. Find `struct Request badge`. This gives us one actual request.
3. Read the dot in `badge.name` as “the name on this badge”. `badge.copies` is the quantity on the same request.

The number arrives as text. Use a short separate array while you check it.

![The request holds the text Sara Ali and the number 2. A separate input line holds the two typed digits 02.](../../assets/illustrations/visitor-rows/badge-fields-start.png)

## 2. Save `badge-fields.c`

Keep `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <stdio.h>
#include "answer.h"
#include "copies.h"

struct Request {
    char name[32];
    int copies;
};

int main(void)
{
    struct Request badge = {0};
    char digits[16];
    puts("Name?");
    if (read_answer(stdin, badge.name, sizeof badge.name) != COMPLETE ||
        !badge.name[0]) {
        puts("Enter a name on one line.");
        return 1;
    }
    puts("Copies (1 to 5)?");
    if (read_answer(stdin, digits, sizeof digits) != COMPLETE ||
        !parse_copies(digits, &badge.copies)) {
        puts("Check the quantity.");
        return 1;
    }
    printf("%s requested %d badge(s).\n", badge.name, badge.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra badge-fields.c answer.c copies.c -o badge-fields.exe
$LASTEXITCODE
```

If the status is zero, enter `.\badge-fields.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra badge-fields.c answer.c copies.c -o badge-fields && ./badge-fields
```

Type `Sara Ali` and press Enter. Type `02` and press Enter again.

![The digits 02 are shown as 2 in the summary beside Sara Ali.](../../assets/illustrations/visitor-rows/badge-fields-result.png)

## 4. Read the result

`{0}` initially clears the members. The name array receives a full line. The `&` in `&badge.copies` gives the number checker the address where it can put the result. If the quantity fails, we stop before printing a request.

`sizeof badge.name` measures just the space for the name. Using `sizeof badge` there would include other storage and could let a long name run beyond the array.

## 5. Try one change

Run it again with `2x` for the quantity. Look for `Check the quantity.` A program that accepts `2x` may be reading only the first digit. [Check how the conversion ends](../reading-input-c/10-copy-count.md).

[Previous](02-separate-names.md) · [Next](04-replace-request.md) · [Course contents](index.md) · [Office conversation 575](../../videos/scripts/meet-umicom/575-badge-fields.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Sketch the three pairs before the assignment.
-->
