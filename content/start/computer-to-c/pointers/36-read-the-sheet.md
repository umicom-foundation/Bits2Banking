<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/36-read-the-sheet.md

PURPOSE:
Explain how to read the saved scores through a stream using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Read the saved scores through a stream

Open the saved results as a text stream. This time the goal is to display the characters exactly as the stream supplies them, including the line endings.

## 1. Read just one character

Run the program in the folder containing `results.txt` from the previous lesson. The mode `"r"` opens an existing file for reading. A missing file produces an error before the loop starts.

### read-scores.c

[Save read-scores.c](../../../labs/native/score-series/read-scores.c)

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("results.txt", "r");
    if (!in) {
        fputs("Cannot open results.txt\n", stderr);
        return 1;
    }
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (putchar(ch) == EOF) {
            fclose(in);
            return 2;
        }
    }
    int failed = ferror(in);
    if (fclose(in) != 0 || failed) {
        fputs("Read failed\n", stderr);
        return 2;
    }
    return 0;
}
```

## 2. Read before printing

The variable `ch` is an `int`. Each successful call to `fgetc` gives the loop one character. The loop prints that character only when the read did not return `EOF`.

![Read before printing. The newline following 33 is also a character.](../../../assets/illustrations/c-workshop/score-series/pointer-36-trace.svg)

The same special result can indicate an ordinary end of file or a failed read. Check the stream with `ferror` before closing it. The end marker itself is never sent to the screen.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-scores.c -o read-scores.exe
.\read-scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-scores.c -o read-scores
./read-scores
echo $?
```

![Check what was read. There is no extra score after the last newline.](../../../assets/illustrations/c-workshop/score-series/pointer-36-result.svg)

Expect 72, 73 and 33 on separate lines. An empty file produces no output and can still be read successfully. If the file cannot be opened, use `Get-Location` or `pwd` to check your current folder.

[Compare the saved text](../../../simple-steps/verify-saved-sheet.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](35-write-the-records.md) · [Episode 119](../../../videos/scripts/meet-umicom/119-read-each-line.md) · [Next](37-check-the-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a local text stream and distinguish reaching its end from a read error.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the saved sheet through a stream

The writer has finished. Now we'll start another program and read the file without using the original array.

## 1. Check where you're working

Use the folder containing [the saved review.txt](35-write-the-records.md). The name in the code has no directory in front of it. It therefore refers to the program's current working directory.

![First row positions three and seven are spaces. Position nine is a newline.](../../../assets/illustrations/office-video/sheet-character.png)

Imagine reading a character at a time. The first line includes two spaces and a newline. We'll copy them to the terminal exactly as the text stream supplies them.

## 2. Save read-sheet.c

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("review.txt", "r");
    if (in == NULL) {
        fputs("Could not open review.txt\n", stderr);
        return 1;
    }
    int ch;
    int failed = 0;
    while ((ch = fgetc(in)) != EOF) {
        if (putchar(ch) == EOF) {
            failed = 1;
            break;
        }
    }
    if (ferror(in) || fflush(stdout) == EOF) {
        failed = 1;
    }
    if (fclose(in) != 0) {
        failed = 1;
    }
    if (failed) {
        fputs("Display incomplete\n", stderr);
    }
    return failed;
}
```

`fgetc` returns a character value as an `int` or a special result called `EOF`. Keep it in an `int` until you've compared it with `EOF`. The inner parentheses store the result in `ch` before the outer comparison. `putchar` writes the character to standard output.

## 3. Read the three lines

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-sheet.c -o read-sheet.exe
.\read-sheet.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-sheet.c -o read-sheet
./read-sheet
```

Expect the same three lines you saw in the text file. `fflush(stdout)` asks the library to send any remaining terminal output. The messages about errors go to `stderr`, a separate stream for diagnostics.

![A read error and the ordinary end both give EOF. Check the stream error flag.](../../../assets/illustrations/office-video/sheet-eof.png)

When the input routine reports `EOF`, `ferror(in)` tells us whether a read error was recorded. The program also checks output and close errors. It reports an incomplete display if any of these operations fail.

## 4. Try the one-line file

Change only `"review.txt"` in the `fopen` call to `"first-proof.txt"`. Adjust the matching message to use that name. Rebuild. The loop should now show one line. Restore both names before continuing. Reading a stream tells you what is there. The next lesson checks whether it's what you expected.

[Read more about chunks and end of file](../../../lessons/learning-c/23-chunks-eof-and-read-errors.md).

[Previous](35-write-the-records.md) · [Next · Would I notice two captions in the wrong order?](37-check-the-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 119](../../../videos/scripts/meet-umicom/119-read-each-line.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
