<!--
Umicom Bits2Banking
File: content/start/computer-to-c/17-end-of-a-string.md

PURPOSE:
Guide the reader through the worked example for lesson 17 and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find the end of a C string

An array of scores has a known number of elements. How does a function that prints text know where to stop? A C string ends with a character whose value is zero.

## 1. Count the characters

Go back to the greeting `hello, world`. This time store it in an array of `char`. The declaration leaves the brackets empty so the compiler allows space for every byte in the literal, including the final zero.

### ending.c

[Save ending.c](../../labs/native/score-series/ending.c)

```c
#include <stdio.h>

int main(void)
{
    char text[] = "hello, world";
    printf("Text: %s\n", text);
    printf("Last letter: %c\n", text[11]);
    printf("Next byte: %d\n", (int)text[12]);
    return 0;
}
```

## 2. Locate the zero byte

Count the five letters in hello, the comma, the space and the five letters in world. For these characters in ASCII there are twelve text bytes. Their indices run from 0 to 11.

![Look one byte past the d. The compiler provides the final zero in this array.](../../assets/illustrations/c-workshop/score-series/17-trace.svg)

Use `%c` for the letter at index 11 and `%d` for the numeric value at index 12. The character `'\0'` ends the string. The digit `'0'` would be visible text.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra ending.c -o ending.exe
.\ending.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra ending.c -o ending
./ending
```

![Display the value of the terminator. The numeric format makes the final zero visible.](../../assets/illustrations/c-workshop/score-series/17-result.svg)

Expect `Last letter: d` and `Next byte: 0`. Removing the comma changes the positions. If you change the text, recalculate the indices before reading them. The next exercise measures the length for you.

[Measure an ASCII greeting in five languages](17f-compare-text-length.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](16e-print-a-review-sheet.md) · [Episode 81](../../videos/scripts/meet-umicom/81-last-character.md) · [Next](17a-length-and-capacity.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Recognise the zero byte that terminates a C string.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Store a caption in a character array

Our picture shows the second work area in the office. Under the picture we want the words **Bay 2**. We know how to [store a list of widths](16-find-a-picture.md). How do we keep a line of text?

## 1. Put one character in each place

In C, `char` is a type that occupies one byte. We’ll use ordinary ASCII characters in this exercise. The three letters, the space and the digit take five places. A C **string** needs one more.

![Bay 2 uses five visible positions including a space. A sixth byte holds the terminator.](../../assets/illustrations/office-video/label-end.png)

In `char label[] = "Bay 2";` the compiler includes a zero byte at the end. It’s written `'\0'` and is called the **null character**. It tells functions such as `printf` where the string ends when they read it with `%s`. The digit `'0'` would print a zero and let the string continue.

## 2. Change the end of the string

Use the [editor and practice folder](13c-save-build-run.md). Save this as `label.c`. The brackets in the output help us see where the words stop.

```c
#include <stdio.h>

int main(void)
{
    char label[] = "Bay 2";
    printf("Full [%s]\n", label);
    label[3] = '\0';
    printf("Short [%s]\n", label);
    printf("Still at index 4 [%c]\n", label[4]);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra label.c -o label.exe
.\label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra label.c -o label
./label
```

![After replacing the space with a zero byte, the printed string ends at Bay. Index four still contains 2.](../../assets/illustrations/office-video/label-zero.png)

Read the second line. The first zero is now at index 3, where the space used to be. `%s` stops after `Bay`. Then `%c` asks for the single character at index 4. The digit 2 is still there.

## 3. Restore the space

In your practice copy add `label[3] = ' ';` and `puts(label);` just before `return 0;`. Save and rebuild. The last line should now say `Bay 2`. The original terminator at position 5 is still in place.

Only use `%s` with an array you know contains a terminating zero within its bounds. Without one, the function could keep reading beyond the array.

[Previous](16e-print-a-review-sheet.md) · [Next · How much room is left for the caption?](17a-length-and-capacity.md) · [Course contents](index.md)

[Read the office conversation for episode 81](../../videos/scripts/meet-umicom/81-last-character.md) · [Compare the caption length in five languages](17f-compare-text-length.md)

-->
