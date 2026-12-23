<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/41-every-lift.md

PURPOSE:
Keep searching after finding the first call with the requested name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every call with the same name

Search the original three calls for `printf`. The first result is the prompt. The second is the line that displays the calculation. Stopping at the first would miss the answer.

## 1. Read the loop to the end

Use the first command-line argument after the executable name as the search text. Compare each complete name with `strcmp`. Print the call number when the comparison gives zero. Keep the loop running.

![Trace the direct search. 3         printf       yes            2](../../../assets/illustrations/c-workshop/score-series/grow-41-trace.svg)

## 2. Read `find-output.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [find-output.c](../../../labs/native/score-series/find-output.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    size_t count = 0;
    for (size_t i = 0; i < CALL_COUNT; ++i)
        if (strcmp(calls[i].name, argv[1]) == 0) {
            printf("Call %zu\n", calls[i].number);
            ++count;
        }
    printf("Matches: %zu\n", count);
    return 0;
}
```

The count starts at zero and increases only for a match. If no call matches, reporting zero is a complete search result. This program returns status 2 when the command has the wrong number of arguments.

## 3. Build and check the result

Choose one terminal in the folder containing `find-output.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra find-output.c call-index.c -o find-output.exe
.\find-output.exe printf
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra find-output.c call-index.c -o find-output
./find-output printf
echo $?
```

![Check both matches. Call 3](../../../assets/illustrations/c-workshop/score-series/grow-41-result.svg)

Run again with `scanf`. Expect one result, call 2. Try `puts`. Expect zero matches and status 0. If only the prompt appears for `printf`, check for a return or break inside the matching branch.

[Practice guide](../../../simple-steps/locate-every-caption.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](40-find-captions.md) · [Episode 237](../../../videos/scripts/meet-umicom/237-every-lift.md) · [Next](42-neighbouring-slips.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a guide in page order and report every exact match for one caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find both photographs called Lift

Sara needs both pictures of the lifts for a new sign. She remembers the word under each photograph. She has forgotten the numbers.

## 1. Mark the pages on paper

Open `two-lifts.csv`. Put a tick beside each row with the title Lift. Ignore the heading when counting pages. Read from the first picture to the last, even after you have found a match.

![Page 2 has picture 30 and page 4 has picture 17. Both say Lift.](../../../assets/illustrations/office-video/album-every-lift-desk.png)

## 2. Save `every-lift.c`

Use the [practice folder and support files](00-files.md). Get [the original list of photographs](33-reception.md).

```c
#include "csv-sheet.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    const char *wanted = "Lift";
    size_t found = 0;
    for (size_t i = 0; i < book.count; ++i) {
        const struct Picture *photo = &book.items[i];
        if (strcmp(photo->title, wanted) == 0) {
            printf("Page %zu  ID %d\n", i + 1, photo->id);
            ++found;
        }
    }
    printf("Matches %zu\n", found);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra every-lift.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o every-lift.exe
.\every-lift.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra every-lift.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o every-lift
./every-lift
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 2  ID 30
Page 4  ID 17
Matches 2
```

A zero from `strcmp` means the two strings match. On page 3 the titles differ. The loop still goes on to page 4. A `break` after the first match would hide the second photograph. The two IDs tell you that these are separate records.

![The program reports two different IDs and two matching pages.](../../../assets/illustrations/office-video/album-every-lift-result.png)

## 5. Try one change

Change `"Lift"` to `"lift"` and rebuild. Predict the count before you run it. With the original capitalisation you get two. With the lower-case l you get zero. Restore the capital L.

[Previous](40-find-captions.md) · [Next](42-neighbouring-slips.md) · [Course contents](index.md) · [Office conversation 237](../../../videos/scripts/meet-umicom/237-every-lift.md)

-->
