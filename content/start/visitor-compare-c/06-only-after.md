<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/06-only-after.md

PURPOSE:
Explain step 6 of Compare arrays element by element using compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if one array is shorter?

**Compare arrays element by element** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The shared prefix ends when either array runs out. Unequal lengths rule out equality.

~~~c
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
        printf("Shared prefix: %zu\n", i);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/compare_arrays/step-6.svg)

**Could the shorter row still match everything we’ve checked?**

Yes. Reaching the end of one row proves only that the part we compared was equal. Compare the lengths to decide whether there are unmatched elements left over.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `else if (m != n)` in `compare_arrays.c`.
3. Replace the contents of b with just 72 and 73.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Shared prefix is 2. There is no third value in b to print.

[Original output for comparison](../../assets/illustrations/c-workshop/compare_arrays/output.svg) · [Video script 738](../../videos/scripts/meet-umicom/738-only-after.md)

[Previous](05-only-before.md) · [Next · What proves that the two inputs match?](07-account-for-all.md)

<!-- The original description is retained with the earlier lesson below.

Reverse the lookup direction to find a reference that appears for the first time in the later file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which requests appear only in the second file?

We accounted for Dana. Did the earlier program say anything about Nura? It couldn't. It started with numbers from the first file, and Nura's number was never on that list.

## 1. Turn the question around

Start at the top of `later.txt`. Read each reference and look for it in `register.txt`. On paper, put a mark next to every number in the second file that you cannot find in the first.

![The later list contains the new reference R-0801 for Nura. No entry in the earlier list has this reference.](../../assets/illustrations/visitor-compare/only-after-start.png)

## 2. Save `only-after.c`

Keep `register_pair.c` and `register_pair.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_pair.h"

int main(void)
{
    struct Pair pair;
    if (!open_pair("register.txt", "later.txt", &pair)) {
        return 1;
    }
    size_t added = 0;
    for (size_t i = 0; i < pair.after.used; ++i) {
        const struct Entry *e = &pair.after.entries[i];
        size_t row;
        enum Lookup found = locate_entry(&pair.before, e->reference, &row);
        if (found == NO_ENTRY) {
            printf("Only after: %s  %s\n", e->reference, e->order.name);
            ++added;
        } else if (found != UNIQUE_ENTRY) {
            puts("Check the earlier list.");
            return 1;
        }
    }
    printf("Only after: %zu\n", added);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra only-after.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o only-after.exe
$LASTEXITCODE
```

If the status is zero, enter `.\only-after.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra only-after.c register_pair.c register_file.c reference.c request.c copies.c answer.c -o only-after && ./only-after
```

Put this result next to [the check in the other direction](05-only-before.md). Each direction found one different request.

![R-0801 belongs to Nura and occurs only in the later file.](../../assets/illustrations/visitor-compare/only-after-result.png)

## 4. Read the result

There are three changes to the loop. Its upper limit comes from `pair.after.used`, its current entry comes from `pair.after.entries`, and its search looks in `pair.before`.

All three belong together. With equal lengths a mistaken loop limit can go unnoticed. Let's make the lengths different.

## 5. Try one change

Append three lines to `later.txt` for `R-0812`, `Kai` and `2`. End the last line once. Save and run again. Expect two later-only requests, Nura and Kai. Undo the added group and save before continuing.

[Previous](05-only-before.md) · [Next](07-account-for-all.md) · [Course contents](index.md) · [Office conversation 738](../../videos/scripts/meet-umicom/738-only-after.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace the contents of b with just 72 and 73.
-->
