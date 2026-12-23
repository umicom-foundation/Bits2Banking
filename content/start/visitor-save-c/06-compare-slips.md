<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/06-compare-slips.md

PURPOSE:
Explain step 6 of Save a table of scores as text using write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when a write fails?

**Save a table of scores as text** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

A negative return sets the failure flag before leaving the loop.

~~~c
            ok = 0;
            break;
        }
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/write_table/step-6.svg)

**Why leave the loop instead of returning immediately?**

There’s still an open stream. We mark the operation as unsuccessful, stop writing further rows and reach the close call. The file may contain only part of the intended result.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Use a fresh folder each time you run this program. Keep the earlier file for comparison.
2. Find `break;` in `write_table.c`.
3. Trace the next statement after the break.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The program still attempts to close the file.

[Original output for comparison](../../assets/illustrations/c-workshop/write_table/output.svg) · [Video script 682](../../videos/scripts/meet-umicom/682-compare-slips.md)

[Previous](05-refuse-pair.md) · [Next · Can closing change the outcome?](07-confirm-copy.md)

<!-- The original description is retained with the earlier lesson below.

Compare fields in order and distinguish a missing row from a changed one.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the first request that changed

Two files each contain seven requests. Does that tell you whether Alison's correction was saved? Try the comparison on three rows you can see at a glance.

## 1. Match the rows

1. Write down Islam Ali, Sara and Alison. Give them two, three and one copies.
2. Copy your list. Give Alison two copies on the second list.
3. Start at the top. Stop at the first difference. How many complete requests matched?

![Only the last quantity changes. On these short lists Alison is ticket three.](../../assets/illustrations/visitor-save/compare-slips-start.png)

## 2. Save `compare-slips.c`

Use the [practice folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk first = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alison", 1}},
        .used = 3
    };
    struct Desk other = first;
    other.rows[2].copies = 2;
    size_t i = 0;
    while (i < first.used && i < other.used) {
        if (strcmp(first.rows[i].name, other.rows[i].name) != 0 ||
            first.rows[i].copies != other.rows[i].copies) {
            printf("Check ticket %zu.\n", i + 1);
            return 0;
        }
        ++i;
    }
    if (first.used != other.used) {
        printf("Only one list has ticket %zu.\n", i + 1);
    } else {
        puts("All requests agree.");
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra compare-slips.c -o compare-slips.exe
$LASTEXITCODE
```

If the status is zero, enter `.\compare-slips.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra compare-slips.c -o compare-slips && ./compare-slips
```

Count the names before you look at the answer. The program reports a ticket number, which starts at one.

![The program asks you to check ticket three.](../../assets/illustrations/visitor-save/compare-slips-result.png)

## 4. Read the result

Both bounds must hold before we read the next pair of rows. The name comparison checks the text. The quantity comparison checks a number. The loop can finish because one list ended, so the final length check matters too.

These are deliberately different practice lists. The message identifying a change is the intended result.

## 5. Try one change

After changing the quantity, add `other.used = 2;`. Compile again. Now you should see `Only one list has ticket 3.` The third row is outside the second list, even though its old contents are still in memory.

[Previous](05-refuse-pair.md) · [Next](07-confirm-copy.md) · [Course contents](index.md) · [Office conversation 682](../../videos/scripts/meet-umicom/682-compare-slips.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the next statement after the break.
-->
