<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17e-review-captions.md

PURPOSE:
Process a list without mistaking the end of a long caption for a new record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep one caption per picture

A reader takes eleven bytes and then stops. Is the next byte the start of a new caption? We can only tell by finding the line ending or the end of the file.

![A thirteen-byte second caption should be rejected once. The blank line remains picture three.](../../assets/illustrations/office-video/label-split.png)

## 1. Agree on the format

Our practice file uses one ordinary ASCII caption per line, with the usual line endings for your system. A caption fits when it has 1 through 11 bytes of text. Spaces count. A line containing only spaces is counted as text in this exercise. We’re measuring storage, not checking the wording.

## 2. Count without storing a whole line

Use `fgetc` from [the file exercise](17d-open-a-caption-file.md). Each character counts towards the length until we reach twelve. At that point we know the caption is too long. We still need to read the rest of it before moving to the next picture.

Save this as `captions.c`. `check_caption` prints one result and returns 1 for a problem. The variable `rejected` remembers whether any problem has occurred.

```c
#include <stdio.h>

int check_caption(size_t row, size_t length)
{
    if (length == 0) {
        printf("Picture %zu   Empty caption\n", row);
        return 1;
    }
    if (length > 11) {
        printf("Picture %zu   More than 11 bytes\n", row);
        return 1;
    }
    printf("Picture %zu   Fits\n", row);
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Supply one file name\n", stderr);
        return 2;
    }
    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror(argv[1]);
        return 2;
    }

    size_t row = 1;
    size_t length = 0;
    int rejected = 0;
    int ch = fgetc(input);
    while (ch != EOF) {
        if (ch == '\n') {
            if (check_caption(row, length)) {
                rejected = 1;
            }
            ++row;
            length = 0;
        } else if (length < 12) {
            /* Twelve already means too long. Keep reading to the newline. */
            ++length;
        }
        ch = fgetc(input);
    }

    int failed = ferror(input);
    if (fclose(input) == EOF) {
        fputs("Close error\n", stderr);
        return 2;
    }
    if (failed) {
        fputs("Read error\n", stderr);
        return 2;
    }
    /* Count a final caption without a newline, but no phantom extra row. */
    if (length > 0 && check_caption(row, length)) {
        rejected = 1;
    }
    return rejected;
}
```

## 3. Prepare a new file called show.txt

Type these four lines without any line numbers. Leave the third line completely empty. Use plain ASCII text or UTF-8 without a byte order mark and native line endings. Save in the folder with the program.

```text
Bay 2
East entrance

North entry
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra captions.c -o captions.exe
.\captions.exe show.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra captions.c -o captions
./captions show.txt
echo $?
```

![The report keeps all four picture numbers, rejecting only the long and empty captions.](../../assets/illustrations/office-video/label-report.png)

The second caption takes thirteen bytes. We stopped counting at twelve because either length is already too long. It still gets one message. The blank line is picture 3. `North entry` uses exactly eleven bytes and fits. The final status should be 1.

## 4. Check the last line

If the last byte read is a newline, we’ve already reported that line. The length is zero and the last `if` does nothing. If the file ends just after the y in `entry`, the length is eleven. We report that final caption once.

A read or close error gives status 2. Earlier lines may already be on the screen, so don’t treat them as a complete report. [Compare both endings with saved files](../../simple-steps/check-caption-list.md).

[Previous](17d-open-a-caption-file.md) · [Next · Check a caption file](../../simple-steps/check-caption-list.md) · [Course contents](index.md)

[Read the office conversation for episode 86](../../videos/scripts/meet-umicom/86-whole-caption.md) · [Compare the caption length in five languages](17f-compare-text-length.md)
