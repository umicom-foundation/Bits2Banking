<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/21-locate-a-bad-stop.md

PURPOSE:
Report a file line precisely when a route has a heading or a missing stop.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the line that needs attention

Two people are correcting the same route. One is holding a list of stops. The other has the text file open. Agree on which number you mean before you change anything.

## 1. Read the heading as line one

Open [torn-route.txt](13-saved-files.md#torn-routetxt). Write the line numbers down the left side. On the right side number the visits only. Circle `17B`. Which pair of numbers did you write beside it?

![The heading adds one line before the first stop.](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-desk.png)

## 2. Save `locate-a-bad-stop.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include <stdio.h>

static void inspect(const char *name)
{
    struct Route draft = {0};
    size_t line;
    enum RouteRead result = read_route(name, &draft, &line);
    printf("%s  %s", name, route_message(result));
    if (line) printf("  Line %zu", line);
    putchar('\n');
}

int main(void)
{
    inspect("torn-route.txt");
    inspect("no-stops.txt");
    inspect("walk-marks.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra locate-a-bad-stop.c route-file.c mark-number.c row.c -o locate-a-bad-stop.exe
.\locate-a-bad-stop.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra locate-a-bad-stop.c route-file.c mark-number.c row.c -o locate-a-bad-stop
./locate-a-bad-stop
```

## 4. Check the result

Compare your terminal with this example.

```text
torn-route.txt  Check the photo number  Line 4
no-stops.txt  Add a first stop  Line 2
walk-marks.txt  Ready
```

After two accepted stops, the next visit is the third. Add one more for the heading. `draft->count + 2` gives line 4. A guide name by itself needs the first visit on line 2. A zero line number means there is no particular row to point to.

![The files report lines four, two and no error respectively.](../../../assets/illustrations/office-video/saved-locate-a-bad-stop-result.png)

## 5. Try one change

Replace the last call with `inspect("studio-mark.txt");`. The number on line 2 would be acceptable. Why does the reader stop on line 1? Check the name of the collection.

[Previous](20-read-the-walk.md) · [Next](22-eight-stops.md) · [Course contents](index.md) · [Office conversation 292](../../../videos/scripts/meet-umicom/292-locate-a-bad-stop.md)
