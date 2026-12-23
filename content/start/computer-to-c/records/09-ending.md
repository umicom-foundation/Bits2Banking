<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/09-ending.md

PURPOSE:
Count a final unterminated line only when it contains data.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count a final line without a newline

Some editors add a newline when you save a file. Others leave the last digit at the end. Count the rows in both files without treating a final newline as the start of another record.

## 1. Track unfinished text

In binary mode `"rb"`, `fgetc` returns one byte at a time as an `int`. Keep the result in that type until you have checked for `EOF`. Each line feed increases `breaks`. A byte after the most recent line feed sets `waiting` to 1.

![Read the last three bytes. Breaks 2               waiting 1](../../../assets/illustrations/c-workshop/score-series/record-09-trace.svg)

## 2. Read `last-line.c`

Input for this exercise · [scores.txt](../../../labs/native/score-series/scores.txt)

Save [last-line.c](../../../labs/native/score-series/last-line.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    FILE *in = fopen(argv[1], "rb");
    if (!in) {
        perror(argv[1]);
        return 2;
    }
    size_t breaks = 0;
    int waiting = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n') {
            ++breaks;
            waiting = 0;
        } else {
            waiting = 1;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed)
        return 2;
    printf("Breaks: %zu  Pending: %d  Lines: %zu\n",
           breaks, waiting, breaks + waiting);
    return 0;
}
```

After a clean end of input, add `waiting` to the number of breaks. If the file ends immediately after a line feed, nothing is waiting. The loop counts physical lines, including any blank lines. It does not check the scores.

## 3. Build and check the result

Choose one terminal in the folder containing `last-line.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra last-line.c -o last-line.exe
.\last-line.exe scores.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra last-line.c -o last-line
./last-line scores.txt
echo $?
```

![Add the pending line. Breaks: 2  Pending: 1  Lines: 3](../../../assets/illustrations/c-workshop/score-series/record-09-result.svg)

Use the [two endings exercise](../../../simple-steps/try-records.md) to create the second file. An empty file should give three zeros. If the input contains an extra empty line, the number of breaks increases. Compare [the final addition in five languages](26-compare-breaks.md).

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](08-fragments.md) · [Episode 129](../../../videos/scripts/meet-umicom/129-no-final-enter.md) · [Next](10-bytes.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a final line without a newline from a file with no data.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count the last line without an Enter key

Two people saved the same two captions. One pressed Enter after the second title. The other stopped after the last letter. Would you want one of those pictures to disappear?

![The file on the right ends after the r in door.](../../../assets/illustrations/office-video/row-tail.png)

## Count on paper

1. Start with zero completed rows and nothing waiting.
2. When you see ordinary text, mark a row as waiting. When you see `\n`, count a completed row and clear that mark.
3. At the end, add one only if there’s still text waiting.

## Try the four endings

Save `ending.c`. The strings let you control the endings exactly, even if your editor normally adds a newline when saving a file. Type the two characters `\n` inside a quoted string to represent one line feed.

```c
#include <stdio.h>

static size_t count_rows(const char *text)
{
    size_t rows = 0;
    int pending = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (text[i] == '\n') {
            ++rows;
            pending = 0;
        } else {
            pending = 1;
        }
    }
    return rows + (size_t)pending;
}

int main(void)
{
    printf("With Enter: %zu\n", count_rows("5: Bay 2\n8: East door\n"));
    printf("Without: %zu\n", count_rows("5: Bay 2\n8: East door"));
    printf("Empty: %zu\n", count_rows(""));
    printf("Blank line: %zu\n", count_rows("\n"));
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ending.c -o ending.exe
.\ending.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ending.c -o ending
./ending
```

![A single line feed ends a blank row. An empty file has no rows.](../../../assets/illustrations/office-video/row-empty.png)

Read the results in order. Both versions of the picture list give 2. An empty string gives 0. One newline gives 1. A blank row exists even though there’s no picture number on it.

Try `count_rows("5: Bay 2\n\n")` in place of the first call. The second newline finishes a blank row. You should get 2. Counting rows tells us where to look. Checking the fields will decide whether each row contains a picture.

[Previous](08-fragments.md) · [Next · Why did the caption stop halfway across the screen?](10-bytes.md) · [Course contents](index.md)

[Read the office conversation for episode 129](../../../videos/scripts/meet-umicom/129-no-final-enter.md) · [Compare the final line in five languages](26-compare-breaks.md)

-->
