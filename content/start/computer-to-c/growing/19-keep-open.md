<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/19-keep-open.md

PURPOSE:
Reject an invalid final score without replacing the open results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the open list when a file fails

Open `five.csv` and `invalid-end.csv` side by side. Find the only difference. The second file ends with a score of 101. Load the valid file first.

## 1. Delay the replacement

The loader builds a separate list named `draft`. Each accepted line goes into that list. A problem with the last line releases the draft. It does not release the previously loaded results.

![Follow the two lists. Release the incomplete draft.](../../../assets/illustrations/c-workshop/score-series/grow-19-trace.svg)

## 2. Read `preserve-open.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [list-file.h](../../../labs/native/score-series/list-file.h) and [list-file.c](../../../labs/native/score-series/list-file.c)

Input for this exercise · [five.csv](../../../labs/native/score-series/five.csv) · [invalid-end.csv](../../../labs/native/score-series/invalid-end.csv)

Save [preserve-open.c](../../../labs/native/score-series/preserve-open.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "list-file.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    int status = load_results("five.csv", &list);
    if (status)
        return status;
    int second = load_results("invalid-end.csv", &list);
    printf("Second status: %d\nStill open: %zu\n", second, list.count);
    int ok = second == 1 && list.count == 5 && list.rows[4].score == 0;
    release(&list);
    return !ok;
}
```

Follow the successful branch in `load_results`. The program finishes reading and closes the file before releasing the caller’s old list. Assigning the completed draft transfers responsibility for its allocation to the caller.

## 3. Build and check the result

Choose one terminal in the folder containing `preserve-open.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra preserve-open.c score-pair.c result-list.c bounded.c list-file.c -o preserve-open.exe
.\preserve-open.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra preserve-open.c score-pair.c result-list.c bounded.c list-file.c -o preserve-open
./preserve-open
echo $?
```

![Read both status values. Still open: 5](../../../assets/illustrations/c-workshop/score-series/grow-19-result.svg)

The second load should return 1, the open count should stay at five and the overall check should return 0. If the second status is 2, verify the filename before treating that as a successful rejection of the score.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](18-read-five.md) · [Episode 219](../../../videos/scripts/meet-umicom/219-keep-open.md) · [Next](20-save-six.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Load a replacement into a temporary album and preserve the displayed records if any row fails.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the open album when a new file fails

An editor has a correct file open. Someone sends a replacement. The last record repeats the number of the first photograph. Read the proposed file separately until you know whether the entire list is usable.

## 1. Compare two last lines

Compare `five-views.csv` with `repeat-last.csv`. Locate the two rows numbered 12 in the second file. Write the first and last numbers from the good file on paper. Check them again after the failed request.

![The last caption agrees but the replacement uses an existing ID.](../../../assets/illustrations/office-video/album-keep-open-desk.png)

## 2. Save `keep-open.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album open_book = {0};
    size_t line;
    if (load_album("five-views.csv", &open_book, &line) != READ_OK)
        return 1;

    enum AlbumRead reply = load_album("repeat-last.csv", &open_book, &line);
    if (line) printf("Line %zu: ", line);
    puts(album_message(reply));
    printf("Open: %zu pictures\n", open_book.count);
    printf("Last: %d  %s\n", open_book.items[open_book.count - 1].id,
           open_book.items[open_book.count - 1].title);
    release_album(&open_book);
    return reply != DUPLICATE_PHOTO;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-open.c album-file.c album.c csv-picture.c record.c -o keep-open.exe
.\keep-open.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-open.c album-file.c album.c csv-picture.c record.c -o keep-open
./keep-open
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 6: Repeated number
Open: 5 pictures
Last: 17  Lift
```

The first load must succeed. A successful album is never empty in this file format. The second load fails and releases only the temporary records. The current album remains available. This exercise expects the duplicate, so that specific result returns success.

![An unsuccessful replacement leaves five pictures available.](../../../assets/illustrations/office-video/album-keep-open-result.png)

## 5. Try one change

Use `walk.csv` for the second call. Expect `Loaded`, four pictures and the same last title. This is a successful replacement. The exercise returns 1 because you’ve changed the outcome it was checking.

[Previous](18-read-five.md) · [Next](20-save-six.md) · [Course contents](index.md) · [Office conversation 219](../../../videos/scripts/meet-umicom/219-keep-open.md)

-->
