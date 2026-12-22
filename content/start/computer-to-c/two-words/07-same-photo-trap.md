<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/07-same-photo-trap.md

PURPOSE:
Show why matching photo numbers can give the wrong answer for a bookmark search.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the name even when the numbers agree

Two departments have bookmarked print 8. One calls it `east door`. The other calls it `new sign`. Does either of those names contain both east and sign?

## 1. Fold the page down the middle

Open `same-print.txt`. Write the names on the left and the photo numbers on the right. Hide the numbers while you search for both words. Then hide the names and compare the number lists. Can you see why 8 might creep in?

![No single note on picture 8 contains both words.](../../../assets/illustrations/office-video/pair-same-photo-trap-desk.png)

## 2. Save `same-photo-trap.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("same-print.txt", &desk).result != SHELF_OK) return 1;
    struct Results east, sign;
    if (find_labels(&desk, "east", WHOLE_WORD, &east) != SEARCHED) return 1;
    if (find_labels(&desk, "sign", WHOLE_WORD, &sign) != SEARCHED) return 1;

    puts("Same photo");
    for (size_t i = 0; i < east.count; ++i)
        for (size_t j = 0; j < sign.count; ++j)
            if (east.row[i].mark.photo == sign.row[j].mark.photo)
                printf("%s / %s\n", east.row[i].mark.name, sign.row[j].mark.name);

    puts("Both words in one name");
    if (match_pair(&desk, "east sign", &answers) != PAIR_READY) return 1;
    print_results(&answers);
    return answers.count == 1 && answers.row[0].mark.photo == 55 ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-photo-trap.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o same-photo-trap.exe
.\same-photo-trap.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-photo-trap.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o same-photo-trap
./same-photo-trap
```

## 4. Check the result

Compare your terminal with this example.

```text
Same photo
east door / new sign
sign east / sign east
Both words in one name
1  sign [east]  55
```

The first comparison lists pairs with the same number. That would help you find two people’s bookmarks for one photograph. The second comparison requires both words in one name. The final line checks the count before it reads the first answer.

![Picture 55 has both words on one bookmark.](../../../assets/illustrations/office-video/pair-same-photo-trap-result.png)

## 5. Try one change

In a practice copy only, change `new sign=8` to `new sign=44`. Predict which line disappears. Why does the final choice stay the same? Put the original number back after checking.

[Previous](06-first-word-box.md) · [Next](08-find-the-sign.md) · [Course contents](index.md) · [Office conversation 399](../../../videos/scripts/meet-umicom/399-same-photo-trap.md)
