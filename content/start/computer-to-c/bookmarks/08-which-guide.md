<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/08-which-guide.md

PURPOSE:
Require the saved source label before using a matching statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the source name with the statement

A bookmark needs a source name as well as a statement. Use `average.c` as the name for both versions of the average program. The sample text files hold copies of that source.

## 1. Check the label first

The structure holds two independent arrays of characters. `capture` copies the name and a nonempty line. The lookup compares the name supplied by the caller with the saved name before searching the text.

![Check both fields. Try average.c    search for the text](../../../assets/illustrations/c-workshop/score-series/mark-08-trace.svg)

## 2. Read `source-label.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [average-after.txt](../../../labs/native/score-series/average-after.txt)

Save [source-label.c](../../../labs/native/score-series/source-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "source-mark.h"
#include <stdio.h>

int main(void)
{
    struct listing a, b;
    struct mark saved;
    if (!read_listing("average-before.txt", &a) ||
        !read_listing("average-after.txt", &b) ||
        !capture(&a, "average.c", 10, &saved))
        return 2;
    size_t number = 0;
    printf("Other label: %d\n", resolve_mark(&b, "count.c", &saved, &number));
    if (!resolve_mark(&b, "average.c", &saved, &number))
        return 1;
    printf("%s line %zu\n", saved.file, number);
    return 0;
}
```

The program first supplies the name `count.c` from the [range exercise](../lookup/13-count-results.md). It then uses `average.c` with the same listing. This isolates the name check. The label is just text. The program never opens a file using that label.

### How `source-mark.c` works

Copy the source name and the statement. Compare the name before trying to locate the text in another listing.

#### source-mark.h

```c
#ifndef BTB_SOURCE_MARK_H
#define BTB_SOURCE_MARK_H
#include "listing.h"

struct mark {
    char file[LINE_BYTES];
    char text[LINE_BYTES];
};

int capture(const struct listing *src, const char *file, size_t number,
            struct mark *out);
int resolve_mark(const struct listing *src, const char *file,
                 const struct mark *mark, size_t *number);
#endif
```

#### source-mark.c

```c
#include "source-mark.h"
#include <string.h>

int capture(const struct listing *src, const char *file, size_t number,
            struct mark *out)
{
    const char *line = line_at(src, number);
    if (!line || !*line || !*file || strlen(file) >= LINE_BYTES ||
        strpbrk(file, "\r\n"))
        return 0;
    struct mark draft = {0};
    memcpy(draft.file, file, strlen(file) + 1);
    memcpy(draft.text, line, strlen(line) + 1);
    *out = draft;
    return 1;
}

int resolve_mark(const struct listing *src, const char *file,
                 const struct mark *mark, size_t *number)
{
    return *mark->file && *mark->text && !strcmp(file, mark->file) &&
           find_text(src, mark->text, number) == UNIQUE;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `source-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra source-label.c bounded.c listing.c source-mark.c -o source-label.exe
.\source-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra source-label.c bounded.c listing.c source-mark.c -o source-label
./source-label
echo $?
```

![Use the correct source. average.c line 11](../../../assets/illustrations/c-workshop/score-series/mark-08-result.svg)

Change the second label to `Average.c` with a capital A. Expect status 1 because the label comparison is case-sensitive. Restore the spelling afterwards. Identical filenames in different folders would need a stronger way to identify the source.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](07-missing-print.md) · [Episode 280](../../../videos/scripts/meet-umicom/280-which-guide.md) · [Next](09-whole-number.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the collection before looking up a photograph number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
