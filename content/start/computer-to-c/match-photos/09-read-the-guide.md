<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/09-read-the-guide.md

PURPOSE:
Read a checked CSV file and find one photograph in the completed album.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open the caption guide from a file

Islam already has ten pictures in `revised.csv`. CSV means comma-separated values. Each of these picture lines begins with a number followed by a comma and a caption. The first line names the columns.

## 1. Locate the heading

Open [the guide file](00-files.md#revisedcsv) as plain text. The heading is `id,title`. Start counting photographs underneath the heading. Photo 44 is on the fifth picture line, which is the sixth line in the file.

![The CSV heading uses line 1. Line 6 is picture 5, number 44.](../../../assets/illustrations/office-video/match-read-the-guide-desk.png)

## 2. Save `read-the-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(result));
        return 1;
    }
    printf("Photos %zu\n", guide.count);
    const struct Picture *photo = album_find(&guide, 44);
    if (photo) printf("%d  %s\n", photo->id, photo->title);
    else puts("No picture");
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-guide.c album-file.c album.c csv-picture.c record.c -o read-the-guide.exe
.\read-the-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-guide.c album-file.c album.c csv-picture.c record.c -o read-the-guide
./read-the-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Photos 10
44  Lift lobby
```

`load_album` checks the heading and the picture rows. It makes the completed album available only after a successful read and close. It also rejects duplicate photo numbers. The heading does not become a photograph.

![The second 44 appears on line 4 and prevents loading the guide.](../../../assets/illustrations/office-video/match-read-the-guide-result.png)

## 5. Try one change

Save a separate file named `repeated-photo.csv` using the supplied example. Change the filename in `load_album` and compile again. Expect `Line 4  Repeated number`. Go back to `revised.csv` afterwards.

[Previous](08-album-caption.md) · [Next](10-number-request.md) · [Course contents](index.md) · [Office conversation 469](../../../videos/scripts/meet-umicom/469-read-the-guide.md)
