<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/06-read-the-changes.md

PURPOSE:
Make two independent decisions about an old bookmark and a new match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the page and the caption separately

Sara has space for two pencil marks on her list. One means the page changed. The other means the caption changed. Some bookmarks need both marks.

## 1. Predict three outcomes

On paper make a row each for IDs 30, 42 and 17. Compare `reception.csv` with `revised.csv`. Count the pages and read the spelling carefully. Save a separate answer for each question.

![Picture 42 moved and picture 17 both moved and changed its caption.](../../../assets/illustrations/office-video/bookmark-read-the-changes-desk.png)

## 2. Save `read-the-changes.c`

Use the [practice folder and support files](00-files.md). Open [the bookmark helper](00-files.md#photo-markh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>
#include <string.h>

static void compare(const struct Album *a, const struct Album *b, int id)
{
    struct PhotoMark old, now;
    if (!locate_print(a, id, &old) || !locate_print(b, id, &now)) {
        printf("%d  Cannot compare\n", id);
        return;
    }
    int moved = old.page != now.page;
    int renamed = strcmp(old.photo.title, now.photo.title) != 0;
    printf("%d  %s  %s\n", id, moved ? "Moved" : "Same page",
           renamed ? "Renamed" : "Same title");
}

int main(void)
{
    struct Album a = {0}, b = {0};
    size_t line;
    int ready = load_album("reception.csv", &a, &line) == READ_OK &&
                load_album("revised.csv", &b, &line) == READ_OK;
    if (ready) {
        compare(&a, &b, 30);
        compare(&a, &b, 42);
        compare(&a, &b, 17);
    }
    release_album(&b);
    release_album(&a);
    return !ready;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-changes.c photo-mark.c album-file.c album.c csv-picture.c record.c -o read-the-changes.exe
.\read-the-changes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-changes.c photo-mark.c album-file.c album.c csv-picture.c record.c -o read-the-changes
./read-the-changes
```

## 4. Check the result

Compare your terminal with this example.

```text
30  Same page  Same title
42  Moved  Same title
17  Moved  Renamed
```

The two decisions can both be true. `strcmp` returns zero for identical text. The expression `moved ? "Moved" : "Same page"` chooses the first phrase when `moved` is true and the second otherwise. A separate expression chooses the title message.

![The new slip contains page 3 and the caption North lift.](../../../assets/illustrations/office-video/bookmark-read-the-changes-result.png)

## 5. Try one change

Add a call for 68 after the call for 17. The new photograph has no old entry, so expect Cannot compare. In a separate copy of the revised data, change Lift on page 2 to LIFT and predict the two messages for ID 30.

[Previous](05-return-a-page.md) · [Next](07-missing-print.md) · [Course contents](index.md) · [Office conversation 278](../../../videos/scripts/meet-umicom/278-read-the-changes.md)
