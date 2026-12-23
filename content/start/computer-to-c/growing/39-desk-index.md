<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/39-desk-index.md

PURPOSE:
Display the original call order and the alphabetical index independently.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the source order beside its index

Read the three original calls from top to bottom. Now compare that list with the alphabetical copy. The two lists have different purposes.

## 1. Compare the arrays

The original array records the order of the calls in the example. The second array tells us where to look for each name. The number beside a sorted name directs us back to the original program.

![Trace the second printf. printf 3               scanf 2](../../../assets/illustrations/c-workshop/score-series/grow-39-trace.svg)

## 2. Read `show-index.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [show-index.c](../../../labs/native/score-series/show-index.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>

int main(void)
{
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    puts("Source     Index");
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%-6s %zu   %s %zu\n", calls[i].name, calls[i].number,
               sorted[i].name, sorted[i].number);
    return 0;
}
```

The format `%-6s` left-aligns a name in a field at least six characters wide. The minus sign here controls alignment. It does not remove a character. The conversion `%zu` prints the call number stored as `size_t`.

## 3. Build and check the result

Choose one terminal in the folder containing `show-index.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-index.c call-index.c -o show-index.exe
.\show-index.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-index.c call-index.c -o show-index
./show-index
echo $?
```

![Compare both columns. scanf  2   printf 3](../../../assets/illustrations/c-workshop/score-series/grow-39-result.svg)

Cover the left column. Find the second `printf` on the right, read its number and uncover the matching source entry. If the two lists look identical, check that the first pair of arguments comes from `calls` and the second from `sorted`.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](38-refresh-slips.md) · [Episode 236](../../../videos/scripts/meet-umicom/236-desk-index.md) · [Next](40-find-captions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Allocate one slip for every active record and check every printed page.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print an index for the five-picture guide

Remember the ramp that would not fit on our first sheet? Here it is in a guide of five photographs. Reception needs the index to include it as well.

## 1. Work out the page numbers first

Read `five-views.csv` in page order. On paper, write each title beside its page number. Put the title slips in order and check the number beside Side ramp. Keep the file open for comparison.

![The five records need five slips even when the album has eight places.](../../../assets/illustrations/office-video/album-desk-index-desk.png)

## 2. Save `desk-index.c`

Use the [practice folder and support files](00-files.md). Include [the caption index files](33-reception.md) with the album reader. You can leave the short proof files out of this command.

```c
#include "album-file.h"
#include "caption-index.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int print_index(const struct Album *book)
{
    size_t n = book->count;
    if (!n || n > SIZE_MAX / sizeof(struct Slip)) return 0;
    struct Slip *list = malloc(n * sizeof *list);
    if (!list) return 0;

    int ok = make_index(book->items, n, list, n);
    for (size_t i = 0; ok && i < n; ++i) {
        size_t page = list[i].page;
        if (page < 1 || page > n) {
            ok = 0;
        } else {
            const struct Picture *photo = &book->items[page - 1];
            ok = photo->id == list[i].picture.id &&
                 strcmp(photo->title, list[i].picture.title) == 0;
        }
    }
    if (ok) {
        for (size_t i = 0; i < n; ++i)
            printf("%s  %zu\n", list[i].picture.title, list[i].page);
    }
    free(list);
    return ok;
}

int main(int argc, char *argv[])
{
    struct Album book = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the guide filename");
        return 1;
    }
    enum AlbumRead result = load_album(argv[1], &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        if (line) printf("Line %zu\n", line);
        return 1;
    }
    int ok = print_index(&book);
    release_album(&book);
    if (!ok) puts("Check the index and available memory");
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-index.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-index.exe
.\desk-index.exe five-views.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-index.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-index
./desk-index five-views.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry  3
Lift  5
Loading bay  2
Side ramp  4
West door  1
```

Allocate for the five occupied places. The album may have unused storage. We do not need slips for those places. The first loop checks the page range before subtracting one and checks both ID and title. Only then does the second loop print the index. The caller frees the album, and the helper frees the list of slips.

![Side ramp points to page four, array index three, picture 21.](../../../assets/illustrations/office-video/album-desk-index-result.png)

## 5. Try one change

Run again with `two-lifts.csv`. Both Lift entries should appear, pointing to pages 2 and 4. This comparison checks the destination of each slip. Use the [desk exercise](../../../simple-steps/read-the-index.md) to check for repeated or missing pages too.

[Previous](38-refresh-slips.md) · [Next](../../../simple-steps/read-the-index.md) · [Course contents](index.md) · [Office conversation 236](../../../videos/scripts/meet-umicom/236-desk-index.md)

[Next project · Find every matching page](40-find-captions.md)

-->
