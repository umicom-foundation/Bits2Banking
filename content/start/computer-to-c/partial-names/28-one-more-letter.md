<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/28-one-more-letter.md

PURPOSE:
Compare the results as a prefix grows one letter at a time.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Narrow a search one letter at a time

**How many letters do I need to type?**

## 1. Find the first difference

Write `prompt` above `printf`. Compare the first letters, then the first two, then the first three. Stop as soon as only one name still begins with everything you have typed.

![Compare the third letters. Choice          o or i](../../../assets/illustrations/c-workshop/score-series/fragment-28-trace.svg)

## 2. Read `narrow-prefix.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [narrow-prefix.c](../../../labs/native/score-series/narrow-prefix.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    const char name[] = "prompt";
    char key[sizeof name] = {0};
    for (size_t i = 0; name[i]; ++i) {
        key[i] = name[i];
        struct hits h = search_labels(&t, key, PREFIX);
        printf("%s %zu\n", key, h.count);
    }
    return 0;
}
```

The array `key` starts full of zeros. The loop copies one letter from `name` on each pass. The following byte is still zero, so the new prefix is a complete string. We count the matching names after every addition.

## 3. Build and check the result

Choose one terminal in the folder containing `narrow-prefix.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra narrow-prefix.c label-matches.c line-names.c -o narrow-prefix.exe
.\narrow-prefix.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra narrow-prefix.c label-matches.c line-names.c -o narrow-prefix
./narrow-prefix
echo $?
```

**Expected result**

![Watch the count drop. pro 1](../../../assets/illustrations/c-workshop/score-series/fragment-28-result.svg)

The count first falls to one at `pro`. Adding more letters from `prompt` keeps that one match. A prefix can become unique before the word is complete.

**Try it yourself.** Use `printf` as the word to build. The first unique prefix is now `pri`. If your first result already contains six letters, check whether you copied the whole word before entering the loop.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](27-clear-old-answers.md) · [Episode 380](../../../videos/scripts/meet-umicom/380-one-more-letter.md) · [Next](29-finish-the-start.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a search against the original list when letters are added or taken away.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Refine a search and broaden it again

Start with the letter e. Look at [today’s names](00-files.md#visit-namestxt) and count every label that contains one. Remember that side ends with e. There may be more matches than you expect.

## 1. Trace the search one line at a time

Each string in the array below represents the text after an edit. In this demonstration the edits are already written out. The program has no live keyboard handler. Look at which list each call searches.

![Anywhere includes the last letter of side.](../../../assets/illustrations/office-video/find-one-more-letter-desk.png)

## 2. Save `one-more-letter.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    const char *edits[] = {"e", "ea", "east l", "ea", "e"};
    struct Results results;
    for (size_t i = 0; i < 5; ++i) {
        if (find_labels(&desk, edits[i], ANYWHERE, &results) != SEARCHED)
            return 1;
        printf("[%s]  %zu\n", edits[i], results.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-more-letter.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-more-letter.exe
.\one-more-letter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-more-letter.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-more-letter
./one-more-letter
```

## 4. Check the result

Compare your terminal with this example.

```text
[e]  3
[ea]  2
[east l]  1
[ea]  2
[e]  3
```

All five requests start from `desk`. That is why the shorter request can bring back the ramp. A search through just the last answer would have lost that possibility. Scanning the four names again keeps the behaviour easy to predict.

![Look in the original list after every edit.](../../../assets/illustrations/office-video/find-one-more-letter-result.png)

## 5. Try one change

Change `ANYWHERE` to `AT_START`. Predict `2, 2, 1, 2, 2`. Explain the difference using the position of the e in side.

[Previous](27-clear-old-answers.md) · [Next](29-finish-the-start.md) · [Course contents](index.md) · [Office conversation 380](../../../videos/scripts/meet-umicom/380-one-more-letter.md)

-->
