<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/37-check-the-sheet.md

PURPOSE:
Explain how to check the complete saved text using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Check the complete saved text

The first nine characters can agree even when the file contains extra text. To verify the file, compare each character and check that both sequences end at the same position.

## 1. Count all three newlines

Keep the known result from the writing lesson. In the expected string each `\n` represents one newline. The terminating zero belongs to the C string and is excluded from the comparison.

### verify.c

[Save verify.c](../../../labs/native/score-series/verify.c)

```c
#include <stdio.h>

int main(void)
{
    const char expected[] = "72\n73\n33\n";
    FILE *in = fopen("results.txt", "r");
    if (!in) {
        fputs("Cannot open results.txt\n", stderr);
        return 2;
    }
    size_t i = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (i == sizeof expected - 1 || ch != expected[i])
            break;
        ++i;
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read failed\n", stderr);
        return 2;
    }
    if (ch != EOF || i != sizeof expected - 1) {
        printf("Difference at position %zu\n", i + 1);
        return 1;
    }
    puts("Exact text match");
    return 0;
}
```

## 2. Count the newline characters

The loop checks whether the expected text has ended before reading another element of the array. If a character differs or extra text arrives, the loop stops with that character still in `ch`.

![Count the newline characters. The display positions start at 1. Array indices start at 0.](../../../assets/illustrations/c-workshop/score-series/pointer-37-trace.svg)

After a clean read and close, a match requires both `ch == EOF` and the expected count of nine characters. We compare text as the C runtime presents it. A text stream can translate platform line endings, so this is not a raw byte comparison.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify.c -o verify.exe
.\verify.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify.c -o verify
./verify
echo $?
```

![Compare the endings. The first nine characters can match in both runs.](../../../assets/illustrations/c-workshop/score-series/pointer-37-result.svg)

Expect `Exact text match` and status 0. Use the linked guide to repeat the run with a changed digit and with an extra line. A difference returns 1. A problem opening, reading or closing the stream returns 2.

[Compare the saved text](../../../simple-steps/verify-saved-sheet.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](36-read-the-sheet.md) · [Episode 120](../../../videos/scripts/meet-umicom/120-one-wrong-caption.md) · [Next](../records/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a saved sheet with the expected text and locate the first difference.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the saved text against the picture sheet

If someone exchanged the captions under pictures 7 and 8, the numbers would still be in order. The file would still have three lines. We need to compare the words as well.

## 1. Find the first difference by hand

![In the practice copy the E of East replaces the N of North at column four.](../../../assets/illustrations/office-video/sheet-difference.png)

Imagine the second line says `7: East door` instead of `7: North entry`. Count columns from 1. The number, colon and space agree. The E in column 4 is our first difference.

## 2. Save verify-sheet.c

Keep the original [review.txt](35-write-the-records.md). Each string in `expected` ends with a newline just like the writer's output. The zero at the end of the C string is a marker in memory. We don't expect to find that zero in the file.

```c
#include <stdio.h>

static int compare(FILE *in)
{
    const char *expected[] = {
        "5: Bay 2\n", "7: North entry\n", "8: East door\n"
    };
    size_t count = sizeof expected / sizeof expected[0];
    for (size_t row = 0; row < count; ++row) {
        const char *line = expected[row];
        for (size_t i = 0; line[i] != '\0'; ++i) {
            int ch = fgetc(in);
            if (ch == EOF && ferror(in)) {
                return 2;
            }
            if (ch != (unsigned char)line[i]) {
                printf("Difference at row %zu, column %zu\n", row + 1, i + 1);
                return 1;
            }
        }
    }
    int extra = fgetc(in);
    if (extra != EOF) {
        puts("Extra text after row 3");
        return 1;
    }
    return ferror(in) ? 2 : 0;
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one sheet name");
        return 2;
    }
    FILE *in = fopen(argv[1], "r");
    if (in == NULL) {
        puts("Could not open the sheet");
        return 2;
    }
    int result = compare(in);
    if (fclose(in) != 0) {
        result = 2;
    }
    if (result == 0) {
        puts("All three rows match");
    } else if (result == 2) {
        puts("Could not finish checking the sheet");
    }
    return result;
}
```

Read the outer loop as “one row at a time” and the inner loop as “one character at a time”. The comparison converts a text byte to `unsigned char` to match the character value supplied by `fgetc`. An early end also counts as a difference if more text was expected.

## 3. Try the original

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra verify-sheet.c -o verify-sheet.exe
.\verify-sheet.exe review.txt
$LASTEXITCODE
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra verify-sheet.c -o verify-sheet
./verify-sheet review.txt
echo "$?"
```

![Three lines followed by a clean end and a successful close allow a match.](../../../assets/illustrations/office-video/sheet-verified.png)

After comparing the final newline, the program tries one more read. That catches extra text, including a blank line. Expect `All three rows match` and zero after a clean close. A text difference gives 1. A problem opening, reading or closing gives 2.

## 4. Check your expectations

Use the [practice copy exercise](../../../simple-steps/verify-saved-sheet.md) to exchange two captions while leaving the original untouched. This check compares the plain ASCII characters delivered by the local text stream. It doesn't establish that files saved on different operating systems have identical bytes on disk.

[Previous](36-read-the-sheet.md) · [Next · Verify a saved sheet](../../../simple-steps/verify-saved-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 120](../../../videos/scripts/meet-umicom/120-one-wrong-caption.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

[Continue · Read a record you haven’t seen before](../records/01-record.md)

-->
