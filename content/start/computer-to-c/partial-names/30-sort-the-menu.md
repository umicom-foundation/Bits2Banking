<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/30-sort-the-menu.md

PURPOSE:
Sort copies of matching records by name using a comparison function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sort the menu without moving the saved rows

**Can I put printf before prompt?**

## 1. Predict the sorted order

Compare the names one letter at a time. Both start with `pr`. With the byte ordering used by these examples, `i` comes before `o`. Write down the name that should appear first and keep its line number beside it.

![Sort a copy. Compare the third letters i and o.](../../../assets/illustrations/c-workshop/score-series/fragment-30-trace.svg)

## 2. Read `ordered-menu.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [ordered-menu.c](../../../labs/native/score-series/ordered-menu.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int by_name(const void *a, const void *b)
{
    const struct label *x = a, *y = b;
    return strcmp(x->name, y->name);
}

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    struct hits h = search_labels(&t, "pr", PREFIX);
    qsort(h.items, h.count, sizeof h.items[0], by_name);
    for (size_t i = 0; i < h.count; ++i)
        printf("%s %zu\n", h.items[i].name, h.items[i].line);
    printf("Table still starts with %s\n", t.rows[0].name);
    return 0;
}
```

`qsort` receives the result array, the count, the size of one element and a comparison function. The function `by_name` reads two labels and returns the result of `strcmp`. The sort moves complete structures so each number travels with its name.

## 3. Build and check the result

Choose one terminal in the folder containing `ordered-menu.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra ordered-menu.c label-matches.c line-names.c -o ordered-menu.exe
.\ordered-menu.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra ordered-menu.c label-matches.c line-names.c -o ordered-menu
./ordered-menu
echo $?
```

**Expected result**

![Check the original order. Table still starts with prompt](../../../assets/illustrations/c-workshop/score-series/fragment-30-result.svg)

The first result is `printf 11`. The final message says the original table still starts with `prompt`. Check both the order and the number beside each name.

**Try it yourself.** Reverse the starting order in the table. The sorted menu should stay the same and the last message should change. This comparison uses byte order. Sorting words in different languages may require other rules.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](29-finish-the-start.md) · [Episode 382](../../../videos/scripts/meet-umicom/382-sort-the-menu.md) · [Next](31-exact-on-top.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Move a complete result row so its highlight stays beside the correct photo.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sort the results and keep the guide in its original order

The photographer put the pictures in the order she took them. The person looking for a name would prefer an alphabetical menu. You can give them both what they want by arranging a copy.

## 1. Insert one row at a time

Copy the four names from [lift-names.txt](00-files.md#lift-namestxt) onto four slips. Start with lift. Insert north lift after it. Put lift lobby between them. Finally slide bay lift into the first place. That method is called **insertion sort**.

![Move north lift right to make space in the ordered part.](../../../assets/illustrations/office-video/find-sort-the-menu-desk.png)

## 2. Save `sort-the-menu.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "result-order.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results menu;
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "lift", ANYWHERE, &menu) != SEARCHED) return 1;
    by_label(&menu);
    print_results(&menu);
    printf("First saved card: %s\n", desk.card[0].name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sort-the-menu.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o sort-the-menu.exe
.\sort-the-menu.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sort-the-menu.c result-order.c album.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o sort-the-menu
./sort-the-menu
```

## 4. Check the result

Compare your terminal with this example.

```text
1  bay [lift]  9
2  [lift]  30
3  [lift] lobby  44
4  north [lift]  17
First saved card: lift
```

[by_label](00-files.md#result-orderc) holds the incoming row in `next`, shifts larger names one position to the right, then fills the gap. Each `struct Choice` includes the number and where to put the brackets. With these lowercase English examples, `strcmp` gives the order shown. It compares bytes and is not a general dictionary for every language.

![Bay lift moves from fourth to first with photo 9.](../../../assets/illustrations/office-video/find-sort-the-menu-result.png)

## 5. Try one change

Print the results once before sorting as well. Which line changes from fourth to first? Trace its brackets and number. How would sorting only the names affect that line?

[Previous](29-finish-the-start.md) · [Next](31-exact-on-top.md) · [Course contents](index.md) · [Office conversation 382](../../../videos/scripts/meet-umicom/382-sort-the-menu.md)

-->
