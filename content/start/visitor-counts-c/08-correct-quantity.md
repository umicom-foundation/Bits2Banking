<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/08-correct-quantity.md

PURPOSE:
Explain step 8 of Count occurrences in an array using score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are most counters invisible?

**Count occurrences in an array** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The condition skips zero counts.

~~~c
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
            printf("%d: %u\n", value, frequency[value]);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_counts/step-8.svg)

**How can I tell an unused counter from a missing line?**

The loop visits the counter even when its value is zero. Only the print statement is conditional. Trace one absent score and then a score you entered.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (frequency[value] != 0)` in `score_counts.c`.
3. Replace the final 72 with 100.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Four rows appear, each with a count of one.

[Original output for comparison](../../assets/illustrations/c-workshop/score_counts/output.svg) · [Video script 676](../../videos/scripts/meet-umicom/676-correct-quantity.md)

[Previous](07-popular-counts.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare separate reports before and after a single change without writing to disk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the effect of a corrected order

Alison phones the desk. She needs a second badge. Before anyone edits the saved list, show exactly which figures would change.

## 1. Predict the differences

1. Check that the practice file still has Alison on line 11 with `1` on line 12. She's ticket 6.
2. Move one mark from the first box to the second on your paper chart.
3. Count the marks, then calculate the badges again. How many new requests did you add?

![Alison moves from one copy to two. The first count goes down and the second goes up. Seven requests remain.](../../assets/illustrations/visitor-counts/correct-quantity-start.png)

## 2. Save `correct-quantity.c`

Keep `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "tally.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    const size_t row = 5;
    if (row >= desk.used || strcmp(desk.rows[row].name, "Alison") != 0 ||
        desk.rows[row].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[row].copies = 2;
    struct Tally before, after;
    if (!tally_requests(&desk, &before) || !tally_requests(&draft, &after)) {
        puts("Cannot prepare the comparison.");
        return 1;
    }
    printf("Requests: %zu -> %zu\n", before.requests, after.requests);
    printf("Badges: %zu -> %zu\n", before.copies, after.copies);
    for (int q = 1; q <= MOST_COPIES; ++q) {
        if (before.frequency[q] != after.frequency[q]) {
            printf("Quantity %d: %zu -> %zu\n", q, before.frequency[q],
                   after.frequency[q]);
        }
    }
    puts("Preview only. File unchanged.");
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra correct-quantity.c tally.c desk.c request.c answer.c copies.c -o correct-quantity.exe
$LASTEXITCODE
```

If the status is zero, enter `.\correct-quantity.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra correct-quantity.c tally.c desk.c request.c answer.c copies.c -o correct-quantity && ./correct-quantity
```

Read each line from left to right. The left side of the arrow comes from the file. The right side comes from the proposed change.

![The number of requests stays at seven. The total rises from sixteen to seventeen. Two counters change.](../../assets/illustrations/visitor-counts/correct-quantity-result.png)

## 4. Read the result

The first check makes sure row 5 exists before the program reads it. Then it checks the name and the original quantity. Those checks matter if the order of the file changes.

`struct Desk draft = desk;` copies the rows and their name arrays. The program edits just that copy. The two calls to `tally_requests` start fresh, so the second report doesn't include the first seven requests twice.

## 5. Try one change

Run it twice. You should see the same preview. Open `pages.txt` and find the one still under Alison's name. Now change the proposed value in the C file from two to five. Compile again. Expect twenty badges, with changes to quantities one and five.

[Previous](07-popular-counts.md) · [Course contents](index.md) · [Office conversation 676](../../videos/scripts/meet-umicom/676-correct-quantity.md)

## Where would you look for the correction?

If you tried five copies, put the proposal back to two in your C program and compile it again. Run the preview and open the text file. You should be able to point to three different values.

| Where you look | Alison’s quantity |
| --- | ---: |
| In the original list | 1 |
| In the proposed list in memory | 2 |
| In the file after the preview closes | 1 |

A colleague who opens the file tomorrow will see one. To share the correction, you'll need to write a new file.

[Start with the exact two lines the reader needs](../visitor-save-c/01-two-lines.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace the final 72 with 100.
-->
