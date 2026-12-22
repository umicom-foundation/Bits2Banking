<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/11-saved-order.md

PURPOSE:
Preserve the reader’s sequence, including a repeated request and an unavailable photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a list of bookmarks in the order saved

Adam has planned a short walk using the pocket guide. He wants to return to the door at the end. His last bookmark is deliberately the same as his first.

## 1. Write the route in order

Read the IDs 12, 42, 17, 30 and 12. Trace each one through `pocket-guide.csv`. Draw a blank beside any number you cannot find. Leave that line in the list.

![Five stops include the west door twice. The third needs a fuller guide.](../../../assets/illustrations/office-video/bookmark-saved-order-desk.png)

## 2. Save `saved-order.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    const int route[] = {12, 42, 17, 30, 12};
    struct Album book = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK)
        return 1;
    for (size_t i = 0; i < sizeof route / sizeof route[0]; ++i) {
        struct PhotoMark mark;
        printf("Stop %zu  ID %d  ", i + 1, route[i]);
        if (locate_print(&book, route[i], &mark))
            printf("Page %zu\n", mark.page);
        else
            puts("Ask for full guide");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra saved-order.c photo-mark.c album-file.c album.c csv-picture.c record.c -o saved-order.exe
.\saved-order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra saved-order.c photo-mark.c album-file.c album.c csv-picture.c record.c -o saved-order
./saved-order
```

## 4. Check the result

Compare your terminal with this example.

```text
Stop 1  ID 12  Page 1
Stop 2  ID 42  Page 3
Stop 3  ID 17  Ask for full guide
Stop 4  ID 30  Page 2
Stop 5  ID 12  Page 1
```

Three numbers have different jobs here. The stop tells you when to look. The ID tells you which print to find. The page tells you where to open this particular guide. An album requires unique picture IDs. A route can refer to the same picture twice.

![Changing guides fills in stop 3 without renumbering stop 4.](../../../assets/illustrations/office-video/bookmark-saved-order-result.png)

## 5. Try one change

Use `revised.csv` instead. All five stops should have pages. Check the first and last. Both should say page 9. At stop 3 you should now see page 3.

[Previous](10-ask-for-photo.md) · [Next](12-move-a-bookmark.md) · [Course contents](index.md) · [Office conversation 283](../../../videos/scripts/meet-umicom/283-saved-order.md)
