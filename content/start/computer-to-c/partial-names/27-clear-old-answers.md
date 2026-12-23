<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/27-clear-old-answers.md

PURPOSE:
Replace all results on each query, including a search with no match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Replace old results on every search

**Why can I still select an old result?**

## 1. Trace three requests in order

Write down `put`, `sum` and `out`. Use the same two names, `input` and `output`, for every search. Beside each request write the number of matches and whether a second row exists.

![Predict when row two exists. sum           0       no](../../../assets/illustrations/c-workshop/score-series/fragment-27-trace.svg)

## 2. Read `fresh-results.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [fresh-results.c](../../../labs/native/score-series/fresh-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    const char *keys[] = {"put", "sum", "out"};
    struct hits menu = {0};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        menu = search_labels(&t, keys[i], INSIDE);
        printf("%s -> %zu\n", keys[i], menu.count);
        if (choice(&menu, 2))
            puts("Row 2 available");
    }
    return 0;
}
```

Each call starts with an empty result structure. The assignment to `menu` replaces the previous results even when the new count is zero. The call to `choice` uses the new count to decide whether row two exists.

## 3. Build and check the result

Choose one terminal in the folder containing `fresh-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra fresh-results.c label-matches.c line-names.c -o fresh-results.exe
.\fresh-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra fresh-results.c label-matches.c line-names.c -o fresh-results
./fresh-results
echo $?
```

**Expected result**

![Read one search at a time. sum -\> 0](../../../assets/illustrations/c-workshop/score-series/fragment-27-result.svg)

The three counts are two, zero and one. Only the first search should print `Row 2 available`. Watch for that message after a later query.

**Try it yourself.** Try two requests in the opposite order, `sum` followed by `put`. The message about row two should appear after the second request only. If old results survive, look for an assignment inside a success condition.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](26-search-and-back.md) · [Episode 379](../../../videos/scripts/meet-umicom/379-clear-old-answers.md) · [Next](28-one-more-letter.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check that a previous result cannot be selected after an empty, invalid or unsuccessful request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Clear old choices when a new request fails

You search for east and get two answers. You try a different name and receive a warning. If the second choice is still available, you might open a picture that belongs to the first search.

## 1. Keep the same results variable

In [find_labels](00-files.md#partialc), follow the return after an invalid request. Then look for the assignment after the loop. Both write to the caller’s results. The example below deliberately uses the same variable three times.

![A new request replaces the previous menu.](../../../assets/illustrations/office-video/find-clear-old-answers-desk.png)

## 2. Save `clear-old-answers.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    struct Results menu;
    const char *requests[] = {"east", "east!", "south"};
    for (size_t i = 0; i < 3; ++i) {
        enum FindReply r = find_labels(&desk, requests[i], AT_START, &menu);
        printf("[%s]  %s  Choices %zu\n", requests[i], find_reply(r), menu.count);
    }
    printf("Saved names %zu\n", desk.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra clear-old-answers.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o clear-old-answers.exe
.\clear-old-answers.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra clear-old-answers.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o clear-old-answers
./clear-old-answers
```

## 4. Check the result

Compare your terminal with this example.

```text
[east]  Ready  Choices 2
[east!]  Use letters, digits and spaces  Choices 0
[south]  Ready  Choices 0
Saved names 4
```

The second request is refused. The third request is accepted, but none of the names start with south. In both cases the previous two choices disappear. The four saved cards are still there. Here `Ready` means the program could carry out the search.

![No choice is available until another search finds a name.](../../../assets/illustrations/office-video/find-clear-old-answers-result.png)

## 5. Try one change

Try `east`, `south` and `east` in that order. Predict the counts. Then put an empty string in the middle. What changes besides the count?

[Previous](26-search-and-back.md) · [Next](28-one-more-letter.md) · [Course contents](index.md) · [Office conversation 379](../../../videos/scripts/meet-umicom/379-clear-old-answers.md)

-->
