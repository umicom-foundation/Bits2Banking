<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/32-csv-quote.md

PURPOSE:
Decode paired quotation marks and recognise a missing closing mark.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read quotation marks inside a quoted title

The sign in the photograph says `Door "A"`. Open the exported field in a text editor and you’ll see three marks in a row after the A. Which of them will appear on the sign?

![The two marks around A are each written twice in the CSV field.](../../../assets/illustrations/office-video/csv-door.png)

## Work from left to right

1. In `"Door ""A"""` set aside the opening mark. Read `Door` and the space.
2. Inside the field, a pair of marks stands for one literal quotation mark. Keep one and step past both.
3. Read the A. Of the three remaining marks the first two stand for one printed mark. The last closes the field.

## Look one character ahead

Save `quotes.c`. `p[1]` is the character immediately after the current mark. It can be another mark or the terminating zero. When the program recognises a pair it advances once inside the loop and once at the end of the loop.

```c
#include <stdio.h>

static void explain(const char *field)
{
    if (*field != '"') {
        puts("Need opening quote");
        return;
    }
    for (const char *p = field + 1; *p != '\0'; ++p) {
        if (*p != '"') {
            continue;
        }
        if (p[1] == '"') {
            puts("Keep one quote");
            ++p;
        } else {
            puts(p[1] == '\0' ? "Closed" : "Text after closing quote");
            return;
        }
    }
    puts("Missing closing quote");
}

int main(void)
{
    explain("\"Door \"\"A\"\"\"");
    explain("\"Door A");
    explain("\"Door\"A");
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra quotes.c -o quotes.exe
.\quotes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra quotes.c -o quotes
./quotes
```

![The second title never closes and the third has a letter after the closing mark.](../../../assets/illustrations/office-video/csv-close.png)

Expect `Keep one quote` twice, then `Closed`. In the second example the loop reaches the end while it’s still looking for a closing mark. In the third, a letter follows the closing mark. That fails here because the caption is our last field.

Try `explain("\"\"");`. It should say `Closed`. The marks are balanced, but there’s no title between them. The field checker still has work to do.

[Previous](31-csv-comma.md) · [Next · Can we read the editor’s picture list?](33-csv-picture.md) · [Course contents](index.md)

[Read the office conversation for episode 148](../../../videos/scripts/meet-umicom/148-two-quote-marks.md) · [Picture record reference](../../../wiki/picture-records.md)
