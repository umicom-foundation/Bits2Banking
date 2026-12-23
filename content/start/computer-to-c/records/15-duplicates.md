<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/15-duplicates.md

PURPOSE:
Find an earlier position before accepting an incoming record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Identify a repeated position

Read the positions 1, 2, 1 down the input column. All three scores fit the range. Accepting both entries for position 1 would give two different answers when we ask for its score.

## 1. Look for an earlier position

The function `index_of` checks only the occupied elements. It returns an array index or −1. A result of zero is a match at the very first element.

![Which field has to be unique?. 3         1             33](../../../assets/illustrations/c-workshop/score-series/record-15-trace.svg)

## 2. Read `repeated.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [repeated.c](../../../labs/native/score-series/repeated.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct table t = {0};
    struct result input[] = {{1, 72}, {2, 73}, {1, 33}};
    for (int i = 0; i < 3; ++i) {
        int earlier = index_of(&t, input[i].position);
        if (earlier >= 0)
            printf("Line %d repeats line %d\n", i + 1, earlier + 1);
        else if (!append(&t, input[i]))
            return 1;
    }
    printf("Stored: %d\n", t.count);
    return 0;
}
```

The first two rows are accepted. For this three-row example the first stored row is also the first input line. Adding one to its index gives the earlier line number. With earlier rejected rows you would need to keep the source line number separately.

## 3. Build and check the result

Choose one terminal in the folder containing `repeated.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra repeated.c results.c -o repeated.exe
.\repeated.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra repeated.c results.c -o repeated
./repeated
echo $?
```

![A match at index zero. Line 3 repeats line 1](../../../assets/illustrations/c-workshop/score-series/record-15-result.svg)

Change the last pair to `{3, 72}`. All three positions are different even though two scores are equal. Expect `Stored: 3`. [Compare the first match in five languages](27-compare-duplicates.md).

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](14-store.md) · [Episode 135](../../../videos/scripts/meet-umicom/135-number-twice.md) · [Next](16-capacity.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find an earlier occurrence by ID and retain its source line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Locate the first occurrence of a repeated ID

Two different captions refer to picture 5. The editor needs to see both entries before deciding which one to correct.

![Lines one and three have different titles and the same ID.](../../../assets/illustrations/office-video/identity-two.png)

## Look back before adding

1. For the first row there are zero stored pictures. Searching an empty list finds nothing.
2. When picture 7 arrives, search just the one stored ID. Save 7 in the next available position.
3. When 5 appears again, find it at position zero. The matching line number is stored in `lines[0]`.

Save `duplicate-id.c` beside [record.c and record.h](06-commit.md).

```c
#include "record.h"
#include <stdio.h>

static size_t position(const struct Picture *items, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (items[i].id == id) {
            return i;
        }
    }
    return count;
}

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: North entry", "5: Bay 3"};
    struct Picture kept[3];
    size_t lines[3];
    size_t used = 0;

    for (size_t i = 0; i < 3; ++i) {
        struct Picture next;
        if (parse_record(rows[i], &next) != VALID) {
            printf("Check line %zu\n", i + 1);
            continue;
        }
        size_t found = position(kept, used, next.id);
        if (found != used) {
            printf("Line %zu repeats ID %d from line %zu\n",
                   i + 1, next.id, lines[found]);
            continue;
        }
        kept[used] = next;
        lines[used] = i + 1;
        ++used;
    }
    printf("Kept %zu pictures\n", used);
    return 0;
}
```

`position` returns `count` for a missing ID. Valid positions end at `count - 1` when the list is nonempty. Only use `lines[found]` when you have a match.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra duplicate-id.c record.c -o duplicate-id.exe
.\duplicate-id.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra duplicate-id.c record.c -o duplicate-id
./duplicate-id
```

![The duplicate report points to both the new occurrence and the original.](../../../assets/illustrations/office-video/identity-report.png)

Expect two pictures kept. Change the middle line to `"7: "`. The program should flag line two and still report the repeat on line three. Now swap the first two strings. The first valid picture will have storage position zero and source line two. That distinction explains why we keep the `lines` array.

[Previous](14-store.md) · [Next · Does a rejected picture take up a place?](16-capacity.md) · [Course contents](index.md)

[Read the office conversation for episode 135](../../../videos/scripts/meet-umicom/135-number-twice.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
