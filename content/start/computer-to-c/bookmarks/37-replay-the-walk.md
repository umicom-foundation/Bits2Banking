<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/37-replay-the-walk.md

PURPOSE:
Trace the number of backward moves after replaying five requests.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Replay a list of selections

Open `review-order.txt`. Write down its five lines and cross out the oldest one when the fifth is added. Circle the current entry.

## 1. Count the moves separately

Four entries remain. One of them is the current selection, so only three are earlier. Trace a move from 11 to 10, another to 9 and a final one to 7.

![Count the transitions. Back            7  \<-  9  \<-  10  \<-  11](../../../assets/illustrations/c-workshop/score-series/mark-37-trace.svg)

## 2. Read `replay-jumps.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Input for this exercise · [review-order.txt](../../../labs/native/score-series/review-order.txt)

Save [replay-jumps.c](../../../labs/native/score-series/replay-jumps.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct choices plan;
    size_t bad;
    if (read_choices("review-order.txt", 13, &plan, &bad))
        return 2;
    struct history h = {0};
    for (size_t i = 0; i < plan.count; ++i)
        jump_to(&h, 13, plan.line[i]);
    size_t moves = 0;
    printf("Current: %zu\n", selected(&h));
    while (go_back(&h)) {
        ++moves;
        printf("Back: %zu\n", selected(&h));
    }
    printf("Moves: %zu\n", moves);
    return 0;
}
```

`go_back` reports success only when it moves. The loop counts successful moves and stops on the first refusal. The program never counts the initial display as a move.

## 3. Build and check the result

Choose one terminal in the folder containing `replay-jumps.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra replay-jumps.c bounded.c line-choice.c jump-list.c -o replay-jumps.exe
.\replay-jumps.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra replay-jumps.c bounded.c line-choice.c jump-list.c -o replay-jumps
./replay-jumps
echo $?
```

![Read the reverse order. Moves: 3](../../../assets/illustrations/c-workshop/score-series/mark-37-result.svg)

Use a one-line input containing just 9 in a practice copy. Expect `Current: 9` and `Moves: 0`. If you see one move, check where the counter is incremented. Restore all five requests for the next run.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](36-resume-the-strip.md) · [Episode 307](../../../videos/scripts/meet-umicom/307-replay-the-walk.md) · [Next](38-photo-console.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the length of a saved route from the number of recent visits held by a viewer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Replay a saved walk one visit at a time

The file holds a five-stop tour. The viewer keeps only the last four visits. You can replay the full walk, but how much of it can you retrace using Back?

## 1. Cover the oldest card

Write 12, 42, 17, 30 and 12 across your page. Cover the first 12. Place your finger on the last number. Read the other visible numbers from right to left. Keep the original list nearby.

![The first 12 has dropped off. The final 12 is still visible.](../../../assets/illustrations/office-video/trail-replay-the-walk-desk.png)

## 2. Save `replay-the-walk.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "route-file.h"
#include "photo-trail.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Route route = {0};
    struct Trail recent = {0};
    struct Album book = {0};
    size_t line;
    if (read_route("walk-marks.txt", &route, &line) != TOUR_OK ||
        load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check the route and guide");
        return 1;
    }
    for (size_t i = 0; i < route.count; ++i) {
        int id = route.stop[i];
        if (!album_find(&book, id)) {
            printf("Missing stop %zu\n", i + 1);
            release_album(&book);
            return 1;
        }
        visit(&recent, id);
    }
    release_album(&book);
    printf("Stops %zu  Recent %zu\n", route.count, recent.count);
    printf("Showing %d\n", on_screen(&recent));
    while (go_back(&recent)) printf("Back to %d\n", on_screen(&recent));
    printf("First saved stop %d\n", route.stop[0]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra replay-the-walk.c route-file.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o replay-the-walk.exe
.\replay-the-walk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra replay-the-walk.c route-file.c mark-number.c row.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o replay-the-walk
./replay-the-walk
```

## 4. Check the result

Compare your terminal with this example.

```text
Stops 5  Recent 4
Showing 12
Back to 30
Back to 17
Back to 42
First saved stop 12
```

One of the four places is the current visit. That leaves three steps back. The route still owns all five numbers. The program checks that each one occurs in the selected guide before adding it to the recent visits.

![Three steps back use all four recent places.](../../../assets/illustrations/office-video/trail-replay-the-walk-result.png)

## 5. Try one change

Choose `pocket-guide.csv` in the source. Which visit stops the replay? Use [the two columns](24-print-the-itinerary.md) to check why the program reports stop 3.

[Previous](36-resume-the-strip.md) · [Next](38-photo-console.md) · [Course contents](index.md) · [Office conversation 307](../../../videos/scripts/meet-umicom/307-replay-the-walk.md)

-->
