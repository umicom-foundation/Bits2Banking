<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/23-keep-the-walk.md

PURPOSE:
Use a temporary route so a partial reading cannot replace the current walk.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
