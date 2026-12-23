<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/06-prefix-tickets.md

PURPOSE:
Explain step 6 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a position exist without a match?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The result also tells us where to insert a missing key while preserving order.

~~~c
    }
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-6.svg)

**Should I print Present just because the search returned a position?**

Check the value there if the position is inside the array. A search for the first value at least as large as the key may land on a larger one.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `printf("Position: %zu\n", lo);` in `lower_bound.c`.
3. Use 50 as the key.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The position is 1 but Present does not print.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 650](../../videos/scripts/meet-umicom/650-prefix-tickets.md)

[Previous](05-end-prefix.md) · [Next · What if every value is smaller?](07-verify-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Look up a name through two positions and keep equal names in their arrival order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the original ticket behind a suggestion

Alina Noor has ticket 3. The next visitor is Ali Hassan on ticket 4. Why does the computer suggest ticket 4 first?

## 1. Read two lists side by side

1. Make a note of each name and ticket in arrival order.
2. Look at the ordered positions. Ali Hassan comes before Alina Noor. The space after Ali comes before the n in the byte order used here.
3. Find the two positions for the prefix `Ali`. They start at 0 in this four-name directory.
4. Follow those positions back to the original requests. Don't add one until you know which original request you have.

![In arrival order Ali Hassan is fourth and Alina Noor is third. The sorted positions are three, two, zero and one.](../../assets/illustrations/visitor-prefix/prefix-tickets-start.png)

## 2. Save `prefix-tickets.c`

Keep `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "prefix.h"

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}},
        .used = 4
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
    struct Range group = prefix_range(&desk, &index, "Ali");
    printf("Positions [%zu,%zu)\n", group.first, group.end);
    for (size_t i = group.first; i < group.end; ++i) {
        size_t row = index.positions[i];
        printf("Ticket %zu: %s / copies %d\n", row + 1,
               desk.rows[row].name, desk.rows[row].copies);
    }
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra prefix-tickets.c prefix.c name_index.c -o prefix-tickets.exe
$LASTEXITCODE
```

If the status is zero, enter `.\prefix-tickets.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra prefix-tickets.c prefix.c name_index.c -o prefix-tickets && ./prefix-tickets
```

Save [the prefix files](00-practice.md#save-the-two-prefix-files) first. Compare the order here with [the first scan](03-scan-prefix.md). Check that each name still has its original number of copies.

![The program prints positions zero to before two. Ali Hassan has ticket four and four copies. Alina Noor has ticket three and one copy.](../../assets/illustrations/visitor-prefix/prefix-tickets-result.png)

## 4. Read the result

The notation `[0,2)` means start at 0 and stop before 2. Inside the loop `i` is a position in the directory. `index.positions[i]` gives the position in the original desk. We call that value `row`.

Both boundaries now come from the question. A missing prefix gives equal boundaries and the printing loop does no work.

## 5. Try one change

Replace the last visitor's name with `"Alina Noor"`. Leave the quantities alone. Expect tickets 3 and 4 in that order. The original sorting code keeps the order of two identical names.

[Previous](05-end-prefix.md) · [Next](07-verify-prefix.md) · [Course contents](index.md) · [Office conversation 650](../../videos/scripts/meet-umicom/650-prefix-tickets.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use 50 as the key.
-->
