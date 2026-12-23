<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/25-missing-from-pocket.md

PURPOSE:
Recognise a valid saved pair whose source line is unavailable.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that a source line is available

**Can a valid name lead to a missing line?**

## 1. Inspect the two counts

Look at the initial values of the two structures. The table contains one pair. The source listing is empty. Before reading any text, decide which question each structure can answer on its own.

![Inspect the two structures. Source lines      0](../../../assets/illustrations/c-workshop/score-series/fragment-25-trace.svg)

## 2. Read `missing-statement.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [missing-statement.c](../../../labs/native/score-series/missing-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct listing excerpt = {0};
    struct table t = {{{"average", 10}}, 1};
    struct hits h = search_labels(&t, "av", PREFIX);
    const struct label *p = choice(&h, 1);
    printf("Pair present: %d\n", still_listed(&t, p));
    if (p && !line_at(&excerpt, p->line))
        puts("Line unavailable");
    return 0;
}
```

`still_listed` checks the name and number in the table. The function `line_at` checks the source listing separately. With zero lines available, the request for line ten returns a null pointer. We can report the problem without reading through it.

## 3. Build and check the result

Choose one terminal in the folder containing `missing-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-statement.c label-matches.c line-names.c listing.c bounded.c -o missing-statement.exe
.\missing-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-statement.c label-matches.c line-names.c listing.c bounded.c -o missing-statement
./missing-statement
echo $?
```

**Expected result**

![Check both conditions. Line unavailable](../../../assets/illustrations/c-workshop/score-series/fragment-25-result.svg)

The pair check prints one. The listing contains no lines, so the second message says `Line unavailable`. A name alone cannot supply the source text.

**Try it yourself.** Replace the empty listing with the loading step from [lesson 24](24-open-the-answer.md). Check the return value before continuing. With the original file loaded, the warning about line ten should disappear.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](24-open-the-answer.md) · [Episode 377](../../../videos/scripts/meet-umicom/377-missing-from-pocket.md) · [Next](26-search-and-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a missing photograph from a missing search result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep your place when an edition omits the photo

You have packed the short guide. It includes the west door but leaves out the lobby. Can you use the same bookmarks without losing the page you are showing?

## 1. Start with an available photo

Find 12 in [pocket-guide.csv](00-files.md#pocket-guidecsv). Check that 44 is absent. Open the guide with its west door already selected and try the lobby from the same two results as before.

![Neither of the two east photographs appears in this edition.](../../../assets/illustrations/office-video/find-missing-from-pocket-desk.png)

## 2. Save `missing-from-pocket.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "pick-result.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", AT_START, &menu) != SEARCHED) return 1;
    struct Album book = {0};
    struct Trail visits = {0};
    struct PhotoMark view;
    size_t line;
    if (load_album("pocket-guide.csv", &book, &line) != READ_OK) return 1;
    if (!locate_print(&book, 12, &view)) {
        release_album(&book);
        return 1;
    }
    visit(&visits, 12);
    printf("Before %d\n", on_screen(&visits));
    enum Pick r = open_choice(&desk, &menu, "2", &book, &visits, &view);
    puts(pick_message(r));
    printf("After %d  Visits %zu\n", on_screen(&visits), visits.count);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra missing-from-pocket.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o missing-from-pocket.exe
.\missing-from-pocket.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra missing-from-pocket.c pick-result.c partial.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o missing-from-pocket
./missing-from-pocket
```

## 4. Check the result

Compare your terminal with this example.

```text
Before 12
Photo missing from guide
After 12  Visits 1
```

There were two matching labels and choice 2 was valid. The failure happened when the viewer tried to find photograph 44. It could not record a visit. `on_screen` therefore still returns 12. The example never uses `view` as a new result after a failure.

![The lobby could not be opened in the pocket guide.](../../../assets/illustrations/office-video/find-missing-from-pocket-result.png)

## 5. Try one change

Use `revised.csv` in place of the pocket guide. This edition has pictures 12 and 44. The second reply should be `Selected`, followed by `After 44  Visits 2`.

[Previous](24-open-the-answer.md) · [Next](26-search-and-back.md) · [Course contents](index.md) · [Office conversation 377](../../../videos/scripts/meet-umicom/377-missing-from-pocket.md)

-->
