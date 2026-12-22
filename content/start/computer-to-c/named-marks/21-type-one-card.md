<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/21-type-one-card.md

PURPOSE:
Reject an invalid entry before it can occupy a place in the list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept a complete name and number together

The photographer asks you to type `window=17`. A stray letter on the end might change the meaning of a reference. Check every digit and the label before saving either one.

## 1. Follow the text into the helper

In [accept_card](00-files.md#card-textc) the divider tells you how many characters to copy. The helper writes a zero byte after those characters. [mark_number](00-files.md#mark-numberc) then requires one to three digits with no leading zero. Only a complete number reaches `add_mark`.

![Only the complete pair takes a place.](../../../assets/illustrations/office-video/names-type-one-card-desk.png)

## 2. Save `type-one-card.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "card-text.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    const char *lines[] = {
        "window=17B", "=12", "east=8=9",
        "west door=12", "window=17", "window=30"
    };
    for (size_t i = 0; i < sizeof lines / sizeof lines[0]; ++i) {
        enum Change r = accept_card(&shelf, lines[i]);
        printf("%s  %s  %zu\n", lines[i], change_message(r), shelf.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra type-one-card.c card-text.c named-marks.c mark-number.c -o type-one-card.exe
.\type-one-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra type-one-card.c card-text.c named-marks.c mark-number.c -o type-one-card
./type-one-card
```

## 4. Check the result

Compare your terminal with this example.

```text
window=17B  Check the number  0
=12  Check the name  0
east=8=9  Check the number  0
west door=12  Done  1
window=17  Done  2
window=30  Name already used  2
```

The first attempt at window leaves the count at zero. Its name is available when a correct entry arrives. The last attempt has a good number but asks for an occupied name. This helper checks the format and the list. A separate guide lookup checks that a photograph exists.

![The first refusal leaves window available for a correct request.](../../../assets/illustrations/office-video/names-type-one-card-result.png)

## 5. Try one change

Try `"ramp=021"` followed by `"ramp=21"`. The first has a leading zero. Check that the second can still claim the name.

[Previous](20-find-an-equals.md) · [Next](22-name-the-view.md) · [Course contents](index.md) · [Office conversation 333](../../../videos/scripts/meet-umicom/333-type-one-card.md)
