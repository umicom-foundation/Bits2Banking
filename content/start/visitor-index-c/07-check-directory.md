<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/07-check-directory.md

PURPOSE:
Explain step 7 of Halve a sorted search interval using search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the key is between two values?

**Halve a sorted search interval** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

A missing key eventually leaves an empty interval.

~~~c
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/search_interval/step-7.svg)

**Do I need to read one more element when the bounds meet?**

The distance between the bounds is now zero. There are no candidates left. Stop before computing another middle position or reading another element.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. If you edit the program, save it and repeat the compile command before running it again.
2. Find `while (lo < hi) {` in `search_interval.c`.
3. Change the key to 33.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The bounds meet at 4. Missing appears.

[Original output for comparison](../../assets/illustrations/c-workshop/search_interval/output.svg) · [Video script 643](../../videos/scripts/meet-umicom/643-check-directory.md)

[Previous](06-file-positions.md) · [Next · Can we find both ends?](08-lookup-name.md)

<!-- The original description is retained with the earlier lesson below.

Write small repeatable checks for both ends of a directory and verify the original positions after rebuilding it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check an empty list, repeated names and a correction

Would your search still work on the morning before the first visitor arrives? It's easy to try that question with a C structure. The file reader usually refuses an empty file, so we'll give the search an empty desk directly.

## 1. Choose answers you can check by hand

1. With an empty desk the start and end must both be zero.
2. Add Sara, Adam and another Sara, in that order. In the directory the two Saras should occupy positions 1 and 2.
3. Ask for Mona. There's a gap between Adam and Sara. The result should start and end at 1.
4. Correct the last Sara to Ali and rebuild the index. Only the original Sara should remain under that name.

![Adam comes first. The two Saras have original tickets one and three. After a correction Ali comes between Adam and Sara.](../../assets/illustrations/visitor-index/check-directory-start.png)

## 2. Save `check-directory.c`

Keep `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "name_index.h"

static int expect(const struct Desk *desk, const struct NameIndex *order,
                  const char *name, size_t first, size_t end)
{
    struct Range r = equal_names(desk, order, name);
    int ok = r.first == first && r.end == end;
    printf("%s [%zu,%zu) %s\n", name, r.first, r.end, ok ? "ok" : "check");
    return ok;
}

int main(void)
{
    struct Desk desk = {0};
    struct NameIndex order = {0};
    index_names(&desk, &order);
    int ok = expect(&desk, &order, "Sara", 0, 0);

    desk = (struct Desk){.rows = {{"Sara", 3}, {"Adam", 2}, {"Sara", 1}},
                         .used = 3};
    index_names(&desk, &order);
    ok &= expect(&desk, &order, "Adam", 0, 1);
    ok &= expect(&desk, &order, "Mona", 1, 1);
    ok &= expect(&desk, &order, "Sara", 1, 3);
    ok &= expect(&desk, &order, "Zain", 3, 3);
    ok &= order.positions[1] == 0 && order.positions[2] == 2;

    desk.rows[2] = (struct Request){"Ali", 1};
    index_names(&desk, &order);
    ok &= expect(&desk, &order, "Sara", 2, 3);
    ok &= order.positions[2] == 0;
    puts(ok ? "Checks agree." : "Check the directory.");
    return ok ? 0 : 1;
}
```

## 3. Compile and run

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra check-directory.c name_index.c -o check-directory.exe
$LASTEXITCODE
```

If the status is zero, enter `.\check-directory.exe`. If the compiler failed, [read the first message](../first-workspace/06-compiler-messages.md) before running anything.

**Bash on Ubuntu**

```bash
gcc -std=c17 -Wall -Wextra check-directory.c name_index.c -o check-directory && ./check-directory
```

Read `[1,3)` as “start at one and stop before three”. Check each row against your prediction. The last line also takes account of the original positions of the matching entries.

![The six expected ranges include an empty list, a gap at one and a pair of Saras. The example ends with Checks agree.](../../assets/illustrations/visitor-index/check-directory-result.png)

## 4. Read the result

The original positions of the two Saras are 0 and 2. A check that only counted the names would miss the mistake of printing the same ticket twice. That's why we check the stored positions too.

`ok &=` keeps a failure even if every later comparison succeeds. The final message summarises the checks. The exit status is zero only when all agree.

## 5. Try one change

Change just the expected end for Mona from 1 to 2. Compile again. Look for `check` on Mona's line and a final warning. The later Sara checks should still appear. Restore the expected end before continuing.

[Previous](06-file-positions.md) · [Next](08-lookup-name.md) · [Course contents](index.md) · [Office conversation 643](../../videos/scripts/meet-umicom/643-check-directory.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the key to 33.
-->
