<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/19-check-the-set.md

PURPOSE:
Check the entire request and report every number outside the subset.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find every requested lesson that is missing

**Should the search stop after the first missing number?**

## 1. Check each request

Write the four requested numbers in one column. Beside each one, put a tick only if you can find it in the extract. Compare your last two decisions with your first two.

![Mark the requests. 120     missing](../../../assets/illustrations/c-workshop/score-series/outline-key-19-trace.svg)

## 2. Read `requested-topics.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c)

Save [requested-topics.c](../../../labs/native/score-series/requested-topics.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    const int wanted[] = {50, 49, 42, 120};
    size_t missing = 0;
    for (size_t i = 0; i < sizeof wanted / sizeof wanted[0]; ++i) {
        if (!by_number(&outline, wanted[i])) {
            printf("Missing %d\n", wanted[i]);
            ++missing;
        }
    }
    printf("Total missing %zu\n", missing);
    return 0;
}
```

The search function can stop when it finds a particular number. The outer loop still has a separate job. It makes one call per request, prints the missing numbers and increases the count only for those requests.

## 3. Build and check the result

Choose one terminal in the folder containing `requested-topics.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra requested-topics.c topic-list.c -o requested-topics.exe
.\requested-topics.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra requested-topics.c topic-list.c -o requested-topics
./requested-topics
echo $?
```

**Expected result**

![Check the complete list of misses. Total missing 2](../../../assets/illustrations/c-workshop/score-series/outline-key-19-result.svg)

The missing numbers are 49 and 120. The program finds both omissions in one pass through the requests.

**Try it yourself.** Add 43 at the end of the array and run the program again. The number of requests increases by one. The number of missing entries should stay at two. Why does the loop include the new element automatically?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](18-compare-the-label.md) · [Episode 479](../../../videos/scripts/meet-umicom/479-check-the-set.md) · [Next](20-caption-the-report.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Collect missing photo numbers before deciding whether to print.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check that every requested print has a caption

You need four captions from a guide with ten photographs. Counting ten pages tells you nothing about which four are there. A missing number on the last request would leave you with an incomplete set.

## 1. Make a short list

Compare these numbers with `revised.csv`. Put a tick beside 8, 44, 30 and 99 if you can find them. Leave a gap where you are unsure. Check by number even if you recognise a caption.

![The guide has captions for 8, 44 and 30. It has no entry for 99.](../../../assets/illustrations/office-video/match-check-the-set-desk.png)

## 2. Save `check-the-set.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    int wanted[] = {8, 44, 30, 99};
    size_t count = sizeof wanted / sizeof wanted[0];
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t missing = 0;
    for (size_t i = 0; i < count; ++i) {
        if (!album_find(&book, wanted[i])) {
            printf("Missing photo %d\n", wanted[i]);
            ++missing;
        }
    }
    release_album(&book);
    printf("Found %zu of %zu\n", count - missing, count);
    return missing ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-set.c album-file.c album.c csv-picture.c record.c -o check-the-set.exe
.\check-the-set.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-set.c album-file.c album.c csv-picture.c record.c -o check-the-set
./check-the-set
```

## 4. Check the result

Compare your terminal with this example.

```text
Missing photo 99
Found 3 of 4
```

This first run deliberately reports a problem and returns 1. The loop keeps checking after a miss so that you can investigate all the gaps in one visit. The count is for requests. Asking for the same number twice would count two requests.

![The report identifies photo 99 as the missing request.](../../../assets/illustrations/office-video/match-check-the-set-result.png)

## 5. Try one change

Try 98 and 99 as the last two requests. Expect two messages. Then use the four verified numbers from the previous lesson. You should see `Found 4 of 4` and a successful exit status.

[Previous](18-compare-the-label.md) · [Next](20-caption-the-report.md) · [Course contents](index.md) · [Office conversation 479](../../../videos/scripts/meet-umicom/479-check-the-set.md)

-->
