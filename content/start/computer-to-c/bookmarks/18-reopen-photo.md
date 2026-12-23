<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/18-reopen-photo.md

PURPOSE:
Resolve a stored statement in a specified copy of the average program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open one saved statement in two versions

Use `division-mark.txt` twice. For the first command choose the original source. For the second choose the revision. Keep the bookmark filename unchanged.

## 1. Read the arguments in order

The program reads the listing named by `argv[1]`. It loads a mark from `argv[2]` and checks it against the logical name `average.c`. It then searches for the complete statement.

![Keep the mark fixed. Revised listing       line 11](../../../assets/illustrations/c-workshop/score-series/mark-18-trace.svg)

## 2. Read `open-division.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [division-mark.txt](../../../labs/native/score-series/division-mark.txt) · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [open-division.c](../../../labs/native/score-series/open-division.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct listing src;
    struct mark mark;
    if (argc != 3 || !read_listing(argv[1], &src))
        return 2;
    int status = load_mark(argv[2], &mark);
    if (status)
        return status;
    size_t number;
    if (!resolve_mark(&src, "average.c", &mark, &number))
        return 1;
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}
```

The file contains the statement and the source name. Each run calculates a line number from the chosen listing. A match can move without any change to the saved file.

## 3. Build and check the result

Choose one terminal in the folder containing `open-division.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-division.c bounded.c listing.c source-mark.c mark-file.c -o open-division.exe
.\open-division.exe average-before.txt division-mark.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-division.c bounded.c listing.c source-mark.c mark-file.c -o open-division
./open-division average-before.txt division-mark.txt
echo $?
```

![Open the same mark twice. 11:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-18-result.svg)

Try `average-before.txt division-mark.txt` and `average-after.txt division-mark.txt`. Expect lines 10 and 11. If the second command gives no text, inspect the spaces and the two filenames. Status 1 can also mean the mark could not be resolved uniquely.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](17-validate-the-note.md) · [Episode 289](../../../videos/scripts/meet-umicom/289-reopen-photo.md) · [Next](19-check-replies.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a saved photograph ID and look up its current position in a revised guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the right page after a restart

Open `window.txt` from [the first exercise](14-save-one-mark.md). It contains two lines. Neither mentions North lift. Close the editor. Where will that caption come from when you start the program?

## 1. Find the two sources

Look down the first column of `revised.csv` for 17. Count the pictures from the top, leaving out the heading. Write the page and caption on a separate slip. Keep the original file as it is.

![The third picture in the revised guide matches ID 17.](../../../assets/illustrations/office-video/saved-reopen-photo-desk.png)

## 2. Save `reopen-photo.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "saved-mark.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }

    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    struct PhotoMark answer;
    int found = locate_print(&guide, id, &answer);
    release_album(&guide);
    if (!found) {
        printf("Photo %d is absent from this edition\n", id);
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n", id, answer.page, answer.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reopen-photo.c saved-mark.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-photo.exe
.\reopen-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reopen-photo.c saved-mark.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o reopen-photo
./reopen-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 17  Page 3  North lift
```

`read_mark` supplies the ID. The program chooses a known reception guide. `locate_print` copies the matching record and its page into `answer`. The copy survives when you release the album. You only read it if the search succeeded.

![Only the revised edition includes the requested picture.](../../../assets/illustrations/office-video/saved-reopen-photo-result.png)

## 5. Try one change

Change `revised.csv` to `pocket-guide.csv` in the source and rebuild. Expect “Photo 17 is absent from this edition”. Open the saved note again. Both lines should be unchanged.

[Previous](17-validate-the-note.md) · [Next](19-check-replies.md) · [Course contents](index.md) · [Office conversation 289](../../../videos/scripts/meet-umicom/289-reopen-photo.md)

-->
