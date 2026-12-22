<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/40-third-copy.md

PURPOSE:
Create a separate file for the agreed names and check every entry after reopening it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the combined list and read it back

The receptionist wants to keep the two original files. Make a third file containing the names you have agreed on. Reopen it before handing it over.

## 1. Write down the order you expect

Use the [front desk](00-files.md#front-desktxt) and [visitor](00-files.md#desk-visittxt) lists. Expect arrival, window, ramp and east. Check that `together.txt` is a new name in your practice folder. If you tried this before, leave your copy in place and use a fresh folder.

![Both source files remain available for comparison.](../../../assets/illustrations/office-video/names-third-copy-desk.png)

## 2. Save `third-copy.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0}, visit = {0}, reopened = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) {
        puts("Check the two lists");
        return 1;
    }
    struct Shelf agreed = desk;
    struct Combination r = combine_marks(&agreed, &visit);
    if (r.problem) {
        printf("Card %zu  %s\n", r.problem, change_message(r.result));
        return 1;
    }
    const char *path = "together.txt";
    enum ShelfResult written = save_shelf(path, &agreed);
    if (written != SHELF_OK) {
        puts(shelf_message(written));
        return 1;
    }
    if (load_shelf(path, &reopened).result != SHELF_OK ||
        reopened.count != agreed.count) {
        puts("Check the saved list");
        return 1;
    }
    for (size_t i = 0; i < agreed.count; ++i) {
        const struct NamedMark *card = &reopened.card[i];
        if (strcmp(card->name, agreed.card[i].name) != 0 ||
            card->photo != agreed.card[i].photo) {
            printf("Check card %zu\n", i + 1);
            return 1;
        }
        printf("%s=%d\n", card->name, card->photo);
    }
    puts("All names and numbers match");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra third-copy.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o third-copy.exe
.\third-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra third-copy.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o third-copy
./third-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival=12
window=17
ramp=21
east=8
All names and numbers match
```

`agreed` starts as a copy of the desk list. `reopened` receives the file contents. The count check comes before the loop so each position exists in both lists. The final message tells you that the pairs and their order survived the trip to disk. You still need the right photo guide.

![Every name and number must match in the same position.](../../../assets/illustrations/office-video/names-third-copy-result.png)

## 5. Try one change

Run it again with the same output name. Expect `Cannot create new file`. Now try the evening list from [the last exercise](39-stop-at-a-clash.md). Why does the program now stop before it tries to create a file?

[Previous](39-stop-at-a-clash.md) · [Next](../../../simple-steps/combine-photo-lists.md) · [Course contents](index.md) · [Office conversation 352](../../../videos/scripts/meet-umicom/352-third-copy.md)

[Next · Look for a name beginning with east](../partial-names/01-remember-east.md)
