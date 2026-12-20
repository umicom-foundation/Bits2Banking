<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15-read-one-character.md

PURPOSE:
Read a character and distinguish the first key from the rest of the line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the first character you type

You have a folder of pictures to check. Changing `int width = 901;` and rebuilding for every picture would soon get tiresome. Let’s see what actually arrives when you type `901`.

## 1. Open a new file

Use [the same terminal and editor](13c-save-build-run.md). Save the new files in the [picture-frame folder](14e-return-a-decision.md). If you arrived here straight from the first C exercises, you only need a working C compiler and an empty practice folder for this lesson.

## 2. Meet standard input

A running program can receive a sequence of characters through **standard input**, called `stdin` in C. In a normal terminal that input comes from your keyboard. Later we’ll give the same program a text file.

`getchar()` asks for one character. Keep the answer in an `int`. It needs room for any input byte and a separate signal called `EOF`. That signal means no character was returned. `ferror(stdin)` lets us check whether a read went wrong.

## 3. Save first.c

```c
#include <stdio.h>

int main(void)
{
    puts("Type a width and press Enter");
    int key = getchar();
    if (key == EOF) {
        if (ferror(stdin)) {
            puts("Read error");
            return 1;
        }
        puts("No input");
        return 0;
    }
    printf("First character [%c]\n", key);
    return 0;
}
```

`%c` prints one character. We put brackets either side so you can see where it appears. The first `puts` gives you a prompt.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first.c -o first.exe
.\first.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first.c -o first
./first
```

![The learner types 901. A single call reports the first character, 9.](../../assets/illustrations/office-video/input-first.png)

## 4. Type 901 and press Enter

You may see all three digits as you type. That is the terminal showing your typing. The program’s own reply begins with `First character`. Look between the brackets. You should see one `9`.

![Four reads could obtain 9, 0, 1 and a newline, in order.](../../assets/illustrations/office-video/input-waiting.png)

There is only one call to `getchar`. The remaining characters could be read by later calls in this run. This version ends straight away. Run it again and type `7`. You can change the reply without changing the source.

If the prompt is still on the screen and nothing else happens, press Enter. In a normal terminal the input is usually passed on a line at a time. Use ordinary digits for this example. A symbol such as an emoji can use several bytes.

[Previous](14l-compare-optimisation.md) · [Next · Why did I get 57 when I typed 9?](15a-recognise-a-digit.md) · [Course contents](index.md)

[Read the office conversation for episode 69](../../videos/scripts/meet-umicom/69-first-key.md) · [Compare the decimal calculation in five languages](15f-compare-place-value.md)
