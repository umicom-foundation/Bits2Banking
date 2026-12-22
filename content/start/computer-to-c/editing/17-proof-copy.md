<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/17-proof-copy.md

PURPOSE:
Write a full sheet to a temporary stream and read the fields back in order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rehearse the export in a temporary file

The print room expects a CSV file with two columns. The title `East, door` contains a comma of its own. Before you make a file to keep, see what happens when the previous CSV reader opens the new writer’s output.

## 1. Trace the temporary file

Check [edition.c](00-files.md). `print_sheet` writes one heading and sends each picture to `write_picture`. That writer places quotes around the title and doubles every quotation mark inside it. Use a temporary binary stream for a rehearsal. `tmpfile` can fail if the system cannot create a temporary file.

![The two-column CSV keeps East, door together.](../../../assets/illustrations/office-video/caption-proof-copy-desk.png)

## 2. Save `proof-copy.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"
#include "edition.h"

int main(void)
{
    struct Sheet original, notes, draft, check;
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_sheet("notes.txt", &notes) != 0 ||
        prepare_sheet(&original, &notes, &draft) != 0) return 1;
    FILE *proof = tmpfile();
    if (!proof) {
        puts("Cannot create temporary file");
        return 1;
    }
    /* Finish writing, then return to the heading before reading. */
    int good = print_sheet(proof, &draft) &&
               fflush(proof) == 0 && fseek(proof, 0, SEEK_SET) == 0 &&
               read_csv_sheet(proof, &check) == 0 &&
               equal_sheet(&draft, &check);
    if (fclose(proof) != 0 || !good) {
        puts("Check the proof");
        return 1;
    }
    printf("Matched %zu pictures in order\n", draft.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-copy.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof-copy.exe
.\proof-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-copy.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof-copy
./proof-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Matched 3 pictures in order
```

`fflush` asks the stream to pass on buffered output. `fseek` moves back to the start. Each `&&` waits for the previous check to succeed. Even when a step fails, the separate `fclose` call still runs. The temporary file goes away on a normal close.

![The temporary stream returns to the heading before the program compares the three records.](../../../assets/illustrations/office-video/caption-proof-copy-result.png)

## 5. Try one change

Use `mixed.txt` in place of `notes.txt`. The same three pictures should come back in order. To include the double quotes in Door A, try `unchanged.txt`. The test checks the decoded fields and order. Two files with different quoting can pass that same comparison.

[Previous](16-difference.md) · [Next](18-new-copy.md) · [Course contents](index.md) · [Office conversation 181](../../../videos/scripts/meet-umicom/181-proof-copy.md)
