<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17a-length-and-capacity.md

PURPOSE:
Guide the reader through the worked example for lesson 17a and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Measure length and spare capacity

The greeting takes twelve text bytes. This time the array has sixteen places. How many more single-byte characters could we store while keeping a valid string?

## 1. Check the capacity

Find `char text[16]`. The array capacity is fixed at sixteen bytes. The function `strlen` counts bytes before the first zero. It requires a string with a terminating zero.

### space.c

[Save space.c](../../labs/native/score-series/space.c)

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[16] = "hello, world";
    size_t used = strlen(text);
    printf("Capacity: %zu\n", sizeof text);
    printf("Text bytes: %zu\n", used);
    printf("Spare: %zu\n", sizeof text - used - 1);
    return 0;
}
```

## 2. Allow for the terminator

Subtract the twelve text bytes from sixteen. Four places remain, and the terminator already needs one of them. There is room for three more single-byte characters.

![Account for every byte. Capacity includes space for the end of the string.](../../assets/illustrations/c-workshop/score-series/17a-trace.svg)

The expression `sizeof text - used - 1` is valid here because the array contains a complete string. Do this calculation only after you know a terminator fits inside the array.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra space.c -o space.exe
.\space.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra space.c -o space
./space
```

![Change the text, keep the array. The array capacity is still sixteen after adding one character.](../../assets/illustrations/c-workshop/score-series/17a-result.svg)

Expect `Capacity: 16`, `Text bytes: 12` and `Spare: 3`. Add an exclamation mark to the greeting in the declaration and rebuild. The number of spare places should fall to 2. A character in another writing system may occupy several bytes.

[Measure an ASCII greeting in five languages](17f-compare-text-length.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](17-end-of-a-string.md) · [Episode 82](../../videos/scripts/meet-umicom/82-room-for-text.md) · [Next](17b-read-a-caption.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the number of bytes in use with an array’s capacity.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Measure the text and the room left over

Let’s give the caption twelve bytes of space. The editor wants to add a few more letters. Is there room?

## 1. Measure the array

`sizeof label` tells us how much storage the entire array takes up. For `char label[12]` that’s twelve bytes. The **capacity** doesn’t shrink when the text gets shorter.

## 2. Measure the string

`strlen` is declared in `string.h`. It counts bytes up to the first zero byte and leaves that marker out of the answer. Use it on text that already has [a terminator](17-end-of-a-string.md). It can’t tell you whether an unknown group of bytes is safe to read as a string.

![The twelve-byte array holds five bytes of text with space for six more plus a terminator.](../../assets/illustrations/office-video/label-room.png)

Save as `space.c`.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Leave space for the terminating zero as well as the caption. */
    char label[12] = "Bay 2";
    size_t used = strlen(label);
    printf("Capacity %zu\n", sizeof label);
    printf("Text %zu\n", used);
    printf("Space left %zu\n", sizeof label - used - 1);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra space.c -o space.exe
.\space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra space.c -o space
./space
```

## 3. Account for the last byte

From twelve places take away five for `Bay 2`. That leaves seven. Reserve one for the end marker. Six more bytes of text can fit.

![North entry takes eleven bytes before the zero byte and fills all twelve places.](../../assets/illustrations/office-video/label-spare.png)

Change the text between the quotes to `North entry`. Save and build again. Count five letters, a space and five more letters. You should see `Text 11` and `Space left 0`. The array is full, including the marker. Leave the size at twelve.

This exercise counts bytes. In UTF-8 a letter with an accent can occupy more than one byte. The number of bytes won’t tell you how wide a caption looks on the screen. [Compare the same ASCII caption in other languages](17f-compare-text-length.md).

[Previous](17-end-of-a-string.md) · [Next · Why is there a gap after my caption?](17b-read-a-caption.md) · [Course contents](index.md)

[Read the office conversation for episode 82](../../videos/scripts/meet-umicom/82-room-for-text.md) · [Compare the caption length in five languages](17f-compare-text-length.md)

-->
