<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/25-save-the-return.md

PURPOSE:
Write the calculation lines in reverse order and check every reopened entry.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save and reopen a reversed sequence

The request list reads 9, 10 and 11. Save it as 11, 10 and 9 in a new file. Make sure `reverse-new.txt` is unused before starting.

## 1. Subtract before reading

Start with `i` equal to three. The first index is `i - 1`, which gives two. Stop when `i` reaches zero. The expression is never evaluated for zero.

![Trace the loop. Value             11   10    9](../../../assets/illustrations/c-workshop/score-series/mark-25-trace.svg)

## 2. Read `reverse-requests.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c)

Input for this exercise · [calculation.txt](../../../labs/native/score-series/calculation.txt)

Save [reverse-requests.c](../../../labs/native/score-series/reverse-requests.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-choice.h"
#include <stdio.h>

int main(void)
{
    struct choices plan, check;
    size_t bad;
    if (read_choices("calculation.txt", 13, &plan, &bad))
        return 2;
    FILE *out = fopen("reverse-new.txt", "wx");
    if (!out)
        return 2;
    int ok = 1;
    for (size_t i = plan.count; i > 0 && ok; --i)
        ok = fprintf(out, "%zu\n", plan.line[i - 1]) >= 0;
    if (fclose(out) || !ok)
        return 2;
    if (read_choices("reverse-new.txt", 13, &check, &bad) ||
        check.count != plan.count)
        return 1;
    for (size_t i = 0; i < check.count; ++i) {
        if (check.line[i] != plan.line[plan.count - 1 - i])
            return 1;
        printf("%zu\n", check.line[i]);
    }
    return 0;
}
```

The program closes the file, reads it back and checks the length. For each new index, the corresponding original index is the count minus one minus the new index. The displayed numbers come from the reopened file.

## 3. Build and check the result

Choose one terminal in the folder containing `reverse-requests.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reverse-requests.c bounded.c line-choice.c -o reverse-requests.exe
.\reverse-requests.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reverse-requests.c bounded.c line-choice.c -o reverse-requests
./reverse-requests
echo $?
```

![Read the saved order. 9](../../../assets/illustrations/c-workshop/score-series/mark-25-result.svg)

Open `reverse-new.txt` in the editor and compare it with `calculation.txt`. If the command returns 2 with no numbers, check the input and whether the output already exists. Use a new folder for another run.

[Practice guide](../../../simple-steps/read-a-photo-route.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](24-print-the-itinerary.md) · [Episode 296](../../../videos/scripts/meet-umicom/296-save-the-return.md) · [Next](26-viewer-files.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a reverse route to a fresh file and compare every stop after reopening it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the return walk and read it back

Walking a route backwards can give you the same first and last picture as before. Check the numbers in the middle too. This last exercise combines reading a route, saving a different order and checking a fresh copy.

## 1. Turn the card round

Write the five numbers from [the tour](13-saved-files.md#walk-markstxt) on separate slips. Start with the last one and move towards the first. Leave `walk-marks.txt` alone. Choose a practice folder with no `return-walk.txt` in it.

![The reversed route reads 12, 30, 17, 42, 12.](../../../assets/illustrations/office-video/saved-save-the-return-desk.png)

## 2. Save `save-the-return.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "route-file.h"
#include <stdio.h>

static int save_return(const char *name, const struct Route *walk)
{
    FILE *file = fopen(name, "wbx");
    if (!file) return 0;
    int ok = fprintf(file, "reception\n") >= 0;
    /* Test before subtracting so the unsigned index cannot wrap. */
    for (size_t end = walk->count; ok && end > 0; --end)
        ok = fprintf(file, "%d\n", walk->stop[end - 1]) >= 0;
    int closed = fclose(file) == 0;
    return ok && closed;
}

int main(void)
{
    const char *name = "return-walk.txt";
    struct Route walk = {0}, back = {0};
    size_t line;
    if (read_route("walk-marks.txt", &walk, &line) != TOUR_OK) {
        puts("Check the outward walk");
        return 1;
    }
    if (!save_return(name, &walk)) {
        puts("Check the destination or an unfinished file");
        return 1;
    }
    if (read_route(name, &back, &line) != TOUR_OK || walk.count != back.count) {
        puts("Check the saved route and its length");
        return 1;
    }
    for (size_t i = 0; i < back.count; ++i) {
        if (back.stop[i] != walk.stop[walk.count - 1 - i]) {
            printf("Check return stop %zu\n", i + 1);
            return 1;
        }
        printf("Return %zu  Photo %d\n", i + 1, back.stop[i]);
    }
    puts("All stops agree");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-the-return.c route-file.c mark-number.c row.c -o save-the-return.exe
.\save-the-return.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-the-return.c route-file.c mark-number.c row.c -o save-the-return
./save-the-return
```

## 4. Check the result

Compare your terminal with this example.

```text
Return 1  Photo 12
Return 2  Photo 30
Return 3  Photo 17
Return 4  Photo 42
Return 5  Photo 12
All stops agree
```

The writer counts down from five. Its first index is four. The reader starts at zero in a separate structure. Compare each result with your paper prediction as well. Two pieces of code could share a mistake. A successful check describes the file you just read. It cannot guarantee a disk will never fail.

![The second and fourth photographs exchange places.](../../../assets/illustrations/office-video/saved-save-the-return-result.png)

## 5. Try one change

In a fresh practice folder change the writer’s index from `end - 1` to `walk->count - end`. Leave the comparison alone. This writes the outward order. Predict why the first disagreement is at return stop 2. Restore the original expression before you try another walk.

[Previous](24-print-the-itinerary.md) · [Next](../../../simple-steps/restore-a-photo.md) · [Course contents](index.md) · [Office conversation 296](../../../videos/scripts/meet-umicom/296-save-the-return.md)

[Next project · Go back to an earlier picture](26-viewer-files.md)

-->
