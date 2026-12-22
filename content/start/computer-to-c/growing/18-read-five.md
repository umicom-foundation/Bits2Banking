<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/18-read-five.md

PURPOSE:
Load a five-row file into a new album and distinguish a data row from its file line number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a CSV file with five pictures

We can fit five records into memory. Can the next person open a file with all five tomorrow? The older reader expects a four-place sheet. Our new reader starts with an empty album and adds each row as it arrives.

## 1. Number the lines including the heading

Prepare [the album reader and sample files](00-files.md#album-fileh). Open `five-views.csv` in your editor. The heading is line 1. The ramp is line 5. The lift is line 6, even though it’s the fifth picture.

![The file has six lines including one heading and five records.](../../../assets/illustrations/office-video/album-read-five-desk.png)

## 2. Save `read-five.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one CSV file");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album(argv[1], &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu: ", line);
        puts(album_message(status));
        return 1;
    }
    printf("%zu pictures\n", book.count);
    for (size_t i = 0; i < book.count; ++i)
        printf("Line %zu  %s\n", i + 2, book.items[i].title);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-five.c album-file.c album.c csv-picture.c record.c -o read-five.exe
.\read-five.exe five-views.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-five.c album-file.c album.c csv-picture.c record.c -o read-five
./read-five five-views.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
5 pictures
Line 2  West door
Line 3  Loading bay
Line 4  East entry
Line 5  Side ramp
Line 6  Lift
```

The heading is checked once. Each valid row is added to a temporary album. The record at index zero came from line 2, so the program adds two to the index. This calculation works because we accept one physical line per record and no blank rows.

![The new reader prints the lift on line six.](../../../assets/illustrations/office-video/album-read-five-result.png)

## 5. Try one change

Use `walk.csv` instead. Expect four pictures and Lift on line 5. Now use `repeat-last.csv`. Expect `Line 6: Repeated number` and a return value of 1. The earlier appearance of number 12 is on line 2.

[Previous](17-ask-photo.md) · [Next](19-keep-open.md) · [Course contents](index.md) · [Office conversation 218](../../../videos/scripts/meet-umicom/218-read-five.md)
