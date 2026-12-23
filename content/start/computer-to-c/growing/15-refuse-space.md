<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/15-refuse-space.md

PURPOSE:
Exercise the list limit before the allocator is called.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Try a request outside the permitted range

The program accepts positions from 1 through 99. Ask the list to reserve room for 100. This exercises the check that runs before the allocator is called.

## 1. Find the early return

The first condition in `reserve` rejects a request above 99. The current count and capacity should remain four. This is a predictable way to follow a rejected request. A real allocator failure follows a different branch.

![Trace the limit. Return before realloc](../../../assets/illustrations/c-workshop/score-series/grow-15-trace.svg)

## 2. Read `refuse-reserve.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c)

Save [refuse-reserve.c](../../../labs/native/score-series/refuse-reserve.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    int accepted = reserve(&list, 100);
    printf("Accepted: %d\nCount: %zu\n", accepted, list.count);
    release(&list);
    return accepted;
}
```

In this example `reserve` returns 0 for refusal. The program returns that same number because the demonstration expects refusal. Read the label next to each number before interpreting the status.

## 3. Build and check the result

Choose one terminal in the folder containing `refuse-reserve.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra refuse-reserve.c score-pair.c result-list.c sample-list.c -o refuse-reserve.exe
.\refuse-reserve.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra refuse-reserve.c score-pair.c result-list.c sample-list.c -o refuse-reserve
./refuse-reserve
echo $?
```

![Read the expected refusal. Count: 4](../../../assets/illustrations/c-workshop/score-series/grow-15-result.svg)

Change the request to 8. The call should succeed on a system with sufficient memory. You should see an accepted result of 1, a count of four and program status 1 for this variation. Restore 100 before continuing.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](14-borrow-again.md) · [Episode 215](../../../videos/scripts/meet-umicom/215-refuse-space.md) · [Next](16-unchanged-book.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the catalogue limit to exercise a refusal while retaining four pictures.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a refusal without using up memory

Every picture number is unique and must be between 1 and 999. Our album therefore refuses a request for a thousand places. We can predict this answer on any machine, without trying to run the computer out of memory.

## 1. Pick an impossible request

Read the checks in `reserve_places`. The limit is checked before `realloc`. Write down the number of records, capacity and first title you expect after the refusal. This exercise checks our limit branch. It doesn’t force a failure inside the allocator, the part of the C library that supplies the memory.

![A request for a thousand places exceeds the catalogue’s own limit.](../../../assets/illustrations/office-video/album-refuse-space-desk.png)

## 2. Save `refuse-space.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include "csv-sheet.h"

int main(void)
{
    struct Sheet source;
    struct Album book = {0};
    if (load_csv_sheet("walk.csv", &source) != 0) return 1;
    for (size_t i = 0; i < source.count; ++i) {
        if (insert_photo(&book, book.count, source.items[i]) != ADDED) {
            release_album(&book);
            return 1;
        }
    }
    int accepted = reserve_places(&book, 1000);
    printf("Accepted %d\n", accepted);
    printf("Kept %zu of %zu\n", book.count, book.capacity);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    release_album(&book);
    return accepted ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra refuse-space.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refuse-space.exe
.\refuse-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra refuse-space.c album.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o refuse-space
./refuse-space
```

## 4. Check the result

Compare your terminal with this example.

```text
Accepted 0
Kept 4 of 4
12  West door
5  Loading bay
8  East entry
17  Lift
```

The zero after Accepted means the request was refused. The program returns success because that refusal was the result we were looking for. The next exercise checks the contents of the records programmatically.

![The album rejects the request while retaining all four pictures.](../../../assets/illustrations/office-video/album-refuse-space-result.png)

## 5. Try one change

Use `reserve_places(&book, 4)`. The request should succeed without allocating anything. Expect `Accepted 1` and the same four pictures. The program now returns 1 because we left the original expectation in place. Restore 1000 afterwards.

[Previous](14-borrow-again.md) · [Next](16-unchanged-book.md) · [Course contents](index.md) · [Office conversation 215](../../../videos/scripts/meet-umicom/215-refuse-space.md)

-->
