<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/03-shorter.md

PURPOSE:
Inspect the terminator when three score digits become two.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# End a shorter string in the right place

The score 100 takes three digits to print. The score 72 takes two. Replace two characters in the text `100` and inspect the third character before you display the result.

## 1. Count the four bytes

A C string ends with a zero byte written `'\0'`. It differs from the printable digit `'0'`. The initial text fits in four bytes including its end marker. The first two assignments replace characters at indexes 0 and 1. Neither assignment touches index 2.

![Locate the old digit. After ending     '7'   '2'   \\0    \\0](../../../assets/illustrations/c-workshop/score-series/edit-03-trace.svg)

## 2. Read `shorten-score.c`

Save [shorten-score.c](../../../labs/native/score-series/shorten-score.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    char text[4] = "100";
    text[0] = '7';
    text[1] = '2';
    printf("Two writes: %s\n", text);
    text[2] = '\0';
    printf("Terminated: %s\n", text);
    printf("Last two bytes: %d %d\n", text[2], text[3]);
    return 0;
}
```

The first `%s` reads until it finds the original zero byte at index 3. After the assignment to index 2, the second `%s` stops one character earlier. Both calls have a terminator. This demonstration never asks the library to read past the array.

## 3. Build and check the result

Choose one terminal in the folder containing `shorten-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shorten-score.c -o shorten-score.exe
.\shorten-score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shorten-score.c -o shorten-score
./shorten-score
echo $?
```

![Read up to the first zero byte. Terminated: 72](../../../assets/illustrations/c-workshop/score-series/edit-03-result.svg)

Try replacing only the first character with `'7'`. In a copy of the program, comment out the second character assignment. Predict 700 before shortening and 70 after it. To display just 7, where would the first zero byte belong? It would go at index 1.

[Set up your editor and compiler](00-files.md)

[Previous](02-alias.md) · [Episode 167](../../../videos/scripts/meet-umicom/167-shorter.md) · [Next](04-fit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace the end of a C string when a shorter title replaces a longer one.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Mark the end of a shorter title

The printer needs a short label. Sara types `Dock` over `Pier seven` and finds the old word still on the proof. C needs a way to tell where the replacement ends.

## 1. Follow the old ending

Write `Pier seven` in a row of boxes. Put `\0` in the next box. This zero byte marks the end of a C string. Now fill the first four boxes with `Dock`. Stop there. What follows the k?

The first copy below moves just four letters. The old zero at position 10 is still there, so both calls to `printf` have a valid string to read.

![The four letters Dock leave a space and seven before the old zero.](../../../assets/illustrations/office-video/caption-shorter-desk.png)

## 2. Save `shorter.c`

Use the [practice folder and support files](00-files.md). Keep `record.h` beside it.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture draft = {12, "Pier seven"};
    const char name[] = "Dock";

    /* Leave the old terminator intact to make the leftover word visible. */
    memcpy(draft.title, name, strlen(name));
    printf("Letters only: [%s]\n", draft.title);

    draft.title[strlen(name)] = '\0';
    printf("With the end: [%s]\n", draft.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra shorter.c -o shorter.exe
.\shorter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra shorter.c -o shorter
./shorter
```

## 4. Check the result

Compare your terminal with this example.

```text
Letters only: [Dock seven]
With the end: [Dock]
```

`strlen(name)` is four. The zero goes at index four, immediately after the k. The brackets tell you exactly what the program printed. The bytes after the zero can still be present. Stopping the display does not erase them.

![The new zero at position 4 stops the output after Dock.](../../../assets/illustrations/office-video/caption-shorter-result.png)

## 5. Try one change

Try `"Quay"`. Expect `[Quay seven]` and then `[Quay]`. For this exercise use only these short names. To copy a known, fitting string in one operation you can include its zero byte with `strlen(name) + 1`. Next we’ll check the space before accepting a title of unknown length.

[Previous](02-alias.md) · [Next](04-fit.md) · [Course contents](index.md) · [Office conversation 167](../../../videos/scripts/meet-umicom/167-shorter.md)

-->
