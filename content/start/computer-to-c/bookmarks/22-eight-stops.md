<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/22-eight-stops.md

PURPOSE:
Accept eight stops and refuse a ninth before writing outside the array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Allow the last place in an array

Your printed route card has eight spaces. You fill the last space and look up. Has anyone asked you to add another stop yet?

## 1. Read what follows the eighth stop

Compare [the two long routes](13-saved-files.md#full-routetxt). The first eight numbers match. Cover everything below the eighth number. You cannot decide which route fits until you uncover the next line.

![Eight positions numbered zero to seven end with picture 9.](../../../assets/illustrations/office-video/saved-eight-stops-desk.png)

## 2. Save `eight-stops.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {"full-route.txt", "long-route.txt"};
    for (size_t i = 0; i < 2; ++i) {
        struct Route route = {0};
        size_t line;
        enum RouteRead result = read_route(names[i], &route, &line);
        if (result == TOUR_OK)
            printf("%s  %zu stops  Last photo %d\n",
                   names[i], route.count, route.stop[route.count - 1]);
        else if (line)
            printf("%s  %s  Line %zu\n", names[i], route_message(result), line);
        else
            puts(route_message(result));
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra eight-stops.c route-file.c mark-number.c row.c -o eight-stops.exe
.\eight-stops.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra eight-stops.c route-file.c mark-number.c row.c -o eight-stops
./eight-stops
```

## 4. Check the result

Compare your terminal with this example.

```text
full-route.txt  8 stops  Last photo 9
long-route.txt  Eight stops maximum  Line 10
```

The last valid array position is 7. `collect` reads the next line into a separate `Row`. If it reaches the end, the eight visits fit. If another row arrives, the function refuses it before using position 8. The success branch can subtract one because an empty route is refused.

![Both files fill the card. Only one has another line.](../../../assets/illustrations/office-video/saved-eight-stops-result.png)

## 5. Try one change

In a fresh copy of the eight-stop file, append an empty line after the last stop. Pass the copy to the second search. A blank row is still a ninth row. Expect the limit message on line 10.

[Previous](21-locate-a-bad-stop.md) · [Next](23-keep-the-walk.md) · [Course contents](index.md) · [Office conversation 293](../../../videos/scripts/meet-umicom/293-eight-stops.md)
