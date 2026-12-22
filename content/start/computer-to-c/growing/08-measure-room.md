<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/08-measure-room.md

PURPOSE:
Separate a pointer’s size from the size of a record and check a byte calculation without allocating memory.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the byte count before multiplying

After we change from an array inside a sheet to a pointer, the old way of counting places no longer works. The pointer tells us where to look. We’ll keep the number of places separately.

## 1. Measure one record

Write `sizeof pointer` on one slip and `sizeof *pointer` on another. The first measures a pointer. The second measures one picture. Neither remembers the number of places requested. This exercise uses an ordinary fixed-size structure, so `sizeof` doesn’t follow the pointer.

![A pointer size and a record size answer different questions.](../../../assets/illustrations/office-video/album-measure-room-desk.png)

## 2. Save `measure-room.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "record.h"
#include <stdint.h>
#include <stdio.h>

static void measure(size_t places)
{
    struct Picture *pointer = NULL;
    if (places == 0 || places > SIZE_MAX / sizeof *pointer) {
        puts("Check the request");
        return;
    }
    size_t bytes = places * sizeof *pointer;
    printf("Room for %zu pictures\n", bytes / sizeof *pointer);
}

int main(void)
{
    measure(5);
    measure(0);
    measure(SIZE_MAX);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra measure-room.c -o measure-room.exe
.\measure-room.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra measure-room.c -o measure-room
./measure-room
```

## 4. Check the result

Compare your terminal with this example.

```text
Room for 5 pictures
Check the request
Check the request
```

`SIZE_MAX` is the largest value a `size_t` can hold. Dividing it by the record size gives the largest whole number of records whose byte count would fit in that type. A request can pass this arithmetic check and still be too large for available memory. Our policy rejects zero.

![A two-digit calculation explains the division check. The program makes no allocation.](../../../assets/illustrations/office-video/album-measure-room-result.png)

## 5. Try one change

Add `printf("%zu %zu\n", sizeof pointer, sizeof *pointer);` before the check. The numbers depend on your system. Compare the three runs of `measure`. Why do the sizes stay the same when the request changes?

[Previous](07-request-space.md) · [Next](09-resize-copy.md) · [Course contents](index.md) · [Office conversation 208](../../../videos/scripts/meet-umicom/208-measure-room.md)
