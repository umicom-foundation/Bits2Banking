<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/21-swapped-numbers.md

PURPOSE:
Compare two real captions with the subject of each photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spot a mistake that passes every lookup

Sara reads the backs of two prints. The one with the entrance sign says 8. The lift lobby says 44. Keep those observations on a separate piece of paper. Someone has mixed up the numbers on a new sheet.

## 1. Check what changed

Open [swapped-numbers.txt](00-files.md#swapped-numberstxt). Compare the first and third camera labels with the same lines on `sleeve-map.txt`. Both labels still match. Look at the last column. The program below reads only the two entries under discussion.

![Photo 8 shows the east entrance and 44 shows the lift.](../../../assets/illustrations/office-video/match-swapped-numbers-desk.png)

## 2. Save `swapped-numbers.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || list.count != 4) {
        puts(problem ? problem : "Expected four sleeves");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t positions[] = {0, 2};
    for (size_t i = 0; i < 2; ++i) {
        const struct Sleeve *s = &list.items[positions[i]];
        const struct Picture *p = album_find(&book, s->number);
        printf("%c  %d  %s\n", s->shot.camera, s->number,
               p ? p->title : "No picture");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra swapped-numbers.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o swapped-numbers.exe
.\swapped-numbers.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra swapped-numbers.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c album-file.c album.c csv-picture.c record.c -o swapped-numbers
./swapped-numbers
```

## 4. Check the result

Compare your terminal with this example.

```text
A  44  Lift lobby
B  8  East entry
```

Both numbers are valid. The program accurately reports what the sheet says. Compare the first result with the entrance photograph. Even a perfect search gives you the wrong words when you give it the wrong number.

![The mistaken sheet asks for 44 on A and 8 on B.](../../../assets/illustrations/office-video/match-swapped-numbers-result.png)

## 5. Try one change

Replace `"swapped-numbers.txt"` with `"sleeve-map.txt"`. Check the two results against Sara’s observations. What would happen if you took your expected answers from the sheet you were checking?

[Previous](20-caption-the-report.md) · [Next](22-check-the-backs.md) · [Course contents](index.md) · [Office conversation 481](../../../videos/scripts/meet-umicom/481-swapped-numbers.md)
