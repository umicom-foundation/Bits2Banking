<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/23-approved-wording.md

PURPOSE:
Distinguish an absent photo from an exact wording difference.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the complete caption with approved wording

The lift and the lobby outside it have separate photographs. A search for the word Lift can find both. Before printing a label, compare every character with the approved caption for that number.

## 1. Predict three replies

Find photos 30 and 44 in `revised.csv`. Look for 99 as well. Underline the part of Lift lobby that would be missed if you stopped after the first four letters.

![Photo 30 is Lift and photo 44 is Lift lobby.](../../../assets/illustrations/office-video/match-approved-wording-desk.png)

## 2. Save `approved-wording.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>
#include <string.h>

static void compare(const struct Album *book, int id, const char *approved)
{
    const struct Picture *p = album_find(book, id);
    if (!p)
        printf("%d  No picture\n", id);
    else if (strcmp(p->title, approved) == 0)
        printf("%d  Agreed\n", id);
    else
        printf("%d  Guide [%s]  Note [%s]\n", id, p->title, approved);
}

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    compare(&book, 30, "Lift");
    compare(&book, 44, "Lift");
    compare(&book, 99, "Lift");
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra approved-wording.c album-file.c album.c csv-picture.c record.c -o approved-wording.exe
.\approved-wording.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra approved-wording.c album-file.c album.c csv-picture.c record.c -o approved-wording
./approved-wording
```

## 4. Check the result

Compare your terminal with this example.

```text
30  Agreed
44  Guide [Lift lobby]  Note [Lift]
99  No picture
```

`strcmp` returns zero when both strings have the same contents. A space, a change of case or extra letters makes them different. The brackets make the ends visible. If the pointer is null the program reports the missing picture before attempting a comparison.

![Photo 30 agrees, 44 has a longer title and 99 has no entry.](../../../assets/illustrations/office-video/match-approved-wording-result.png)

## 5. Try one change

Try `"Lift lobby"` for 44. Try `"lift"` for 30. The first comparison should now show the difference and the second should agree. Why would the operator `==` on two character pointers answer a different question?

[Previous](22-check-the-backs.md) · [Next](24-meeting-labels.md) · [Course contents](index.md) · [Office conversation 483](../../../videos/scripts/meet-umicom/483-approved-wording.md)
