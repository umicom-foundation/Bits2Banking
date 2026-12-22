<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/19-check-replies.md

PURPOSE:
Compare each actual reply and retained ID with a prediction made before the run.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
