<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/04-ref-lookup.md

PURPOSE:
Explain step 4 of Keep the original index when sorting using rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does qsort need to know?

**Keep the original index when sorting** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The four arguments identify the array, its length, the size of each element and the comparison function.

~~~c
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/rank_scores/step-4.svg)

**Why do we pass the size of the whole row?**

The sort moves objects of the size we specify. Each object includes the score and its original index. Giving just the size of an integer would describe the wrong unit of data.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `qsort(rows, count, sizeof rows[0], compare);` in `rank_scores.c`.
3. Point to the argument that tells qsort how many bytes move together.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

sizeof rows[0] covers both fields and any padding.

[Original output for comparison](../../assets/illustrations/c-workshop/rank_scores/output.svg) · [Video script 720](../../videos/scripts/meet-umicom/720-ref-lookup.md)

[Previous](03-reference-shape.md) · [Next · How can the comparison read a row?](05-find-after-move.md)

<!-- The original description is retained with the earlier lesson below.

Resolve an exact reference to the position of one matching request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a request from its printed reference

Someone reads `R-0137` to you. You know the spelling fits. Now you need to find the order.

## 1. Read the three entries

1. Save [the register files](00-practice.md#files-for-the-register). Each entry contains a reference and an order.
2. Starting at position zero, look at each reference in turn. Only position two has `R-0137`.
3. Read the name and quantity inside the order stored at that position.

![Look up R-0137 at position two. The nested order holds Sam Lee and three copies.](../../assets/illustrations/visitor-reference/ref-lookup-start.png)

## 2. Save `ref-lookup.c`

Keep `reference.c` and `reference.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "reference.h"

int main(void)
{
    const struct Register list = {
        .entries = {{"R-0042", {"Sam Lee", 1}},
                    {"R-0780", {"Dana", 2}},
                    {"R-0137", {"Sam Lee", 3}}},
        .used = 3
    };
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the reference.");
        return 1;
    }
    const struct Entry *entry = &list.entries[row];
    printf("Row %zu: %s\n", row, entry->reference);
    printf("%s, copies %d\n", entry->order.name, entry->order.copies);
    return 0;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra ref-lookup.c reference.c -o ref-lookup.exe
$LASTEXITCODE
```

If the status is zero, enter `.\ref-lookup.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra ref-lookup.c reference.c -o ref-lookup && ./ref-lookup
```

Compare the first answer with the last entry in the source. Remember that three entries give us rows zero, one and two.

![Row two contains R-0137, Sam Lee and three copies.](../../assets/illustrations/visitor-reference/ref-lookup-result.png)

## 4. Read the result

`entry` points to one record in the array. `entry->order` gives us its request. That request contains a name and a quantity, which we can read with the dot operator.

The lookup keeps going after finding the first match. A second occurrence of the very same reference would make the answer uncertain.

## 5. Try one change

Change just the reference in the function call to `"R-0042"`. Expect row zero and one copy. Try `"R-9999"` next. This time the program should ask you to check the reference.

[Previous](03-reference-shape.md) · [Next](05-find-after-move.md) · [Course contents](index.md) · [Office conversation 720](../../videos/scripts/meet-umicom/720-ref-lookup.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Point to the argument that tells qsort how many bytes move together.
-->
