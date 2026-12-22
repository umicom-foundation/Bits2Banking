<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/22-independent-draft.md

PURPOSE:
Build an independent draft and show that editing its first caption cannot change the original.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a draft that owns its own records

In episode 165 we could copy a single picture with one assignment. Its title is an array inside the picture. Our album holds a pointer to a separate block. Assigning the album alone would leave two pointers to the same pictures.

## 1. Compare two kinds of copy

Read [the draft helper](00-files.md#album-copyc). `copy_album` fills a new album with complete records. It transfers ownership only after all the insertions succeed. Use two distinct album variables, each initialised with `{0}`.

![The picture contains a title array. The album contains an address.](../../../assets/illustrations/office-video/album-independent-draft-desk.png)

## 2. Save `independent-draft.c`

Use the [practice folder and support files](00-files.md). Also include [the draft helper](00-files.md#album-copyh).

```c
#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album first = {0}, draft = {0};
    size_t line;
    if (load_album("five-views.csv", &first, &line) != READ_OK) return 1;
    if (!copy_album(&first, &draft)) {
        release_album(&first);
        return 1;
    }
    draft.items[0].title[0] = 'B';
    printf("Draft: %s\n", draft.items[0].title);
    release_album(&draft);
    printf("Original: %s\n", first.items[0].title);
    release_album(&first);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra independent-draft.c album-copy.c album-file.c album.c csv-picture.c record.c -o independent-draft.exe
.\independent-draft.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra independent-draft.c album-copy.c album-file.c album.c csv-picture.c record.c -o independent-draft
./independent-draft
```

## 4. Check the result

Compare your terminal with this example.

```text
Draft: Best door
Original: West door
```

The one-letter change is deliberate. The original is read after the draft has been released. Each album releases its own storage exactly once. A pointer to a record inside a released album must never be used again.

![Changing a B in the draft leaves the W in the original.](../../../assets/illustrations/office-video/album-independent-draft-result.png)

## 5. Try one change

Change the first letter to `'T'` and predict the two titles. Expect Test door and West door. Which line makes the two copies independent? Find the call to `insert_photo` inside `copy_album`.

[Previous](21-proof-values.md) · [Next](23-two-arrivals.md) · [Course contents](index.md) · [Office conversation 222](../../../videos/scripts/meet-umicom/222-independent-draft.md)
