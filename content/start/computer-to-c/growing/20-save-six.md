<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/20-save-six.md

PURPOSE:
Add a sixth picture and write a new CSV file using the existing quoted-field writer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a separate proof with six records

The new caption is `Desk, left`. A comma also separates the number from the caption. The file needs a way to show which comma belongs to the words.

## 1. Read the title before the file

Start in a fresh practice folder. The output name `desk-proof.csv` must be unused. Use a C17 runtime supporting exclusive creation. On paper, put double quotes around the complete caption. Notice that the first comma is outside the quotes.

![Number 24 is separate from the title Desk, left.](../../../assets/illustrations/office-video/album-save-six-desk.png)

## 2. Save `save-six.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    size_t line;
    if (load_album("five-views.csv", &book, &line) != READ_OK) return 1;
    struct Picture desk = {24, "Desk, left"};
    if (insert_photo(&book, book.count, desk) != ADDED) {
        release_album(&book);
        return 1;
    }
    enum AlbumWrite reply = write_album("desk-proof.csv", &book);
    if (reply == WROTE_COPY) printf("Wrote %zu pictures\n", book.count);
    else if (reply == NO_COPY) puts("Cannot create a new copy");
    else puts("Incomplete copy");
    release_album(&book);
    return reply != WROTE_COPY;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-six.c album-file.c album.c csv-picture.c record.c -o save-six.exe
.\save-six.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-six.c album-file.c album.c csv-picture.c record.c -o save-six
./save-six
```

## 4. Check the result

Compare your terminal with this example.

```text
Wrote 6 pictures
```

Open the new file in a plain-text editor. Its last row should read `24,"Desk, left"`. The first comma separates the fields. The second is inside the quoted caption. The writer checks each row and the close. Set aside any incomplete output and use a fresh name for the next attempt.

![The writer produces six rows with Desk, left quoted in the last one.](../../../assets/illustrations/office-video/album-save-six-result.png)

## 5. Try one change

Repeat the command with the same output still present. Expect `Cannot create a new copy`. Keep that first file. Reuse the program from [episode 218](18-read-five.md) to open it. The final title should be `Desk, left`.

[Previous](19-keep-open.md) · [Next](21-proof-values.md) · [Course contents](index.md) · [Office conversation 220](../../../videos/scripts/meet-umicom/220-save-six.md)
