<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/31-csv-comma.md

PURPOSE:
Follow a comma inside a quoted title without splitting it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a comma inside a title

The title on picture 8 reads `East, door`. The editor wants that punctuation to stay. How can we keep the whole caption in one column?

![Quoting East, door keeps both words and their comma in one field.](../../../assets/illustrations/office-video/csv-quoted.png)

## Follow the marks

1. Read `8,"East, door"` from the left. The first comma separates the picture number from the title.
2. The first quotation mark puts us inside the title. The next comma belongs to the words.
3. The last quotation mark ends the title.

In C we’ll keep one piece of information as we move along the row. `quoted` is 0 outside the marks and 1 inside them. The expression `!quoted` switches between the two.

## Trace each comma

Save `commas.c`. Type `\"` inside a C string to put one double quotation mark in the text. The backslash belongs to the C spelling. It won’t appear in the printed row.

```c
#include <stdio.h>

/* These examples have balanced quotes. Trace each comma without yet
   deciding whether the whole row follows the picture format. */
static void trace(const char *line)
{
    int quoted = 0;
    puts(line);
    for (size_t i = 0; line[i] != '\0'; ++i) {
        if (line[i] == '"') {
            quoted = !quoted;
        } else if (line[i] == ',') {
            printf("Column %zu: %s\n", i + 1, quoted ? "text" : "separator");
        }
    }
}

int main(void)
{
    trace("8,East, door");
    trace("8,\"East, door\"");
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra commas.c -o commas.exe
.\commas.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra commas.c -o commas
./commas
```

![The second comma is punctuation in the quoted title.](../../../assets/illustrations/office-video/csv-scan.png)

The second comma moves from column seven to column eight because we put a quotation mark before the E. More importantly, its job changes from separator to text.

This trace assumes balanced marks. It won’t tell you if a quote was missing or in the wrong place. Next, we’ll look at the title `Door "A"`. How can the letter A keep its own quotation marks?

[Previous](30-csv-empty.md) · [Next · Why are there three quotation marks after the A?](32-csv-quote.md) · [Course contents](index.md)

[Read the office conversation for episode 147](../../../videos/scripts/meet-umicom/147-title-comma.md) · [Picture record reference](../../../wiki/picture-records.md)
