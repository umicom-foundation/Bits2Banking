<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/06-read-the-changes.md

PURPOSE:
Refuse to select a line when the same sum appears twice.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle two identical statements

Compare `two-sums.txt` with the original. The sum occurs on two consecutive lines in this input. This file is a search exercise. Leave it as plain text.

## 1. Check for a second match

Follow the search for the line from position 9. The first occurrence gives a possible answer. Finding it again means the text alone cannot tell us which line to select.

![Read both matches. Revised         10    d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/mark-06-trace.svg)

## 2. Read `ambiguous-line.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [two-sums.txt](../../../labs/native/score-series/two-sums.txt)

Save [ambiguous-line.c](../../../labs/native/score-series/ambiguous-line.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include <stdio.h>

int main(void)
{
    struct listing before, revised;
    if (!read_listing("average-before.txt", &before) ||
        !read_listing("two-sums.txt", &revised))
        return 2;
    const char *key = line_at(&before, 9);
    size_t number = 0;
    if (!key)
        return 1;
    enum search_result r = find_text(&revised, key, &number);
    printf("Ambiguous: %d\nDestination: %zu\n", r == AMBIGUOUS, number);
    return r != AMBIGUOUS || number != 0;
}
```

The result `AMBIGUOUS` tells the caller to ask for more information. The variable `number` started at zero and the search leaves it there. A printed zero is not a request to read line zero.

## 3. Build and check the result

Choose one terminal in the folder containing `ambiguous-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra ambiguous-line.c bounded.c listing.c -o ambiguous-line.exe
.\ambiguous-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra ambiguous-line.c bounded.c listing.c -o ambiguous-line
./ambiguous-line
echo $?
```

![Check the unchanged number. Destination: 0](../../../assets/illustrations/c-workshop/score-series/mark-06-result.svg)

Change the initial number to 7 and change the final check to expect 7 as well. The repeated statement should still leave that number alone. If a number from the file is returned, look for a premature return at the first match.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](05-return-a-page.md) · [Episode 278](../../../videos/scripts/meet-umicom/278-read-the-changes.md) · [Next](07-missing-print.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Make two independent decisions about an old bookmark and a new match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
