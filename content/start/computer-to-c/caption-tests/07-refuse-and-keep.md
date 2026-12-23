<!--
Umicom Bits2Banking
File: content/start/computer-to-c/caption-tests/07-refuse-and-keep.md

PURPOSE:
Check that a duplicate on row three preserves an independently ordered list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a failed reload against an independent copy

**Could the reader put back the wrong version of the list?**

## 1. Begin with a different order

Load `loop-order.txt`. Its first lesson is 42. Save a complete copy of that list. Then attempt to load `loop-repeat.txt`. The third row repeats lesson 41. Which number should still appear first after the failed call?

![Protect the current order. Loaded       42 41 43 50](../../../assets/illustrations/c-workshop/score-series/outline-test-07-trace.svg)

## 2. Read `check-failed-reload.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Input for this exercise · [loop-order.txt](../../../labs/native/score-series/loop-order.txt) · [loop-repeat.txt](../../../labs/native/score-series/loop-repeat.txt)

Save [check-failed-reload.c](../../../labs/native/score-series/check-failed-reload.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics current;
    size_t bad;
    int status = load_topics("loop-order.txt", &current, &bad);
    if (status)
        return status;
    const struct topics saved = current;
    status = load_topics("loop-repeat.txt", &current, &bad);
    if (status == 2)
        return 2;
    int preserved = same_sequence(&saved, &current);
    printf("Reader %d  Row %zu\n", status, bad);
    printf("First %d  Preserved %d\n", current.rows[0].number, preserved);
    return !(status == 1 && bad == 3 && preserved);
}
```

The check requires a content error on row three and the same sequence as the saved copy. Beginning with a different order makes the check sensitive to a reader that resets the list to the built-in outline after an error.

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

Choose one terminal in the folder containing `check-failed-reload.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-failed-reload.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o check-failed-reload.exe
.\check-failed-reload.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-failed-reload.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o check-failed-reload
./check-failed-reload
echo $?
```

**Expected result**

![Check the first entry and the rest. First 42  Preserved 1](../../../assets/illustrations/c-workshop/score-series/outline-test-07-result.svg)

The reader stops at row 3. The first number stays 42 and the complete sequence agrees with the saved copy.

**Try it yourself.** In a practice copy, compare the result with the built-in outline instead of the saved list. Expect the sequence check to fail. Put the independent copy back. What did that change tell you about the choice of reference?

[Practice guide](../../../simple-steps/test-the-caption-checker.md) · [File and compiler reference](../../../wiki/caption-tests.md)

[Previous](06-turn-the-pair.md) · [Episode 499](../../../videos/scripts/meet-umicom/499-refuse-and-keep.md) · [Next](08-caption-checks.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the reason, file line and preserved records in a single exercise.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test a failed replacement against a separate copy

The old album still has four photographs after an unsuccessful replacement. A count of four does not tell us whether the words or the order changed. Keep a separate copy of the original records and compare them after the refusal.

## 1. Read the starting file twice

Use `approved-prints.csv` for both reads. Each successful call gives its own album. Assigning one `struct Album` directly to the other would copy a pointer and leave both using the same storage. Find the second 44 in `repeated-photo.csv`. Include the heading when counting the lines.

![The original and active albums are loaded separately.](../../../assets/illustrations/office-video/test-refuse-and-keep-desk.png)

## 2. Save `refuse-and-keep.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album original = {0}, active = {0};
    size_t line;
    if (load_album("approved-prints.csv", &original, &line) != READ_OK ||
        load_album("approved-prints.csv", &active, &line) != READ_OK) {
        puts("Check approved-prints.csv");
        release_album(&original);
        release_album(&active);
        return 1;
    }

    enum AlbumRead result = load_album("repeated-photo.csv", &active, &line);
    int kept = same_album(&original, &active);
    printf("%s  Line %zu  Unchanged %d\n", album_message(result), line, kept);
    int ok = result == DUPLICATE_PHOTO && line == 4 && kept;
    release_album(&original);
    release_album(&active);
    puts(ok ? "PASS  Refused and kept" : "FAIL  Check the replacement");
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-and-keep.c album-file.c album.c csv-picture.c record.c -o refuse-and-keep.exe
.\refuse-and-keep.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-and-keep.c album-file.c album.c csv-picture.c record.c -o refuse-and-keep
./refuse-and-keep
```

## 4. Check the result

Compare your terminal with this example.

```text
Repeated number  Line 4  Unchanged 1
PASS  Refused and kept
```

This check involves the file reader and the comparison together. We check the precise refusal, its line number and every previous record. A missing file also prevents a replacement. It must never be mistaken for a successful duplicate check.

![The duplicate must be found on line four and leave the previous album unchanged.](../../../assets/illustrations/office-video/test-refuse-and-keep-result.png)

## 5. Try one change

Change the replacement filename in a practice copy to a name that does not exist in your folder. The program should report a file access problem and line 0. Why should the overall test fail even if the records stayed the same?

[Previous](06-turn-the-pair.md) · [Next](08-caption-checks.md) · [Course contents](index.md) · [Office conversation 499](../../../videos/scripts/meet-umicom/499-refuse-and-keep.md)

-->
