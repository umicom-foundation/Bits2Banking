<!--
Umicom Bits2Banking
File: content/start/computer-to-c/classroom-stock/01-name-values-and-display-a-count.md

PURPOSE:
Explain declarations, unsigned values, const and a first formatted line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 1. Name values and display a count

A **variable** gives a value a name. Its **type** tells the compiler which values and operations make sense. A number of boxes is a whole number. Here it cannot be negative, so the example uses `unsigned`.

| Name | Value | Meaning |
| --- | --- | --- |
| `boxes` | 3 | Number of boxes |
| `pencils_per_box` | 12 | Pencils in each box |
| `pencils` | 36 | Result of multiplying the two counts |

Use a type that matches the value the program needs. An `int` can represent positive and negative whole numbers. A `double` can hold a fractional measurement. A `char` can hold a single byte such as the first letter of a label. A `bool` holds true or false.

## Read the three declarations first

Save the program as `count_pencils.c`.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const unsigned boxes = 3u;
    const unsigned pencils_per_box = 12u;
    const unsigned pencils = boxes * pencils_per_box;

    if (printf("Pencils: %u\n", pencils) < 0 || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

`const` says that the program keeps a declared value the same after giving it its first value. The `u` on a number gives that constant an unsigned type. In this example, three boxes times twelve pencils gives thirty-six pencils.

`main` is where the hosted C program begins. The `stdio.h` header declares `printf`. In the text for `printf`, `%u` leaves a place for the unsigned count. The return at the end tells the shell whether the program succeeded.

## Build and run it

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic count_pencils.c -o count_pencils.exe
.\count_pencils.exe
```

**Expected output**

```text
Pencils: 36
```

Change the number of boxes to four. Rebuild, run and compare the output with your answer of 48. If the output stays at 36, check that you saved and rebuilt the file before starting the executable.

[Project contents](index.md) · [Next: Read a count](02-read-a-count.md)

