<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/20-read-the-walk.md

PURPOSE:
Inspect the input check and both return statements without executing the listed code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the two exits from the average program

Open `return-path.txt`. Its three numbers refer to the input check, the error return and the normal return. Read these statements together before tracing either path.

## 1. Separate reading from execution

Line 7 compares the number of successful conversions with three. If fewer than three numbers were read, line 8 ends the function. Otherwise execution continues with the calculation and later reaches line 12.

![Trace the decision. Yes      lines 9 to 11, then line 12     return 0;](../../../assets/illustrations/c-workshop/score-series/mark-20-trace.svg)

## 2. Read `trace-returns.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [return-path.txt](../../../labs/native/score-series/return-path.txt)

Save [trace-returns.c](../../../labs/native/score-series/trace-returns.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct choices plan;
    size_t bad;
    if (!read_listing("average-before.txt", &src))
        return 2;
    int status = read_choices("return-path.txt", src.count, &plan, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < plan.count; ++i) {
        size_t n = plan.line[i];
        printf("Step %zu, line %zu:%s\n", i + 1, n, line_at(&src, n));
    }
    return 0;
}
```

The helper prints all three selected lines so you can study them. Each call to `main` in the original average program reaches only one of those return statements.

## 3. Build and check the result

Choose one terminal in the folder containing `trace-returns.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra trace-returns.c bounded.c listing.c line-choice.c -o trace-returns.exe
.\trace-returns.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra trace-returns.c bounded.c listing.c line-choice.c -o trace-returns
./trace-returns
echo $?
```

![Inspect the statements. Step 3, line 12:    return 0;](../../../assets/illustrations/c-workshop/score-series/mark-20-result.svg)

Use the [average example](../growing/33-reception.md) to trace `72 x 33` and `72 73 33` on paper. In the first case only one conversion succeeds. In the second all three succeed. Decide which return follows each input.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](19-check-replies.md) · [Episode 291](../../../videos/scripts/meet-umicom/291-read-the-walk.md) · [Next](21-locate-a-bad-stop.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow the stops in a file and preserve the return journey.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
