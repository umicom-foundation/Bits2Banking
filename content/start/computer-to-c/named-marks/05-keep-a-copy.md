<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/05-keep-a-copy.md

PURPOSE:
Compare a pointer into a reused input array with an independent copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep a name when the input changes

Use a single character array for two successive names. First store `sum`. Before replacing it with `average`, remember it in two different ways.

## 1. Follow the address and the copy

The pointer `alias` points to the first character of `input`. The array `copy` has separate storage. Copy all three letters and the zero byte that ends the string.

![Follow the two storage locations. copy     s u m \\0](../../../assets/illustrations/c-workshop/score-series/named-05-trace.svg)

## 2. Read `keep-label.c`

Save [keep-label.c](../../../labs/native/score-series/keep-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char input[9] = "sum";
    const char *alias = input;
    char copy[sizeof input];
    memcpy(copy, input, strlen(input) + 1);
    /* The literal fits in input. Its size includes the terminating zero. */
    memcpy(input, "average", sizeof "average");
    printf("Pointer: %s\nCopy: %s\n", alias, copy);
    return 0;
}
```

In `strlen(input) + 1` the extra byte is for the terminator. The second copy uses `sizeof "average"` because the literal is an array and its size already includes that byte. Both names fit. After the write, the pointer still leads to the same array.

## 3. Build and check the result

Choose one terminal in the folder containing `keep-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep-label.c -o keep-label.exe
.\keep-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep-label.c -o keep-label
./keep-label
echo $?
```

![Compare the two strings. Copy: sum](../../../assets/illustrations/c-workshop/score-series/named-05-result.svg)

Replace the second literal in both places with `"division"`. Its eight letters and terminator fit exactly. The pointer should show division and the copy should still show sum. Never increase a copy length without checking both arrays.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](04-missing-name.md) · [Episode 317](../../../videos/scripts/meet-umicom/317-keep-a-copy.md) · [Next](06-name-space.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare a borrowed pointer to a separate array holding a copy of the text.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Copy a label before typing another one

Imagine typing the first name, saving it, then typing a second name in the same box. If the first bookmark only remembers the address of that box it will show whatever is in the box now.

## 1. Write the first word twice

Use a pencil to write arrival on a pad. On a separate card write the same word. Ask someone to watch the pad while you change it to window. The program uses two arrays for those two surfaces. A pointer called `borrowed` tells you where to look on the pad.

![The pointer follows the pad. The card keeps its own letters.](../../../assets/illustrations/office-video/names-keep-a-copy-desk.png)

## 2. Save `keep-a-copy.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char input[13] = "arrival";
    const char *borrowed = input;
    char kept[13];
    memcpy(kept, input, strlen(input) + 1);
    printf("Before  %s  %s\n", borrowed, kept);

    memcpy(input, "window", sizeof "window");
    printf("After   %s  %s\n", borrowed, kept);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-a-copy.c -o keep-a-copy.exe
.\keep-a-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-a-copy.c -o keep-a-copy
./keep-a-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
Before  arrival  arrival
After   window  arrival
```

The pointer still points to the first character of `input`. The characters there changed. The bytes in `kept` occupy separate storage. `strlen` counts the letters before the end marker. Adding one copies that marker too. `sizeof "window"` already includes the marker. The two known words fit both arrays.

![The first name survives because the copy owns its characters.](../../../assets/illustrations/office-video/names-keep-a-copy-result.png)

## 5. Try one change

Replace both occurrences of `"window"` in the second copy with `"ramp"`. Why does the reply say ramp without showing any of the old letters after it?

[Previous](04-missing-name.md) · [Next](06-name-space.md) · [Course contents](index.md) · [Office conversation 317](../../../videos/scripts/meet-umicom/317-keep-a-copy.md)

-->
