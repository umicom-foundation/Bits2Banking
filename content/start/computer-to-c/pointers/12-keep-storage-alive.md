<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/12-keep-storage-alive.md

PURPOSE:
Explain how to keep the result after a function returns using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Keep the result after a function returns

To display a number as text, we need somewhere to put the digits and the terminating zero. The caller can provide an array that remains alive after the function returns.

## 1. Allow room for zero

Find `char text[4]` inside `main`. Pass its address and its capacity to `format_score`. The library function `snprintf` uses that capacity to limit how much it writes.

### format.c

[Save format.c](../../../labs/native/score-series/format.c)

```c
#include <stdio.h>

int format_score(char *out, size_t capacity, int score)
{
    int needed = snprintf(out, capacity, "%d", score);
    return needed >= 0 && (size_t)needed < capacity;
}

int main(void)
{
    char text[4];
    if (!format_score(text, sizeof text, 100)) {
        puts("Formatting failed");
        return 1;
    }
    puts(text);
    return 0;
}
```

## 2. Who owns the storage?

On success it returns the number of characters it would have produced, excluding the terminating zero. A negative result signals an error. For 100 we need three characters and a fourth place for zero.

![Who owns the storage? The four places belong to main throughout the call.](../../../assets/illustrations/c-workshop/score-series/pointer-12-trace.svg)

The function reports success only if the result is nonnegative and strictly smaller than the capacity. The caller then prints its own array. Returning a pointer to a function’s expired local array would be unsafe.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra format.c -o format.exe
.\format.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra format.c -o format
./format
```

![Space for the final zero. Three printed characters require at least four places.](../../../assets/illustrations/c-workshop/score-series/pointer-12-result.svg)

Expect `100`. Change the capacity in the declaration to 3. The function now reports failure because the full text cannot fit. A truncated prefix can be present in the array, so the caller checks the result before printing.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](11-own-a-copy.md) · [Episode 98](../../../videos/scripts/meet-umicom/98-who-keeps-it.md) · [Next](13-point-to-a-record.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Let the caller provide storage and check the length of formatted output.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the caption alive after a call

We want a helper to turn an integer into **Bay 2**. The caller will display the caption after the helper finishes. Where should the array live?

## 1. Draw a time line

Draw a long line for `main`. Inside that line draw a shorter line for `compose`. An ordinary local array created inside `compose` would reach the end of its lifetime when that function returned. Returning its address would leave the caller with no live array to read.

![Main provides an array that stays alive across the call to compose.](../../../assets/illustrations/office-video/word-lifetime.png)

Create the array in `main`. Let `compose` borrow its first address and use the size supplied by `main`.

## 2. Save format.c

```c
#include <stdio.h>

static int compose(char *out, size_t room, int number)
{
    int needed = snprintf(out, room, "Bay %d", number);
    return needed >= 0 && (size_t)needed < room;
}

int main(void)
{
    char caption[12];
    if (!compose(caption, sizeof caption, 2)) {
        puts("Caption incomplete");
        return 1;
    }
    puts(caption);
    return 0;
}
```

`snprintf` writes formatted text into the supplied space. A negative result means an error. Otherwise the result tells us how many bytes the full text needs, excluding the final zero. `&&` checks the left side first. We convert the result to `size_t` only after we know it is nonnegative.

## 3. See why the comparison is strict

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra format.c -o format.exe
.\format.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra format.c -o format
./format
```

![Five text bytes require at least six bytes of storage.](../../../assets/illustrations/office-video/word-format.png)

You should see `Bay 2`. It occupies five text bytes plus one terminator. If the return value equals the capacity, the text was cut short. That's why we test `<`.

## 4. Try two smaller arrays

Rebuild with `char caption[6];` and then with `char caption[5];`. The first fits exactly. The second should print `Caption incomplete`. The helper may already have written a partial string. We check the result before we display it. Later we'll keep an old caption untouched when an edit fails.

[Previous](11-own-a-copy.md) · [Next · Which picture does that arrow refer to?](13-point-to-a-record.md) · [Course contents](index.md)

[Read the office conversation for episode 98](../../../videos/scripts/meet-umicom/98-who-keeps-it.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
