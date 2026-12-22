<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/37-count-the-replies.md

PURPOSE:
Check the reply and the number of matches together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
