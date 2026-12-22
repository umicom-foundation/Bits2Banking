<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/06-first-word-box.md

PURPOSE:
Read the same answer after reversing the order of the search words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the first clue with its position

A name can contain both words in either order. The viewer puts one pair of brackets around the first word you typed. Try reversing the words without changing the label.

## 1. Count the two starting positions

Write `east sign`. With the e at position 0, count four letters and one space. The s is at position 5. Predict where the opening bracket belongs for `sign east`. Repeat for `east sign`.

![The first word typed starts at position 5 in the saved name.](../../../assets/illustrations/office-video/pair-first-word-box-desk.png)

## 2. Save `first-word-box.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *question[] = {"sign east", "east sign"};
    for (size_t i = 0; i < 2; ++i) {
        if (match_pair(&desk, question[i], &answers) != PAIR_READY) return 1;
        if (answers.count != 1) return 1;
        printf("%s at %zu\n", answers.part, answers.row[0].offset);
        print_results(&answers);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-word-box.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o first-word-box.exe
.\first-word-box.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-word-box.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o first-word-box
./first-word-box
```

## 4. Check the result

Compare your terminal with this example.

```text
sign at 5
1  east [sign]  8
east at 0
1  [east] sign  8
```

Both lookups find the same bookmark. The first list tells the program which letters to mark. The second tells it whether to keep the row. `match_pair` copies the matching row, including its position, before the two temporary lists go out of scope.

![The number stays at 8. Only the highlighted word changes.](../../../assets/illustrations/office-video/pair-first-word-box-result.png)

## 5. Try one change

Change the two requests to `"sign inside"` and `"inside sign"`. Both should find photo 44. The second highlight should start at 5. Why is it safe to read row zero here?

[Previous](05-two-different-words.md) · [Next](07-same-photo-trap.md) · [Course contents](index.md) · [Office conversation 398](../../../videos/scripts/meet-umicom/398-first-word-box.md)
