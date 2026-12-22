<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/20-read-the-walk.md

PURPOSE:
Follow the stops in a file and preserve the return journey.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a route in visiting order

At the west door, Islam takes a picture of the entrance. She uses it again at the end of the tour to show the visitors where to meet. How many times should the program display it?

## 1. Draw the walk

Open [walk-marks.txt](13-saved-files.md#walk-markstxt). Start below the word `reception`. Draw a circle for every visit. Put the number you read inside it. Connect the circles from left to right. Read [the route reader](13-saved-files.md#route-fileh) to see how a row becomes a stop.

![The first and last of five connected stops both point to photo 12.](../../../assets/illustrations/office-video/saved-read-the-walk-desk.png)

## 2. Save `read-the-walk.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include <stdio.h>

int main(void)
{
    struct Route tour = {0};
    size_t line;
    enum RouteRead result = read_route("walk-marks.txt", &tour, &line);
    if (result != TOUR_OK) {
        puts(route_message(result));
        return 1;
    }
    for (size_t i = 0; i < tour.count; ++i)
        printf("Stop %zu  Photo %d\n", i + 1, tour.stop[i]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-walk.c route-file.c mark-number.c row.c -o read-the-walk.exe
.\read-the-walk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-walk.c route-file.c mark-number.c row.c -o read-the-walk
./read-the-walk
```

## 4. Check the result

Compare your terminal with this example.

```text
Stop 1  Photo 12
Stop 2  Photo 42
Stop 3  Photo 17
Stop 4  Photo 30
Stop 5  Photo 12
```

The first item lives at `tour.stop[0]`. A visitor calls it stop 1. At the other end, `tour.stop[4]` contains 12 again. The route has five visits and four different photographs. The guide still has only one record for picture 12.

![Stop five returns to the first photograph.](../../../assets/illustrations/office-video/saved-read-the-walk-result.png)

## 5. Try one change

Make a separate copy of the input. Move the last 12 immediately after the first 12 in the copy. Change the filename in the program and rebuild. Which two stops now share the same picture?

[Previous](19-check-replies.md) · [Next](21-locate-a-bad-stop.md) · [Course contents](index.md) · [Office conversation 291](../../../videos/scripts/meet-umicom/291-read-the-walk.md)
