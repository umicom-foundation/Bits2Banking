<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/21-locate-a-bad-stop.md

PURPOSE:
Report the line in the request file that fails validation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report the row with the invalid request

Open `invalid-jump.txt` beside the numbered listing. The request file contains `9`, `10x` and `11` on separate rows. Where should the error message send you?

## 1. Count rows in the input file

The first number is valid. The second row fails the decimal check because it ends in x. No source line was selected for that request.

![Locate the error. 2                10x            invalid](../../../assets/illustrations/c-workshop/score-series/mark-21-trace.svg)

## 2. Read `request-error.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [invalid-jump.txt](../../../labs/native/score-series/invalid-jump.txt) · [calculation.txt](../../../labs/native/score-series/calculation.txt)

Save [request-error.c](../../../labs/native/score-series/request-error.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct choices plan;
    size_t bad;
    int status = read_choices(argv[1], 13, &plan, &bad);
    if (bad)
        printf("Request row %zu\n", bad);
    else if (!status)
        printf("Requests: %zu\n", plan.count);
    else
        puts("Check for an empty or unreadable file");
    return status;
}
```

The reader stops at the first incorrect row and reports its one-based position. A missing file has no offending row. The program checks the status separately before displaying a count.

## 3. Build and check the result

Choose one terminal in the folder containing `request-error.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra request-error.c bounded.c line-choice.c -o request-error.exe
.\request-error.exe invalid-jump.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra request-error.c bounded.c line-choice.c -o request-error
./request-error invalid-jump.txt
echo $?
```

![Compare two requests. Request row 2](../../../assets/illustrations/c-workshop/score-series/mark-21-result.svg)

Use `calculation.txt` as the argument. Its middle row is `10`. Expect three accepted requests. If the invalid input gives three as well, check whether you read the entire decimal string.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](20-read-the-walk.md) · [Episode 292](../../../videos/scripts/meet-umicom/292-locate-a-bad-stop.md) · [Next](22-eight-stops.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Report a file line precisely when a route has a heading or a missing stop.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
