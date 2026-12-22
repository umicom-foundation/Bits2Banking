<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16a-count-the-entries.md

PURPOSE:
Guide the reader through the worked example for lesson 16a and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Count elements and bytes separately

The size of an array is measured in bytes. Its length is a count of elements. Divide the size of the whole array by the size of one element to convert between the two.

## 1. Measure the array

Look at the declaration of `scores`. It creates an actual array in `main`. The expression `sizeof scores` measures the whole array here. The expression `sizeof scores[0]` measures a single integer.

### count.c

[Save count.c](../../labs/native/score-series/count.c)

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    printf("Array bytes: %zu\n", sizeof scores);
    printf("One element: %zu\n", sizeof scores[0]);
    printf("Elements: %zu\n", count);
    return 0;
}
```

## 2. Divide by the element size

The type `size_t` is the unsigned integer type used for object sizes. The conversion `%zu` lets `printf` display a value of that type.

![What does sizeof measure? Example on a system where one int occupies four bytes.](../../assets/illustrations/c-workshop/score-series/16a-trace.svg)

On a machine with four-byte integers, twelve bytes divided by four bytes per element gives three elements. On a machine with a different integer size the first two numbers change together.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra count.c -o count.exe
.\count.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra count.c -o count
./count
```

![Convert bytes to elements. Your first two numbers may differ. The element count stays three.](../../assets/illustrations/c-workshop/score-series/16a-result.svg)

Expect `Elements: 3`. Add a fourth initialiser of 100 and rebuild. The count should become 4. Use this rule where the array is declared. A function parameter written as an array is adjusted to a pointer, so pass the count separately.

[Read the second score in five languages](16f-compare-array-access.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](16-find-a-picture.md) · [Episode 76](../../videos/scripts/meet-umicom/76-bytes-or-pictures.md) · [Next](16b-visit-the-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the size of an array in bytes from its element count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count elements and bytes separately

There are three pictures on the desk. A program reports a size of twelve. Is it reading four copies of each picture?

## 1. Check what was measured

The C operator `sizeof` reports a size in **bytes**. Our program stores three whole numbers. The actual pictures aren’t in the array. On a machine where an `int` takes four bytes, each width needs four bytes.

![Three four-byte integers fill byte offsets zero through eleven.](../../assets/illustrations/office-video/list-size.png)

The first number occupies offsets zero through three. The second begins four bytes from the start. The last byte has offset eleven. Counting from zero through eleven gives twelve bytes.

## 2. Ask for two sizes in count.c

Read `sizeof widths` as “bytes for the complete array”. Read `sizeof widths[0]` as “bytes for one element”. The division gives the number of elements. `size_t` is the unsigned integer type used for these sizes. `%zu` tells `printf` how to print it.

```c
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];
    printf("Whole list %zu bytes\n", sizeof widths);
    printf("One width %zu bytes\n", sizeof widths[0]);
    printf("Pictures %zu\n", count);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count.c -o count.exe
.\count.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count.c -o count
./count
```

![Divide twelve bytes by four bytes per width to get three pictures.](../../assets/illustrations/office-video/list-divide.png)

You may see 12 and 4, or a different pair of byte counts. The number of pictures should still be 3.

## 3. Add one entry

Change only the line that creates the array to `int widths[] = {900, 901, 1280, 700};`. Save and rebuild. Expect `Pictures 4`. The size of one width stays the same.

This calculation works here because `widths` names the whole array in this function. When a function receives an array parameter, C adjusts that parameter to a pointer. Inside that function the same calculation would measure the pointer. Pass the count along with the array in that case.

Also remember that a reserved place and a filled place are different. If we reserve five places and read two widths, `sizeof` can tell us the capacity. We’ll need to keep a count of the two we actually read.

[Previous](16-find-a-picture.md) · [Next · How does a loop know when to stop?](16b-visit-the-list.md) · [Course contents](index.md)

[Read the office conversation for episode 76](../../videos/scripts/meet-umicom/76-bytes-or-pictures.md) · [Compare the second picture in five languages](16f-compare-array-access.md)

-->
