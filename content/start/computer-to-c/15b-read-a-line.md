<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15b-read-a-line.md

PURPOSE:
Trace a while loop through Enter and end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read until the end of a line

In [the digit exercise](15a-recognise-a-digit.md), `9x` looked just like `9`. Let’s display every character that arrives before Enter.

## 1. Read, check and repeat

A **loop** repeats a group of statements. A `while` loop asks a question before each trip through its braces. If the answer is false the first time, the statements inside never run.

![The last action inside the while loop reads the next character.](../../assets/illustrations/office-video/input-loop.png)

`'\n'` stands for a newline character. We want another trip around the loop only while the current result is different from newline **and** different from `EOF`. That explains the two `!=` comparisons joined by `&&`.

## 2. Save line.c

```c
#include <stdio.h>

int main(void)
{
    puts("Type a width and press Enter");
    int key = getchar();
    while (key != '\n' && key != EOF) {
        printf("Read [%c]\n", key);
        key = getchar();
    }
    if (ferror(stdin)) {
        puts("Read error");
        return 1;
    }
    if (key == '\n') {
        puts("End of line");
    } else {
        puts("End of input");
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra line.c -o line.exe
.\line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra line.c -o line
./line
```

## 3. Follow 901 by hand

1. The first read gives `'9'`. It’s an ordinary character. Print `Read [9]` and get another.
2. Repeat for `'0'` and `'1'`. Neither ends the line.
3. The next read gives `'\n'`. The loop stops before printing it. `ferror` checks for a read problem. You should see `End of line`.

![The same three digits can end at a newline or at the end of a file.](../../assets/illustrations/office-video/input-stop.png)

Try pressing Enter on an empty line. This time the first question is false and the program goes straight to `End of line`.

## 4. See the other ending

Bash can send exactly three characters without a newline. In PowerShell 7, create a new file without a final newline and let the Windows command processor redirect that file. Use a fresh filename if `last-three.txt` already exists.

**PowerShell 7**

```powershell
Set-Content -LiteralPath .\last-three.txt -Value '901' -NoNewline -Encoding ascii
cmd.exe /d /c ".\line.exe < last-three.txt"
```

**Ubuntu Bash**

```bash
printf '901' | ./line
```

Expect the same three characters followed by `End of input`. A file can finish immediately after a digit. A read error would also stop the loop, which is why we check the stream.

If the first character prints repeatedly, press Ctrl+C. Look for the second `key = getchar();` just inside the closing brace. Without a fresh read the loop keeps testing the same value.

[Previous](15a-recognise-a-digit.md) · [Next · How do three keystrokes become 901?](15c-build-a-width.md) · [Course contents](index.md)

[Read the office conversation for episode 71](../../videos/scripts/meet-umicom/71-where-to-stop.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)
