<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/06-last-good-list.md

PURPOSE:
Confirm every field of the previous file survives a rejected reload.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the current list after a failed reload

**Is an unchanged count enough to prove the old entries survived?**

## 1. Save an independent copy

Load `loop-outline.txt` first. Make a copy of the complete structure before trying `loop-repeat.txt`. Find the repeated number in the second file. Which values should you compare after the failed call?

![Keep a separate copy. Compare      all saved numbers and titles](../../../assets/illustrations/c-workshop/score-series/outline-compare-06-trace.svg)

## 2. Read `keep-reference.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-repeat.txt](../../../labs/native/score-series/loop-repeat.txt)

Save [keep-reference.c](../../../labs/native/score-series/keep-reference.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    struct topics before = list;
    status = load_topics("loop-repeat.txt", &list, &bad);
    if (status == 2)
        return 2;
    int kept = same_sequence(&before, &list);
    printf("Rejected row %zu\nUnchanged %d\n", bad, kept);
    return !(status == 1 && bad == 3 && kept);
}
```

The saved structure has its own array and title storage. The sequence check compares the count and then every number and title at the same position. The program also checks the reason for the refusal and the row where it occurred.

## 3. Build and check the result

Choose one terminal in the folder containing `keep-reference.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep-reference.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o keep-reference.exe
.\keep-reference.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep-reference.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o keep-reference
./keep-reference
echo $?
```

**Expected result**

![Inspect the refusal and the saved list. Unchanged 1](../../../assets/illustrations/c-workshop/score-series/outline-compare-06-result.svg)

The second load fails at row 3. The value one after `Unchanged` confirms the original sequence is intact.

**Try it yourself.** In a practice copy, change the first title after the failed call but before the comparison. Keep the count unchanged. You should now see `Unchanged 0` and an exit status of one. Undo that change after the check.

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](05-approved-set.md) · [Episode 490](../../../videos/scripts/meet-umicom/490-last-good-list.md) · [Next](07-export-captions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a preserved previous list from a newly accepted file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the last readable sheet after a failed replacement

The photographer sends a second file. The heading looks right, but one number appears twice. When the reader refuses the replacement, make it clear which list you are still looking at.

## 1. Find the duplicate

Open `repeated-photo.csv`. Read the number at the start of lines 2 and 4. Check [load_album](00-files.md#album-filec). It works in a temporary album until the file has been read and closed successfully.

![The fourth line repeats photo number 44.](../../../assets/illustrations/office-video/approval-last-good-list-desk.png)

## 2. Save `last-good-list.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    const char *active = "approved-prints.csv";
    enum AlbumRead first = load_album(active, &book, &line);
    if (first != READ_OK) {
        puts(album_message(first));
        return 1;
    }
    const char *next = "repeated-photo.csv";
    enum AlbumRead result = load_album(next, &book, &line);
    if (result == READ_OK) {
        active = next;
    } else {
        printf("Rejected %s\n", next);
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
    }
    printf("Showing %s  Photos %zu\n", active, book.count);
    release_album(&book);
    return result == READ_OK ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra last-good-list.c album-file.c album.c csv-picture.c record.c -o last-good-list.exe
.\last-good-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra last-good-list.c album-file.c album.c csv-picture.c record.c -o last-good-list
./last-good-list
```

## 4. Check the result

Compare your terminal with this example.

```text
Rejected repeated-photo.csv
Line 4  Repeated number
Showing approved-prints.csv  Photos 4
```

A failed replacement leaves the current album intact. We update `active` only when the new file has been accepted. A successful replacement frees the previous storage. Look up any picture again after that happens. A readable sheet still needs its contents checked before printing.

![The program rejects the second file and keeps the previous album in memory.](../../../assets/illustrations/office-video/approval-last-good-list-result.png)

## 5. Try one change

Replace the value of `next` with `"printer-order.csv"` and recompile. Both lists contain four photographs. Which part of the message now tells you that you are looking at a different file?

[Previous](05-approved-set.md) · [Next](07-export-captions.md) · [Course contents](index.md) · [Office conversation 490](../../../videos/scripts/meet-umicom/490-last-good-list.md)

-->
