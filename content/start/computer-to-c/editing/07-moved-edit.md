<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/07-moved-edit.md

PURPOSE:
Find the original picture number again before replacing its row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Apply the edit after a change of order

The cover now occupies the first position. In the old edition it was last. Leave the cursor at the bottom of the list and use the selected picture number to decide where the change belongs.

## 1. Locate the cover again

Open `exhibit.csv` and `moved.csv` in [the exercise folder](00-files.md). Mark 12 in each. Look at the third photo in the second file. It is picture 5. A stored position would now change its title.

`find_id` gives us a pointer into the first sheet. `propose` copies the record before the second load. Once the order changes, we leave that old pointer alone.

![The selected ID moves from the last photo to the first.](../../../assets/illustrations/office-video/caption-moved-edit-desk.png)

## 2. Save `moved-edit.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "csv-sheet.h"
#include "edit.h"

int main(void)
{
    struct Sheet sheet;
    struct Edit edit;
    if (load_csv_sheet("exhibit.csv", &sheet) != 0) {
        return 1;
    }
    const struct Picture *chosen = find_id(&sheet, 12);
    if (!chosen || propose(chosen, "West door", &edit) != EDIT_OK) {
        return 1;
    }

    /* Replacing the contents can put another photo in the old slot. */
    if (load_csv_sheet("moved.csv", &sheet) != 0 ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        puts("Review the new list");
        return 1;
    }
    for (size_t i = 0; i < sheet.count; ++i) {
        printf("%d: %s\n", sheet.items[i].id, sheet.items[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra moved-edit.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o moved-edit.exe
.\moved-edit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra moved-edit.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o moved-edit
./moved-edit
```

## 4. Check the result

Compare your terminal with this example.

```text
12: West door
8: East, door
5: Bay 2
```

`apply_edit` examines each row until its ID matches `edit.before.id`. It also checks the current caption against the original before it assigns the replacement. You should still see `Bay 2` in the last position.

![The first record changes and the last two retain their titles.](../../../assets/illustrations/office-video/caption-moved-edit-result.png)

## 5. Try one change

Change the second input name to `exhibit.csv`. Expect West door in the last position instead. Both runs should leave the two files untouched. If you see `Cannot open`, check that the CSV files are beside the program in the terminal’s current folder.

[Previous](06-decision.md) · [Next](08-conflict.md) · [Course contents](index.md) · [Office conversation 171](../../../videos/scripts/meet-umicom/171-moved-edit.md)
