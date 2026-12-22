<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/30-read-it-back.md

PURPOSE:
Compare the contents of a reopened list with what you intended to save.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check every saved name and number

Suppose the file opens and contains two bookmarks. The count alone cannot tell you whether you saved the right two. Keep the file from [the previous example](29-write-a-list.md).

## 1. Predict what a swapped pair would do

Write `window=17` and `west door=12` in that order. Then switch the two numbers on paper. How many cards do you have now? How many point to the right photo?

![The number of names is the same on both sides.](../../../assets/illustrations/office-video/names-read-it-back-desk.png)

## 2. Save `read-it-back.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <string.h>
#include <stdio.h>

static int same(const struct Shelf *a, const struct Shelf *b)
{
    if (a->count != b->count) return 0;
    for (size_t i = 0; i < a->count; ++i) {
        if (strcmp(a->card[i].name, b->card[i].name) != 0 ||
            a->card[i].photo != b->card[i].photo) return 0;
    }
    return 1;
}

int main(void)
{
    struct Shelf wanted = {0}, found = {0};
    if (add_mark(&wanted, "window", 17) != CHANGED ||
        add_mark(&wanted, "west door", 12) != CHANGED) return 1;
    struct Report r = load_shelf("my-marks.txt", &found);
    if (r.result != SHELF_OK) {
        puts(shelf_message(r.result));
        return 1;
    }
    puts(same(&wanted, &found) ? "Matches" : "Different");
    wanted.card[0].photo = 12;
    puts(same(&wanted, &found) ? "Matches" : "Different");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-it-back.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o read-it-back.exe
.\read-it-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-it-back.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o read-it-back
./read-it-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Matches
Different
```

`same` checks the number of cards first. It can then use the same index in both arrays safely. It compares each occupied name as a string and each photo as an integer. The second comparison changes one expectation in memory. The file stays untouched.

![The file still contains window=17.](../../../assets/illustrations/office-video/names-read-it-back-result.png)

## 5. Try one change

Reverse the two `add_mark` calls. This comparison treats display order as part of the result. Expect `Different` twice. How would you check a list where order was unimportant?

[Previous](29-write-a-list.md) · [Next](31-blank-list.md) · [Course contents](index.md) · [Office conversation 342](../../../videos/scripts/meet-umicom/342-read-it-back.md)
