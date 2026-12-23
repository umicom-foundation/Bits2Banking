<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/07-verify-prefix.md

PURPOSE:
Explain step 7 of Find the first value at least as large as a key using lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if every value is smaller?

**Find the first value at least as large as a key** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The insertion position can be one past the last element.

~~~c
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
    return 0;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/lower_bound/step-7.svg)

**Why put the length check on the left of the two conditions?**

When the returned position equals the length there’s no element to inspect. The first comparison fails, so C skips the array access on the right.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `if (lo < n && a[lo] == key) puts("Present");` in `lower_bound.c`.
3. Try 100.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The position is 4. The guard prevents an out-of-range read.

[Original output for comparison](../../assets/illustrations/c-workshop/lower_bound/output.svg) · [Video script 651](../../videos/scripts/meet-umicom/651-verify-prefix.md)

[Previous](06-prefix-tickets.md) · [Next · What if the key comes before every value?](08-ask-prefix.md)

<!-- The original description is retained with the earlier lesson below.

Compare an indexed range with a direct scan and check each original position once.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does the faster search give the same answers?

A search finds two people. A second search finds two people as well. Have we proved that they found the same people?

Imagine reporting ticket 3 twice and missing ticket 4 altogether. The count would look fine. Let's keep a mark against every original position we find.

## 1. Choose cases before writing the check

1. Give two different requests the same name. Both must survive.
2. Look for an empty prefix, a single letter and a prefix longer than a stored name.
3. Try a question after the last name. No array element exists at the end marker.
4. Compare the marks with a direct scan of the original requests.

![The expected report marks tickets three and four. A faulty report repeats ticket three and misses ticket four.](../../assets/illustrations/visitor-prefix/verify-prefix-start.png)

## 2. Save `verify-prefix.c`

Keep `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "prefix.h"

static int agrees(const struct Desk *desk, const struct NameIndex *index,
                  const char *text)
{
    struct Range r = prefix_range(desk, index, text);
    if (r.first > r.end || r.end > index->count) {
        return 0;
    }
    int seen[DESK_LIMIT] = {0};
    for (size_t i = r.first; i < r.end; ++i) {
        size_t row = index->positions[i];
        if (row >= desk->used || seen[row]) {
            return 0;
        }
        seen[row] = 1;
    }
    for (size_t i = 0; i < desk->used; ++i) {
        const char *name = desk->rows[i].name;
        int expected = text[0] && strstr(name, text) == name;
        if (seen[i] != expected) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Alina Noor", 4}},
        .used = 4
    };
    const char *cases[] = {"", "A", "Alina", "Alina Noor", "Alina Noor!", "I",
                           "S", "Sara", "Z", "ali"};
    struct NameIndex index = {0};
    index_names(&desk, &index);
    size_t total = sizeof cases / sizeof cases[0], passed = 0;
    for (size_t i = 0; i < total; ++i) {
        if (agrees(&desk, &index, cases[i])) {
            ++passed;
        } else {
            printf("Check [%s]\n", cases[i]);
        }
    }
    printf("Agreed: %zu of %zu\n", passed, total);
    return passed == total ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra verify-prefix.c prefix.c name_index.c -o verify-prefix.exe
$LASTEXITCODE
```

If the status is zero, enter `.\verify-prefix.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra verify-prefix.c prefix.c name_index.c -o verify-prefix && ./verify-prefix
```

The program prints a separate question only when the two methods disagree. Compare the final count with the ten entries in `cases`.

![The expected PowerShell transcript reports agreement in all ten practice cases.](../../assets/illustrations/visitor-prefix/verify-prefix-result.png)

## 4. Read the result

`strstr(name, text) == name` asks whether the first occurrence starts at the beginning. We require a nonempty question as well. This gives us a second way to decide whether a row belongs in the answer.

The check guards the range before reading it and rejects a repeated position before marking it. It compares membership. It doesn't check the order of equal names. You tried that separately in the ticket exercise.

## 5. Try one change

In a copy of the program add `index.positions[1] = index.positions[0];` just after `index_names`. The first two names are identical. The text order stays the same, but the tickets no longer do. Look for a warning for `A`. Return to the unmodified copy afterwards.

[Previous](06-prefix-tickets.md) · [Next](08-ask-prefix.md) · [Course contents](index.md) · [Office conversation 651](../../videos/scripts/meet-umicom/651-verify-prefix.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Try 100.
-->
