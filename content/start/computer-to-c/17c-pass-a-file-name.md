<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17c-pass-a-file-name.md

PURPOSE:
Pass a file name containing spaces as a single command-line argument.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pass a file name with spaces to a program

The captions are saved in a file called `office captions.txt`. Before we ask the program to open it, let’s see exactly what the command line gives it. You don’t need the file yet.

## 1. Read the new heading for main

You’ve used `int main(void)`. C also lets `main` receive information from the command that started the program.

- `argc` counts the arguments. In the terminals we’re using, that count includes the program name.
- `argv` lets us look up each argument by position. Each entry we print points to a string. The star in `char *` means a pointer, a value that tells us where the text starts.
- `argv[0]` normally describes the program. Our loop starts at 1 so it shows only what we supplied after the program name.

## 2. Save path.c and try the name without quotes

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("Argument count %d\n", argc);
    for (int i = 1; i < argc; ++i) {
        printf("Argument %d [%s]\n", i, argv[i]);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra path.c -o path.exe
.\path.exe office captions.txt
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra path.c -o path
./path office captions.txt
```

![An unquoted space splits the supplied name into office and captions.txt.](../../assets/illustrations/office-video/label-arguments.png)

Expect an argument count of 3. There are two strings after the program name. The shell used the space to separate them.

## 3. Try the same name in quotes

**PowerShell 7**

```powershell
.\path.exe "office captions.txt"
```

**Ubuntu Bash**

```bash
./path "office captions.txt"
```

![Both terminals pass office captions.txt as one file argument when it is quoted.](../../assets/illustrations/office-video/label-quote.png)

This time the count should be 2 and the first supplied argument should be `[office captions.txt]`. The brackets come from our print statement. The quotes told the shell to keep the words together.

Try running the program alone. The loop should print no file names. That’s why the next example will check the count before using `argv[1]`.

[Previous](17b-read-a-caption.md) · [Next · Did the program open an empty file or the wrong file?](17d-open-a-caption-file.md) · [Course contents](index.md)

[Read the office conversation for episode 84](../../videos/scripts/meet-umicom/84-one-file-name.md) · [Compare the caption length in five languages](17f-compare-text-length.md)
