<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/09-whole-number.md

PURPOSE:
Accept only complete photograph numbers and avoid changing a saved value after a typing mistake.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the whole number on a bookmark

The number on a new enquiry ends in a letter. Looking up just the first two digits would return a perfectly good photograph for a question the reader never asked.

## 1. Agree on the number format

For this collection a picture number has one, two or three digits. It starts at 1 and ends at 999. No spaces, signs or leading zeroes appear on the printed label. Study [the number reader](00-files.md#mark-numberc) and decide which requests below fit.

![The letter after 17 prevents the program from accepting the whole label.](../../../assets/illustrations/office-video/bookmark-whole-number-desk.png)

## 2. Save `whole-number.c`

Use the [practice folder and support files](00-files.md). Use [the number reader](00-files.md#mark-numberh).

```c
#include "mark-number.h"
#include <stdio.h>

int main(void)
{
    const char *requests[] = {"17", "17B", "017", "0", "999", "1000"};
    int saved = 30;
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        int ok = mark_number(requests[i], &saved);
        printf("%s  %s  saved %d\n", requests[i],
               ok ? "Accepted" : "Check", saved);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra whole-number.c mark-number.c -o whole-number.exe
.\whole-number.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra whole-number.c mark-number.c -o whole-number
./whole-number
```

## 4. Check the result

Compare your terminal with this example.

```text
17  Accepted  saved 17
17B  Check  saved 17
017  Check  saved 17
0  Check  saved 17
999  Accepted  saved 999
1000  Check  saved 999
```

In `mark_number` each new digit shifts the previous value one decimal place to the left. For 17 the running value goes from zero to one to seventeen. The function waits for the entire string before writing through `out`. A valid number can still be absent from a particular guide.

![A rejected label leaves the previously saved number unchanged.](../../../assets/illustrations/office-video/bookmark-whole-number-result.png)

## 5. Try one change

Replace 17B with 42B. If the program reports Check, what number should still be saved? It should remain 17. No search should use that old value as an answer to the new request.

[Previous](08-which-guide.md) · [Next](10-ask-for-photo.md) · [Course contents](index.md) · [Office conversation 281](../../../videos/scripts/meet-umicom/281-whole-number.md)
