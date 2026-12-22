<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/08-step-through-an-array.md

PURPOSE:
Explain how to move to the next array element using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Move to the next array element

Adding one to a pointer to an array element advances by one element of its type. A step measured in elements can cover several bytes.

## 1. Count the steps

Start with `p` at the first integer. The expression `p + 1` points at the next integer. Read the values through both pointers.

### stride.c

[Save stride.c](../../../labs/native/score-series/stride.c)

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    int *p = scores;
    int *next = p + 1;
    printf("Values: %d %d\n", *p, *next);
    printf("Steps: %td\n", next - p);
    printf("Element bytes: %zu\n", sizeof *p);
    return 0;
}
```

## 2. One integer step

Subtracting pointers into the same array gives a difference measured in elements. Its type is `ptrdiff_t`, and the conversion `%td` prints it as a signed decimal value.

![One integer step. Example with four-byte integers.](../../../assets/illustrations/c-workshop/score-series/pointer-08-trace.svg)

The last line uses `sizeof *p` to measure one integer in bytes. In this expression the compiler can determine the size from the type. The size of the pointer itself is a different question.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra stride.c -o stride.exe
.\stride.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra stride.c -o stride
./stride
```

![Read the units carefully. This machine stores one integer in four bytes.](../../../assets/illustrations/c-workshop/score-series/pointer-08-result.svg)

Expect `Values: 72 73` and `Steps: 1`. The byte size can vary. Try `p + 2`. You should now see 33 and a difference of two steps. Keep both reads inside the array.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](07-first-element.md) · [Episode 94](../../../videos/scripts/meet-umicom/94-one-step.md) · [Next](09-stop-at-the-end.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect pointer addition to the next element of the same array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Measure the distance between two elements

Our first two widths are 900 and 901. They differ by one pixel. Their positions also differ by one. Let's separate those two facts.

## 1. Start at the first element

`&widths[0]` is the address of the first integer. Adding one to a pointer to an integer takes us forward by one whole integer within the array. It doesn't change the width stored there.

![One step from the first width reaches the integer 901.](../../../assets/illustrations/office-video/width-step.png)

## 2. Save stride.c

```c
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    int *first = &widths[0];
    int *second = first + 1;
    ptrdiff_t steps = second - first;

    printf("First %d, second %d\n", *first, *second);
    printf("Steps: %td\n", steps);
    printf("Bytes per element: %zu\n", sizeof *first);
    return 0;
}
```

Subtracting two pointers into this array tells us how many elements separate them. The answer can be negative. `<stddef.h>` gives us a type called `ptrdiff_t` for this distance. Use `%td` to print it.

## 3. Read the units

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra stride.c -o stride.exe
.\stride.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra stride.c -o stride
./stride
```

![A difference of one element and an example size of four bytes.](../../../assets/illustrations/office-video/width-distance.png)

Expect the widths 900 and 901 and a distance of 1. The final line measures the size of one integer in bytes. Your system determines that size. If your screen says 4, C already accounted for all four bytes when it calculated `first + 1`.

## 4. Change the width, then the position

1. Replace 901 with 1000 and rebuild. The distance is still 1.
2. Change `first + 1` to `first + 2` and rebuild. The pointer named `second` now reaches 1280. Expect a distance of 2.
3. Reverse the subtraction to `first - second`. Expect −2.

Keep both positions in this array. Don't subtract pointers to unrelated variables. In a larger program the difference must also fit in `ptrdiff_t`.

[Previous](07-first-element.md) · [Next · Why point past the last picture?](09-stop-at-the-end.md) · [Course contents](index.md)

[Read the office conversation for episode 94](../../../videos/scripts/meet-umicom/94-one-step.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
