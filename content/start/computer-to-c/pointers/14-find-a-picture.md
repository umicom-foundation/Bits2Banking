<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/14-find-a-picture.md

PURPOSE:
Explain how to find a record after the rows move using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find a record after the rows move

The first entry in the original sequence is now at the end of the array. To find it, compare the stored position in each record. The index alone tells us only where the record is now.

## 1. Return a matching address

Read the three initialisers. The first field of each record is the original position. We’ll ask for position 1, which currently appears at index 2.

### lookup.c

[Save lookup.c](../../../labs/native/score-series/lookup.c)

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

const struct result *find(const struct result *rows,
                          size_t count, int position)
{
    for (size_t i = 0; i < count; ++i)
        if (rows[i].position == position)
            return &rows[i];
    return NULL;
}

int main(void)
{
    struct result rows[] = {{3, 33}, {2, 73}, {1, 72}};
    size_t count = sizeof rows / sizeof rows[0];
    const struct result *p = find(rows, count, 1);
    if (p == NULL)
        puts("No match");
    else
        printf("Score: %d\n", p->score);
    return 0;
}
```

## 2. Search by the field you kept

The search function returns the address of the matching element. The array belongs to `main` and still exists when the function finishes. The returned pointer allows read access to that record.

![Search by the field you kept. The original position and current index answer different questions.](../../../assets/illustrations/c-workshop/score-series/pointer-14-trace.svg)

If no field matches, the function returns `NULL`. The caller checks this case before using the arrow. Changing the search value never changes a record.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra lookup.c -o lookup.exe
.\lookup.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra lookup.c -o lookup
./lookup
```

![Check before following the pointer. A missing position returns a null pointer.](../../../assets/illustrations/c-workshop/score-series/pointer-14-result.svg)

Expect `Score: 72`. Change only the last argument to 4. Expect `No match`. If the first run gives 33, check whether you read index 0 instead of comparing the stored positions.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a search in five languages](20-compare-search.md)

[Previous](13-point-to-a-record.md) · [Episode 100](../../../videos/scripts/meet-umicom/100-original-number.md) · [Next](15-check-before-copying.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Return a pointer to a matching record in a caller-owned array.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find a picture by its number

The list has only two pictures. Someone asks for picture 5. Reaching directly for `pictures[5]` would take us outside the array. How do we find it?

## 1. Keep the index separate from the ID

![Picture 5 is at array index 1, after picture 8.](../../../assets/illustrations/office-video/record-find.png)

The **index** says where a record sits today. The **ID** is the number we gave the picture. Scan each record in order and compare its ID with the one requested.

## 2. Save lookup.c

```c
#include <stdio.h>

struct Picture {
    int id;
    char caption[12];
};

static struct Picture *find_picture(struct Picture *pictures, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (pictures[i].id == id) {
            return &pictures[i];
        }
    }
    return NULL;
}

int main(void)
{
    struct Picture pictures[] = {{8, "East door"}, {5, "Bay 2"}};
    size_t count = sizeof pictures / sizeof pictures[0];
    struct Picture *match = find_picture(pictures, count, 5);

    if (match == NULL) {
        puts("Picture missing");
        return 1;
    }
    printf("%d: %s\n", match->id, match->caption);
    return 0;
}
```

Read the function's first line from its name outwards. `find_picture` returns a pointer to a `struct Picture`. The expression `&pictures[i]` gives the address of the matching record in the caller's array. If the loop finishes without a match, the function returns `NULL`.

## 3. Make two searches

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra lookup.c -o lookup.exe
.\lookup.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra lookup.c -o lookup
./lookup
```

![One search returns the second record, the other returns a null pointer.](../../../assets/illustrations/office-video/record-missing.png)

Expect `5: Bay 2`. Now change only the last argument in `find_picture(pictures, count, 5)` to 7. Save and rebuild. The result should be `Picture missing` with an unsuccessful exit. The check comes before any use of `match->id`.

## 4. Change the order

Restore the request for 5. Swap the two complete initialisers on the `pictures` line. Expect the same caption. It is now the first record the loop examines.

The address is useful only while the array remains alive. It points to a position. If a later operation sorts the array in place, search again by ID before editing.

[Previous](13-point-to-a-record.md) · [Next · Can we reject a long title without losing the old one?](15-check-before-copying.md) · [Course contents](index.md)

[Read the office conversation for episode 100](../../../videos/scripts/meet-umicom/100-original-number.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
