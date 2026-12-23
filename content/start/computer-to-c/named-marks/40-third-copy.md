<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/40-third-copy.md

PURPOSE:
Save a combined list in a separate file and verify the statements it opens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the combined list and check the source statements

Choose a fresh folder without `combined-new.txt`. Read the original program and write down the lines for sum, average and output. Compare your numbers with the two input files.

## 1. Check the result in two ways

The program combines the lists, saves a separate file and reads it back. It checks the count and every pair in order. Finally it opens the source line for each entry read back.

![Compare the three statements. output    11     display the average](../../../assets/illustrations/c-workshop/score-series/named-40-trace.svg)

## 2. Read `verify-combined.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c) · [combine-names.h](../../../labs/native/score-series/combine-names.h) and [combine-names.c](../../../labs/native/score-series/combine-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt) · [base-names.txt](../../../labs/native/score-series/base-names.txt) · [output-names.txt](../../../labs/native/score-series/output-names.txt)

Save [verify-combined.c](../../../labs/native/score-series/verify-combined.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "name-file.h"
#include "combine-names.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct table a, b, result, reopened;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src) ||
        load_names("base-names.txt", src.count, &a, &bad) ||
        load_names("output-names.txt", src.count, &b, &bad))
        return 2;
    if (combine_names(&a, &b, src.count, &result) != COMBINED)
        return 1;
    if (write_names("combined-new.txt", src.count, &result) ||
        load_names("combined-new.txt", src.count, &reopened, &bad))
        return 2;
    if (!equal_names(&result, &reopened))
        return 1;
    for (size_t i = 0; i < reopened.count; ++i) {
        const struct label *r = &reopened.rows[i];
        printf("%s %zu:%s\n", r->name, r->line, line_at(&src, r->line));
    }
    return 0;
}
```

The comparison proves agreement between the two tables. Reading the statements answers a different question. Check that sum opens the addition, average opens the division and output opens the call that displays the result.

## 3. Build and check the result

Choose one terminal in the folder containing `verify-combined.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-combined.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o verify-combined.exe
.\verify-combined.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-combined.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o verify-combined
./verify-combined
echo $?
```

![Read the reopened source. output 11:    printf("The average is %f\\n", average);](../../../assets/illustrations/c-workshop/score-series/named-40-result.svg)

In a fresh practice copy change `output=11` to `output=6` in the second input file. The file comparison can still succeed. The last line now shows the prompt. Explain why checking the name and the number after saving could not catch that choice.

[Practice guide](../../../simple-steps/combine-photo-lists.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](39-stop-at-a-clash.md) · [Episode 352](../../../videos/scripts/meet-umicom/352-third-copy.md) · [Next](../partial-names/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Create a separate file for the agreed names and check every entry after reopening it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the combined list and read it back

The receptionist wants to keep the two original files. Make a third file containing the names you have agreed on. Reopen it before handing it over.

## 1. Write down the order you expect

Use the [front desk](00-files.md#front-desktxt) and [visitor](00-files.md#desk-visittxt) lists. Expect arrival, window, ramp and east. Check that `together.txt` is a new name in your practice folder. If you tried this before, leave your copy in place and use a fresh folder.

![Both source files remain available for comparison.](../../../assets/illustrations/office-video/names-third-copy-desk.png)

## 2. Save `third-copy.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0}, visit = {0}, reopened = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) {
        puts("Check the two lists");
        return 1;
    }
    struct Shelf agreed = desk;
    struct Combination r = combine_marks(&agreed, &visit);
    if (r.problem) {
        printf("Card %zu  %s\n", r.problem, change_message(r.result));
        return 1;
    }
    const char *path = "together.txt";
    enum ShelfResult written = save_shelf(path, &agreed);
    if (written != SHELF_OK) {
        puts(shelf_message(written));
        return 1;
    }
    if (load_shelf(path, &reopened).result != SHELF_OK ||
        reopened.count != agreed.count) {
        puts("Check the saved list");
        return 1;
    }
    for (size_t i = 0; i < agreed.count; ++i) {
        const struct NamedMark *card = &reopened.card[i];
        if (strcmp(card->name, agreed.card[i].name) != 0 ||
            card->photo != agreed.card[i].photo) {
            printf("Check card %zu\n", i + 1);
            return 1;
        }
        printf("%s=%d\n", card->name, card->photo);
    }
    puts("All names and numbers match");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra third-copy.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o third-copy.exe
.\third-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra third-copy.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o third-copy
./third-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival=12
window=17
ramp=21
east=8
All names and numbers match
```

`agreed` starts as a copy of the desk list. `reopened` receives the file contents. The count check comes before the loop so each position exists in both lists. The final message tells you that the pairs and their order survived the trip to disk. You still need the right photo guide.

![Every name and number must match in the same position.](../../../assets/illustrations/office-video/names-third-copy-result.png)

## 5. Try one change

Run it again with the same output name. Expect `Cannot create new file`. Now try the evening list from [the last exercise](39-stop-at-a-clash.md). Why does the program now stop before it tries to create a file?

[Previous](39-stop-at-a-clash.md) · [Next](../../../simple-steps/combine-photo-lists.md) · [Course contents](index.md) · [Office conversation 352](../../../videos/scripts/meet-umicom/352-third-copy.md)

[Next · Look for a name beginning with east](../partial-names/01-remember-east.md)

-->
