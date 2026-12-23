<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/06-matching-names.md

PURPOSE:
Explain step 6 of Store scores in an array of structures using score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which field changes?

**Store scores in an array of structures** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The subscript selects a row and the dot selects its member.

~~~c
    struct score saved = a[1];
    a[1].value = 72;
    for (size_t i = 0; i < n; ++i)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_rows/step-6.svg)

**Why doesn’t the number change as well?**

Read left to right. The subscript chooses the second record. The name after the dot narrows the assignment to its value member. Compare that with assigning an entire structure.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `a[1].value = 72;` in `score_rows.c`.
3. Identify the field left alone in that row.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Number 2 remains unchanged.

[Original output for comparison](../../assets/illustrations/c-workshop/score_rows/output.svg) · [Video script 578](../../videos/scripts/meet-umicom/578-matching-names.md)

[Previous](05-two-requests.md) · [Next · Can two rows now show the same score?](07-ticket-edit.md)

<!-- The original description is retained with the earlier lesson below.

Compare complete names with strcmp and keep looking after the first match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find everyone who gave the same name

Two visitors have both given the name Alex. One wants one badge. The other asked for three. If we stop looking at the first Alex, we'll never see the second request.

## 1. Compare one name at a time

Start with three prepared requests. Search for `Alex`.

1. Compare the first row. If the names match, show its ticket and quantity.
2. Move to the next row even if you just found a match.
3. When you reach the end, check the number of matches before deciding what to do next.

The ticket here is a row number for this particular list. We keep the rows in the same order.

![Alex is on tickets 1 and 3. Alexandra lies between them and has a different full name.](../../assets/illustrations/visitor-rows/matching-names-start.png)

## 2. Save `matching-names.c`

Keep `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `request.h`. Save this listing in its own plain text file.

```c
#include <string.h>
#include "answer.h"
#include "request.h"

int main(void)
{
    const struct Request desk[] = {{"Alex", 1}, {"Alexandra", 2}, {"Alex", 3}};
    const size_t used = sizeof desk / sizeof desk[0];
    char wanted[32];
    puts("Full name on the badge?");
    if (read_answer(stdin, wanted, sizeof wanted) != COMPLETE || !wanted[0]) {
        puts("Enter a complete name.");
        return 1;
    }
    size_t matches = 0;
    for (size_t i = 0; i < used; ++i) {
        if (strcmp(desk[i].name, wanted) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk[i].copies);
            ++matches;
        }
    }
    printf("Matches: %zu\n", matches);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra matching-names.c answer.c -o matching-names.exe
$LASTEXITCODE
```

If the status is zero, enter `.\matching-names.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra matching-names.c answer.c -o matching-names && ./matching-names
```

Type `Alex` with a capital A. Look for two different ticket numbers. This program only uses the description in `request.h`, so you can leave `request.c` out of the compiler command.

![The exact name Alex matches tickets 1 and 3. There are two matches.](../../assets/illustrations/visitor-rows/matching-names-result.png)

## 4. Read the result

`strcmp` comes from `string.h`. It gives zero when two strings are equal. The comparison includes every byte up to the end of each string, so the extra letters in Alexandra matter. Comparing the arrays with `==` would compare addresses.

We don't stop at the first result. Each match has its own ticket number, which helps us ask which request to change.

## 5. Try one change

Try `Alexandra`, `alex` and `Alex ` with a trailing space. Expect 1, 0 and 0 matches. For this exercise we keep capital letters and spaces exactly as entered.

[Previous](05-two-requests.md) · [Next](07-ticket-edit.md) · [Course contents](index.md) · [Office conversation 578](../../videos/scripts/meet-umicom/578-matching-names.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Identify the field left alone in that row.
-->
