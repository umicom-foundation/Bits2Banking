<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/21-proof-values.md

PURPOSE:
Compare two files in row order and detect a single changed score.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two lists after reading them back

Open `six.csv` and `changed-six.csv`. They have the same header and the same number of records. Compare the last score in each file.

## 1. Check both fields in order

First compare the counts. Next compare the positions and scores at each index. The function can stop at the first difference. Equal values in a different order would also fail this check.

![Find a single changed field. changed-six.csv          6                6               73](../../../assets/illustrations/c-workshop/score-series/grow-21-trace.svg)

## 2. Read `compare-six.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [list-file.h](../../../labs/native/score-series/list-file.h) and [list-file.c](../../../labs/native/score-series/list-file.c)

Input for this exercise · [six.csv](../../../labs/native/score-series/six.csv) · [changed-six.csv](../../../labs/native/score-series/changed-six.csv)

Save [compare-six.c](../../../labs/native/score-series/compare-six.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "list-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct list a = {0}, b = {0};
    int status = load_results(argv[1], &a);
    if (!status)
        status = load_results(argv[2], &b);
    if (!status) {
        int same = same_results(&a, &b);
        printf("Rows: %zu and %zu\nMatch: %d\n", a.count, b.count, same);
        status = !same;
    }
    release(&a);
    release(&b);
    return status;
}
```

The program expects two filenames after the executable name. That gives three command-line arguments including the program name. A printed match of 0 means the tables differ. Program status 1 reports the mismatch.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-six.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-six.c score-pair.c result-list.c bounded.c list-file.c -o compare-six.exe
.\compare-six.exe six.csv changed-six.csv
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-six.c score-pair.c result-list.c bounded.c list-file.c -o compare-six
./compare-six six.csv changed-six.csv
echo $?
```

![Check the mismatch. Match: 0](../../../assets/illustrations/c-workshop/score-series/grow-21-result.svg)

Pass `six.csv` twice. Expect a match of 1 and status 0. If you have the new file from the previous lesson, compare `six.csv` with `six-new.csv` as well. If there is no comparison message, check the arguments and input format.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](20-save-six.md) · [Episode 221](../../../videos/scripts/meet-umicom/221-proof-values.md) · [Next](22-independent-draft.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare parsed IDs, captions and order independently of the way the CSV was written.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the pictures after reading them back

The photographer sends a list with unquoted titles. Our writer surrounds every title with quotation marks. A printed guide should still show the same pages in the same order.

## 1. Decide what must stay the same

Use the same private folder. Check that `quoted-proof.csv` is unused. Open `five-views.csv` as text and read the first caption. After the program writes its copy, you’ll compare two independently loaded albums.

![The first two titles are the same with or without outer quotes.](../../../assets/illustrations/office-video/album-proof-values-desk.png)

## 2. Save `proof-values.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0}, copy = {0};
    size_t line;
    int ok = 0;
    if (load_album("five-views.csv", &book, &line) != READ_OK) {
        puts("Cannot read original");
    } else if (write_album("quoted-proof.csv", &book) != WROTE_COPY) {
        puts("Check the output name and file");
    } else if (load_album("quoted-proof.csv", &copy, &line) != READ_OK) {
        puts("Cannot reopen proof");
    } else {
        ok = same_album(&book, &copy);
        puts(ok ? "Same pictures in order" : "Check proof");
    }
    release_album(&copy);
    release_album(&book);
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-values.c album-file.c album.c csv-picture.c record.c -o proof-values.exe
.\proof-values.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-values.c album-file.c album.c csv-picture.c record.c -o proof-values
./proof-values
```

## 4. Check the result

Compare your terminal with this example.

```text
Same pictures in order
```

Read the two first data rows. One contains `12,West door` and the other `12,"West door"`. The reader returns the same title for each. `same_album` checks each ID and title in order. Spare places and quotation style do not affect the result.

![Both parsed first pages hold the same ID and caption.](../../../assets/illustrations/office-video/album-proof-values-result.png)

## 5. Try one change

In your program change only the file named in the second `load_album` call to `walk.csv`. Give the writer a fresh output name as well, for example `other-proof.csv`. Expect `Check proof` because the second list has just four pictures.

[Previous](20-save-six.md) · [Next](22-independent-draft.md) · [Course contents](index.md) · [Office conversation 221](../../../videos/scripts/meet-umicom/221-proof-values.md)

-->
