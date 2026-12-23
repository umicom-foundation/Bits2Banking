<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/14-store.md

PURPOSE:
Compare a reused input buffer with separately stored records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save a record before reusing a buffer

A pointer to the input array follows the current contents of that array. To keep the earlier numbers, convert them into a record before writing new text into the same space.

## 1. Predict the three lines

Draw one box for `line` and an arrow labelled `view` pointing to it. Draw two more boxes for `first` and `second`. After the first conversion, put 1 and 72 into `first`.

![One buffer and two records. line after copy  2: 73     view points here](../../../assets/illustrations/c-workshop/score-series/record-14-trace.svg)

## 2. Read `retain.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [retain.c](../../../labs/native/score-series/retain.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>
#include "results.h"

int main(void)
{
    char line[7] = "1: 72";
    const char *view = line;
    struct result first, second;
    if (!accept(line, &first))
        return 1;
    strcpy(line, "2: 73"); /* Six bytes including the terminator fit. */
    if (!accept(line, &second))
        return 1;
    printf("View: %s\n", view);
    printf("First: %d: %d\n", first.position, first.score);
    printf("Second: %d: %d\n", second.position, second.score);
    return 0;
}
```

The call to `strcpy` replaces the text with a known six-byte string including its terminating zero. It fits the seven-byte array. For variable input, check the size first. The pointer still leads to that array. The earlier integers have their own storage.

## 3. Build and check the result

Choose one terminal in the folder containing `retain.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra retain.c results.c -o retain.exe
.\retain.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra retain.c results.c -o retain
./retain
echo $?
```

![Follow the pointer twice. First: 1: 72](../../../assets/illustrations/c-workshop/score-series/record-14-result.svg)

Change the second string to `"3: 33"`. Predict the two lines that will change. If the first record changes as well, check which variable you used in the second call to `accept`.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](13-report.md) · [Episode 134](../../../videos/scripts/meet-umicom/134-hold-one-row.md) · [Next](15-duplicates.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Store a complete record before reusing the input buffer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a separate copy of each picture

The editor has three titles. A preview shows “East door” three times. Imagine saving the address of the same working title each time through the loop. What would each address show after the final read?

![The contents of one working array change on each read.](../../../assets/illustrations/office-video/store-reuse.png)

## Trace the storage

1. Draw one box called `current`. Put `5: Bay 2` inside.
2. Draw three more boxes for `saved`. Copy the contents of `current` into the first box.
3. Replace the contents of `current` with the next picture. Check that your first copy still says Bay 2.

Save `copies.c` with [record.c and record.h](06-commit.md). All three records are in the source so you can concentrate on the copies.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: North entry", "8: East door"};
    struct Picture saved[3];
    struct Picture current;
    for (size_t i = 0; i < 3; ++i) {
        if (parse_record(rows[i], &current) != VALID) {
            puts("Check the example data");
            return 1;
        }
        saved[i] = current;
    }
    for (size_t i = 0; i < 3; ++i) {
        printf("%d: %s\n", saved[i].id, saved[i].title);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra copies.c record.c -o copies.exe
.\copies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra copies.c record.c -o copies
./copies
```

![The first copy retains Bay 2 while the working record holds East door.](../../../assets/illustrations/office-video/store-copy.png)

The second loop prints the pictures after the first loop has finished. That timing matters. Printing during the first loop would show each title before it could be overwritten.

**Why does assignment work here?** The array `char title[12]` is inside the structure. Structure assignment copies the array along with the ID. If the member were a pointer, assignment would copy the address.

Change the last title to `West door` and rebuild. Only the last line should change.

[Previous](13-report.md) · [Next · What if two pictures have the same ID?](15-duplicates.md) · [Course contents](index.md)

[Read the office conversation for episode 134](../../../videos/scripts/meet-umicom/134-hold-one-row.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->
