<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/13-desk.md

PURPOSE:
Use the selected ID, read a title, show the proof and ask for a decision.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose and edit a picture at the terminal

This time you’ll use the real exercise list. Choose a photograph, enter a new name and decide whether to keep it in the current session. Then reopen the list to see what was actually saved.

## 1. Open the catalogue

Put [the search and CSV files](00-files.md) in your practice folder. Check `moved.csv` in a text editor. Picture 12 should be first. The command supplies the file and number. Type `West door` at the first prompt, then `apply` at the second. Use lower case for the decision.

![ID 12 selects the cover and the terminal asks for a new title.](../../../assets/illustrations/office-video/caption-desk-desk.png)

## 2. Save `desk.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "csv-sheet.h"
#include "edit.h"
#include "query.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Query request;
    struct Sheet sheet;
    if (argc != 3 || !make_query("id", argv[2], &request)) {
        puts("Supply a CSV file and an ID");
        return 1;
    }
    if (load_csv_sheet(argv[1], &sheet) != 0) return 1;
    const struct Picture *pic = find_id(&sheet, request.id);
    if (!pic) {
        puts("Picture missing");
        return 1;
    }
    printf("%d: %s\nNew title\n", pic->id, pic->title);
    struct Row line;
    enum RowResult state = read_row(stdin, &line);
    if (state == ROW_END || (state == ROW_OK && !line.text[0])) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts("Cannot read title");
        return 1;
    }
    struct Edit change;
    enum EditResult result = propose(pic, line.text, &change);
    if (result != EDIT_OK) {
        puts(result == EDIT_SAME ? "No change" : "Check title");
        return result == EDIT_SAME ? 0 : 1;
    }
    /* The preview owns its text, so line is free for the next answer. */
    printf("Preview: %s\n", change.after.title);
    for (;;) {
        puts("Type apply or cancel");
        state = read_row(stdin, &line);
        if (state == ROW_ERROR) return 1;
        if (state == ROW_END) break;
        if (state != ROW_OK) continue;
        if (strcmp(line.text, "cancel") == 0) break;
        if (strcmp(line.text, "apply") == 0) {
            if (apply_edit(&sheet, &change) != EDIT_OK) return 1;
            break;
        }
    }
    printf("In memory: %s\n", pic->title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk.c query.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o desk.exe
.\desk.exe moved.csv 12
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk.c query.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o desk
./desk moved.csv 12
```

## 4. Follow the conversation

Type `West door` at the title prompt and `apply` at the next prompt. Compare your terminal with this example.

```text
12: Door "A"
New title
West door
Preview: West door
Type apply or cancel
apply
In memory: West door
```

The `pic` pointer still points at the same row because this time the sheet stayed in place and kept its order. The proposal copied the letters before the program reused `line` for the second question. Neither the word `apply` nor a memory address becomes the title.

![West door appears in memory and the old name returns when the file reopens.](../../../assets/illustrations/office-video/caption-desk-result.png)

## 5. Try one change

Run the same command again. The first line should say `12: Door "A"`. Press Enter to cancel. Now try 8 instead of 12 and check the comma in `East, door`. If your old title is still in the file, you have just demonstrated the difference between applying a change in memory and saving it.

[Previous](12-confirm.md) · [Next](14-plan.md) · [Course contents](index.md) · [Office conversation 177](../../../videos/scripts/meet-umicom/177-desk.md)
