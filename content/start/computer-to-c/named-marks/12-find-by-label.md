<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/12-find-by-label.md

PURPOSE:
Resolve a whole name to a source line and display its text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a source statement by its name

Save the original listing beside the source files. Pass the word `average` after the program name. Check the returned text against the statement in the listing.

## 1. Follow three different numbers

The name is at table index 1. The entry contains source line 10. The function `line_at` uses source array index 9. Keep each number with the array or listing it belongs to.

![Follow a name to its statement. Statement         average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/named-12-trace.svg)

## 2. Read `open-label.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [open-label.c](../../../labs/native/score-series/open-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include "listing.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    struct listing src;
    if (argc != 2 || !read_listing("average-before.txt", &src))
        return 2;
    if (!append_name(&t, "sum", 9, src.count) ||
        !append_name(&t, "average", 10, src.count))
        return 2;
    size_t i = locate(&t, argv[1]);
    if (i == t.count) {
        puts("Unknown name");
        return 1;
    }
    size_t number = t.rows[i].line;
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}
```

The C program reads the source as text. It checks the argument count, loads the listing and uses its line count as the limit for both names. A missing name gives status 1. A missing argument or a file problem gives status 2.

### Using `bounded.c`

This reader consumes a complete line, even when it has too many characters. Check the reply before using the string.

### Using `listing.c`

Each row stores one source line. Look at line_at to see why source line 10 is stored at index 9.

## 3. Build and check the result

Choose one terminal in the folder containing `open-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra open-label.c bounded.c listing.c line-names.c -o open-label.exe
.\open-label.exe average
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra open-label.c bounded.c listing.c line-names.c -o open-label
./open-label average
echo $?
```

![Read the selected source. 10:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/named-12-result.svg)

Run again with `sum` and then `output`. The first displays the addition. The second should say `Unknown name` because this table contains only two entries. If the first run shows the sum for average, check which version you saved as `average-before.txt`.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](11-full-shelf.md) · [Episode 324](../../../videos/scripts/meet-umicom/324-find-by-label.md) · [Next](13-new-label.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Join a bookmark search to a separate lookup in a photograph collection.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open a named photograph in the current guide

A name can be present in the list even if the photograph is missing from a particular edition. You need two searches to answer a request.

## 1. Use the name and then the number

Find `window` on the first card and read 17. Look down [the revised guide](00-files.md#revisedcsv) for 17. Ignore the heading when counting the pages. Now try [the pocket edition](00-files.md#pocket-guidecsv).

![Find the card, then use its number in the guide.](../../../assets/illustrations/office-video/names-find-by-label-desk.png)

## 2. Save `find-by-label.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

static void open_name(const struct Shelf *s, const struct Album *book,
                      const char *name)
{
    size_t i = position_of(s, name);
    if (i == s->count) {
        printf("%s  Unknown name\n", name);
        return;
    }
    struct PhotoMark hit;
    int id = s->card[i].photo;
    if (locate_print(book, id, &hit))
        printf("%s  Page %zu  %s\n", name, hit.page, hit.photo.title);
    else
        printf("%s  Photo %d missing\n", name, id);
}

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "arrival", 12) != CHANGED) return 1;
    struct Album book = {0};
    size_t line;
    const char *files[] = {"revised.csv", "pocket-guide.csv"};
    for (size_t i = 0; i < 2; ++i) {
        if (load_album(files[i], &book, &line) != READ_OK) {
            puts("Check the guide");
            release_album(&book);
            return 1;
        }
        puts(files[i]);
        open_name(&shelf, &book, "window");
        open_name(&shelf, &book, "arrival");
        open_name(&shelf, &book, "office");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra find-by-label.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o find-by-label.exe
.\find-by-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra find-by-label.c named-marks.c photo-mark.c album-file.c album.c csv-picture.c record.c -o find-by-label
./find-by-label
```

## 4. Check the result

Compare your terminal with this example.

```text
revised.csv
window  Page 3  North lift
arrival  Page 9  West door
office  Unknown name
pocket-guide.csv
window  Photo 17 missing
arrival  Page 1  West door
office  Unknown name
```

`position_of` finds the card. `locate_print` uses its photo number to find a page. That second search never happens for office. We assume the editor keeps the same numbers for the same photographs in both editions of the reception guide.

![The same door appears on page 9 and page 1.](../../../assets/illustrations/office-video/names-find-by-label-result.png)

## 5. Try one change

Try `reception.csv` in place of `revised.csv`. The window card still has number 17. Check that it now opens page 4 with the shorter caption Lift.

[Previous](11-full-shelf.md) · [Next](13-new-label.md) · [Course contents](index.md) · [Office conversation 324](../../../videos/scripts/meet-umicom/324-find-by-label.md)

-->
