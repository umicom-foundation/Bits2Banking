<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/30-read-it-back.md

PURPOSE:
Compare the count, spellings, positions and line numbers after a round trip.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reopen the list and compare every entry

Start in a folder without `checked-new.txt`. The program reads two entries, writes them to a new file, opens that file and compares what it got back.

## 1. Compare the fields in order

First compare the counts. Next compare the line number and spelling of each corresponding entry. A difference in either field makes the result false.

![Compare corresponding entries. Check      same name and same line at each position](../../../assets/illustrations/c-workshop/score-series/named-30-trace.svg)

## 2. Read `reopen-names.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [base-names.txt](../../../labs/native/score-series/base-names.txt)

Save [reopen-names.c](../../../labs/native/score-series/reopen-names.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table first, second;
    size_t bad;
    if (load_names("base-names.txt", 13, &first, &bad) ||
        write_names("checked-new.txt", 13, &first) ||
        load_names("checked-new.txt", 13, &second, &bad))
        return 2;
    int same = equal_names(&first, &second);
    printf("Same entries in order: %d\n", same);
    return !same;
}
```

The file format describes names and numbers. It does not save unused array slots. Comparing the complete memory occupied by the structures would include bytes that are irrelevant to the saved entries.

## 3. Build and check the result

Choose one terminal in the folder containing `reopen-names.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reopen-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o reopen-names.exe
.\reopen-names.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reopen-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o reopen-names
./reopen-names
echo $?
```

![Read the comparison. Same entries in order: 1](../../../assets/illustrations/c-workshop/score-series/named-30-result.svg)

In a separate copy insert `second.rows[0].line = 10;` immediately before the comparison. The count is unchanged. The displayed result should become 0 and the exit status 1. Use a fresh folder for each run.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](29-write-a-list.md) · [Episode 342](../../../videos/scripts/meet-umicom/342-read-it-back.md) · [Next](31-blank-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the contents of a reopened list with what you intended to save.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check every saved name and number

Suppose the file opens and contains two bookmarks. The count alone cannot tell you whether you saved the right two. Keep the file from [the previous example](29-write-a-list.md).

## 1. Predict what a swapped pair would do

Write `window=17` and `west door=12` in that order. Then switch the two numbers on paper. How many cards do you have now? How many point to the right photo?

![The number of names is the same on both sides.](../../../assets/illustrations/office-video/names-read-it-back-desk.png)

## 2. Save `read-it-back.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <string.h>
#include <stdio.h>

static int same(const struct Shelf *a, const struct Shelf *b)
{
    if (a->count != b->count) return 0;
    for (size_t i = 0; i < a->count; ++i) {
        if (strcmp(a->card[i].name, b->card[i].name) != 0 ||
            a->card[i].photo != b->card[i].photo) return 0;
    }
    return 1;
}

int main(void)
{
    struct Shelf wanted = {0}, found = {0};
    if (add_mark(&wanted, "window", 17) != CHANGED ||
        add_mark(&wanted, "west door", 12) != CHANGED) return 1;
    struct Report r = load_shelf("my-marks.txt", &found);
    if (r.result != SHELF_OK) {
        puts(shelf_message(r.result));
        return 1;
    }
    puts(same(&wanted, &found) ? "Matches" : "Different");
    wanted.card[0].photo = 12;
    puts(same(&wanted, &found) ? "Matches" : "Different");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-it-back.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o read-it-back.exe
.\read-it-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-it-back.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o read-it-back
./read-it-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Matches
Different
```

`same` checks the number of cards first. It can then use the same index in both arrays safely. It compares each occupied name as a string and each photo as an integer. The second comparison changes one expectation in memory. The file stays untouched.

![The file still contains window=17.](../../../assets/illustrations/office-video/names-read-it-back-result.png)

## 5. Try one change

Reverse the two `add_mark` calls. This comparison treats display order as part of the result. Expect `Different` twice. How would you check a list where order was unimportant?

[Previous](29-write-a-list.md) · [Next](31-blank-list.md) · [Course contents](index.md) · [Office conversation 342](../../../videos/scripts/meet-umicom/342-read-it-back.md)

-->
