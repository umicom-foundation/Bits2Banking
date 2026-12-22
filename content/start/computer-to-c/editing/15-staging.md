<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/15-staging.md

PURPOSE:
Make all requested changes to a working copy before exposing any of them.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a set of corrections together

One page of corrections belongs together. If a number is missing, Islam wants the complete original back while she checks the notes. We’ll arrange for the problem to occur after a good first change.

## 1. Find the point where the draft takes effect

Open `absent.txt`. Picture 12 exists. Picture 99 doesn’t. Inspect `prepare_sheet` in [corrections.c](00-files.md). It copies every picture, including 8, into a local sheet called `draft`. The function returns the first problem number or zero if everything is ready.

Find `*out = draft;`. Every early return happens before that line. We can therefore offer the same sheet as the input and the destination for this particular function.

![Only the private draft has the new door caption.](../../../assets/illustrations/office-video/caption-staging-desk.png)

## 2. Save `staging.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"

int main(int argc, char *argv[])
{
    struct Sheet live, notes;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &live) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    int problem = prepare_sheet(&live, &notes, &live);
    if (problem) printf("Check picture %d\n", problem);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return problem != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra staging.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o staging.exe
.\staging.exe absent.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra staging.c corrections.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o staging
./staging absent.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
Check picture 99
5: Bay 2
8: East, door
12: Door "A"
```

This deliberate refusal returns 1. The first request changed the private draft. The second returned 99 before the program copied anything back. Check the final line for the original door caption. Nothing was written to disk.

![Picture 99 is missing and the displayed copy still has Door A.](../../../assets/illustrations/office-video/caption-staging-result.png)

## 5. Try one change

Run with `notes.txt` instead. Expect `5: Loading bay`, `8: East, door` and `12: West door` in that order. A single structure assignment here makes the function easy to follow. Other threads or programs would need their own coordination.

[Previous](14-plan.md) · [Next](16-difference.md) · [Course contents](index.md) · [Office conversation 179](../../../videos/scripts/meet-umicom/179-staging.md)
