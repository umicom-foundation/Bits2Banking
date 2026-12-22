<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/11-own-a-copy.md

PURPOSE:
Explain how to copy text into independent storage using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Copy text into independent storage

Two pointer variables can refer to the same characters. To keep an independent copy, reserve another array and copy the bytes into it.

## 1. Keep a second array

The declaration `char text[]` creates a writable array. The variable `alias` points to its first character. The array `copy` has its own storage of exactly the same size.

### duplicate.c

[Save duplicate.c](../../../labs/native/score-series/duplicate.c)

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "hello, world";
    char *alias = text;
    char copy[sizeof text];
    memcpy(copy, text, sizeof text);
    alias[0] = 'H';
    printf("Original: %s\n", text);
    printf("Copy: %s\n", copy);
    return 0;
}
```

## 2. Compare two kinds of copy

The call to `memcpy` copies the entire array, including the zero at the end. We know the arrays are separate and have the same size. This operation requires non-overlapping storage.

![Compare two kinds of copy. The two rows of characters occupy different arrays.](../../../assets/illustrations/c-workshop/score-series/pointer-11-trace.svg)

Changing `alias[0]` writes to the first character in `text`. The separate array keeps its original lowercase h. The quoted literal provided the initial contents of a writable array.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra duplicate.c -o duplicate.exe
.\duplicate.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra duplicate.c -o duplicate
./duplicate
```

![Change the first letter. The copy was made before the edit.](../../../assets/illustrations/c-workshop/score-series/pointer-11-result.svg)

Expect `Original: Hello, world` and `Copy: hello, world`. Move the copy operation below the edit. The copy now contains the capital H because it was made after the change.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](10-find-a-space.md) · [Episode 97](../../../videos/scripts/meet-umicom/97-independent-caption.md) · [Next](12-keep-storage-alive.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Make an independent character array and check its capacity before copying.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a separate copy of a caption

A colleague wants to compare **Bay 2** and **Bay 3** on the same screen. If we just copy the address, both views still refer to the same letters. We need another array.

## 1. Count the bytes to copy

For this ASCII example, `strlen` counts five bytes. Include one more for `'\0'`. A destination with only five spaces would have nowhere to put the final zero.

![The copy includes the space, digit and terminating zero, six bytes altogether.](../../../assets/illustrations/office-video/word-copy.png)

## 2. Save duplicate.c

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char source[] = "Bay 2";
    char copy[12];
    size_t length = strlen(source);

    if (length >= sizeof copy) {
        puts("Copy too small");
        return 1;
    }
    memcpy(copy, source, length + 1);
    copy[4] = '3';
    printf("Original: %s\n", source);
    printf("Proof:    %s\n", copy);
    return 0;
}
```

The test `length >= sizeof copy` stops us if the visible text would use every byte or more. We have room, so `memcpy` copies six bytes from `source` to `copy`. Read its arguments in order as destination, source and number of bytes. The two arrays occupy separate storage.

## 3. Check the digit

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra duplicate.c -o duplicate.exe
.\duplicate.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra duplicate.c -o duplicate
./duplicate
```

![After changing copy at index 4 the source still reads Bay 2.](../../../assets/illustrations/office-video/word-test.png)

Count `B`, `a`, `y`, the space and the digit from index 0. Index 4 is the digit. `'3'` is a character. An unquoted 3 would store a different byte. This particular edit assumes the original text is exactly `Bay 2`.

## 4. Check the boundary

1. Change `copy[12]` in the declaration to `copy[6]`. Rebuild. Expect the same two captions.
2. Try `copy[5]`. Expect `Copy too small` and an unsuccessful exit. That is the intended refusal.
3. Restore 12 for comparison with the next lesson.

Use `memcpy` only when the two ranges don't overlap. Later we'll move text inside one array.

[Previous](10-find-a-space.md) · [Next · Who keeps the caption when the function returns?](12-keep-storage-alive.md) · [Course contents](index.md)

[Read the office conversation for episode 97](../../../videos/scripts/meet-umicom/97-independent-caption.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
