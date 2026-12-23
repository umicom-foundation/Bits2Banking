<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/24-check-the-labels.md

PURPOSE:
Compare a rejected draft with the complete seven-word list after a manual correction.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a correction against the reference list

Two lines now contain `_Alignof`. The duplicate report identifies both lines. Compare the damaged file with a reference in the same order before changing either line.

## 1. Compare like with like

The first five lines agree with `added.txt`. On line 6 the reference has `_Static_assert`. Check the remaining line as well. A line-by-line comparison would be misleading if the files used different orders.

![Compare the same line. 6         \_Alignof         \_Static\_assert](../../../assets/illustrations/c-workshop/score-series/lookup-24-trace.svg)

## 2. Read `missing-word.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [twice.txt](../../../labs/native/score-series/twice.txt) · [added.txt](../../../labs/native/score-series/added.txt)

Save [missing-word.c](../../../labs/native/score-series/missing-word.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct selection words = {0};
    struct report r = load_words(argv[1], &words);
    if (r.problem == READY) {
        puts("All seven present");
        return 0;
    }
    if (r.problem != REPEATED)
        return 2;
    printf("Duplicate on line %zu\n", r.line);
    /* A line number is useful for correction only when the
       reference is in the same order as the practice file. */
    if (load_words("added.txt", &words).problem != READY ||
        r.line == 0 || r.line > words.count)
        return 2;
    printf("Reference here: %s\n", c11[words.index[r.line - 1]]);
    return 1;
}
```

The program reports the reference entry at the repeated line. It cannot establish the intended order by itself. Use a copy for the correction. The loader will then check all the words again.

## 3. Build and check the result

Choose one terminal in the folder containing `missing-word.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra missing-word.c c-words.c bounded.c additions.c -o missing-word.exe
.\missing-word.exe twice.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra missing-word.c c-words.c bounded.c additions.c -o missing-word
./missing-word twice.txt
echo $?
```

![Read before editing. Reference here: \_Static\_assert](../../../assets/illustrations/c-workshop/score-series/lookup-24-result.svg)

Copy `twice.txt` to `corrected.txt` in your editor. Change only line 6 to `_Static_assert`. Run the program with `corrected.txt` as its argument. Expect `All seven present` and status 0.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](23-remember-a-line.md) · [Episode 264](../../../videos/scripts/meet-umicom/264-check-the-labels.md) · [Next](25-keep-id-and-page.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare three approved pairs of IDs and titles with the corrected proof returned by the editor.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a correction against the original prints

The two prints are labelled 8 for East entry and 12 for West door. The editor confirms that 30 belongs to Lift. This short proof must contain exactly those three photographs in that order.

## 1. Put the signed list beside the proof

Save `editor-proof.csv` from the [proof files](21-print-check.md). Open it beside `repeat-id.csv` and find the one changed field. Keep the old proof so you can explain the correction.

![The approved West door print is 12. The attempt uses 99.](../../../assets/illustrations/office-video/proof-check-the-labels-desk.png)

## 2. Save `check-the-labels.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "album-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Picture expected[] = {
        {8, "East entry"}, {30, "Lift"}, {12, "West door"}
    };
    size_t count = sizeof expected / sizeof expected[0];
    size_t line;
    struct Album proof = {0};
    enum AlbumRead result = load_album("editor-proof.csv", &proof, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    int same = proof.count == count;
    if (!same) puts("Check the number of pictures");
    for (size_t i = 0; same && i < count; ++i) {
        const struct Picture *actual = &proof.items[i];
        same = expected[i].id == actual->id &&
               strcmp(expected[i].title, actual->title) == 0;
        if (!same) printf("Check proof page %zu\n", i + 1);
    }
    if (same) puts("Three labels agree");
    release_album(&proof);
    return !same;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-labels.c album-file.c album.c csv-picture.c record.c -o check-the-labels.exe
.\check-the-labels.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-labels.c album-file.c album.c csv-picture.c record.c -o check-the-labels
./check-the-labels
```

## 4. Check the result

Compare your terminal with this example.

```text
Three labels agree
```

The reader checks the file format and the uniqueness of each ID. Only the editor’s list can tell us which ID belongs to West door. The length check protects the first array access. The loop stops at the first disagreement and adds one to the array index to get the page.

![The editor confirms 12 and all three labels then agree.](../../../assets/illustrations/office-video/proof-check-the-labels-result.png)

## 5. Try one change

In a practice copy change the last ID in the CSV file to 99. It is unused in the proof. Expect Check proof page 3. Restore the confirmed 12. Try changing the capital W to a small w. This check compares the exact printed words.

[Previous](23-remember-a-line.md) · [Next](25-keep-id-and-page.md) · [Course contents](index.md) · [Office conversation 264](../../../videos/scripts/meet-umicom/264-check-the-labels.md)

-->
