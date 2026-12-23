<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/32-only-this-guide.md

PURPOSE:
Reject label files that name another source listing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the source filename before searching

**Why reject two valid line numbers?**

## 1. Compare the first row

Open `wrong-listing.txt`. Read the filename above the two entries. Now compare it with `average-before.txt`, the listing we've been using. Look closely at the word just after the hyphen.

![Inspect wrong-listing.txt. average-after.txt](../../../assets/illustrations/c-workshop/score-series/fragment-32-trace.svg)

## 2. Read `check-source-name.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [wrong-listing.txt](../../../labs/native/score-series/wrong-listing.txt)

Save [check-source-name.c](../../../labs/native/score-series/check-source-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    if (!read_listing(ORIGINAL_LISTING, &src))
        return 2;
    struct table t = {0};
    size_t bad;
    int status = load_names("wrong-listing.txt", src.count, &t, &bad);
    if (status == 2)
        return 2;
    printf("Status %d  Bad row %zu\n", status, bad);
    printf("Accepted: %zu\n", t.count);
    return 0;
}
```

The reader compares the first row with `ORIGINAL_LISTING` before accepting any name. The filename differs, so it reports row one and leaves our initially empty table unchanged. A matching filename alone can't prove that the contents are unchanged.

## 3. Build and check the result

Choose one terminal in the folder containing `check-source-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-source-name.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-name.exe
.\check-source-name.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-source-name.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-name
./check-source-name
echo $?
```

**Expected result**

![Locate the rejection. Status 1  Bad row 1](../../../assets/illustrations/c-workshop/score-series/fragment-32-result.svg)

The bad row is one. No records are accepted. Status one here comes from the file reader. The demonstration itself returns zero after reporting that deliberate error.

**Try it yourself.** Make a separate copy of the input file, correct the first row and change the filename in the call to `load_names`. Expect status zero, bad row zero and two accepted entries. Keep the original file for comparison.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](31-exact-on-top.md) · [Episode 384](../../../videos/scripts/meet-umicom/384-only-this-guide.md) · [Next](33-one-candidate.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Filter the menu in place while keeping the original list intact.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep results available in the current edition

The pocket guide has fewer photographs. Before you leave the office, find out which of the four lift bookmarks will work with it. Keep the others on the desk for the full guide.

## 1. Check four numbers

Look for 30, 17, 44 and 9 in [pocket-guide.csv](00-files.md#pocket-guidecsv). It includes another picture captioned lift with number 42. It cannot take the place of a different photograph.

![Only 30 appears in both columns.](../../../assets/illustrations/office-video/find-only-this-guide-desk.png)

## 2. Save `only-this-guide.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    struct Album pocket = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &pocket, &line) != READ_OK) return 1;
    printf("Missing %zu\n", available_only(&menu, &pocket));
    print_results(&menu);
    printf("Bookmarks %zu\n", desk.count);
    release_album(&pocket);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra only-this-guide.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o only-this-guide.exe
.\only-this-guide.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra only-this-guide.c result-order.c partial.c named-marks.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o only-this-guide
./only-this-guide
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing 3
1  [lift]  30
Bookmarks 4
```

In [available_only](00-files.md#result-orderc), `i` reads the next candidate and `kept` marks the next place to fill. It cannot get ahead of `i`, so writing a retained row will not overwrite an unread one. Only the first `count` rows of the result are offered afterwards.

![Filtering a menu leaves all four saved names in place.](../../../assets/illustrations/office-video/find-only-this-guide-result.png)

## 5. Try one change

Use `revised.csv`. All four numbers are present. Then try a search for `bay` with the pocket guide. Expect one missing photo and no choices. What does the last line tell you?

[Previous](31-exact-on-top.md) · [Next](33-one-candidate.md) · [Course contents](index.md) · [Office conversation 384](../../../videos/scripts/meet-umicom/384-only-this-guide.md)

-->
