<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17c-pass-a-file-name.md

PURPOSE:
Guide the reader through the worked example for lesson 17c and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Pass a file name containing spaces

An argument on the command line is text that the shell passes when it starts a program. We’ll display a file name first, before attempting to open a file.

## 1. Look at the arguments

The parameter `argc` counts the arguments. In our terminal launches the first item, `argv[0]`, identifies the program. The next item, `argv[1]`, is the file name we supply.

### path.c

[Save path.c](../../labs/native/score-series/path.c)

```c
#include <stdio.h>

int main(int argc, char *argv[])
{
    printf("argc: %d\n", argc);
    if (argc != 2) {
        fputs("Expected one file name\n", stderr);
        return 1;
    }
    printf("File: %s\n", argv[1]);
    return 0;
}
```

## 2. Keep the words together

Type the two words `first line.txt` inside one pair of double quotes. The shell treats the text as a single argument. In this example the quotes themselves do not reach the program.

![One path containing a space. Quotes group the words into one argument.](../../assets/illustrations/c-workshop/score-series/17c-trace.svg)

Check `argc` before using `argv[1]`. Exactly two items are expected here. This lets the program give a clear message if the file name is missing or split.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra path.c -o path.exe
.\path.exe "first line.txt"
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra path.c -o path
./path "first line.txt"
```

![Try the same command without quotes. The shell now passes two separate words after the program name.](../../assets/illustrations/c-workshop/score-series/17c-result.svg)

Expect `argc: 2` and `File: first line.txt`. Repeat without the quotes and expect `argc: 3` and a message asking for one file name. This program only displays the argument, so the file need not exist yet.

[Measure an ASCII greeting in five languages](17f-compare-text-length.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](17b-read-a-caption.md) · [Episode 84](../../videos/scripts/meet-umicom/84-one-file-name.md) · [Next](17d-open-a-caption-file.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Pass a file name containing spaces as a single command-line argument.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
