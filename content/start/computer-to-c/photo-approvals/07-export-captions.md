<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/07-export-captions.md

PURPOSE:
Write an alternative order only when the numbered titles agree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a different order with the same titles

**Can we save a new order without accepting a change of wording?**

## 1. Decide what may change

Open `loop-order.txt` and compare each number with the built-in outline. Check the title belonging to that number, regardless of its position. Choose an unused filename for the new copy.

![Check content before writing. Differences    0 missing  0 extra  0 changed](../../../assets/illustrations/c-workshop/score-series/outline-compare-07-trace.svg)

## 2. Read `export-outline.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c) · [topic-export.h](../../../labs/native/score-series/topic-export.h) and [topic-export.c](../../../labs/native/score-series/topic-export.c)

Input for this exercise · [loop-order.txt](../../../labs/native/score-series/loop-order.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [export-outline.c](../../../labs/native/score-series/export-outline.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include "topic-diff.h"
#include "topic-export.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct topics list;
    size_t bad;
    int status = load_topics(argv[1], &list, &bad);
    if (status)
        return status;
    if (!same_content(compare_topics(&outline, &list))) {
        puts("Content differs");
        return 1;
    }
    status = export_topics(argv[2], &list);
    puts(status ? "Check output" : "Saved in requested order");
    return status;
}
```

The content comparison permits a different order. It refuses missing or extra entries and altered titles. Only a list that passes that comparison reaches the writer. The writer follows the supplied sequence and uses exclusive creation.

### How `topic-export.c` works

The writer uses the order in memory and creates a new file. Check both the write and the close before relying on its contents.

<details markdown="1">
<summary>Read topic-export.h</summary>

```c
#ifndef BTB_TOPIC_EXPORT_H
#define BTB_TOPIC_EXPORT_H
#include "topic-list.h"
int export_topics(const char *path, const struct topics *list);
#endif
```

</details>

<details markdown="1">
<summary>Read topic-export.c</summary>

```c
#include "topic-export.h"
#include <stdio.h>

/* The caller supplies a list already checked by the course reader. */
int export_topics(const char *path, const struct topics *list)
{
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int status = 0;
    for (size_t i = 0; i < list->count; ++i) {
        const struct topic *t = &list->rows[i];
        if (fprintf(out, "%d. %s\n", t->number, t->title) < 0) {
            status = 2;
            break;
        }
    }
    return fclose(out) ? 2 : status;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `export-outline.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Use an unused output filename. If you have already saved a report, change the last filename in the run command before you repeat the exercise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra export-outline.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o export-outline.exe
.\export-outline.exe loop-order.txt selected-order.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra export-outline.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o export-outline
./export-outline loop-order.txt selected-order.txt
echo $?
```

**Expected result**

![Read the first two saved lines. 42. The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-compare-07-result.svg)

The first two saved numbers should be 42 and 41. The new file keeps the requested order.

**Try it yourself.** Try `loop-revised.txt` with a new output name. Expect `Content differs` and no new file. Then repeat the original successful command with its existing destination. Which check refuses the second write?

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](06-last-good-list.md) · [Episode 491](../../../videos/scripts/meet-umicom/491-export-captions.md) · [Next](08-verify-export.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the reply against the approved records before creating a new file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a new copy after the labels agree

The print shop needs the photographs in meeting order. The photographer still wants the original order. Keep both source files intact. Make a third file only when the numbers and wording agree.

## 1. Check the destination first

Use a new practice folder. Check that `checked-labels.csv` does not already exist. This exercise uses the C11 exclusive creation mode `wbx` in [write_album](00-files.md#album-filec). If your C library lacks that mode, skip the writing step. Keep the `x` in the mode.

![Photo 44 is second in the printer’s order.](../../../assets/illustrations/office-video/approval-export-captions-desk.png)

## 2. Save `export-captions.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "check-labels.h"
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    struct Differences d = check_labels(&note, &reply);
    release_album(&note);
    if (!labels_agree(d)) {
        printf("Missing %zu  Extra %zu  Wording %zu\n",
               d.missing, d.extra, d.wording);
        release_album(&reply);
        return 1;
    }
    const char *path = "checked-labels.csv";
    enum AlbumWrite written = write_album(path, &reply);
    if (written != WROTE_COPY) {
        puts(written == NO_COPY ? "Could not create copy" :
                                  "Copy may be incomplete");
        release_album(&reply);
        return 1;
    }
    printf("Saved %zu labels in %s\n", reply.count, path);
    release_album(&reply);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra export-captions.c check-labels.c album-file.c album.c csv-picture.c record.c -o export-captions.exe
.\export-captions.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra export-captions.c check-labels.c album-file.c album.c csv-picture.c record.c -o export-captions
./export-captions printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved 4 labels in checked-labels.csv
```

`labels_agree` allows a different order. We pass the printer’s album to `write_album` so the reply controls the order. Only the destination is opened for writing. If a write or close fails an incomplete file may remain. Set it aside and try again in a fresh folder.

![The first request creates a new file. The next attempt cannot replace it.](../../../assets/illustrations/office-video/approval-export-captions-result.png)

## 5. Try one change

Run the same command again without recompiling. Expect `Could not create copy`. Look at the first output in a text editor. Which photograph is second? Next, supply `returned-labels.csv`. Which check stops the program before it tries to create anything?

[Previous](06-last-good-list.md) · [Next](08-verify-export.md) · [Course contents](index.md) · [Office conversation 491](../../../videos/scripts/meet-umicom/491-export-captions.md)

-->
