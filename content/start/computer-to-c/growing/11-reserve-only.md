<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/11-reserve-only.md

PURPOSE:
Inspect an empty list after a successful reservation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Reserve space without adding a score

Start with an empty list. Ask for space for at least five elements. Before you print anything, decide how many scores the program has actually entered.

## 1. Read the three fields

The structure holds a pointer to storage, a count of valid results and a capacity. The initializer `{0}` gives us an empty list with a null pointer. The first successful reservation gives us storage. The count is still zero.

![Track the list fields. Reserve 5          0             8](../../../assets/illustrations/c-workshop/score-series/grow-11-trace.svg)

## 2. Read `reserve-results.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c)

Save [reserve-results.c](../../../labs/native/score-series/reserve-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "result-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!reserve(&list, 5))
        return 1;
    printf("Used: %zu  Capacity: %zu\n", list.count, list.capacity);
    release(&list);
    printf("After release: %zu, %zu\n", list.count, list.capacity);
    return 0;
}
```

The shared module also contains the insertion function we will use next. For now follow only `reserve` and `release`. A request to reserve zero elements in an empty list returns before an allocation. Releasing the list returns it to its original state.

### How `result-list.c` works

Keep the count, capacity and pointer together. Follow the checks before the call that reserves storage, then identify the first write to the array.

#### result-list.h

```c
#ifndef BTB_RESULT_LIST_H
#define BTB_RESULT_LIST_H
#include "score-pair.h"
#include <stddef.h>

struct list {
    struct result *rows;
    size_t count;
    size_t capacity;
};

enum outcome { ADDED, INVALID, DUPLICATE, NO_ROOM };
/* Start each list with {0}. The owner calls release after the last use.
   Keep the position, not an element address, across a change. */
void release(struct list *list);
size_t locate(const struct list *list, int position);
int reserve(struct list *list, size_t needed);
enum outcome insert(struct list *list, size_t at, struct result row);
#endif
```

#### result-list.c

```c
#include "result-list.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void release(struct list *list)
{
    free(list->rows);
    *list = (struct list){0};
}

size_t locate(const struct list *list, int position)
{
    for (size_t i = 0; i < list->count; ++i)
        if (list->rows[i].position == position)
            return i;
    return list->count;
}

int reserve(struct list *list, size_t needed)
{
    if (needed > 99)
        return 0;
    if (needed <= list->capacity)
        return 1;
    size_t next = list->capacity ? list->capacity : 1;
    while (next < needed)
        next = next > 99 / 2 ? 99 : next * 2;
    if (next > SIZE_MAX / sizeof *list->rows)
        return 0;
    struct result *p = realloc(list->rows, next * sizeof *p);
    if (!p)
        return 0;
    list->rows = p;
    list->capacity = next;
    return 1;
}

enum outcome insert(struct list *list, size_t at, struct result row)
{
    if (at > list->count || !valid_pair(row))
        return INVALID;
    if (locate(list, row.position) != list->count)
        return DUPLICATE;
    if (!reserve(list, list->count + 1))
        return NO_ROOM;
    /* Reserve first. All remaining operations affect owned storage
       and the incoming value was copied before any reallocation. */
    if (at < list->count)
        memmove(&list->rows[at + 1], &list->rows[at],
                (list->count - at) * sizeof row);
    list->rows[at] = row;
    ++list->count;
    return ADDED;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `reserve-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reserve-results.c score-pair.c result-list.c -o reserve-results.exe
.\reserve-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reserve-results.c score-pair.c result-list.c -o reserve-results
./reserve-results
echo $?
```

![Check before and after release. Used: 0  Capacity: 8](../../../assets/illustrations/c-workshop/score-series/grow-11-result.svg)

Change the request to 3. Expect room for four and a count of zero. If you print the reserved elements before storing any values, you are reading uninitialised storage. Print only the count and capacity in this exercise.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](10-plan-space.md) · [Episode 211](../../../videos/scripts/meet-umicom/211-reserve-only.md) · [Next](12-add-fifth.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Initialise an empty album, request storage and release the allocation without reading unfilled slots.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reserve space without adding a picture

An album keeps the address of its pictures, how many it contains and how much room it owns. It starts empty. We can reserve space before we know the first caption.

## 1. Meet the album

Save [the album files](00-files.md#albumh). Start by reading only `struct Album`, `reserve_places` and `release_album`. `{0}` sets the pointer to null and both numbers to zero. The first positive request passes a null pointer to `realloc`, which can allocate the first block.

![An empty album has a null pointer, zero count and zero capacity.](../../../assets/illustrations/office-video/album-reserve-only-desk.png)

## 2. Save `reserve-only.c`

Use the [practice folder and support files](00-files.md). Include the [album files](00-files.md#albumh).

```c
#include "album.h"
#include <stdio.h>

static void show(const struct Album *book)
{
    printf("%zu pictures, %zu places\n", book->count, book->capacity);
}

int main(void)
{
    struct Album book = {0};
    show(&book);
    if (!reserve_places(&book, 8)) {
        puts("Could not reserve");
        return 1;
    }
    show(&book);
    release_album(&book);
    show(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra reserve-only.c album.c -o reserve-only.exe
.\reserve-only.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra reserve-only.c album.c -o reserve-only
./reserve-only
```

## 4. Check the result

Compare your terminal with this example.

```text
0 pictures, 0 places
0 pictures, 8 places
0 pictures, 0 places
```

The middle line is the important one. There is room for eight records but none has been added. `show` only reads the two numbers. `release_album` frees the block and resets all three fields. Keep one owner for the block. Copying an Album would copy the pointer.

![The middle line shows eight spaces but zero records.](../../../assets/illustrations/office-video/album-reserve-only-result.png)

## 5. Try one change

Call `reserve_places(&book, 3);` just before the second `show`. Expect the same three lines. The function promises room for at least the requested number. It leaves a larger allocation in place.

[Previous](10-plan-space.md) · [Next](12-add-fifth.md) · [Course contents](index.md) · [Office conversation 211](../../../videos/scripts/meet-umicom/211-reserve-only.md)

-->
