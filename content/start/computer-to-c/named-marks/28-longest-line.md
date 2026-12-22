<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/28-longest-line.md

PURPOSE:
Count a name, a separator and three digits before accepting a complete row.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the longest bookmark line

Open [desk-edges.txt](00-files.md#desk-edgestxt). The first name has a space. If someone copies only the first word, the request changes. If someone clips the last digit, it could open the wrong picture.

## 1. Count what the reader must keep

Write `meeting room=999`. Count seven letters, a space and four letters. Add the equals sign and three digits. The line reader can keep sixteen characters from this alphabet, with a separate place for the zero that ends a C string.

![The space takes one place. The whole line uses sixteen.](../../../assets/illustrations/office-video/names-longest-line-desk.png)

## 2. Save `longest-line.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Report a = load_shelf("desk-edges.txt", &desk);
    if (a.result != SHELF_OK || !desk.count) return 1;
    printf("%zu letters and spaces\n", strlen(desk.card[0].name));
    struct Report b = load_shelf("desk-wide.txt", &desk);
    if (b.result == SHELF_ROW)
        printf("Line %zu  %s\n", b.line, change_message(b.detail));
    else
        puts(shelf_message(b.result));
    printf("%s=%d\n", desk.card[0].name, desk.card[0].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra longest-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o longest-line.exe
.\longest-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra longest-line.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o longest-line
./longest-line
```

## 4. Check the result

Compare your terminal with this example.

```text
12 letters and spaces
Line 2  Check line length or characters
meeting room=999
```

The second file has an extra `s`. That makes seventeen characters. The reader rejects the line. The last print shows the first bookmark from the earlier file. A valid number in a list can still be missing from the guide.

![Rejecting a long line protects the last digit.](../../../assets/illustrations/office-video/names-longest-line-result.png)

## 5. Try one change

In a copy of the wider file change `999` to `99`. The row fits now. Predict whether the name itself fits. Expect `Check the name`.

[Previous](27-keep-my-list.md) · [Next](29-write-a-list.md) · [Course contents](index.md) · [Office conversation 340](../../../videos/scripts/meet-umicom/340-longest-line.md)
