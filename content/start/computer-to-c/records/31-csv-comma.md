<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/31-csv-comma.md

PURPOSE:
Trace delimiters and commas inside a correctly quoted greeting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Distinguish a quoted comma from a separator

Use the greeting `hello, world` from the string lessons to examine CSV punctuation. Here the second field is text. We will return to numeric scores once the quotation rules are clear.

## 1. Mark where the quotes open and close

Write `1,"hello, world"` on one line. Underline the comma after 1. Circle the comma after hello. Only the first comma separates the fields.

![Trace the two commas. At index 8 we are inside the quotes.](../../../assets/illustrations/c-workshop/score-series/record-31-trace.svg)

## 2. Read `quoted-comma.c`

Save [quoted-comma.c](../../../labs/native/score-series/quoted-comma.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const char line[] = "1,\"hello, world\"";
    int inside = 0;
    int fields = 1;
    for (size_t i = 0; line[i]; ++i) {
        if (line[i] == '"')
            inside = !inside;
        if (line[i] == ',') {
            printf("Index %zu: %s\n", i, inside ? "text" : "separator");
            if (!inside)
                ++fields;
        }
    }
    printf("Fields: %d\n", fields);
    return inside;
}
```

The variable `inside` starts at zero. A quote changes it from zero to one or back again. This short trace assumes well-formed input. It shows which commas count. A complete check also has to reject misplaced quotes.

## 3. Build and check the result

Choose one terminal in the folder containing `quoted-comma.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra quoted-comma.c -o quoted-comma.exe
.\quoted-comma.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra quoted-comma.c -o quoted-comma
./quoted-comma
echo $?
```

![Read the two decisions. Index 8: text](../../../assets/illustrations/c-workshop/score-series/record-31-result.svg)

Remove the surrounding quotes from the CSV text in the initializer, keeping the outer C string delimiters. Expect three fields. Restore the quoted version before continuing.

[Practice guide](../../../simple-steps/check-csv-captions.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](30-csv-empty.md) · [Episode 147](../../../videos/scripts/meet-umicom/147-title-comma.md) · [Next](32-csv-quote.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a comma inside a quoted title without splitting it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
