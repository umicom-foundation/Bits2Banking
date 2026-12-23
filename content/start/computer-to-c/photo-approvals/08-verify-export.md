<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/08-verify-export.md

PURPOSE:
Read back all numbered titles and compare the requested sequence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reopen the saved list and check the requested order

**Which file should the saved copy match?**

## 1. Choose the right reference

Write down the three lists involved. The outline tells you which numbers and titles are allowed. The input file tells you the requested order. The new file is the one you need to verify. Which two must agree position by position?

![Trace the two comparisons. Saved         42 41 43 50](../../../assets/illustrations/c-workshop/score-series/outline-compare-08-trace.svg)

## 2. Read `verify-exported-topics.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [topic-diff.h](../../../labs/native/score-series/topic-diff.h) and [topic-diff.c](../../../labs/native/score-series/topic-diff.c) · [topic-export.h](../../../labs/native/score-series/topic-export.h) and [topic-export.c](../../../labs/native/score-series/topic-export.c)

Input for this exercise · [loop-order.txt](../../../labs/native/score-series/loop-order.txt) · [loop-revised.txt](../../../labs/native/score-series/loop-revised.txt)

Save [verify-exported-topics.c](../../../labs/native/score-series/verify-exported-topics.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include "topic-diff.h"
#include "topic-export.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct topics original, copy;
    size_t bad;
    int status = load_topics(argv[1], &original, &bad);
    if (status)
        return status;
    if (!same_content(compare_topics(&outline, &original))) {
        puts("Content differs");
        return 1;
    }
    status = export_topics(argv[2], &original);
    if (status) {
        puts("Check output");
        return status;
    }
    status = load_topics(argv[2], &copy, &bad);
    if (status)
        return status;
    int match = same_sequence(&original, &copy);
    printf("Read %zu rows\nSame sequence %d\n", copy.count, match);
    return !match;
}
```

Before writing, the content check compares the input against the outline. After writing, the sequence check compares the reopened copy against the input. The reader checks the entries as records, so different line endings can represent the same list.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-exported-topics.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Use an unused output filename. If you have already saved a report, change the last filename in the run command before you repeat the exercise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-exported-topics.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o verify-exported-topics.exe
.\verify-exported-topics.exe loop-order.txt checked-order.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-exported-topics.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c topic-export.c -o verify-exported-topics
./verify-exported-topics loop-order.txt checked-order.txt
echo $?
```

**Expected result**

![Read back every entry. Same sequence 1](../../../assets/illustrations/c-workshop/score-series/outline-compare-08-result.svg)

The program reads back four rows. A sequence result of one and status zero indicate agreement.

**Try it yourself.** Use `loop-revised.txt` and another unused output name. Confirm that the content check stops the export. For the valid case open the saved copy and read the first two entries. Which one should appear first?

[Practice guide](../../../simple-steps/review-the-printer-copy.md) · [File and compiler reference](../../../wiki/photo-approvals.md)

[Previous](07-export-captions.md) · [Episode 492](../../../videos/scripts/meet-umicom/492-verify-export.md) · [Next](../caption-tests/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use an unordered check before saving and an ordered check after reading back.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read back the saved labels and compare every position

Both lists contain the right pictures. Now order matters. If the copy puts 30 before 44 the printer will put the wrong picture beside the second caption.

## 1. Write two questions on paper

Before saving, ask whether the approved list and the reply contain the same numbers and words. After saving, ask whether the copy has each record in the same position as the reply. Use a fresh practice folder without `verified-labels.csv`. This example also requires exclusive creation with `wbx`.

![Compare the records first, then the printer’s order.](../../../assets/illustrations/office-video/approval-verify-export-desk.png)

## 2. Save `verify-export.c`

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
    const char *path = "verified-labels.csv";
    enum AlbumWrite written = write_album(path, &reply);
    if (written != WROTE_COPY) {
        puts(written == NO_COPY ? "Could not create copy" :
                                  "Copy may be incomplete");
        release_album(&reply);
        return 1;
    }
    struct Album copy = {0};
    status = load_album(path, &copy, &line);
    int ok = 0;
    if (status != READ_OK) {
        puts(album_message(status));
    } else {
        ok = same_album(&reply, &copy);
        puts(ok ? "Same labels in printer order" : "Check the saved copy");
    }
    release_album(&copy);
    release_album(&reply);
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verify-export.c check-labels.c album-file.c album.c csv-picture.c record.c -o verify-export.exe
.\verify-export.exe printer-order.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verify-export.c check-labels.c album-file.c album.c csv-picture.c record.c -o verify-export
./verify-export printer-order.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Same labels in printer order
```

The first two calls to `load_album` read the approval sheet and the printer’s reply. The third reads the saved file into a separate album. `same_album` checks the decoded numbers, captions and order. The writer puts quotes around the titles. These quotes do not change the words.

![Both the quoted and unquoted title decode to Lift lobby.](../../../assets/illustrations/office-video/approval-verify-export-result.png)

## 5. Try one change

Open `verified-labels.csv` as text. Look for quotes around each title. Compare with `printer-order.csv`. In a fresh folder try the unapproved reply `returned-labels.csv`. Expect `Missing 1  Extra 1  Wording 1` and no new file.

[Previous](07-export-captions.md) · [Next](../../../simple-steps/review-the-printer-copy.md) · [Course contents](index.md) · [Office conversation 492](../../../videos/scripts/meet-umicom/492-verify-export.md)

[Next · Test one decision](../caption-tests/01-one-decision.md)

-->
