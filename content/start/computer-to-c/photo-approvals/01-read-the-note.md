<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/01-read-the-note.md

PURPOSE:
Read the expected and submitted course files independently.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a reference and a second file

**Can two files have four rows each and still disagree?**

## 1. Inspect the two lists

Open `loop-outline.txt` and `loop-revised.txt` beside each other. Read the lesson numbers down each page. The first and last numbers agree. Which number disappears from the middle and which one takes its place?

![Read the numbers in order. Second       41   43   49   50](../../../assets/illustrations/c-workshop/score-series/outline-compare-01-trace.svg)

## 2. Read `read-reference.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [read-reference.c](../../../labs/native/score-series/read-reference.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics a, b;
    size_t bad;
    int status = load_topics("loop-outline.txt", &a, &bad);
    if (!status)
        status = load_topics("loop-revised.txt", &b, &bad);
    if (status)
        return status;
    printf("Expected %zu\nReceived %zu\n", a.count, b.count);
    printf("First numbers %d %d\n", a.rows[0].number, b.rows[0].number);
    return 0;
}
```

The loader is called twice with two different destinations. The program checks each return value before it reads either result. The counts tell us the lengths. The first numbers tell us only which lesson starts each file.

### How `topic-list.c` works

The list stores the number of entries in use. The lookup examines those entries only. Inserting a record requires a free slot and an unused lesson number.

<details markdown="1">
<summary>Read topic-list.h</summary>

```c
#ifndef BTB_TOPIC_LIST_H
#define BTB_TOPIC_LIST_H
#include <stddef.h>

enum { TOPIC_LIMIT = 8, TITLE_SPACE = 64 };
struct topic { int number; char title[TITLE_SPACE]; };
struct topics { struct topic rows[TOPIC_LIMIT]; size_t count; };
extern const struct topics outline;
const struct topic *by_number(const struct topics *list, int number);
int append_topic(struct topics *list, struct topic item);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-list.c</summary>

```c
#include "topic-list.h"
#include <string.h>

/* Four entries from the C outline. Gaps are intentional. */
const struct topics outline = {
    {{41, "The while Loop"}, {42, "The for Loop"},
     {43, "Nested loops"}, {50, "The switch Statement"}}, 4
};

const struct topic *by_number(const struct topics *list, int number)
{
    for (size_t i = 0; i < list->count; ++i)
        if (list->rows[i].number == number)
            return &list->rows[i];
    return NULL;
}

int append_topic(struct topics *list, struct topic item)
{
    if (list->count >= TOPIC_LIMIT || item.number < 1 || item.number > 120 ||
        !item.title[0] || !memchr(item.title, '\0', sizeof item.title) ||
        by_number(list, item.number))
        return 0;
    list->rows[list->count++] = item;
    return 1;
}
```

</details>

### How `topic-text.c` works

First check the decimal digits. Then check the separator and the space available for the title, including its terminating zero.

<details markdown="1">
<summary>Read topic-text.h</summary>

```c
#ifndef BTB_TOPIC_TEXT_H
#define BTB_TOPIC_TEXT_H
#include "topic-list.h"

int topic_number(const char *text, int *out);
int topic_row(const char *line, struct topic *out);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-text.c</summary>

```c
#include "topic-text.h"
#include <string.h>

int topic_number(const char *text, int *out)
{
    size_t n = strlen(text);
    if (!n || n > 3 || text[0] == '0')
        return 0;
    int number = 0;
    for (size_t i = 0; i < n; ++i) {
        if (text[i] < '0' || text[i] > '9')
            return 0;
        number = number * 10 + (text[i] - '0');
    }
    if (number > 120)
        return 0;
    *out = number;
    return 1;
}

