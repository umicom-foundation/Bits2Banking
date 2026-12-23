<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/01-missing-position.md

PURPOSE:
Locate a missing name between two groups without reading beyond the index.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find where a missing name belongs

In [the last search](../growing/47-check-captions.md) we found two calls to `printf` and one to `scanf`. Now try three names that are absent from that program.

## 1. Write the names in order

Write `printf`, `printf`, `scanf`. Leave space before the first name, between the two groups and after the last name. On an ASCII-compatible system, `fgets`, `puts` and `strlen` fit into those three gaps.

![Mark the gaps. Between                        puts](../../../assets/illustrations/c-workshop/score-series/lookup-01-trace.svg)

## 2. Read `missing-name.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c) · [name-range.h](../../../labs/native/score-series/name-range.h) and [name-range.c](../../../labs/native/score-series/name-range.c)

Save [missing-name.c](../../../labs/native/score-series/missing-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-range.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    const char *names[] = {"fgets", "puts", "strlen"};
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        size_t first = first_at_least(sorted, CALL_COUNT, names[i]);
        size_t end = first_after(sorted, CALL_COUNT, names[i]);
        printf("%s [%zu, %zu)\n", names[i], first, end);
    }
    return 0;
}
```

Each search returns two boundaries. The difference between them is the number of matches. If they are equal, you can still use the common index to say where the missing name would fit. The search does not insert anything.

### How `call-index.c` works

Take the three calls in the average program and sort a copy by name and call number.

#### call-index.h

```c
#ifndef BTB_CALL_INDEX_H
#define BTB_CALL_INDEX_H
#include <stddef.h>

struct call {
    const char *name;
    size_t number;
};

enum { CALL_COUNT = 3 };
extern const struct call calls[CALL_COUNT];
int compare_call(const void *left, const void *right);
void index_calls(const struct call *source, size_t count, struct call *out);
#endif
```

#### call-index.c

```c
#include "call-index.h"
#include <stdlib.h>
#include <string.h>

/* Number the two output calls and the input call in source order.
   The literals remain available for the lifetime of the program. */
const struct call calls[CALL_COUNT] = {
    {"printf", 1}, {"scanf", 2}, {"printf", 3}
};

int compare_call(const void *left, const void *right)
{
    const struct call *a = left;
    const struct call *b = right;
    int order = strcmp(a->name, b->name);
    if (order)
        return order;
    return (a->number > b->number) - (a->number < b->number);
}

/* The caller provides a distinct output array with room for count rows. */
void index_calls(const struct call *source, size_t count, struct call *out)
{
    for (size_t i = 0; i < count; ++i)
        out[i] = source[i];
    qsort(out, count, sizeof *out, compare_call);
}
```

### How `name-range.c` works

Use the lower and upper boundaries to count matches and identify a position when the name is absent.

#### name-range.h

```c
#ifndef BTB_NAME_RANGE_H
#define BTB_NAME_RANGE_H
#include "call-index.h"

size_t first_at_least(const struct call *index, size_t count, const char *name);
size_t first_after(const struct call *index, size_t count, const char *name);
#endif
```

#### name-range.c

```c
#include "name-range.h"
#include <string.h>

static size_t boundary(const struct call *index, size_t count,
                       const char *name, int skip_equal)
{
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        int order = strcmp(index[mid].name, name);
        if (order < 0 || (skip_equal && order == 0))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

size_t first_at_least(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 0);
}

size_t first_after(const struct call *index, size_t count, const char *name)
{
    return boundary(index, count, name, 1);
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `missing-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-name.c call-index.c name-range.c -o missing-name.exe
.\missing-name.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-name.c call-index.c name-range.c -o missing-name
./missing-name
echo $?
```

![Compare three empty ranges. puts \[2, 2)](../../../assets/illustrations/c-workshop/score-series/lookup-01-result.svg)

Try replacing `puts` with `printf`. Expect `[0, 2)`. If you got one match, check that you called the two different boundary functions. An end of 3 is valid as a boundary. Never read element 3 in this array.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](00-files.md) · [Episode 244](../../../videos/scripts/meet-umicom/244-missing-position.md) · [Next](02-empty-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the exact position of an empty group on a sorted index.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where would the missing caption go?

The designer brings three new headings for the next edition. Arch, Ramp and Yard are missing from the old guide. She wants to know where to pencil each heading into the index.

## 1. Mark three gaps

Write East entry, Lift, Lift and West door in a column. Number the spaces immediately before them 0 to 3. Put 4 after the final line. Place the three new headings beside the right gaps. Treat each request separately. Leave your four lines unchanged.

![Three missing captions would occupy three different gaps.](../../../assets/illustrations/office-video/desk-missing-position-desk.png)

## 2. Save `missing-position.c`

Use the [practice folder and support files](00-files.md). Start with the index and range pairs.

```c
#include "caption-range.h"
#include <stdio.h>

int main(void)
{
    const struct Picture photos[] = {
        {12, "West door"}, {30, "Lift"}, {8, "East entry"}, {17, "Lift"}
    };
    struct Slip list[4];
    if (!make_index(photos, 4, list, 4)) return 1;
    const char *requests[] = {"Arch", "Ramp", "Yard"};
    const size_t expected[] = {0, 3, 4};
    int failed = 0;
    for (size_t i = 0; i < 3; ++i) {
        struct Matches hit = caption_range(list, 4, requests[i]);
        int ok = hit.first == expected[i] && hit.stop == expected[i];
        printf("%s  %zu to %zu  %s\n", requests[i], hit.first,
               hit.stop, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-position.c caption-range.c caption-index.c -o missing-position.exe
.\missing-position.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-position.c caption-range.c caption-index.c -o missing-position
./missing-position
```

## 4. Check the result

Compare your terminal with this example.

```text
Arch  0 to 0  OK
Ramp  3 to 3  OK
Yard  4 to 4  OK
```

Both marks must be in the gap you predicted. Subtracting them always gives zero in these three cases. A program that always returned two zeroes for a missing word would get the counts right and the last two positions wrong. The end mark 4 is useful even though there is no element 4.

![Both Ramp positions are 3. Arch is at 0 and Yard at 4.](../../../assets/illustrations/office-video/desk-missing-position-result.png)

## 5. Try one change

Change the middle expected value from 3 to 0. Save and rebuild. Ramp should say CHECK even though both actual positions are still 3. Restore the value before you continue.

[Previous](00-files.md) · [Next](02-empty-guide.md) · [Course contents](index.md) · [Office conversation 244](../../../videos/scripts/meet-umicom/244-missing-position.md)

-->
