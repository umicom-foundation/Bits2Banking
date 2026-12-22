<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/01-envelope-date.md

PURPOSE:
Write a calendar date so the next reader knows which number is the month.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a date on a photograph

Islam asked for the date at the top of the envelope. Someone wrote `03/04/2024`. Sara reads it as 3 April. Adam reads it as March 4. The photo number tells them which print they have. It cannot settle the date.

## 1. Check the photographer’s note

Write down both possibilities. The photographer confirms that the picture was taken on **3 April 2024**. April is month 4. Put the year first, followed by a two-digit month and a two-digit day. Write `2024-04-03` next to photo 8.

![The photographer’s diary confirms 3 April.](../../../assets/illustrations/office-video/date-envelope-date-desk.png)

## 2. Save `envelope-date.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    const char *caption = "East entry";
    const char *taken = "2024-04-03";
    puts(caption);
    puts(taken);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra envelope-date.c -o envelope-date.exe
.\envelope-date.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra envelope-date.c -o envelope-date
./envelope-date
```

## 4. Check the result

Compare your terminal with this example.

```text
East entry
2024-04-03
```

The quotation marks make the date a string of characters. The dashes are part of the text. Each call to `puts` writes a line. The program prints what you entered. It has no way of finding out which day the original writer meant.

![Read the year first. The middle pair gives the month.](../../../assets/illustrations/office-video/date-envelope-date-result.png)

## 5. Try one change

The other print was taken on **4 March 2024**. Change just the date string and run the program again. The second line should now read `2024-03-04`. Which two pairs of digits changed places?

[Previous](00-files.md) · [Next](02-photo-fields.md) · [Course contents](index.md) · [Office conversation 401](../../../videos/scripts/meet-umicom/401-envelope-date.md)
