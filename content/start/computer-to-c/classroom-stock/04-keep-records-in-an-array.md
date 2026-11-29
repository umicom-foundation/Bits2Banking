<!--
Umicom Bits2Banking
File: content/start/computer-to-c/classroom-stock/04-keep-records-in-an-array.md

PURPOSE:
Teach structures, arrays, positions and a for loop by printing three named supplies.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 4. Keep records in an array

A **structure** keeps pieces of related information together. Each record here has a supply name and a box count. An **array** keeps several records in order. The first position is zero.

| Array position | Supply | Boxes |
| --- | --- | --- |
| 0 | Pencils | 9 |
| 1 | Markers | 3 |
| 2 | Notebooks | 6 |

## Read the two fields

Save this as `list_supplies.c`.

```c
#include <stdio.h>
#include <stdlib.h>

struct Supply {
    const char *name;
    unsigned boxes;
};

int main(void)
{
    const struct Supply supplies[] = {
        {"Pencils", 9u},
        {"Markers", 3u},
        {"Notebooks", 6u}
    };
    const size_t supply_count = sizeof supplies / sizeof supplies[0];
    unsigned total = 0u;

    for (size_t i = 0u; i < supply_count; ++i) {
        total += supplies[i].boxes;
        if (printf("%s: %u\n", supplies[i].name, supplies[i].boxes) < 0) {
            return EXIT_FAILURE;
        }
    }

    if (printf("Total boxes: %u\n", total) < 0 || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

Read `supplies[i].boxes` in two parts. The square brackets choose one array element. The dot chooses its box count. The loop starts at zero and continues while the position is smaller than the number of records.

`sizeof supplies` gives the size of the complete array. Dividing it by the size of one element gives the number of elements. Use this calculation here, where `supplies` is an array in the same scope.

## Build the list

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic list_supplies.c -o list_supplies.exe
.\list_supplies.exe
```

**Expected output**

```text
Pencils: 9
Markers: 3
Notebooks: 6
Total boxes: 18
```

Add another record with two boxes. Rebuild and check that the program prints a fourth line for it and a total of 20.

[Previous: Choose a message](03-choose-a-stock-message.md) · [Next: Allocate space for readings](05-allocate-space-for-readings.md)

