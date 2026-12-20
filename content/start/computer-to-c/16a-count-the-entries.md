<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16a-count-the-entries.md

PURPOSE:
Distinguish the size of an array in bytes from its element count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
