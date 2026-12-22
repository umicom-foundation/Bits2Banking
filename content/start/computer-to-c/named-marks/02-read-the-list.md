<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/02-read-the-list.md

PURPOSE:
Use an array of structures and stop at the number of names in use.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# List the occupied places in order

A third request arrives for the side ramp. There is a spare place on the desk. You want the list to show three names, even though the desk holds four.

## 1. Count the cards before the spaces

Draw four boxes. Put arrival, window and ramp in the first three. Under the boxes write 0, 1, 2 and 3. The last card sits at position 2. You have three entries. In the loop `i` is the position you are reading.

![Three cards occupy positions 0, 1 and 2. Position 3 is free.](../../../assets/illustrations/office-video/names-read-the-list-desk.png)

## 2. Save `read-the-list.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Bookmark {
    char name[13];
    int photo;
};

int main(void)
{
    const struct Bookmark list[4] = {
        {"arrival", 12}, {"window", 17}, {"ramp", 21}
    };
    const size_t count = 3;
    for (size_t i = 0; i < count; ++i)
        printf("%zu  %s  %d\n", i + 1, list[i].name, list[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-the-list.c -o read-the-list.exe
.\read-the-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-the-list.c -o read-the-list
./read-the-list
```

## 4. Check the result

Compare your terminal with this example.

```text
1  arrival  12
2  window  17
3  ramp  21
```

`list[i]` selects a card. The dot then selects a detail on that card. The loop uses 0, 1 and 2. It stops as soon as `i` reaches 3. `i + 1` gives the reader a list starting at one. `%zu` prints a value of type `size_t`.

![The display starts at 1. The array starts at 0.](../../../assets/illustrations/office-video/names-read-the-list-result.png)

## 5. Try one change

Add `{"east", 8}` after the ramp, with a comma between the entries. Change `count` to 4. Which position will the program read on the fourth line?

[Previous](01-two-names.md) · [Next](03-match-a-name.md) · [Course contents](index.md) · [Office conversation 314](../../../videos/scripts/meet-umicom/314-read-the-list.md)
