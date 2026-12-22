<!--
Umicom Bits2Banking
File: content/start/computer-to-c/15-read-one-character.md

PURPOSE:
Guide the reader through the worked example for lesson 15 and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Read the first character you type

Up to now the score was written into the program. To let someone type it, we first need to see what the keyboard supplies. A terminal normally collects a line until you press Enter.

## 1. Read a single character

Keep the `scores` folder open. Run `first` and type `72` followed by Enter. The program waits without a prompt because its first action is a call to `getchar`.

### first.c

[Save first.c](../../labs/native/score-series/first.c)

```c
#include <stdio.h>

int main(void)
{
    int ch = getchar();
    if (ch == EOF) {
        if (ferror(stdin)) {
            fputs("Input error\n", stderr);
            return 1;
        }
        puts("No input");
        return 0;
    }
    printf("First character: %c\n", ch);
    return 0;
}
```

## 2. Find the first character

A call to `getchar()` reads one character from standard input. The first is the digit character `'7'`. The program makes no second call to read `'2'`. The format `%c` displays the character.

![The terminal accepts a line. The diagram shows characters read in order after pressing Enter.](../../assets/illustrations/c-workshop/score-series/15-trace.svg)

The variable `ch` is an `int`. That lets the program check for `EOF`, the special indication that no character was returned. If that happens, `ferror(stdin)` distinguishes an input failure from an ordinary end of input.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra first.c -o first.exe
.\first.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra first.c -o first
./first
```

![One call reads one character. The second digit was entered but the program never requests it.](../../assets/illustrations/c-workshop/score-series/15-result.svg)

Expect `First character: 7`. Run it again and type 33. A blank line gives a newline character, so the display may appear to skip a line. Each launch starts another program. To read both digits we need more calls in the same run.

[Follow the digits of 100 in five languages](15f-compare-place-value.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14l-compare-optimisation.md) · [Episode 69](../../videos/scripts/meet-umicom/69-first-key.md) · [Next](15a-recognise-a-digit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read a character and distinguish the first key from the rest of the line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
