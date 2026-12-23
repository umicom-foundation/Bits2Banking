<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/40-csv-sheet.md

PURPOSE:
Write a new CSV file and check every value and position after reopening it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Convert a score file and verify the saved result

Use `scores.txt` as input. Choose a new filename, `export.csv`, in the practice folder. This exercise creates a file, closes it, opens it again and compares every position and score.

## 1. Keep the original file safe

The first argument is the source. The second is the destination. The mode `"wbx"` requests a new binary file for writing and refuses an existing name. Binary mode lets the writer supply the CRLF bytes explicitly.

![Read the new file after closing. 3: 33           3,33](../../../assets/illustrations/c-workshop/score-series/record-40-trace.svg)

## 2. Read `convert-file.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [dataset.h](../../../labs/native/score-series/dataset.h) and [dataset.c](../../../labs/native/score-series/dataset.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt)

Save [convert-file.c](../../../labs/native/score-series/convert-file.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "dataset.h"
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table input, saved;
    if (argc != 3 || load_scores(argv[1], &input)) {
        puts("Check the source file");
        return 2;
    }
    FILE *out = fopen(argv[2], "wbx");
    if (!out) {
        perror(argv[2]);
        return 2;
    }
    int ok = write_csv(&input, out);
    if (fclose(out) != 0 || !ok || load_csv(argv[2], &saved)) {
        puts("Could not verify the new file");
        return 2;
    }
    for (int i = 0; i < input.count; ++i)
        if (input.rows[i].position != saved.rows[i].position ||
            input.rows[i].score != saved.rows[i].score)
            return 1;
    printf("Verified rows: %d\n", saved.count);
    return 0;
}
```

The output must close successfully before we reopen it. The program compares both fields at each index, so a change of order or value fails the check. A write failure can leave a partial output. Keep that file for inspection and choose another fresh name.

## 3. Build and check the result

Choose one terminal in the folder containing `convert-file.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra convert-file.c bounded.c results.c dataset.c columns.c csvfile.c -o convert-file.exe
.\convert-file.exe scores.txt export.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra convert-file.c bounded.c results.c dataset.c columns.c csvfile.c -o convert-file
./convert-file scores.txt export.csv
echo $?
```

![Verify before reporting success. Verified rows: 3](../../../assets/illustrations/c-workshop/score-series/record-40-result.svg)

Expect `Verified rows: 3`. Run the same command once more. On a runtime supporting exclusive creation it should refuse to replace the first file. The exact diagnostic depends on the system. Open the original and the CSV side by side to compare them.

[Practice guide](../../../simple-steps/proof-an-export.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](39-csv-bytes.md) · [Episode 156](../../../videos/scripts/meet-umicom/156-proof-before-printing.md) · [Next](41-command.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a complete CSV heading and rows, read them back and check both order and contents.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a complete export before printing

The cover must stay first. The titles have to keep their commas and quotation marks. A proof of the picture list should check all of those things together.

![The source and decoded copy are compared one position at a time.](../../../assets/illustrations/office-video/proof-path.png)

## 1. Choose an input

Open [captions.txt](37-csv-content.md). Write down its three IDs in order. Read the title of the last picture aloud, including the marks around the A.

## 2. Follow the temporary file

Save `proof.c` beside [the supporting source files](36-csv-load.md). Trace the four operations before compiling.

1. Load the plain file. A repeated number stops the program here.
2. Write the heading once and then write one row for each picture.
3. Move back to the beginning. Read the complete CSV sheet from the open stream.
4. Check the count, compare both fields at every position and check the close before announcing success.

```c
#include "csv-sheet.h"
#include "csv-picture.h"
#include <string.h>

static int verify(FILE *file, const struct Sheet *source)
{
    if (fputs("id,title\r\n", file) == EOF) {
        return 2;
    }
    for (size_t i = 0; i < source->count; ++i) {
        if (!write_picture(file, &source->items[i])) {
            return 2;
        }
    }
    if (fseek(file, 0, SEEK_SET) != 0) {
        return 2;
    }
    struct Sheet copy;
    int result = read_csv_sheet(file, &copy);
    if (result != 0) {
        return result;
    }
    if (copy.count != source->count) {
        puts("Different picture count");
        return 1;
    }
    for (size_t i = 0; i < source->count; ++i) {
        if (copy.items[i].id != source->items[i].id ||
            strcmp(copy.items[i].title, source->items[i].title) != 0) {
            printf("Check picture position %zu\n", i + 1);
            return 1;
        }
    }
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one plain picture list");
        return 2;
    }
    struct Sheet source;
    int result = load_sheet(argv[1], &source);
    if (result != 0) {
        return result;
    }
    FILE *file = tmpfile();
    if (file == NULL) {
        puts("Cannot open temporary file");
        return 2;
    }
    result = verify(file, &source);
    if (fclose(file) != 0 || result == 2) {
        puts("File access error");
        return 2;
    }
    if (result == 0) {
        printf("Verified %zu pictures in order\n", source.count);
    }
    return result;
}
```

## 3. Try a valid and an invalid list

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof.exe
.\proof.exe captions.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o proof
./proof captions.txt
```

Try [repeated.txt](index.md) next.

**PowerShell 7**

```powershell
.\proof.exe repeated.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
./proof repeated.txt
echo "$?"
```

![The first sheet passes the expected checks and the second stops at its duplicate ID.](../../../assets/illustrations/office-video/proof-sheet.png)

Expect `Verified 3 pictures in order` for the first run. The second should stop at line three with status 1. A file problem gives status 2. Neither run creates a permanent export.

**What is still up to you?** Check the caption against the photograph. A program can show that it kept the words you supplied. Only someone who knows the picture can tell whether those words were right.

[Previous](39-csv-bytes.md) · [Next · Proof an export](../../../simple-steps/proof-an-export.md) · [Course contents](index.md)

[Read the office conversation for episode 156](../../../videos/scripts/meet-umicom/156-proof-before-printing.md) · [Picture record reference](../../../wiki/picture-records.md)

[Continue · Pass a title to the program](41-command.md)

-->
