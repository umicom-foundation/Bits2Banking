<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/08-measure-room.md

PURPOSE:
Check the size limit by division before multiplying the number of records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the number of bytes before multiplying

Calculate the byte count for four records. Then check whether the largest possible `size_t` value could be used as a count. This program only measures a request.

## 1. Divide the limit first

The unsigned type `size_t` represents sizes. Its largest value is `SIZE_MAX`. Divide that limit by the size of one element. A larger count would make the multiplication exceed the range of `size_t`.

![Calculate a safe count. Largest count         SIZE\_MAX / bytes per item](../../../assets/illustrations/c-workshop/score-series/grow-08-trace.svg)

## 2. Read `result-bytes.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [result-bytes.c](../../../labs/native/score-series/result-bytes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdint.h>
#include <stdio.h>

static int measure(size_t count, size_t *bytes)
{
    if (count > SIZE_MAX / sizeof(struct result))
        return 0;
    *bytes = count * sizeof(struct result);
    return 1;
}

int main(void)
{
    size_t bytes;
    if (!measure(4, &bytes))
        return 1;
    printf("One: %zu  Four: %zu\n", sizeof(struct result), bytes);
    if (!measure(SIZE_MAX, &bytes))
        puts("Request too large");
    return 0;
}
```

The check runs before the multiplication. If one record occupies eight bytes, four require 32. Your result can differ. The important comparison is between one element and four on your own computer.

## 3. Build and check the result

Choose one terminal in the folder containing `result-bytes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra result-bytes.c score-pair.c -o result-bytes.exe
.\result-bytes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra result-bytes.c score-pair.c -o result-bytes
./result-bytes
echo $?
```

![Read one possible result. Request too large](../../../assets/illustrations/c-workshop/score-series/grow-08-result.svg)

Pass `SIZE_MAX / sizeof(struct result)` as the count in the second call. The arithmetic now fits, so the warning should disappear. That does not establish that the computer can supply the memory. Keep this experiment inside `measure`.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](07-request-space.md) · [Episode 208](../../../videos/scripts/meet-umicom/208-measure-room.md) · [Next](09-resize-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate a pointer’s size from the size of a record and check a byte calculation without allocating memory.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
