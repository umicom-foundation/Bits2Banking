<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/12-one-row-per-name.md

PURPOSE:
Distinguish the number of matching labels from the number of times text occurs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count matching names separately from occurrences

An editor labels a pair of images `door to door` and `west door`. A search finds the word door three times. How many names should someone have to choose from?

## 1. Count on two sheets

On one sheet, write a tick for every occurrence of door. On the other, copy a name once if it has any ticks. Compare the totals.

![Two groups in the first label still give you one choice.](../../../assets/illustrations/office-video/find-one-row-per-name-desk.png)

## 2. Save `one-row-per-name.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static size_t occurrences(const char *name, const char *part)
{
    size_t width = strlen(part);
    if (!width) return 0;
    size_t count = 0;
    const char *p = name;
    while ((p = strstr(p, part)) != NULL) {
        ++count;
        p += width;
    }
    return count;
}

int main(void)
{
    const char *names[] = {"door to door", "west door", "side ramp"};
    size_t labels = 0, total = 0;
    for (size_t i = 0; i < 3; ++i) {
        size_t n = occurrences(names[i], "door");
        if (n) {
            ++labels;
            total += n;
            printf("%s  %zu\n", names[i], n);
        }
    }
    printf("Names %zu  Occurrences %zu\n", labels, total);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-row-per-name.c -o one-row-per-name.exe
.\one-row-per-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-row-per-name.c -o one-row-per-name
./one-row-per-name
```

## 4. Check the result

Compare your terminal with this example.

```text
door to door  2
west door  1
Names 2  Occurrences 3
```

The search resumes just after each match, so the groups it counts cannot overlap. The early return for an empty search is important. Otherwise the width would be zero and the cursor would never move. Each matching name gets one line on the menu.

![Use the number of names when checking a menu choice.](../../../assets/illustrations/office-video/find-one-row-per-name-result.png)

## 5. Try one change

Try `occurrences("aaaa", "aa")` in a separate `printf` using `%zu`. Expect two groups. What would happen if you advanced just one byte after every match? You would count three overlapping pairs.

[Previous](11-little-word.md) · [Next](13-cases-on-paper.md) · [Course contents](index.md) · [Office conversation 364](../../../videos/scripts/meet-umicom/364-one-row-per-name.md)
