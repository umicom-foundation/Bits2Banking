<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/17-proof-copy.md

PURPOSE:
Write a table to a temporary stream and count the header and data lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read back a temporary CSV stream

Before naming a new file, write the three scores to a temporary stream. The writer also supplies a line naming the two columns. Count that line separately.

## 1. Return to the beginning

The call to `tmpfile` opens a temporary binary stream for reading and writing. Writing leaves its position after the last byte. The positioning call `fseek(file, 0, SEEK_SET)` takes us back to the start before reading.

![Count the header once. After writing, seek back to line 1.](../../../assets/illustrations/c-workshop/score-series/edit-17-trace.svg)

## 2. Read `rehearse-output.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c)

Save [rehearse-output.c](../../../labs/native/score-series/rehearse-output.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "columns.h"
#include "bounded.h"

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    FILE *file = tmpfile();
    if (!file)
        return 2;
    if (!write_csv(&t, file) || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[32];
    int count = 0;
    enum line_state state;
    while ((state = read_line(file, line, sizeof line)) == LINE_OK)
        ++count;
    if (fclose(file) != 0 || state == LINE_ERROR)
        return 2;
    printf("Lines including header: %d\n", count);
    return state != LINE_END || count != 4;
}
```

Read until the line reader stops returning `LINE_OK`. Four complete lines and an ordinary end of file are required. The close releases the temporary stream. A count alone cannot identify a wrong score.

## 3. Build and check the result

Choose one terminal in the folder containing `rehearse-output.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra rehearse-output.c bounded.c results.c columns.c -o rehearse-output.exe
.\rehearse-output.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra rehearse-output.c bounded.c results.c columns.c -o rehearse-output
./rehearse-output
echo $?
```

![Check the count. Lines including header: 4](../../../assets/illustrations/c-workshop/score-series/edit-17-result.svg)

Change the first score from 72 to 73 and repeat. The count should still be four. If you see fewer lines, check the stream position and the status from the writer. Compare individual fields in the next readback exercise.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](16-difference.md) · [Episode 181](../../../videos/scripts/meet-umicom/181-proof-copy.md) · [Next](18-new-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a full sheet to a temporary stream and read the fields back in order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
