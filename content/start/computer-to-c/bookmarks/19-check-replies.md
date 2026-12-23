<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/19-check-replies.md

PURPOSE:
Check the return value alongside the selected line for valid and unrelated sources.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the reply and the destination

Start with line 7 selected. Give the program the correct division text under a different source name. Then try the correct name. Watch both the reply and the line number.

## 1. Distinguish a result from a previous value

The search writes the destination only on success. A return value of zero means the earlier selection is still in the variable. The program checks for that exact result before trying the valid mark.

![Keep two measurements. Correct label     1             11](../../../assets/illustrations/c-workshop/score-series/mark-19-trace.svg)

## 2. Read `check-destination.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [average-after.txt](../../../labs/native/score-series/average-after.txt) · [division-mark.txt](../../../labs/native/score-series/division-mark.txt) · [wrong-source.txt](../../../labs/native/score-series/wrong-source.txt)

Save [check-destination.c](../../../labs/native/score-series/check-destination.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct mark good, other;
    if (!read_listing("average-after.txt", &src) ||
        load_mark("division-mark.txt", &good) ||
        load_mark("wrong-source.txt", &other))
        return 2;
    size_t position = 7;
    int first = resolve_mark(&src, "average.c", &other, &position);
    printf("Other: %d at %zu\n", first, position);
    int ok = !first && position == 7;
    int second = resolve_mark(&src, "average.c", &good, &position);
    printf("Same: %d at %zu\n", second, position);
    return !(ok && second && position == 11);
}
```

File operations in this example return zero on success. The search helper returns 1 for a match. Read each function’s contract before interpreting the number beside it.

## 3. Build and check the result

Choose one terminal in the folder containing `check-destination.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-destination.c bounded.c listing.c source-mark.c mark-file.c -o check-destination.exe
.\check-destination.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-destination.c bounded.c listing.c source-mark.c mark-file.c -o check-destination
./check-destination
echo $?
```

![Check both replies. Other: 0 at 7](../../../assets/illustrations/c-workshop/score-series/mark-19-result.svg)

Change the starting line to 6. Update the check that expects the old line to be 7 as well. The first reply should now show 6, while the successful search still gives 11.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](18-reopen-photo.md) · [Episode 290](../../../videos/scripts/meet-umicom/290-check-replies.md) · [Next](20-read-the-walk.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare each actual reply and retained ID with a prediction made before the run.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the reply and the number left behind

Suppose your program says “Check line 3” and quietly changes the photograph anyway. Checking the message alone would miss the problem. Give each example two expected answers.

## 1. Prepare an answer sheet

Write 30 at the top of each column on your sheet. This time every check starts from the same number. Read each file in [the practice set](13-saved-files.md). Predict both the reply and the final number. Compare them with the last two fields in each row below.

![Both the reply and the final number matter.](../../../assets/illustrations/office-video/saved-check-replies-desk.png)

## 2. Save `check-replies.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "saved-mark.h"
#include <stdio.h>

struct Check {
    const char *file;
    enum MarkRead reply;
    int after;
};

int main(void)
{
    const struct Check cases[] = {
        {"window.txt",      MARK_OK,     17},
        {"extra-mark.txt",  MARK_EXTRA,  30},
        {"letter-mark.txt", MARK_NUMBER, 30},
        {"studio-mark.txt", MARK_GUIDE,  30}
    };
    int mistakes = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int id = 30;
        enum MarkRead got = read_mark(cases[i].file, &id);
        if (got != cases[i].reply || id != cases[i].after) {
            printf("%s  Expected %s / %d  Got %s / %d\n",
                   cases[i].file, mark_message(cases[i].reply),
                   cases[i].after, mark_message(got), id);
            ++mistakes;
        }
    }
    printf("Differences %d\n", mistakes);
    return mistakes != 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-replies.c saved-mark.c mark-number.c row.c -o check-replies.exe
.\check-replies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-replies.c saved-mark.c mark-number.c row.c -o check-replies
./check-replies
```

## 4. Check the result

Compare your terminal with this example.

```text
Differences 0
```

The two vertical bars mean “or”. Either difference is enough to report a problem. Setting `id` inside the loop gives every case the same starting point. If the file is missing, the message tells you which case to investigate.

![One deliberate difference in the second field is reported.](../../../assets/illustrations/office-video/saved-check-replies-result.png)

## 5. Try one change

Change only the expected ID for `extra-mark.txt` to 17. Predict the exact line before you rebuild. You should see “Expected Check line 3 / 17  Got Check line 3 / 30”. Put the original prediction back and check again.

[Previous](18-reopen-photo.md) · [Next](20-read-the-walk.md) · [Course contents](index.md) · [Office conversation 290](../../../videos/scripts/meet-umicom/290-check-replies.md)

-->
