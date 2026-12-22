<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/02-empty-guide.md

PURPOSE:
Check that empty, one-picture and all-equal indexes give usable boundaries.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Search empty, single and identical lists

Reception opens before the photographer arrives. You want to know what the search will do when the list is empty. Later the photographer brings one print and then three others with the same heading.

## 1. Predict three results

Draw four boxes. First leave them empty. Then fill one with Lift. Finally fill all four with Lift. For each drawing put a mark before the first possible match and another just after the last one.

![The end moves from zero to one after the first photograph.](../../../assets/illustrations/office-video/desk-empty-guide-desk.png)

## 2. Save `empty-guide.c`

Use the [practice folder and support files](00-files.md). Start with the index and range pairs.

```c
#include "caption-range.h"
#include <stdio.h>

static int check(const struct Slip *list, size_t n)
{
    struct Matches hit = caption_range(list, n, "Lift");
    int ok = hit.first == 0 && hit.stop == n;
    printf("Count %zu  [%zu, %zu)  %s\n", n, hit.first,
           hit.stop, ok ? "OK" : "CHECK");
    return ok;
}

int main(void)
{
    const struct Picture photos[] = {
        {30, "Lift"}, {17, "Lift"}, {42, "Lift"}, {6, "Lift"}
    };
    struct Slip list[4];
    int empty = check(NULL, 0);
    if (!make_index(photos, 1, list, 4)) return 1;
    int one = check(list, 1);
    if (!make_index(photos, 4, list, 4)) return 1;
    int all = check(list, 4);
    return !(empty && one && all);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra empty-guide.c caption-range.c caption-index.c -o empty-guide.exe
.\empty-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra empty-guide.c caption-range.c caption-index.c -o empty-guide
./empty-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Count 0  [0, 0)  OK
Count 1  [0, 1)  OK
Count 4  [0, 4)  OK
```

Read `[0, 4)` as “start at zero and stop before four”. The square bracket includes the first position. The round bracket leaves the last position out. When `n` is zero both searches skip their loops. No element is read. This is a property of the range helper. Our CSV reader still requires data.

![Four equal headings occupy the half-open interval from zero to four.](../../../assets/illustrations/office-video/desk-empty-guide-result.png)

## 5. Try one change

Change the last caption to `"Yard"`. Only the final check should fail. The actual last group of lifts now stops at 3. Can you explain why the empty and one-picture cases stay the same?

[Previous](01-missing-position.md) · [Next](03-capital-letter.md) · [Course contents](index.md) · [Office conversation 245](../../../videos/scripts/meet-umicom/245-empty-guide.md)
