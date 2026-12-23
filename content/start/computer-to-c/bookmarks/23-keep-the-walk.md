<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/23-keep-the-walk.md

PURPOSE:
Check that a bad request cannot change the approved sequence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep all earlier requests after a bad row

The current list holds 7, 8 and 12. The proposed replacement starts with 9, then fails on `10x`. If the reader overwrites the first entry immediately, the original 7 will disappear.

## 1. Inspect the destination after the error

Keep a structure copy before reading. Compare the count and then every active number in order. All three entries should match the saved copy.

![Trace the first row. Kept         7     8     12](../../../assets/illustrations/c-workshop/score-series/mark-23-trace.svg)

## 2. Read `keep-sequence.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [return-path.txt](../../../labs/native/score-series/return-path.txt) · [invalid-jump.txt](../../../labs/native/score-series/invalid-jump.txt)

Save [keep-sequence.c](../../../labs/native/score-series/keep-sequence.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct choices current;
    size_t bad;
    if (read_choices("return-path.txt", 13, &current, &bad))
        return 2;
    struct choices before = current;
    int status = read_choices("invalid-jump.txt", 13, &current, &bad);
    int same = current.count == before.count;
    for (size_t i = 0; same && i < before.count; ++i)
        same = before.line[i] == current.line[i];
    printf("Bad row: %zu\nUnchanged: %d\n", bad, same);
    return status != 1 || bad != 2 || !same;
}
```

The reader collects input in a temporary list. It copies that list to the caller only when the contents are complete and closing the file succeeds. A rejected second row leaves the earlier list in place.

## 3. Build and check the result

Choose one terminal in the folder containing `keep-sequence.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep-sequence.c bounded.c line-choice.c -o keep-sequence.exe
.\keep-sequence.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep-sequence.c bounded.c line-choice.c -o keep-sequence
./keep-sequence
echo $?
```

![Check all three numbers. Unchanged: 1](../../../assets/illustrations/c-workshop/score-series/mark-23-result.svg)

In a practice copy change `before.line[0]` to 9 just after copying the original. The comparison should now report `Unchanged: 0` and status 1. Restore the original check. This change tests whether the comparison notices a wrong first value.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](22-eight-stops.md) · [Episode 294](../../../videos/scripts/meet-umicom/294-keep-the-walk.md) · [Next](24-print-the-itinerary.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a temporary route so a partial reading cannot replace the current walk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the whole walk when a change fails

A corrected list arrives just before the tour starts. It looks convincing for two stops. The third will not read. Check all five original visits before you tell the guide the old route is safe.

## 1. Choose an unmistakable starting route

Start with [the five visits](13-saved-files.md#walk-markstxt). The first two visits in the damaged file happen to be the same. Look at the third and fifth stops too. The longer file begins at a different door.

![A refused draft leaves the full five visits in place.](../../../assets/illustrations/office-video/saved-keep-the-walk-desk.png)

## 2. Save `keep-the-walk.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include <stdio.h>

static void show(const struct Route *route)
{
    printf("Walk");
    for (size_t i = 0; i < route->count; ++i)
        printf(" %d", route->stop[i]);
    putchar('\n');
}

int main(void)
{
    struct Route current = {0};
    size_t line;
    if (read_route("walk-marks.txt", &current, &line) != TOUR_OK) {
        puts("Check the starting route");
        return 1;
    }
    show(&current);
    const char *changes[] = {"torn-route.txt", "long-route.txt", "full-route.txt"};
    for (size_t i = 0; i < sizeof changes / sizeof changes[0]; ++i) {
        enum RouteRead result = read_route(changes[i], &current, &line);
        puts(route_message(result));
        show(&current);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-the-walk.c route-file.c mark-number.c row.c -o keep-the-walk.exe
.\keep-the-walk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-the-walk.c route-file.c mark-number.c row.c -o keep-the-walk
./keep-the-walk
```

## 4. Check the result

Compare your terminal with this example.

```text
Walk 12 42 17 30 12
Check the photo number
Walk 12 42 17 30 12
Eight stops maximum
Walk 12 42 17 30 12
Ready
Walk 8 17 21 30 42 44 55 9
```

`draft` in [route-file.c](13-saved-files.md#route-filec) has its own array. An assignment between two structures copies their array members too. Only a complete, accepted route reaches `*out = draft`. Compare each line beginning with Walk, including the last number.

![The entrance changes only after the third request.](../../../assets/illustrations/office-video/saved-keep-the-walk-result.png)

## 5. Try one change

Put `full-route.txt` first in `changes`. Leave both rejected files after it. This time the final number after each refusal should be 9. Why would a function that always returned the original five visits be wrong?

[Previous](22-eight-stops.md) · [Next](24-print-the-itinerary.md) · [Course contents](index.md) · [Office conversation 294](../../../videos/scripts/meet-umicom/294-keep-the-walk.md)

-->
