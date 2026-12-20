<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17d-open-a-caption-file.md

PURPOSE:
Separate a failed open, an empty file and a successful read.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a caption file for reading

An empty file and a missing file both have no caption to show. Only one can be opened. We’ll try both before using a file with text in it.

## 1. Understand the three steps

![An open for reading supplies a stream or a null pointer. Only a successful open permits a read.](../../assets/illustrations/office-video/label-open.png)

`fopen` takes a name and a mode. The mode `"r"` asks to read an existing file. On success `input` holds a pointer to a `FILE`, the C library’s record of the open stream. If the open fails, `input` is `NULL`. We show the system message with `perror` and stop.

`fgetc(input)` asks this particular stream for one character. Like `getchar` it returns an `int` so it can also report `EOF`. Check `ferror` while the stream is still open. `fclose` ends our use of it. Even if closing reports an error, we mustn’t use the stream again.

## 2. Save open-list.c

```c
#include <stdio.h>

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

    int first = fgetc(input);
    int failed = ferror(input);
    if (fclose(input) == EOF) {
        fputs("Close error\n", stderr);
        return 2;
    }
    if (failed) {
        fputs("Read error\n", stderr);
        return 2;
    }
    if (first == EOF) {
        puts("Empty file");
    } else {
        printf("First byte code %d\n", first);
    }
    return 0;
}
```

## 3. Try three names

Use a fresh practice folder. The following commands create two files. Make sure their names are available and that `absent.txt` doesn’t exist. The first launch is meant to show an open error. You can continue with the next two launches after you’ve read it.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-list.c -o open-list.exe
New-Item -ItemType File -Path empty.txt
Set-Content -LiteralPath "office captions.txt" -Value "Bay 2" -Encoding ascii
.\open-list.exe absent.txt
.\open-list.exe empty.txt
.\open-list.exe "office captions.txt"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-list.c -o open-list
touch empty.txt
printf 'Bay 2\n' > "office captions.txt"
./open-list absent.txt
./open-list empty.txt
./open-list "office captions.txt"
```

![An empty file opens successfully but has no first character. A file starting with B gives code 66.](../../assets/illustrations/office-video/label-empty.png)

The system wording for the missing file varies. Next expect `Empty file`. Finally expect `First byte code 66`, the ASCII code for B. If you see 10, check for a blank first line. If you get `Supply one file name`, [check the quotes](17c-pass-a-file-name.md).

For a second example that reads more than one character, try [the existing file lesson](../../lessons/learning-c/22-open-read-and-close-a-file.md).

[Previous](17c-pass-a-file-name.md) · [Next · Can one long caption throw off every picture number?](17e-review-captions.md) · [Course contents](index.md)

[Read the office conversation for episode 85](../../videos/scripts/meet-umicom/85-open-the-list.md) · [Compare the caption length in five languages](17f-compare-text-length.md)
