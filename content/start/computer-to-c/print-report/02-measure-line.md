<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/02-measure-line.md

PURPOSE:
Read the return value of snprintf before using the text it produced.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check that a formatted line fits

Sara sees the correct times but the sleeve number has disappeared. She used fifteen spaces in memory for fifteen visible characters. Where does the string end?

## 1. Allow a place for the end mark

This time we’ll write into a character array using `snprintf`. It needs the address of the array, the number of available places and the format. The last place in a nonempty output buffer is needed for a terminating zero when the text fills it.

![Fifteen places can hold fourteen text characters and a terminator. Sixteen are needed.](../../../assets/illustrations/office-video/report-measure-line-desk.png)

## 2. Save `measure-line.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

static void prepare(char *text, size_t capacity)
{
    int needed = snprintf(text, capacity, "%s %c %s %zu",
                          "10:00", 'B', "09:57", (size_t)3);
    if (needed < 0) {
        puts("Formatting error");
    } else if ((size_t)needed >= capacity) {
        printf("Need %zu places\n", (size_t)needed + 1);
    } else {
        puts(text);
    }
}

int main(void)
{
    char short_line[15];
    char full_line[16];
    prepare(short_line, sizeof short_line);
    prepare(full_line, sizeof full_line);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra measure-line.c -o measure-line.exe
.\measure-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra measure-line.c -o measure-line
./measure-line
```

## 4. Check the result

Compare your terminal with this example.

```text
Need 16 places
10:00 B 09:57 3
```

On success the return value tells you how many characters the full text requires, excluding the end mark. Check for a negative result first. Equality with the available size already means the complete string did not fit. Pass the capacity from `main`, where `sizeof` sees the array.

![A required length equal to the capacity means the string was shortened.](../../../assets/illustrations/office-video/report-measure-line-result.png)

## 5. Try one change

Change the source line number to 10 just for this size experiment. The report now needs seventeen places. Give `full_line` seventeen and check the final digit. Restore 3 afterwards.

[Previous](01-proof-line.md) · [Next](03-single-proof.md) · [Course contents](index.md) · [Office conversation 454](../../../videos/scripts/meet-umicom/454-measure-line.md)
