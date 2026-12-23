<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/05-sort-the-keys.md

PURPOSE:
Sort the lower-case keys and retain the original spelling beside each key.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort names using the comparison key

We have three search terms in their original spelling. Arrange them in the order of the lowercase keys while keeping the entered text alongside each key.

## 1. Make the keys before sorting

The structure holds a pointer to the original text and an array for the lowercase key. The loop prepares all three keys. The comparator reads only those keys.

![Pair the two spellings. Fgets           fgets](../../../assets/illustrations/c-workshop/score-series/lookup-05-trace.svg)

## 2. Read `sort-keys.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [sort-keys.c](../../../labs/native/score-series/sort-keys.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct entry {
    const char *input;
    char key[NAME_SIZE];
};

static int compare_keys(const void *x, const void *y)
{
    const struct entry *a = x;
    const struct entry *b = y;
    return strcmp(a->key, b->key);
}

int main(void)
{
    struct entry rows[] = {{"SCANF", ""}, {"printf", ""}, {"Fgets", ""}};
    size_t count = sizeof rows / sizeof rows[0];
    for (size_t i = 0; i < count; ++i)
        if (!fold_name(rows[i].input, rows[i].key, sizeof rows[i].key))
            return 1;
    qsort(rows, count, sizeof rows[0], compare_keys);
    for (size_t i = 0; i < count; ++i)
        printf("%s -> %s\n", rows[i].input, rows[i].key);
    return 0;
}
```

`qsort` moves complete structures. If we moved just the keys, the first column could be paired with the wrong text. On an ASCII-compatible system uppercase S comes before lowercase p, but lowercase s comes after p.

## 3. Build and check the result

Choose one terminal in the folder containing `sort-keys.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra sort-keys.c io-names.c -o sort-keys.exe
.\sort-keys.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra sort-keys.c io-names.c -o sort-keys
./sort-keys
echo $?
```

![Read both fields after sorting. SCANF -\> scanf](../../../assets/illustrations/c-workshop/score-series/lookup-05-result.svg)

In `compare_keys` compare `a->input` with `b->input` instead. Predict the order before compiling. On an ASCII system you should see Fgets, SCANF, printf. Restore the key comparison before continuing.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](04-same-key.md) · [Episode 248](../../../videos/scripts/meet-umicom/248-sort-the-keys.md) · [Next](06-desk-matches.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

See why changing letter case after sorting can separate matching keys.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sort the keys before searching

Three cards say Lift, West door and lift. In ASCII the capital letters sort before the small letters. The two spellings of Lift land on opposite sides of West door.

## 1. Find the word out of place

Copy those names onto paper in that order. Make a lower-case copy of each line without moving it. Is the new column in order? What must you do before using binary search on that column?

![The key west door is between two copies of lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-desk.png)

## 2. Save `sort-the-keys.c`

Use the [practice folder and support files](00-files.md). Include the [desk key files](00-files.md#desk-keyh).

```c
#include "caption-index.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture copies[] = {{30, "Lift"}, {12, "West door"}, {42, "lift"}};
    struct Slip list[3];
    puts("After conversion");
    for (size_t i = 0; i < 3; ++i) {
        struct DeskKey key;
        if (!desk_key(copies[i].title, &key)) return 1;
        memcpy(copies[i].title, key.text, sizeof key.text);
        puts(copies[i].title);
    }
    if (!make_index(copies, 3, list, 3)) return 1;
    puts("After sorting");
    for (size_t i = 0; i < 3; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sort-the-keys.c desk-key.c caption-index.c -o sort-the-keys.exe
.\sort-the-keys.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sort-the-keys.c desk-key.c caption-index.c -o sort-the-keys
./sort-the-keys
```

## 4. Check the result

Compare your terminal with this example.

```text
After conversion
lift
west door
lift
After sorting
lift  page 1
lift  page 3
west door  page 2
```

Converting letters can change their order. The range search needs matching keys together. Make the key copies in page order and sort those copies. The two page numbers remain 1 and 3 even when the keys become neighbours.

![Sorting the keys brings pages 1 and 3 together under lift.](../../../assets/illustrations/office-video/desk-sort-the-keys-result.png)

## 5. Try one change

Put `"Lift lobby"` in the middle. After conversion it still separates the two identical keys. After sorting, the two short names come first. The extra letters belong to a longer title.

[Previous](04-same-key.md) · [Next](06-desk-matches.md) · [Course contents](index.md) · [Office conversation 248](../../../videos/scripts/meet-umicom/248-sort-the-keys.md)

-->
