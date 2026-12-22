<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/20-caption-the-report.md

PURPOSE:
Combine a checked report, a numbered sheet and an album without printing a partial set.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put the captions in meeting order

Two photographs in the report say 10:00. One shows the entrance and the other the lift lobby. Put the right words beside each picture without changing the order agreed for the meeting.

## 1. Lay the three lists side by side

Start with `morning-shoot.txt`. Check the ordered tray against `desk-reference.txt`. Follow each original line to `sleeve-map.txt`. Finally look up its photo number in `revised.csv`. Work through the first two prints by hand before you compile.

![The second print uses original line three to find photo 44 and Lift lobby.](../../../assets/illustrations/office-video/match-caption-the-report-desk.png)

## 2. Save `caption-the-report.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "proof-sheet.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give one sleeve filename");
        return 1;
    }
    struct PrintTray tray;
    struct Sleeves list;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (!problem) problem = check_prints("desk-reference.txt", &tray);
    if (!problem) problem = load_sleeves(argv[1], &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    if (tray.used != list.count) {
        puts("Different counts");
        return 1;
    }

    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(status));
        return 1;
    }

    struct Picture ready[TRAY_LIMIT];
    for (size_t i = 0; i < tray.used; ++i) {
        int number;
        problem = match_sleeve(&list, &tray.rows[i], &number);
        if (problem) {
            printf("Original line %zu  %s\n", tray.rows[i].line, problem);
            break;
        }
        const struct Picture *photo = album_find(&book, number);
        if (!photo) {
            printf("Missing photo %d\n", number);
            problem = "Incomplete set";
            break;
        }
        ready[i] = *photo;
    }
    release_album(&book);
    if (problem) return 1;

    for (size_t i = 0; i < tray.used; ++i) {
        int t = tray.rows[i].shot.corrected;
        printf("%02d:%02d  %c  %d  %s\n", t / 60, t % 60,
               tray.rows[i].shot.camera, ready[i].id, ready[i].title);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra caption-the-report.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o caption-the-report.exe
.\caption-the-report.exe sleeve-map.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra caption-the-report.c sleeve-map.c mark-number.c proof-sheet.c print-order.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o caption-the-report
./caption-the-report sleeve-map.txt
```

## 4. Check the result

Compare your terminal with this example.

```text
10:00  A  8  East entry
10:00  B  44  Lift lobby
10:02  B  30  Lift
10:07  A  21  Side ramp
```

The entrance is photo 8 from camera A. The two 10:00 rows kept their order from the original list. The second one used original line 3 and guide page 5. `ready[i] = *photo` copies each complete picture while the guide is available. Only after all four are found do we show the captions.

![The first 10:00 print is East entry. The other is Lift lobby.](../../../assets/illustrations/office-video/match-caption-the-report-result.png)

## 5. Try one change

Run the same program with `unlisted-print.txt` in place of `sleeve-map.txt`. Expect `Missing photo 99` without three earlier captions. Could this program spot two valid photo numbers copied onto the wrong sleeves? Explain your answer before you try it.

[Previous](19-check-the-set.md) · [Next](21-swapped-numbers.md) · [Course contents](index.md) · [Office conversation 480](../../../videos/scripts/meet-umicom/480-caption-the-report.md)
