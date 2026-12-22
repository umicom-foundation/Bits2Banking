<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/27-clear-old-answers.md

PURPOSE:
Check that a previous result cannot be selected after an empty, invalid or unsuccessful request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
