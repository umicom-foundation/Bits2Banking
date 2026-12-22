<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/27-keep-my-list.md

PURPOSE:
Read into a temporary shelf and replace the current one only on success.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
