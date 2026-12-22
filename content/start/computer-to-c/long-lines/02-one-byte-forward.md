<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/02-one-byte-forward.md

PURPOSE:
Follow the file position across the heading without storing a string.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one byte at a time with fgetc

Open `long-entrance.txt`. The heading and the caption are on separate lines. You will read the heading and stop just after its line feed.

## 1. Let the read tell you when to stop

Open the file in binary mode so the program can see each byte. Ask `fgetc` for one byte. Store its return value in an `int`. On these systems that holds all the byte values as well as the special result `EOF`. If you get `EOF`, check for an error. This exercise requires a line feed after the heading.

![The ninth byte may be LF or CR. The 8 comes after LF.](../../../assets/illustrations/office-video/proofs-one-byte-forward-desk.png)

## 2. Save `one-byte-forward.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            fputs(ferror(in) ? "Read error\n" : "No line feed\n", stderr);
            status = 2;
            break;
        }
        if (ch == '\n') {
            puts("[LF]");
            break;
        }
        if (ch == '\r') fputs("[CR]", stdout);
        else if (ch >= 32 && ch <= 126) putchar(ch);
        else {
            status = 2;
            break;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-byte-forward.c -o one-byte-forward.exe
.\one-byte-forward.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-byte-forward.c -o one-byte-forward
./one-byte-forward
```

## 4. Check the result

Compare your terminal with this example.

```text
id,title[LF]
```

With Windows line endings you may see `id,title[CR][LF]`. The square brackets are printed by the program. The file contains one byte for each of those control characters. The next successful read would get the 8.

![After the heading the next byte is 8, then a comma.](../../../assets/illustrations/office-video/proofs-one-byte-forward-result.png)

## 5. Try one change

Just before `break` in the line feed branch, insert `int next = fgetc(in);` and then `if (next == EOF) status = 2; else printf("Next %c\n", next);`. What happens if you forget the read advances the file?

[Previous](01-beyond-sixteen.md) · [Next](03-count-the-caption.md) · [Course contents](index.md) · [Office conversation 518](../../../videos/scripts/meet-umicom/518-one-byte-forward.md)
