<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/39-visitor-proof.md

PURPOSE:
Verify the expected row order both before saving and after reopening a new file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the reordered scores and check the file

Open `scores.csv` and `moved.csv`. The first is the starting table. The second contains the intended order. Use a fresh folder where `new-order.csv` does not yet exist.

## 1. Check two different questions

Move row 3 to row 1. Compare the result in memory with the independent table from `moved.csv`. Only after that comparison succeeds should the program write a new file.

![Follow both comparisons. moved.csv        3:33    1:72    2:73](../../../assets/illustrations/c-workshop/score-series/edit-39-trace.svg)

## 2. Read `save-order.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c) · [move-result.h](../../../labs/native/score-series/move-result.h) and [move-result.c](../../../labs/native/score-series/move-result.c) · [score-output.h](../../../labs/native/score-series/score-output.h) and [score-output.c](../../../labs/native/score-series/score-output.c)

Input for this exercise · [scores.csv](../../../labs/native/score-series/scores.csv) · [moved.csv](../../../labs/native/score-series/moved.csv)

Save [save-order.c](../../../labs/native/score-series/save-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "csvfile.h"
#include "move-result.h"
#include "score-output.h"

int main(void)
{
    struct table t, expected;
    int status = load_csv("scores.csv", &t);
    if (!status)
        status = load_csv("moved.csv", &expected);
    if (status)
        return status;
    if (!move_row(&t, 3, 1) || !same_order(&t, &expected)) {
        puts("Unexpected order");
        return 1;
    }
    status = save_checked(&t, "new-order.csv");
    if (!status)
        puts("Checked new-order.csv");
    return status;
}
```

The call to `save_checked` opens the new file again and compares it with the table sent to the writer. This second check answers a different question. A file can faithfully reproduce a calculation that was wrong to begin with.

## 3. Build and check the result

Choose one terminal in the folder containing `save-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra save-order.c bounded.c results.c columns.c csvfile.c move-result.c score-output.c -o save-order.exe
.\save-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra save-order.c bounded.c results.c columns.c csvfile.c move-result.c score-output.c -o save-order
./save-order
echo $?
```

![Read the new file. 3,33](../../../assets/illustrations/c-workshop/score-series/edit-39-result.svg)

In another fresh practice folder change the destination row from 1 to 2. Keep `moved.csv` unchanged. Expect `Unexpected order`, status 1 and no new output. If the correct program returns 2, check both inputs and the output name before running again.

[Practice guide](../../../simple-steps/prepare-a-visitor-guide.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](38-page-cases.md) · [Episode 200](../../../videos/scripts/meet-umicom/200-visitor-proof.md) · [Next](../growing/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Review the chosen cover, create a separate CSV and compare the order and captions after reopening it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a visitor guide and check the order

Two people can look at two correct lists and still disagree. The exhibition catalogue begins with West door. The reception copy needs Lift on the cover. Give the second copy a distinct name and check the contents of that file.

## 1. Put the preview beside the brief

Use [the four-page setup](32-print-order.md) and a new output name. The practice input is `walk.csv`. The output will be `reception.csv`. Check first that it doesn’t exist. Leave your originals alone. You’ll use a C17 library with exclusive creation support, just as in [the earlier export](18-new-copy.md).

![The exhibition list begins with West door. Reception needs Lift at the front.](../../../assets/illustrations/office-video/caption-visitor-proof-desk.png)

## 2. Save `visitor-proof.c`

Use the [practice folder and support files](00-files.md). Copy `walk.csv` from [the visitor guide setup](32-print-order.md). Include both placement files.

```c
#include "csv-sheet.h"
#include "placement.h"
#include "corrections.h"
#include "edition.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply the input and a new name");
        return 1;
    }
    struct Sheet draft, proof;
    if (load_csv_sheet(argv[1], &draft) != 0) return 1;
    enum Placement change = place_picture(&draft, 17, 1);
    if (change == NO_PAGE || change == NO_PICTURE) {
        puts("Cannot prepare the cover");
        return 1;
    }
    for (size_t i = 0; i < draft.count; ++i) {
        printf("%zu  %s\n", i + 1, draft.items[i].title);
    }
    printf("Type save to create %s\n", argv[2]);
    struct Row answer;
    enum RowResult result = read_row(stdin, &answer);
    if (result == ROW_ERROR) return 1;
    if (result != ROW_OK || strcmp(answer.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }

    enum SaveStatus saved = save_copy(argv[2], &draft);
    if (saved == NOT_CREATED) {
        puts("Cannot create a new copy");
        return 1;
    }
    /* Compare the reopened sheet in page order before handing it over. */
    if (saved != SAVED || load_csv_sheet(argv[2], &proof) != 0 ||
        !equal_sheet(&draft, &proof)) {
        puts("Do not use this copy");
        return 1;
    }
    printf("Checked %s, cover %d, %zu pages\n",
           argv[2], proof.items[0].id, proof.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra visitor-proof.c placement.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o visitor-proof.exe
.\visitor-proof.exe walk.csv reception.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra visitor-proof.c placement.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o visitor-proof
./visitor-proof walk.csv reception.csv
```

## 4. Follow the conversation

Type `save` and press Enter if all four pages match. Compare your terminal with this example.

```text
1  Lift
2  West door
3  Loading bay
4  East entry
Type save to create reception.csv
save
Checked reception.csv, cover 17, 4 pages
```

The single word `save` is your reply. A blank line cancels the request. A successful check means that IDs, titles and page order agreed when we reopened the copy. A failure during writing or closing may leave a partial file. Keep it separate. The program cannot prevent someone from editing either file later.

![The terminal confirms four pages. The reopened file starts with the lift then the west door.](../../../assets/illustrations/office-video/caption-visitor-proof-result.png)

## 5. Try one change

Run the same command once more and type `save`. With the first output still present, expect `Cannot create a new copy`. Now open both lists as plain text. Confirm that `walk.csv` still starts with 12 and that `reception.csv` starts with 17.

[Previous](38-page-cases.md) · [Next](../../../simple-steps/prepare-a-visitor-guide.md) · [Course contents](index.md) · [Office conversation 200](../../../videos/scripts/meet-umicom/200-visitor-proof.md)

[Continue with a fifth photograph](../growing/index.md). The four-page list is full. Where can the ramp go?

-->
