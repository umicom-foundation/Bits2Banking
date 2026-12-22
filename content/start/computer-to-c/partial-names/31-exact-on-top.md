<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/31-exact-on-top.md

PURPOSE:
Promote an exact label without hiding other possible matches.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a complete match first

Alphabetical order puts bay lift before lift. If you typed the complete name `lift`, seeing that exact label first could save you a second look. Keep the other results available.

## 1. Make room at the top

Start from the order in the last exercise. Lift out the card called lift. Move only the cards that were above it down by one place. Put the saved card at the front.

![Only the exact match moves past bay lift.](../../../assets/illustrations/office-video/find-exact-on-top-desk.png)

## 2. Save `exact-on-top.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    exact_first(&menu);
    print_results(&menu);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra exact-on-top.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o exact-on-top.exe
.\exact-on-top.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra exact-on-top.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o exact-on-top
./exact-on-top
```

## 4. Check the result

Compare your terminal with this example.

```text
1  [lift]  30
2  bay [lift]  9
3  [lift] lobby  44
4  north [lift]  17
```

[exact_first](00-files.md#result-orderc) compares each entire label with the prepared search. Only one can match because the saved names are unique. It saves that row before using `memmove` to shift the rows above it. The source and destination can overlap. The remaining labels keep their relative order.

![There is no complete label called ift.](../../../assets/illustrations/office-video/find-exact-on-top-result.png)

## 5. Try one change

Search for `ift`. The same four labels match, but none is called ift. Check that bay lift stays at the top. Then use `LIFT`. Which version of the text does the helper compare?

[Previous](30-sort-the-menu.md) · [Next](32-only-this-guide.md) · [Course contents](index.md) · [Office conversation 383](../../../videos/scripts/meet-umicom/383-exact-on-top.md)
