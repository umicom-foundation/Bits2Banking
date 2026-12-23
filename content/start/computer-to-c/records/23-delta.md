<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/23-delta.md

PURPOSE:
Check missing and added positions separately in two partial lists.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find missing and added positions

Use two partial lists to practise the comparison. The first contains positions 1 and 2. The second contains 2 and 3. Their counts agree.

## 1. Look in both directions

Start with the first list. Circle each position you cannot find in the second. Now begin with the second list and repeat the search in the first. Keep the two answers separate.

![Reverse the search. First only     1](../../../assets/illustrations/c-workshop/score-series/record-23-trace.svg)

## 2. Read `membership.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [membership.c](../../../labs/native/score-series/membership.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

static int difference(const struct table *a, const struct table *b,
                      const char *label)
{
    int count = 0;
    for (int i = 0; i < a->count; ++i) {
        int position = a->rows[i].position;
        if (index_of(b, position) < 0) {
            printf("%s: %d\n", label, position);
            ++count;
        }
    }
    return count;
}

int main(void)
{
    struct table first = {2, {{1, 72}, {2, 73}}};
    struct table second = {2, {{2, 73}, {3, 33}}};
    int removed = difference(&first, &second, "Missing");
    int added = difference(&second, &first, "Added");
    printf("Counts: %d missing, %d added\n", removed, added);
    return 0;
}
```

The same function runs twice. Changing the order of its arguments changes the question. We use partial tables in memory because the file reader from the earlier exercise expects all three positions.

## 3. Build and check the result

Choose one terminal in the folder containing `membership.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra membership.c results.c -o membership.exe
.\membership.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra membership.c results.c -o membership
./membership
echo $?
```

![Check both directions. Counts: 1 missing, 1 added](../../../assets/illustrations/c-workshop/score-series/record-23-result.svg)

Make the second list contain 2 and 1 with their original scores. The missing and added counts should both be zero. A move alone does not affect membership.

[Practice guide](../../../simple-steps/compare-picture-files.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](22-diff.md) · [Episode 143](../../../videos/scripts/meet-umicom/143-missing-and-new.md) · [Next](24-reconcile.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Look in both directions to distinguish added and removed pictures.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find additions and removals

Both sheets contain three pictures. One entry has gone and another has arrived. Subtracting the two counts gives zero. Which numbers account for the difference?

![ID 7 occurs only in the first list and 12 only in the second.](../../../assets/illustrations/office-video/compare-two.png)

## Read the lists in both directions

1. Take each original ID and tick it if it appears anywhere in the revised list. The unticked ID is 7.
2. Start a fresh set of ticks on the revised list. Look up each revised ID in the original. This time 12 remains.
3. Give the same search function a different starting sheet and a different label on its second call.

Save `membership.c` with [the shared files](18-import.md).

```c
#include "sheet.h"
#include <stdio.h>

static size_t missing(const struct Sheet *from, const struct Sheet *in,
                      const char *label)
{
    size_t count = 0;
    for (size_t i = 0; i < from->count; ++i) {
        const struct Picture *photo = &from->items[i];
        if (find_id(in, photo->id) == NULL) {
            printf("%s %d: %s\n", label, photo->id, photo->title);
            ++count;
        }
    }
    return count;
}

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    size_t removed = missing(&before, &after, "Removed");
    size_t added = missing(&after, &before, "Added");
    printf("%zu removed, %zu added\n", removed, added);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra membership.c sheet.c row.c record.c -o membership.exe
.\membership.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra membership.c sheet.c row.c record.c -o membership
./membership
```

![The report identifies the removed picture and the new one.](../../../assets/illustrations/office-video/compare-both.png)

Expect one removal and one addition. These words describe changes to the list. The program has no access to the photographs themselves.

Try replacing the last entry on the revised sheet with `{7, "North entry"}`. Rebuild. Both counts should be zero even though picture 5 has a new caption. Which program would find that edit? [Compare the matched titles](22-diff.md).

[Previous](22-diff.md) · [Next · Can we trust the differences between these two sheets?](24-reconcile.md) · [Course contents](index.md)

[Read the office conversation for episode 143](../../../videos/scripts/meet-umicom/143-missing-and-new.md) · [Compare the title lengths in five languages](28-compare-pairs.md)

-->
