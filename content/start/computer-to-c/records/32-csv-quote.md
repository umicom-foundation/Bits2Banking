<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/32-csv-quote.md

PURPOSE:
Decode a pair of doubled quotation marks inside one quoted CSV field.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a quotation mark inside a quoted field

The C expression `printf("hello, world")` contains two quotation marks. To keep them inside a quoted CSV field we write each internal quotation mark twice. There are two separate rules to read here.

## 1. Read the CSV text before the C spelling

On paper write `"printf(""hello, world"")"`. Cross off the first and last quotes. Read each remaining pair as one quote. In the C source a backslash lets us put a quotation mark inside a string literal.

![Read the stored CSV characters. Inside    "" gives one quotation mark](../../../assets/illustrations/c-workshop/score-series/record-32-trace.svg)

## 2. Read `quoted-text.c`

Save [quoted-text.c](../../../labs/native/score-series/quoted-text.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

static int display(const char *p)
{
    if (*p != '"')
        return 0;
    ++p;
    while (*p) {
        if (*p == '"') {
            if (p[1] != '"')
                return p[1] == '\0';
            ++p;
        }
        putchar(*p++);
    }
    return 0;
}

int main(void)
{
    const char field[] = "\"printf(\"\"hello, world\"\")\"";
    int complete = display(field);
    putchar('\n');
    return !complete;
}
```

The function skips the opening quote. It consumes a pair inside the field and prints one quotation mark. A single closing quote must be followed by the terminating zero. This display exercise can print a prefix before detecting an error.

## 3. Build and check the result

Choose one terminal in the folder containing `quoted-text.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra quoted-text.c -o quoted-text.exe
.\quoted-text.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra quoted-text.c -o quoted-text
./quoted-text
echo $?
```

![Print the decoded field. printf("hello, world")](../../../assets/illustrations/c-workshop/score-series/record-32-result.svg)

Count the two quotes in the output. If you see backslashes in the result, check the C string spelling. The next program validates both fields before saving either value.

[Practice guide](../../../simple-steps/check-csv-captions.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](31-csv-comma.md) · [Episode 148](../../../videos/scripts/meet-umicom/148-two-quote-marks.md) · [Next](33-csv-picture.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Decode paired quotation marks and recognise a missing closing mark.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
