<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/37-count-the-replies.md

PURPOSE:
Compare expected and actual match counts for a table of cases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the expected number of matches

**How can I tell if a change breaks the search?**

## 1. Write the expected answers first

Use only `input` and `output`. Before you look at the code, write down how many names contain `put`, `in` and `av`. Add an empty request and apply the rule we chose earlier.

![Predict the four counts. empty            0](../../../assets/illustrations/c-workshop/score-series/fragment-37-trace.svg)

## 2. Read `count-results.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [count-results.c](../../../labs/native/score-series/count-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct test { const char *key; size_t expected; };
    const struct test tests[] = {{"put", 2}, {"in", 1}, {"av", 0}, {"", 0}};
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        size_t actual = search_labels(&t, tests[i].key, INSIDE).count;
        printf("[%s] expected %zu got %zu\n",
               tests[i].key, tests[i].expected, actual);
        if (actual != tests[i].expected)
            ++failures;
    }
    return failures != 0;
}
```

Each test record stores a search term and the count we expect. The loop compares that count with the result from `search_labels`. A difference increases `failures`. The last expression returns one if any case failed.

## 3. Build and check the result

Choose one terminal in the folder containing `count-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count-results.c label-matches.c line-names.c -o count-results.exe
.\count-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count-results.c label-matches.c line-names.c -o count-results
./count-results
echo $?
```

**Expected result**

![Compare expected and actual. \[put\] expected 2 got 2](../../../assets/illustrations/c-workshop/score-series/fragment-37-result.svg)

All four pairs of counts should agree and the exit status should be zero. The two empty brackets stand for a deliberately empty key.

**Try it yourself.** Change the expected count for `put` to one and run the example again. The first row should disagree and the exit status should be one. Restore the original expectation after checking that the failure is visible.

[Practice guide](../../../simple-steps/choose-a-bookmark.md) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](36-unfinished-line.md) · [Episode 389](../../../videos/scripts/meet-umicom/389-count-the-replies.md) · [Next](38-verify-highlights.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the reply and the number of matches together.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn a sheet of predictions into a C check

An empty search and a search for `roof` both leave us with no rows. Only one is a valid search. A useful check tells those two situations apart.

## 1. Prepare the answer sheet

Read `lift-names.txt`. Make three columns for the request, the reply you expect and the number of rows. For the first line, count the names that begin with `li`. Count again with the same letters anywhere in a name.

![A count of zero cannot explain why the list is empty.](../../../assets/illustrations/office-video/find-count-the-replies-desk.png)

## 2. Save `count-the-replies.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

struct Prediction {
    const char *part;
    enum Scope mode;
    enum FindReply reply;
    size_t rows;
};

int main(void)
{
    const struct Prediction sheet[] = {
        {"li", AT_START, SEARCHED, 2},
        {"li", ANYWHERE, SEARCHED, 4},
        {"li", WHOLE_WORD, SEARCHED, 0},
        {" LiFt ", WHOLE_WORD, SEARCHED, 4},
        {"roof", ANYWHERE, SEARCHED, 0},
        {"", ANYWHERE, NEED_TEXT, 0},
        {"bay lift", WHOLE_WORD, SINGLE_WORD, 0}
    };
    struct Shelf desk = {0};
    struct Results menu = {0};
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    int errors = 0;
    for (size_t i = 0; i < sizeof sheet / sizeof sheet[0]; ++i) {
        const struct Prediction *p = &sheet[i];
        enum FindReply got = find_labels(&desk, p->part, p->mode, &menu);
        if (got != p->reply || menu.count != p->rows) {
            printf("Line %zu got %s and %zu rows\n",
                   i + 1, find_reply(got), menu.count);
            ++errors;
        }
    }
    printf("Differences: %d\n", errors);
    return errors != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-the-replies.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o count-the-replies.exe
.\count-the-replies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-the-replies.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o count-the-replies
./count-the-replies
```

## 4. Check the result

Compare your terminal with this example.

```text
Differences: 0
```

The division gives the number of entries in the array. Each trip around the loop checks one prediction. The two vertical bars mean that a difference in either column is enough to report the line. The same menu is reused, just as it would be at the desk.

![With one wrong prediction the difference count should be 1.](../../../assets/illustrations/office-video/find-count-the-replies-result.png)

## 5. Try one change

In the sixth prediction, replace `NEED_TEXT` with `SEARCHED`. You should see `Line 6 got Type part of a name and 0 rows` and one difference. Restore the prediction and add a check for `bay` as a complete word.

[Previous](36-unfinished-line.md) · [Next](38-verify-highlights.md) · [Course contents](index.md) · [Office conversation 389](../../../videos/scripts/meet-umicom/389-count-the-replies.md)

-->
