<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/27-keep-my-list.md

PURPOSE:
Check every earlier label after an invalid final row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the working list after a failed read

Read `input-names.txt` first. It contains prompt and input. Now try to replace both with the contents of `bad-binding.txt`. The first proposed entry is valid.

## 1. Keep an independent copy

The caller keeps a copy of the current list. The reader builds a proposed table in its own local variable. Only a complete, successful read and close can replace the caller’s table.

![Inspect the partial read. Stop on row 3 before assigning the proposed table.](../../../assets/illustrations/c-workshop/score-series/named-27-trace.svg)

## 2. Read `protect-table.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [input-names.txt](../../../labs/native/score-series/input-names.txt) · [bad-binding.txt](../../../labs/native/score-series/bad-binding.txt)

Save [protect-table.c](../../../labs/native/score-series/protect-table.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table current;
    size_t bad;
    if (load_names("input-names.txt", 13, &current, &bad))
        return 2;
    struct table prior = current;
    int status = load_names("bad-binding.txt", 13, &current, &bad);
    int same = equal_names(&prior, &current);
    printf("Rejected row: %zu\nStill the same: %d\n", bad, same);
    for (size_t i = 0; i < current.count; ++i)
        printf("%s=%zu\n", current.rows[i].name, current.rows[i].line);
    return status != 1 || bad != 3 || !same;
}
```

`equal_names` compares the count, every spelling and every line number in order. A check of the count alone could miss a partially overwritten row. The loop prints both surviving entries for inspection.

## 3. Build and check the result

Choose one terminal in the folder containing `protect-table.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra protect-table.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o protect-table.exe
.\protect-table.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra protect-table.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o protect-table
./protect-table
echo $?
```

![Check both retained entries. prompt=6](../../../assets/illustrations/c-workshop/score-series/named-27-result.svg)

Try placing the invalid character in the first entry instead. Expect row 2, the same two earlier entries and exit status 1 because the example was written to check row 3. Restore the original input afterwards.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](26-problem-line.md) · [Episode 339](../../../videos/scripts/meet-umicom/339-keep-my-list.md) · [Next](28-longest-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read into a temporary shelf and replace the current one only on success.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the working list when a file fails

You are using the side entrance photograph when someone offers you a list of new bookmarks. The first two entries are good. The third repeats a name. You need to be able to carry on working.

## 1. Read on a separate sheet

Place a card labelled side with number 21 on the left. On the right, copy [desk-clash.txt](00-files.md#desk-clashtxt) up to the first problem. Decide whether you would hand that second sheet to a visitor.

![A repeated name stops the draft before it can replace side.](../../../assets/illustrations/office-video/names-keep-my-list-desk.png)

## 2. Save `keep-my-list.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf current = {0};
    if (add_mark(&current, "side", 21) != CHANGED) return 1;
    const char *files[] = {"desk-clash.txt", "front-desk.txt", "desk-letter.txt"};
    for (size_t i = 0; i < 3; ++i) {
        struct Report r = load_shelf(files[i], &current);
        printf("%s  %s\n", files[i], shelf_message(r.result));
        for (size_t j = 0; j < current.count; ++j)
            printf("  %s=%d\n", current.card[j].name, current.card[j].photo);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-my-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o keep-my-list.exe
.\keep-my-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-my-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o keep-my-list
./keep-my-list
```

## 4. Check the result

Compare your terminal with this example.

```text
desk-clash.txt  Check this card
  side=21
front-desk.txt  Ready
  arrival=12
  window=17
  ramp=21
desk-letter.txt  Check this card
  arrival=12
  window=17
  ramp=21
```

The helper [load_shelf](00-files.md#shelf-filec) owns a local shelf called `draft`. It waits for the complete file and a successful close before assigning the draft to `*out`. The last refusal preserves all three cards from the most recent good file.

![The last good list still contains three bookmarks.](../../../assets/illustrations/office-video/names-keep-my-list-result.png)

## 5. Try one change

Swap the first two filenames. The good list should now appear after every attempt. Which assignment would cause a partial list to escape if you moved it into the loop?

[Previous](26-problem-line.md) · [Next](28-longest-line.md) · [Course contents](index.md) · [Office conversation 339](../../../videos/scripts/meet-umicom/339-keep-my-list.md)

-->
