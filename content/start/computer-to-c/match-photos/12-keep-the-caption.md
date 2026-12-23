<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/12-keep-the-caption.md

PURPOSE:
Compare a saved structure with a pointer to a row after the list changes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare a copy with a pointer to a row

**Why did only one of the printed titles change?**

## 1. Trace the two assignments

Start with a working copy of the outline. Draw one box for its first row and another for `saved`. Draw an arrow from `view` to the first box. Which box changes when the second row replaces the first?

![Follow the address. view       still points to the first row](../../../assets/illustrations/c-workshop/score-series/outline-key-12-trace.svg)

## 2. Read `copy-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [copy-topic.c](../../../labs/native/score-series/copy-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    struct topics list = outline;
    const struct topic *view = &list.rows[0];
    struct topic saved = *view;
    list.rows[0] = list.rows[1];
    printf("Saved %d. %s\n", saved.number, saved.title);
    printf("View  %d. %s\n", view->number, view->title);
    return 0;
}
```

Assigning a structure copies its members, including the character array inside it. The pointer still refers to the first position of the working list. Replacing the contents of that position affects what we read through the pointer.

## 3. Build and check the result

Choose one terminal in the folder containing `copy-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-topic.c topic-list.c -o copy-topic.exe
.\copy-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-topic.c topic-list.c -o copy-topic
./copy-topic
echo $?
```

**Expected result**

![Compare the two titles. View  42. The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-12-result.svg)

The saved entry remains 41. The pointer reads 42 at the same address where the first entry used to be.

**Try it yourself.** Use the entry at index two as the replacement. Predict both printed numbers. The saved copy should still say 41. Check that the pointer now leads to 43. Leave the original outline unchanged.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](11-ask-for-a-print.md) · [Episode 472](../../../videos/scripts/meet-umicom/472-keep-the-caption.md) · [Next](13-trace-the-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy the result before releasing the album.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the page and caption together

The phone rings. Someone needs the page for photo 44. You find the caption and close the guide. How much information will you need when you call back?

## 1. Count the heading once

Open `revised.csv` in an editor with line numbers. The first line names the fields. Count the photographs from the next line. Here a page means one photograph in the order it appears in the guide. Find the number 44 in the first column.

![File line six is the fifth photograph because the file starts with a heading.](../../../assets/illustrations/office-video/match-keep-the-caption-desk.png)

## 2. Save `keep-the-caption.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    struct PhotoMark note;
    int found = locate_print(&book, 44, &note);
    release_album(&book);

    if (!found) {
        puts("No picture");
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n",
           note.photo.id, note.page, note.photo.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-the-caption.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-caption.exe
.\keep-the-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-the-caption.c photo-mark.c album-file.c album.c csv-picture.c record.c -o keep-the-caption
./keep-the-caption
```

## 4. Check the result

Compare your terminal with this example.

```text
Photo 44  Page 5  Lift lobby
```

`note.photo` contains a whole `struct Picture`. Its title is a character array, so copying the structure copies the letters. The note remains usable after `release_album`. A pointer returned by `album_find` would have expired. The note records the page in this edition only.

![The note holds photo 44, page 5 and the words Lift lobby.](../../../assets/illustrations/office-video/match-keep-the-caption-result.png)

## 5. Try one change

Change the request to 55. Look at line 8 in the file. Check that your program gives page 7 and the caption East entry. Then try 99. Why must the program leave the note alone in that case?

[Previous](11-ask-for-a-print.md) · [Next](13-trace-the-print.md) · [Course contents](index.md) · [Office conversation 472](../../../videos/scripts/meet-umicom/472-keep-the-caption.md)

-->
