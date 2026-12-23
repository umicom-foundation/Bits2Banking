<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/29-finish-the-start.md

PURPOSE:
Complete only the characters shared by all matching names.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Complete the part shared by every result

**Can the program finish typing for me?**

## 1. Compare the matches together

Start with the names `prompt` and `printf`. Keep each letter that agrees in the same position in both names. When you reach the first difference, stop. How much can we fill in without choosing for you?

![Stop before the first difference. Shared       p r](../../../assets/illustrations/c-workshop/score-series/fragment-29-trace.svg)

## 2. Read `common-start.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [common-start.c](../../../labs/native/score-series/common-start.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>
#include <string.h>

static size_t common(const struct hits *h)
{
    if (!h->count)
        return 0;
    const char *first = h->items[0].name;
    size_t n = strlen(first);
    for (size_t i = 1; i < h->count; ++i) {
        size_t j = 0;
        while (j < n && first[j] == h->items[i].name[j])
            ++j;
        n = j;
    }
    return n;
}

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    struct hits h = search_labels(&t, "p", PREFIX);
    size_t n = common(&h);
    if (n)
        printf("Shared: %.*s\n", (int)n, h.items[0].name);
    return 0;
}
```

`common` begins with the length of the first match. Each later name can shorten that length. The inner loop counts the positions that still agree. The final precision is safe to convert to `int` because a label has at most eight letters.

## 3. Build and check the result

Choose one terminal in the folder containing `common-start.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra common-start.c label-matches.c line-names.c -o common-start.exe
.\common-start.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra common-start.c label-matches.c line-names.c -o common-start
./common-start
echo $?
```

**Expected result**

![Complete one extra letter. Shared: pr](../../../assets/illustrations/c-workshop/score-series/fragment-29-result.svg)

The answer is `pr`. Both candidates start with those letters. Adding o would exclude `printf` and adding i would exclude `prompt`.

**Try it yourself.** Search for `pro` instead. With only one match the shared part is the whole name `prompt`. Then try `av`. With no matches the function returns zero and the program prints no completion.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](28-one-more-letter.md) · [Episode 381](../../../videos/scripts/meet-umicom/381-finish-the-start.md) · [Next](30-sort-the-menu.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Offer only the letters common to all matching names.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the beginning shared by every result

Type `ea`. Both east names would let the computer offer `east`. If it filled in entry as well, it would decide which picture you wanted. Let’s find the point where the two names disagree.

## 1. Draw a line under the shared letters

Write east entry above east lobby. Move from left to right until you reach the first different character. Both names include the space before that point. Our suggestion leaves out a trailing space so the reader can see exactly what is offered.

![The two names share east and the following space.](../../../assets/illustrations/office-video/find-finish-the-start-desk.png)

## 2. Save `finish-the-start.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

static size_t shared(const struct Results *r)
{
    if (!r->count) return 0;
    const char *first = r->row[0].mark.name;
    size_t n = strlen(first);
    for (size_t i = 1; i < r->count; ++i) {
        const char *other = r->row[i].mark.name;
        size_t j = 0;
        while (j < n && first[j] == other[j]) ++j;
        n = j;
    }
    while (n && first[n - 1] == ' ') --n;
    return n;
}

int main(void)
{
    struct Shelf s = {0};
    struct Results r;
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    if (find_labels(&s, "ea", AT_START, &r) != SEARCHED) return 1;
    size_t n = shared(&r);
    if (n > strlen(r.part))
        printf("Offer [%.*s]\n", (int)n, r.row[0].mark.name);
    else
        puts("Keep typing");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra finish-the-start.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o finish-the-start.exe
.\finish-the-start.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra finish-the-start.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o finish-the-start
./finish-the-start
```

## 4. Check the result

Compare your terminal with this example.

```text
Offer [east]
```

Begin with the full length of the first name. Every new comparison can shorten that length. It cannot make two earlier names agree on an extra letter. With no results we return zero before reading the first card. With one result the entire name is available.

![A suggestion can save typing without choosing a photo.](../../../assets/illustrations/office-video/find-finish-the-start-result.png)

## 5. Try one change

Try `east` and then `east l`. The first request leaves nothing new to offer. The second selects a single label, so expect `Offer [east lobby]`. No photograph opens.

[Previous](28-one-more-letter.md) · [Next](30-sort-the-menu.md) · [Course contents](index.md) · [Office conversation 381](../../../videos/scripts/meet-umicom/381-finish-the-start.md)

-->
