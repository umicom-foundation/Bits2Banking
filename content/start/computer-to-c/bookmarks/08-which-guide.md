<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/08-which-guide.md

PURPOSE:
Check the collection before looking up a photograph number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the guide name with the bookmark

The people in the recording studio also number their photographs from 1. They already have a photo numbered 17. The new edition of the reception guide is still part of the reception collection. The studio tour is a different collection.

## 1. Read both labels

In `studio-tour.csv` find number 17. Compare it with 17 in `revised.csv`. Write Reception on one card and Studio on the other. Leave the edition off the card for now. We want a reception bookmark to work across reception editions.

![Photo 17 in the tour is a mixing desk. Reception uses 17 for the lift.](../../../assets/illustrations/office-video/bookmark-which-guide-desk.png)

## 2. Save `which-guide.c`

Use the [practice folder and support files](00-files.md). Open [the bookmark helper](00-files.md#photo-markh).

```c
#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

enum Collection { RECEPTION, STUDIO };

struct Guide {
    enum Collection collection;
    const char *file;
};

struct Ticket {
    enum Collection collection;
    int id;
};

static void open_ticket(struct Ticket saved, struct Guide guide)
{
    if (saved.collection != guide.collection) {
        puts("Different guide");
        return;
    }
    struct Album book = {0};
    struct PhotoMark mark;
    size_t line;
    if (load_album(guide.file, &book, &line) != READ_OK) {
        puts("Cannot read guide");
        return;
    }
    if (locate_print(&book, saved.id, &mark))
        printf("%d  %s\n", saved.id, mark.photo.title);
    else
        puts("No matching photo");
    release_album(&book);
}

int main(void)
{
    struct Ticket ticket = {RECEPTION, 17};
    struct Guide tour = {STUDIO, "studio-tour.csv"};
    struct Guide update = {RECEPTION, "revised.csv"};
    open_ticket(ticket, tour);
    open_ticket(ticket, update);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra which-guide.c photo-mark.c album-file.c album.c csv-picture.c record.c -o which-guide.exe
.\which-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra which-guide.c photo-mark.c album-file.c album.c csv-picture.c record.c -o which-guide
./which-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Different guide
17  North lift
```

`enum` gives names to the two collection choices. The program compares those names before searching. Here we supply the relationship between filenames and collections ourselves. The data files contain no collection name. If somebody switches the contents of two files this example cannot detect that mistake.

![Opening a reception ticket in the studio collection stops before lookup.](../../../assets/illustrations/office-video/bookmark-which-guide-result.png)

## 5. Try one change

Change just the ticket to `{STUDIO, 17}` and rebuild. The first reply should give Mixing desk. The second should refuse the other collection. Put the ticket back before continuing.

[Previous](07-missing-print.md) · [Next](09-whole-number.md) · [Course contents](index.md) · [Office conversation 280](../../../videos/scripts/meet-umicom/280-which-guide.md)
