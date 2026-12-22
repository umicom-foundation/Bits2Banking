<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/16-move-overlapping-text.md

PURPOSE:
Explain how to move text inside the same array using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Move text inside the same array

We’ll remove the first character of `hello, world` in place. The source begins at the second character. The destination begins at the first. Much of the same memory belongs to both ranges.

## 1. Trace the overlapping ranges

Look at the address `text + 1`. The suffix starts with e. Count its eleven text characters and include the zero at the end.

### prefix.c

[Save prefix.c](../../../labs/native/score-series/prefix.c)

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "hello, world";
    char *suffix = text + 1;
    memmove(text, suffix, strlen(suffix) + 1);
    puts(text);
    return 0;
}
```

## 2. Move the suffix one place left

The call to `memmove` copies twelve bytes. The C library defines the result as if the source bytes were first kept in separate temporary storage. That guarantee applies when the ranges overlap.

![Move the suffix one place left. The source and destination use some of the same bytes.](../../../assets/illustrations/c-workshop/score-series/pointer-16-trace.svg)

The destination still starts at `text`. We have changed the contents of the array, unlike the earlier exercise that only displayed a suffix. Use `memmove` for overlapping ranges. The contract of `memcpy` requires disjoint ranges.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix.c -o prefix.exe
.\prefix.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix.c -o prefix
./prefix
```

![Check where the new string starts. The program prints from text after the move.](../../../assets/illustrations/c-workshop/score-series/pointer-16-result.svg)

Expect `ello, world`. With the same original greeting, try starting at `text + 7` to keep just `world`. Keep the starting position inside this string and include the zero in the byte count.

[Repeat the preview exercise](../../../simple-steps/preview-one-caption.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](15-check-before-copying.md) · [Episode 102](../../../videos/scripts/meet-umicom/102-remove-prefix.md) · [Next](17-test-the-editor.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use memmove when the source and destination share storage.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Move a caption to the start of its array

A line arrived as `5: East door`. We've already kept the number separately. We'd like to display just `East door` and reuse the same character array.

## 1. Mark the two ranges

The E sits at index 3. Count nine text bytes from there and one byte for the final zero. We need to move ten bytes from indexes 3–12 to indexes 0–9.

![Moving East door and its final zero to the front overlaps positions 3 through 9.](../../../assets/illustrations/office-video/record-overlap.png)

Several positions belong to both ranges. C provides `memmove` for this case. It gives the result you'd get if the bytes were copied to temporary storage first. `memcpy` requires separate ranges.

## 2. Save prefix.c

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char caption[] = "5: East door";
    char *colon = strchr(caption, ':');
    if (colon == NULL || colon[1] != ' ') {
        puts("Prefix missing");
        return 1;
    }
    char *start = colon + 2;
    size_t bytes = strlen(start) + 1;
    memmove(caption, start, bytes);
    puts(caption);
    return 0;
}
```

The first search finds a colon. The `||` operator stops as soon as its left side is true, so a missing colon never leads to a read of `colon[1]`. If the colon is last, that next byte is the terminating zero and the space check fails.

## 3. Check the new end

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra prefix.c -o prefix.exe
.\prefix.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra prefix.c -o prefix
./prefix
```

![After the move, index 9 terminates the string and puts displays East door.](../../../assets/illustrations/office-video/record-move.png)

Only `East door` appears. The zero at index 9 ends the new string. The remaining positions in the array still exist. They are outside the text that `puts` displays.

## 4. Try a missing separator

Change the string to `"5:East door"` and rebuild. Expect `Prefix missing`. Restore the space, then try `"12: West door"`. The search still finds the colon even though the number is wider. This helper checks the separator only. It doesn't check whether the prefix contains digits.

[Previous](15-check-before-copying.md) · [Next · How can I check that a failed edit left the picture alone?](17-test-the-editor.md) · [Course contents](index.md)

[Read the office conversation for episode 102](../../../videos/scripts/meet-umicom/102-remove-prefix.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