int topic_row(const char *line, struct topic *out)
{
    const char *sep = strchr(line, '.');
    if (!sep || sep - line > 3 || sep[1] != ' ')
        return 0;
    char digits[4] = {0};
    memcpy(digits, line, (size_t)(sep - line));
    struct topic entry = {0};
    if (!topic_number(digits, &entry.number))
        return 0;
    const char *title = sep + 2;
    size_t length = strlen(title);
    if (!length || length >= TITLE_SPACE || *title == ' ' || title[length - 1] == ' ')
        return 0;
    memcpy(entry.title, title, length + 1);
    *out = entry;
    return 1;
}
```

</details>

### How `topic-file.c` works

Read the file into a temporary list. Replace the previous list only when every line and the final close have succeeded.

<details markdown="1">
<summary>Read topic-file.h</summary>

```c
#ifndef BTB_TOPIC_FILE_H
#define BTB_TOPIC_FILE_H
#include "topic-list.h"
/* Return 0 on success, 1 for invalid content and 2 for a file error. */
int load_topics(const char *path, struct topics *out, size_t *bad);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-file.c</summary>

```c
#include "topic-file.h"
#include "topic-text.h"
#include "bounded.h"
#include <stdio.h>

int load_topics(const char *path, struct topics *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct topics draft = {0};
    int status = 0;
    /* Reserve three digits, a full stop, one space and the title with its zero. */
    char line[5 + TITLE_SPACE];
    for (;;) {
        enum line_state state = read_line(in, line, sizeof line);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct topic item;
        if (state != LINE_OK || !topic_row(line, &item) || !append_topic(&draft, item)) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
    }
    if (fclose(in))
        return 2;
    if (status || !draft.count)
        return status ? status : 1;
    *out = draft;
    return 0;
}
```

</details>

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

## 3. Build and check the result

Choose one terminal in the folder containing `read-reference.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-reference.c topic-list.c topic-text.c topic-file.c bounded.c -o read-reference.exe
.\read-reference.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-reference.c topic-list.c topic-text.c topic-file.c bounded.c -o read-reference
./read-reference
echo $?
```

**Expected result**

![Check what the program measured. First numbers 41 41](../../../assets/illustrations/c-workshop/score-series/outline-compare-01-result.svg)

Both counts are four and both first numbers are 41. That still leaves the title and remaining entries to check.

**Try it yourself.** Compare the first titles by eye. Underline the word missing from the second one. Then find the last entry in each file. Why would checking just the first and last numbers miss all three differences?

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](00-files.md) · [Episode 485](../../../videos/scripts/meet-umicom/485-read-the-note.md) · [Next](02-compare-lists.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a caption file at the command line and display the checked records.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the approved captions from a file

The photographer has sent a new list. In [the previous example](../match-photos/24-meeting-labels.md) the four approved captions were part of the program. Put them in a separate text file so you can read a different list with the same program.

## 1. Open the sheet in a text editor

Save [approved-prints.csv](00-files.md#approved-printscsv) alongside the program. CSV means comma-separated values. The first line names the two fields. Our reader expects exactly `id,title` followed by one photo per line. Open it as plain text so you can see the commas.

![The file starts with id,title and has four data rows.](../../../assets/illustrations/office-video/approval-read-the-note-desk.png)

## 2. Save `read-the-note.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give one caption filename");
        return 1;
    }
    struct Album note = {0};
    size_t line;
    enum AlbumRead result = load_album(argv[1], &note, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    for (size_t i = 0; i < note.count; ++i) {
        const struct Picture *p = &note.items[i];
        printf("%zu  %d  %s\n", i + 1, p->id, p->title);
    }
    release_album(&note);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-note.c album-file.c album.c csv-picture.c record.c -o read-the-note.exe
.\read-the-note.exe approved-prints.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-note.c album-file.c album.c csv-picture.c record.c -o read-the-note
./read-the-note approved-prints.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
1  8  East entry
2  30  Lift
3  44  Lift lobby
4  21  Side ramp
```

`argv[1]` holds the filename you supplied. The [album reader](00-files.md#album-filec) opens that file, checks every record and closes it. The loop uses a copy of the records in memory. We release that memory after displaying them.

![The original file lists 8, 30, 44 and 21.](../../../assets/illustrations/office-video/approval-read-the-note-result.png)

## 5. Try one change

Repeat just the second command with `printer-order.csv` instead. Which two numbers changed places? Try omitting the filename. Why does the program check `argc` before using `argv[1]`?

[Previous](00-files.md) · [Next](02-compare-lists.md) · [Course contents](index.md) · [Office conversation 485](../../../videos/scripts/meet-umicom/485-read-the-note.md)

-->
