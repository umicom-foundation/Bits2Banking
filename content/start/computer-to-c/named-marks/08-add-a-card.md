<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/08-add-a-card.md

PURPOSE:
Append a name and display the newly occupied position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a new name in the first free position

Start with an empty table. Add `sum` for line 9. Before adding `average`, write down the number of occupied entries.

## 1. Use the count before increasing it

With one entry at index 0, the first available index is 1. Keep that value in `free_index`. After a successful addition the count will be 2.

![Find the next free position. Write               \[1\] average  10](../../../assets/illustrations/c-workshop/score-series/named-08-trace.svg)

## 2. Read `append-label.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [append-label.c](../../../labs/native/score-series/append-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13))
        return 1;
    printf("Before: %zu\n", t.count);
    size_t free_index = t.count;
    if (!append_name(&t, "average", 10, 13))
        return 1;
    printf("Index %zu: %s -> %zu\n", free_index,
           t.rows[free_index].name, t.rows[free_index].line);
    printf("After: %zu\n", t.count);
    return 0;
}
```

`append_name` checks capacity, the line number, the spelling and whether the name is already present. The ampersand in `&t` lets the function update the caller’s table. After success, inspect the row at the index you saved.

## 3. Build and check the result

Choose one terminal in the folder containing `append-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra append-label.c line-names.c -o append-label.exe
.\append-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra append-label.c line-names.c -o append-label
./append-label
echo $?
```

![Read the inserted record. Index 1: average -\> 10](../../../assets/illustrations/c-workshop/score-series/named-08-result.svg)

Try line 14 for the second request. The source has thirteen lines. The program should stop after `Before: 1` and return 1. Restore 10. If the name seems empty, make sure you used the old count to inspect the new row.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](07-name-rules.md) · [Episode 320](../../../videos/scripts/meet-umicom/320-add-a-card.md) · [Next](09-same-name.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the count as the position for the next card and increase it after copying.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put a new name in the next free place

You have an empty list and two names to add. You will type both into the same box later. First, follow where each label goes when the program copies it.

## 1. Find the next free place

Open [the shelf definition](00-files.md#named-marksh). The array called `card` has four places. The field `count` tells you how many are occupied. An initial value of `{0}` starts the count at zero. Draw a pencil mark under the next place you can use.

![The second accepted name uses position 1.](../../../assets/illustrations/office-video/names-add-a-card-desk.png)

## 2. Save `add-a-card.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    enum Change result = add_mark(&shelf, "arrival", 12);
    printf("%s  Count %zu\n", change_message(result), shelf.count);
    result = add_mark(&shelf, "window", 17);
    printf("%s  Count %zu\n", change_message(result), shelf.count);

    for (size_t i = 0; i < shelf.count; ++i)
        printf("%s  %d\n", shelf.card[i].name, shelf.card[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra add-a-card.c named-marks.c -o add-a-card.exe
.\add-a-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra add-a-card.c named-marks.c -o add-a-card
./add-a-card
```

## 4. Check the result

Compare your terminal with this example.

```text
Done  Count 1
Done  Count 2
arrival  12
window  17
```

The ampersand in `&shelf` gives the helper the address of this shelf. It can change the original. Inside [add_mark](00-files.md#named-marksc) the new card is prepared locally. `shelf->count++` uses the current position and then increases the count. The first card goes into position 0. The second goes into position 1.

![A successful addition increases the count once.](../../../assets/illustrations/office-video/names-add-a-card-result.png)

## 5. Try one change

Change the first name to `"Arrival"`. The first reply should be Check the name and the count should stay at zero. Where does the window card go now?

[Previous](07-name-rules.md) · [Next](09-same-name.md) · [Course contents](index.md) · [Office conversation 320](../../../videos/scripts/meet-umicom/320-add-a-card.md)

-->
