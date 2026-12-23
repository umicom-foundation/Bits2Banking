<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/35-csv-reject.md

PURPOSE:
Reject malformed CSV while keeping both fields intact on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test malformed CSV records

A useful test must catch two mistakes. The reader might accept a damaged line, or it might refuse a valid one. Test both outcomes and inspect the saved fields.

## 1. Change one part at a time

Read the invalid inputs in order. Locate the missing closing quote, the extra character after a closing quote and the quote inside an unquoted field. Then find the extra column and the empty fields.

![Test rejection and acceptance. 1,"72"       valid comparison case](../../../assets/illustrations/c-workshop/score-series/record-35-trace.svg)

## 2. Read `malformed.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c)

Save [malformed.c](../../../labs/native/score-series/malformed.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "columns.h"

int main(void)
{
    const char *bad[] = {"1,\"72", "1,\"72\"x", "1,7\"2", "1,72,",
                         ",72", "1,", "1,101", "01,72"};
    int errors = 0;
    for (size_t i = 0; i < sizeof bad / sizeof bad[0]; ++i) {
        struct result old = {2, 73};
        if (csv_result(bad[i], &old) || old.position != 2 || old.score != 73) {
            printf("Check [%s]\n", bad[i]);
            ++errors;
        }
    }
    struct result valid;
    if (!csv_result("1,\"72\"", &valid) ||
        valid.position != 1 || valid.score != 72)
        ++errors;
    printf("Failures: %d\n", errors);
    return errors != 0;
}
```

Start each attempt with `2: 73`. An invalid line must leave both fields alone. The last call uses a valid quoted score and checks its two values. This final call catches an implementation that always refuses.

## 3. Build and check the result

Choose one terminal in the folder containing `malformed.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra malformed.c results.c columns.c -o malformed.exe
.\malformed.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra malformed.c results.c columns.c -o malformed
./malformed
echo $?
```

![Check the test itself. Failures: 1](../../../assets/illustrations/c-workshop/score-series/record-35-result.svg)

Expect zero failures. In a separate practice copy change the valid last input so it contains 101. The test should now count a failure because its prediction still calls for 72. Restore the input.

[Practice guide](../../../simple-steps/proof-an-export.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](34-csv-return.md) · [Episode 151](../../../videos/scripts/meet-umicom/151-damaged-caption.md) · [Next](36-csv-load.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a hand-written table of valid and invalid CSV rows and the retained picture.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the mistakes a writer would never make

The [round-trip program](34-csv-return.md) always adds the enclosing quotation marks. If the reader accidentally accepted a missing mark, would you find out by running that program again?

![The unquoted comma produces a third field.](../../../assets/illustrations/office-video/reject-fields.png)

## Write a pair of examples

1. Write `8,"East, door"` by hand. Expect one number and a title containing a comma.
2. Leave the marks off. You’ve made a third field. Expect the reader to refuse the row.
3. Before each check put `42: Studio` on display. After refusal, check that the program kept both that number and that title.

## Test the decoder directly

Save `csv-cases.c` beside [csv-picture.c and its header](33-csv-picture.md) and [record.c and its header](06-commit.md). In the table, 1 means the row should be accepted. The two fields after it describe what should be on display after the call.

```c
#include "csv-picture.h"
#include <string.h>

int main(void)
{
    const struct {
        const char *row;
        int accepted;
        int id;
        const char *title;
    } examples[] = {
        {"8,\"East, door\"", 1, 8, "East, door"},
        {"8,East, door", 0, 42, "Studio"},
        {"12,\"Door \"\"A\"\"\"", 1, 12, "Door \"A\""},
        {"12,\"Door A", 0, 42, "Studio"},
        {"12,\"Door\"A", 0, 42, "Studio"},
        {"12,Door \"A\"", 0, 42, "Studio"},
        {"12,\"\"", 0, 42, "Studio"},
        {"012,Gate", 0, 42, "Studio"},
        {"12, Gate", 0, 42, "Studio"},
        {"999,North entry", 1, 999, "North entry"},
        {"999,North entry!", 0, 42, "Studio"}
    };
    size_t failed = 0;
    size_t count = sizeof examples / sizeof examples[0];
    for (size_t i = 0; i < count; ++i) {
        struct Picture displayed = {42, "Studio"};
        int ok = csv_picture(examples[i].row, &displayed);
        if (ok != examples[i].accepted || displayed.id != examples[i].id ||
            strcmp(displayed.title, examples[i].title) != 0) {
            printf("Check case %zu [%s]\n", i + 1, examples[i].row);
            ++failed;
        }
    }
    printf("%zu rows, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra csv-cases.c csv-picture.c record.c -o csv-cases.exe
.\csv-cases.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra csv-cases.c csv-picture.c record.c -o csv-cases
./csv-cases
```

![Refused input leaves the ID and title of Studio in place.](../../../assets/illustrations/office-video/reject-proof.png)

Look for `11 rows, 0 failed`. A refusal counts as a successful check when you predicted the refusal and the old picture stayed intact.

**Try a change.** In case two only, enclose the title in marks as you did in case one. Keep the expected answers unchanged. After compiling again you should see `Check case 2`. Now decide whether to restore the deliberately broken row or change all three expected values. Restoring the broken row keeps the test for the extra field.

[Previous](34-csv-return.md) · [Next · Why did every line pass but the whole list fail?](36-csv-load.md) · [Course contents](index.md)

[Read the office conversation for episode 151](../../../videos/scripts/meet-umicom/151-damaged-caption.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
