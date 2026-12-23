<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/11-saved-order.md

PURPOSE:
Read a sequence of positive line numbers without reordering it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read selected lines in a specified order

Open `calculation.txt`. It contains the numbers 9, 10 and 11 on separate lines. These are the sum, the division and the displayed result in the original source.

## 1. Follow the two indexes

At index 0 the request list contains 9. That is a line number for the source. `line_at` converts it to the correct index inside the source array.

![Follow the first request. Source index        8       9      10](../../../assets/illustrations/c-workshop/score-series/mark-11-trace.svg)

## 2. Read `read-selections.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [calculation.txt](../../../labs/native/score-series/calculation.txt)

Save [read-selections.c](../../../labs/native/score-series/read-selections.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct choices requests;
    size_t bad;
    if (!read_listing("average-before.txt", &src))
        return 2;
    int status = read_choices("calculation.txt", src.count, &requests, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < requests.count; ++i) {
        size_t n = requests.line[i];
        printf("%zu:%s\n", n, line_at(&src, n));
    }
    return 0;
}
```

`read_choices` checks the complete list before the printing loop starts. The order in the file determines the order on screen. This program displays text. It never evaluates the expressions in that text.

## 3. Build and check the result

Choose one terminal in the folder containing `read-selections.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-selections.c bounded.c listing.c line-choice.c -o read-selections.exe
.\read-selections.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-selections.c bounded.c listing.c line-choice.c -o read-selections
./read-selections
echo $?
```

![Read the three statements. 10:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-11-result.svg)

In a practice copy put 11 first, then 10, then 9. Expect the output statement before the two calculations. Restore the original order for the later file exercise. If the window stays empty, read the status and check the filenames.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](10-ask-for-photo.md) · [Episode 283](../../../videos/scripts/meet-umicom/283-saved-order.md) · [Next](12-move-a-bookmark.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Preserve the reader’s sequence, including a repeated request and an unavailable photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a list of bookmarks in the order saved

Adam has planned a short walk using the pocket guide. He wants to return to the door at the end. His last bookmark is deliberately the same as his first.

## 1. Write the route in order

Read the IDs 12, 42, 17, 30 and 12. Trace each one through `pocket-guide.csv`. Draw a blank beside any number you cannot find. Leave that line in the list.

![Five stops include the west door twice. The third needs a fuller guide.](../../../assets/illustrations/office-video/bookmark-saved-order-desk.png)

## 2. Save `saved-order.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    const int route[] = {12, 42, 17, 30, 12};
    struct Album book = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK)
        return 1;
    for (size_t i = 0; i < sizeof route / sizeof route[0]; ++i) {
        struct PhotoMark mark;
        printf("Stop %zu  ID %d  ", i + 1, route[i]);
        if (locate_print(&book, route[i], &mark))
            printf("Page %zu\n", mark.page);
        else
            puts("Ask for full guide");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra saved-order.c photo-mark.c album-file.c album.c csv-picture.c record.c -o saved-order.exe
.\saved-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra saved-order.c photo-mark.c album-file.c album.c csv-picture.c record.c -o saved-order
./saved-order
```

## 4. Check the result

Compare your terminal with this example.

```text
Stop 1  ID 12  Page 1
Stop 2  ID 42  Page 3
Stop 3  ID 17  Ask for full guide
Stop 4  ID 30  Page 2
Stop 5  ID 12  Page 1
```

Three numbers have different jobs here. The stop tells you when to look. The ID tells you which print to find. The page tells you where to open this particular guide. An album requires unique picture IDs. A route can refer to the same picture twice.

![Changing guides fills in stop 3 without renumbering stop 4.](../../../assets/illustrations/office-video/bookmark-saved-order-result.png)

## 5. Try one change

Use `revised.csv` instead. All five stops should have pages. Check the first and last. Both should say page 9. At stop 3 you should now see page 3.

[Previous](10-ask-for-photo.md) · [Next](12-move-a-bookmark.md) · [Course contents](index.md) · [Office conversation 283](../../../videos/scripts/meet-umicom/283-saved-order.md)

-->
