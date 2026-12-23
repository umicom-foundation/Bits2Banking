<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/25-read-the-header.md

PURPOSE:
Compare the first line of two saved lists before interpreting the numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the source name before using a list

Open `base-names.txt` and `wrong-listing.txt`. The last two rows agree. The first row names a different listing. Use the same command with each file.

## 1. Check the first line

A header is a line at the beginning that describes the data below it. Here it must read `average-before.txt`. The reader compares the label with a constant. It never uses the contents of the header as a path to open.

![Compare the two headers. average-before.txt    average-after.txt](../../../assets/illustrations/c-workshop/score-series/named-25-trace.svg)

## 2. Read `names-header.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [base-names.txt](../../../labs/native/score-series/base-names.txt) · [wrong-listing.txt](../../../labs/native/score-series/wrong-listing.txt)

Save [names-header.c](../../../labs/native/score-series/names-header.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct table t;
    size_t bad;
    int status = load_names(argv[1], 13, &t, &bad);
    if (!status)
        printf("%s: %zu names\n", ORIGINAL_LISTING, t.count);
    else if (status == 1)
        printf("Check row %zu\n", bad);
    else
        puts("File error");
    return status;
}
```

The header identifies the intended version by convention. If you edit the listing without changing its name, this check cannot detect the edit. Keep the original file unchanged. We will compare the statements themselves in lesson 32.

### How `name-file.c` works

Begin with load_names. It reads a header and then one request per line. The writing and comparison functions are used later.

<details markdown="1">
<summary>Read name-file.h</summary>

```c
#ifndef BTB_NAME_FILE_H
#define BTB_NAME_FILE_H
#include "line-names.h"

#define ORIGINAL_LISTING "average-before.txt"

/* Return 0 on success, 1 for invalid data and 2 for an I/O error.
   A bad physical row is numbered from one. Row zero means no row to report. */
int load_names(const char *path, size_t last, struct table *out, size_t *bad);
int write_names(const char *path, size_t last, const struct table *t);
int equal_names(const struct table *a, const struct table *b);
#endif
```

</details>

<details markdown="1">
<summary>Read name-file.c</summary>

```c
#include "name-file.h"
#include "read-binding.h"
#include "bounded.h"
#include <string.h>

int load_names(const char *path, size_t last, struct table *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table draft = {0};
    char header[sizeof ORIGINAL_LISTING];
    char row[BIND_BYTES];
    enum line_state state = read_line(in, header, sizeof header);
    int status = 0;
    if (state == LINE_ERROR)
        status = 2;
    else if (state != LINE_OK || strcmp(header, ORIGINAL_LISTING)) {
        *bad = 1;
        status = 1;
    }
    while (!status) {
        state = read_line(in, row, sizeof row);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct label item;
        if (state != LINE_OK || !parse_binding(row, last, &item) ||
            !append_name(&draft, item.name, item.line, last)) {
            *bad = draft.count + 2;
            status = 1;
        }
    }
    if (fclose(in))
        return 2;
    if (!status)
        *out = draft;
    return status;
}

int write_names(const char *path, size_t last, const struct table *t)
{
    /* Validate before creating the destination. The on-disk number
       field has room for two digits even if the caller uses a larger limit. */
    struct table checked = {0};
    if (t->count > NAME_LIMIT)
        return 1;
    for (size_t i = 0; i < t->count; ++i) {
        const struct label *r = &t->rows[i];
        if (r->line > 99 || !append_name(&checked, r->name, r->line, last))
            return 1;
    }
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int ok = fprintf(out, "%s\n", ORIGINAL_LISTING) >= 0;
    for (size_t i = 0; ok && i < checked.count; ++i)
        ok = fprintf(out, "%s=%zu\n", checked.rows[i].name, checked.rows[i].line) >= 0;
    if (fclose(out))
        return 2;
    return ok ? 0 : 2;
}

int equal_names(const struct table *a, const struct table *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].line != b->rows[i].line ||
            strcmp(a->rows[i].name, b->rows[i].name))
            return 0;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `names-header.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra names-header.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o names-header.exe
.\names-header.exe base-names.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra names-header.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o names-header
./names-header base-names.txt
echo $?
```

![Check the first physical row. Check row 1](../../../assets/illustrations/c-workshop/score-series/named-25-result.svg)

Try `wrong-listing.txt`. Expect `Check row 1` and status 1. Try an absent filename and expect `File error` with status 2. A file the program cannot open has no row to inspect.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](24-two-requests.md) · [Episode 337](../../../videos/scripts/meet-umicom/337-read-the-header.md) · [Next](26-problem-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check one file heading and distinguish two guides with the same photograph number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the collection name before the first card

The studio and reception teams each use picture 17. They mean different photographs. The first line of a saved list identifies the collection. The next line starts the bookmarks.

## 1. Open the two example files in your editor

Compare [front-desk.txt](00-files.md#front-desktxt) and [desk-studio.txt](00-files.md#desk-studiotxt). Both include window. Cover every line except the first. Which list belongs with your guide?

![The same number can identify different pictures in different guides.](../../../assets/illustrations/office-video/names-read-the-header-desk.png)

## 2. Save `read-the-header.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

static void heading(const char *path)
{
    FILE *file = fopen(path, "rb");
    if (!file) {
        puts("Cannot open list");
        return;
    }
    struct Row first;
    enum RowResult r = read_row(file, &first);
    int closed = fclose(file) == 0;
    printf("%s  ", path);
    if (r != ROW_OK || !closed) puts("Check first line or file");
    else if (strcmp(first.text, "reception") != 0) puts("Wrong collection");
    else puts("Reception heading");
}

int main(void)
{
    heading("front-desk.txt");
    heading("desk-studio.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-header.c row.c -o read-the-header.exe
.\read-the-header.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-header.c row.c -o read-the-header
./read-the-header
```

## 4. Check the result

Compare your terminal with this example.

```text
front-desk.txt  Reception heading
desk-studio.txt  Wrong collection
```

`fopen` opens an existing file for reading. `read_row` copies the first line into `first`. You can inspect that copy after closing the file. The program has checked the heading alone. A good heading tells you nothing about the remaining rows.

![The heading in desk-letter.txt is correct. Its third line ends with 17B.](../../../assets/illustrations/office-video/names-read-the-header-result.png)

## 5. Try one change

Try `desk-letter.txt` in the second call. Its heading is correct. Open the file and find the character that the next lesson will have to catch.

[Previous](24-two-requests.md) · [Next](26-problem-line.md) · [Course contents](index.md) · [Office conversation 337](../../../videos/scripts/meet-umicom/337-read-the-header.md)

-->
