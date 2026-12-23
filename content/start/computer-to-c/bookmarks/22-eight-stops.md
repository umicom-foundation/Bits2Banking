<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/22-eight-stops.md

PURPOSE:
Compare the last accepted request with an extra request beyond capacity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use the last place in a request array

The source has thirteen lines. The request array holds eight numbers. Read the last line of `eight-lines.txt` and compare it with the extra line in `nine-lines.txt`.

## 1. Check two different limits

The eighth request is stored at index 7. Its value is 12, a valid source line. The ninth request is 13, which is also a valid line number. The array has no room for another entry.

![Check capacity and value. Line requested   11       12       13](../../../assets/illustrations/c-workshop/score-series/mark-22-trace.svg)

## 2. Read `last-request.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [eight-lines.txt](../../../labs/native/score-series/eight-lines.txt) · [nine-lines.txt](../../../labs/native/score-series/nine-lines.txt)

Save [last-request.c](../../../labs/native/score-series/last-request.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct choices list;
    size_t bad;
    if (read_choices("eight-lines.txt", 13, &list, &bad) ||
        list.count != CHOICES)
        return 2;
    printf("Last request: %zu\n", list.line[CHOICES - 1]);
    int status = read_choices("nine-lines.txt", 13, &list, &bad);
    printf("Refused row: %zu\n", bad);
    return status != 1 || bad != CHOICES + 1;
}
```

The test for `draft.count == CHOICES` comes before forming the address of the destination element for conversion. The right side of the logical OR is skipped when the array is full.

## 3. Build and check the result

Choose one terminal in the folder containing `last-request.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra last-request.c bounded.c line-choice.c -o last-request.exe
.\last-request.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra last-request.c bounded.c line-choice.c -o last-request
./last-request
echo $?
```

![Read the boundary results. Refused row: 9](../../../assets/illustrations/c-workshop/score-series/mark-22-result.svg)

Replace the last number in a copy of the eight-row file with 13 and use it in the first call. The last request should now read 13. The extra row in the other file is still refused.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](21-locate-a-bad-stop.md) · [Episode 293](../../../videos/scripts/meet-umicom/293-eight-stops.md) · [Next](23-keep-the-walk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Accept eight stops and refuse a ninth before writing outside the array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
