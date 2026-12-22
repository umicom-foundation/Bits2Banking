<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/38-combine-two-lists.md

PURPOSE:
Skip an exact match before checking whether another card fits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Combine lists that share a bookmark

There is one empty place. You are offered two cards. Will they fit? Start by comparing [front-desk.txt](00-files.md#front-desktxt) with [desk-visit.txt](00-files.md#desk-visittxt).

## 1. Make a pencil copy

Copy the first three cards in order. For each incoming pair, look it up on your copy. Skip arrival because both lists agree. Write east in the last space. Now read [combine_marks](00-files.md#combine-marksc) to find where the copy replaces the list.

![The two copies of arrival agree. Only east needs space.](../../../assets/illustrations/office-video/names-combine-two-lists-desk.png)

## 2. Save `combine-two-lists.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0}, visit = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) return 1;

    for (int pass = 1; pass <= 2; ++pass) {
        struct Combination r = combine_marks(&desk, &visit);
        printf("Pass %d  %s  Added %zu\n", pass, change_message(r.result), r.added);
    }
    for (size_t i = 0; i < desk.count; ++i)
        printf("%s=%d\n", desk.card[i].name, desk.card[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra combine-two-lists.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o combine-two-lists.exe
.\combine-two-lists.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra combine-two-lists.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o combine-two-lists
./combine-two-lists
```

## 4. Check the result

Compare your terminal with this example.

```text
Pass 1  Done  Added 1
Pass 2  Already set  Added 0
arrival=12
window=17
ramp=21
east=8
```

On the second pass both cards already exist. The program can recognise them even when the list is full. We check capacity only when we need to add a card. The two input files stay unchanged.

![All four names still fit after the second pass.](../../../assets/illustrations/office-video/names-combine-two-lists-result.png)

## 5. Try one change

Reverse the two incoming lines in a practice copy. The first new name fills the last place. The identical arrival card should still be recognised. Predict both replies before using the copy.

[Previous](37-compare-a-pair.md) · [Next](39-stop-at-a-clash.md) · [Course contents](index.md) · [Office conversation 350](../../../videos/scripts/meet-umicom/350-combine-two-lists.md)
