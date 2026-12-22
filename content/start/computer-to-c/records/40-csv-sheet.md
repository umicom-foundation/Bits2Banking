<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/40-csv-sheet.md

PURPOSE:
Write a complete CSV heading and rows, read them back and check both order and contents.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
