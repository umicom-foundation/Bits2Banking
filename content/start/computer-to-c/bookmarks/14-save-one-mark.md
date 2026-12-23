<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/14-save-one-mark.md

PURPOSE:
Save a copy of the division and source label under an unused filename.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a source bookmark as two lines

Until now the selected statement lived in a C structure. To find it on another run, save the two pieces of text in a file. Start in a folder with no `division-new.txt`.

## 1. Choose the two fields

Use line 10 of the original average program. Put the logical source name on the first line and the complete statement on the second. Preserve its four leading spaces.

![Read the file format. average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-14-trace.svg)

## 2. Read `write-division.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [write-division.c](../../../labs/native/score-series/write-division.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct mark mark;
    if (!read_listing("average-before.txt", &src) ||
        !capture(&src, "average.c", 10, &mark))
        return 2;
    int status = save_mark("division-new.txt", &mark);
    if (!status)
        puts("Saved division-new.txt");
    return status;
}
```

`save_mark` opens a new text file with `wx`. The x requests exclusive creation. The function checks the write and the close before reporting success. A write error can leave a partial file. Check the contents before trusting a later read.

### How `mark-file.c` works

Create a new file for a bookmark and check the result of closing it. When reading, require two complete fields and the end of the file.

#### mark-file.h

```c
#ifndef BTB_MARK_FILE_H
#define BTB_MARK_FILE_H
#include "source-mark.h"

/* File operations return zero on success, one for rejected data
   and two for a stream error. The source label is never opened. */
int save_mark(const char *path, const struct mark *mark);
int load_mark(const char *path, struct mark *out);
#endif
```

#### mark-file.c

```c
#include "mark-file.h"
#include "bounded.h"
#include <string.h>

/* The caller provides terminated strings as produced by capture. */
int save_mark(const char *path, const struct mark *mark)
{
    if (!*mark->file || !*mark->text ||
        strpbrk(mark->file, "\r\n") || strpbrk(mark->text, "\r\n"))
        return 1;
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int ok = fprintf(out, "%s\n%s\n", mark->file, mark->text) >= 0;
    if (fclose(out) != 0)
        ok = 0;
    return ok ? 0 : 2;
}

int load_mark(const char *path, struct mark *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct mark draft = {0};
    char extra[LINE_BYTES];
    enum line_state state = read_line(in, draft.file, sizeof draft.file);
    if (state == LINE_OK)
        state = read_line(in, draft.text, sizeof draft.text);
    int complete = state == LINE_OK && *draft.file && *draft.text;
    if (complete)
        state = read_line(in, extra, sizeof extra);
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (!complete || state != LINE_END)
        return 1;
    *out = draft;
    return 0;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `write-division.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra write-division.c bounded.c listing.c source-mark.c mark-file.c -o write-division.exe
.\write-division.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra write-division.c bounded.c listing.c source-mark.c mark-file.c -o write-division
./write-division
echo $?
```

![Check the new file. average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-14-result.svg)

Open the file as plain text. Compare the second line with the original. On a library that supports exclusive creation, a second run with the same filename returns 2. If the first run returns 2, check the input and whether the destination already exists.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](13-saved-files.md) · [Episode 285](../../../videos/scripts/meet-umicom/285-save-one-mark.md) · [Next](15-read-one-mark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Create a readable two-line bookmark in a new file and check the last write.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a bookmark before closing the program

Sara’s note says Reception, photograph 17. Tomorrow’s edition may put it on a different page. Save just the two details she needs to get back to it.

## 1. Choose a new filename

In your practice folder look for `window.txt`. If it already exists, use a fresh folder for these exercises and copy the source and sample data into it. Keep any previous file intact. You will use this new file in the next five lessons.

![The file holds the word reception on line 1 and the number 17 on line 2.](../../../assets/illustrations/office-video/saved-save-one-mark-desk.png)

## 2. Save `save-one-mark.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include <stdio.h>

int main(void)
{
    int id = 17;
    FILE *file = fopen("window.txt", "wbx");
    if (!file) {
        puts("Cannot create window.txt");
        return 1;
    }
    int written = fprintf(file, "reception\n%d\n", id) >= 0;
    int closed = fclose(file) == 0;
    if (!written || !closed) {
        puts("Check the unfinished file");
        return 1;
    }
    puts("Saved window.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-one-mark.c -o save-one-mark.exe
.\save-one-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-one-mark.c -o save-one-mark
./save-one-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved window.txt
```

Open `window.txt` in the editor. It should have `reception` on the first line and `17` on the second. The line breaks come from `\n`. The mode `wbx` requests a new binary file for writing. The `x` protects an existing copy. The stream can hold output until closing, so we check both the write and the close.

![The second attempt does not replace the existing file.](../../../assets/illustrations/office-video/saved-save-one-mark-result.png)

## 5. Try one change

Run the program again in the same folder. Expect Cannot create window.txt. Check that you can still read the first file. If the very first attempt failed, check your current folder and whether you have permission to create files there.

[Previous](13-saved-files.md) · [Next](15-read-one-mark.md) · [Course contents](index.md) · [Office conversation 285](../../../videos/scripts/meet-umicom/285-save-one-mark.md)

-->
