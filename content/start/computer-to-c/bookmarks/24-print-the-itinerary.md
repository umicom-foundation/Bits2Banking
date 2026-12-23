<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/24-print-the-itinerary.md

PURPOSE:
Map every selected statement to a revised source before printing the new numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match several statements after one edit

The request list in `review-order.txt` follows the prompt, the input check, the addition, the division and the final output. Compare the five statements across the two source files.

## 1. Predict the change before the search

The blank line goes before the sum. The two earlier statements should keep their line numbers. Each of the remaining three statements should move down by one.

![Mark both sides of the edit. Change        0    0     +1   +1   +1](../../../assets/illustrations/c-workshop/score-series/mark-24-trace.svg)

## 2. Read `map-lines.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt) · [review-order.txt](../../../labs/native/score-series/review-order.txt)

Save [map-lines.c](../../../labs/native/score-series/map-lines.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    struct choices plan;
    size_t bad, mapped[CHOICES];
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b) ||
        read_choices("review-order.txt", a.count, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i) {
        const char *text = line_at(&a, plan.line[i]);
        if (!text || !*text || find_text(&b, text, &mapped[i]) != UNIQUE)
            return 1;
    }
    for (size_t i = 0; i < plan.count; ++i)
        printf("%zu -> %zu\n", plan.line[i], mapped[i]);
    return 0;
}
```

The first loop finds every destination. Only after all five searches succeed does the next loop display the pairs. A problem with the last search cannot leave a partial answer on screen.

## 3. Build and check the result

Choose one terminal in the folder containing `map-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra map-lines.c bounded.c listing.c line-choice.c -o map-lines.exe
.\map-lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra map-lines.c bounded.c listing.c line-choice.c -o map-lines
./map-lines
echo $?
```

![Compare the five destinations. 9 -\> 10](../../../assets/illustrations/c-workshop/score-series/mark-24-result.svg)

Change the last request to 2 in a practice copy. Line 2 is empty. The program should return 1 without printing any pairs. Restore the original line 11 request.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](23-keep-the-walk.md) · [Episode 295](../../../videos/scripts/meet-umicom/295-print-the-itinerary.md) · [Next](25-save-the-return.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find each stop in two guides without renumbering a missing photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Print the walk for two editions

The desk has a new full guide and a pocket edition. Visitors must be able to follow the same instructions. If one picture is missing, leave its stop number in place so the group can still follow along.

## 1. Lay both guides beside the route

Find number 12 in each guide. Then find 42 and 17. Note a page whenever you can. Draw a short line where you cannot find a picture. Keep a separate column for each edition.

![Only the revised edition has photograph 17.](../../../assets/illustrations/office-video/saved-print-the-itinerary-desk.png)

## 2. Save `print-the-itinerary.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

static void print_page(const struct Album *guide, int id)
{
    struct PhotoMark found;
    if (locate_print(guide, id, &found))
        printf("  %zu", found.page);
    else
        printf("  -");
}

int main(void)
{
    struct Route route = {0};
    struct Album full = {0}, small = {0};
    size_t line;
    if (read_route("walk-marks.txt", &route, &line) != TOUR_OK) {
        puts("Check the walk");
        return 1;
    }
    if (load_album("revised.csv", &full, &line) != READ_OK ||
        load_album("pocket-guide.csv", &small, &line) != READ_OK) {
        release_album(&full);
        release_album(&small);
        puts("Check the two editions");
        return 1;
    }
    puts("Stop  Photo  Revised  Pocket");
    for (size_t i = 0; i < route.count; ++i) {
        int id = route.stop[i];
        printf("%zu  %d", i + 1, id);
        print_page(&full, id);
        print_page(&small, id);
        putchar('\n');
    }
    release_album(&small);
    release_album(&full);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra print-the-itinerary.c route-file.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o print-the-itinerary.exe
.\print-the-itinerary.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra print-the-itinerary.c route-file.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o print-the-itinerary
./print-the-itinerary
```

## 4. Check the result

Compare your terminal with this example.

```text
Stop  Photo  Revised  Pocket
1  12  9  1
2  42  4  3
3  17  3  -
4  30  2  2
5  12  9  1
```

The outer loop assigns the stop number. Each call to `print_page` contributes just one entry. The dash means the guide opened correctly and the search found no matching photograph. If either guide fails to load, the program stops before printing a single row.

![Five stops align side by side with a dash for one missing picture.](../../../assets/illustrations/office-video/saved-print-the-itinerary-result.png)

## 5. Try one change

Use `reception.csv` in place of `revised.csv` and change the heading to Original. Before you compile, write the first page column from the old guide. You should get 1, 5, 4, 2, 1. Does the gap in the pocket guide move?

[Previous](23-keep-the-walk.md) · [Next](25-save-the-return.md) · [Course contents](index.md) · [Office conversation 295](../../../videos/scripts/meet-umicom/295-print-the-itinerary.md)

-->
