<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/32-check-the-edition.md

PURPOSE:
Compare selected text before reusing a list after the prompt disappears.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the text in a shorter version

Open `average-before.txt` beside `without-prompt.txt`. The second version omits the prompt. Locate the input check in both versions before running the comparison.

## 1. Look up the original text

The saved names refer to the original file. For each one, read the text from that file first. Search for the complete text in the shorter listing using `find_text`.

![Read the two versions. Shorter    6   if (scanf(...) != 3)](../../../assets/illustrations/c-workshop/score-series/named-32-trace.svg)

## 2. Read `check-source-lines.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [without-prompt.txt](../../../labs/native/score-series/without-prompt.txt) · [input-names.txt](../../../labs/native/score-series/input-names.txt)

Save [check-source-lines.c](../../../labs/native/score-series/check-source-lines.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct listing original, shorter;
    struct table t;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &original) ||
        !read_listing("without-prompt.txt", &shorter) ||
        load_names("input-names.txt", original.count, &t, &bad))
        return 2;
    for (size_t i = 0; i < t.count; ++i) {
        const struct label *item = &t.rows[i];
        const char *text = line_at(&original, item->line);
        size_t dest;
        enum search_result r = find_text(&shorter, text, &dest);
        if (r == UNIQUE)
            printf("%s: %zu -> %zu\n", item->name, item->line, dest);
        else
            printf("%s: %s\n", item->name, r == ABSENT ? "missing" : "repeated");
    }
    return 0;
}
```

The prompt is absent. The input check moves from line 7 to 6. This program reports the result for each name without changing the saved file. A repeated statement would be reported separately because there is no unique answer.

## 3. Build and check the result

Choose one terminal in the folder containing `check-source-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-source-lines.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-lines.exe
.\check-source-lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-source-lines.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-lines
./check-source-lines
echo $?
```

![Follow the two names. input: 7 -\> 6](../../../assets/illustrations/c-workshop/score-series/named-32-result.svg)

Use the original file as both inputs in a practice copy. Expect 6 to map to 6 and 7 to map to 7. Restore the shorter listing. If the check reports a missing statement unexpectedly, compare the leading spaces.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](31-blank-list.md) · [Episode 344](../../../videos/scripts/meet-umicom/344-check-the-edition.md) · [Next](33-open-by-prefix.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find missing photographs without adding visits or changing the saved list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check all the names against a shorter guide

Before taking the smaller guide to the front desk, you need to know which saved photos are in it. You can check the list without opening any pictures on screen.

## 1. Match the numbers by hand

Find the three numbers from [front-desk.txt](00-files.md#front-desktxt) in [pocket-guide.csv](00-files.md#pocket-guidecsv). A similar caption does not guarantee the same photograph. Circle any number you cannot find.

![Two captions mention a lift. Neither photo is number 17.](../../../assets/illustrations/office-video/names-check-the-edition-desk.png)

## 2. Save `check-the-edition.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "shelf-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    size_t line;
    if (load_shelf("front-desk.txt", &s).result != SHELF_OK) return 1;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    for (size_t i = 0; i < s.count; ++i) {
        struct PhotoMark hit;
        printf("%s  ", s.card[i].name);
        if (locate_print(&book, s.card[i].photo, &hit))
            printf("Page %zu\n", hit.page);
        else
            puts("Missing");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-edition.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o check-the-edition.exe
.\check-the-edition.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-edition.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o check-the-edition
./check-the-edition
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Page 1
window  Missing
ramp  Page 4
```

The pocket guide has pictures of lifts. It omits number 17. We report the missing picture and continue to the next card. `locate_print` looks for the photo without recording a visit.

![Continue the search after a missing photo.](../../../assets/illustrations/office-video/names-check-the-edition-result.png)

## 5. Try one change

Replace `pocket-guide.csv` with `revised.csv`. You should get pages 9, 3 and 6. What would you have lost if you had removed window just because the shorter guide omitted it?

[Previous](31-blank-list.md) · [Next](33-open-by-prefix.md) · [Course contents](index.md) · [Office conversation 344](../../../videos/scripts/meet-umicom/344-check-the-edition.md)

-->
