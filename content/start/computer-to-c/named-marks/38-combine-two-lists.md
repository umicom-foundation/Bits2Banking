<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/38-combine-two-lists.md

PURPOSE:
Keep the first occurrence of a shared pair and report an exhausted table.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Combine two lists with a shared entry

Read `base-names.txt` and `output-names.txt`. Both contain `average=10`. Write the first list down and then compare each entry of the second with the names already written.

## 1. Count only additions

The function starts with a copy of the first list. A name already present with the same line needs no new space. A different name is appended. The final assignment happens after every entry has been checked.

![Read the two lists. Keep once   average=10](../../../assets/illustrations/c-workshop/score-series/named-38-trace.svg)

## 2. Read `combine-labels.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c) · [combine-names.h](../../../labs/native/score-series/combine-names.h) and [combine-names.c](../../../labs/native/score-series/combine-names.c)

Input for this exercise · [base-names.txt](../../../labs/native/score-series/base-names.txt) · [output-names.txt](../../../labs/native/score-series/output-names.txt) · [no-room.txt](../../../labs/native/score-series/no-room.txt)

Save [combine-labels.c](../../../labs/native/score-series/combine-labels.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include "combine-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table a, b, result;
    size_t bad;
    if (argc != 2 || load_names("base-names.txt", 13, &a, &bad) ||
        load_names(argv[1], 13, &b, &bad))
        return 2;
    enum combine_result r = combine_names(&a, &b, 13, &result);
    if (r != COMBINED) {
        puts(r == NO_ROOM ? "No room" : "Conflict");
        return 1;
    }
    for (size_t i = 0; i < result.count; ++i)
        printf("%s=%zu\n", result.rows[i].name, result.rows[i].line);
    return 0;
}
```

The output order keeps the first list in its original order, followed by new entries in the order they appear in the second list. Only tables for the same source may be combined this way.

### How `combine-names.c` works

Follow a new pair through a temporary copy. Check where a repeated name or a conflicting number takes the loop.

<details markdown="1">
<summary>Read combine-names.h</summary>

```c
#ifndef BTB_COMBINE_NAMES_H
#define BTB_COMBINE_NAMES_H
#include "line-names.h"

/* Supply tables prepared by append_name for the same listing. */
enum combine_result { COMBINED, CONFLICT, NO_ROOM };
enum combine_result combine_names(const struct table *left, const struct table *right,
                                  size_t last, struct table *out);
#endif
```

</details>

<details markdown="1">
<summary>Read combine-names.c</summary>

```c
#include "combine-names.h"

enum combine_result combine_names(const struct table *left, const struct table *right,
                                  size_t last, struct table *out)
{
    struct table draft = *left;
    for (size_t i = 0; i < right->count; ++i) {
        const struct label *item = &right->rows[i];
        size_t j = locate(&draft, item->name);
        if (j != draft.count) {
            if (draft.rows[j].line != item->line)
                return CONFLICT;
        } else if (!append_name(&draft, item->name, item->line, last)) {
            return NO_ROOM;
        }
    }
    *out = draft;
    return COMBINED;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `combine-labels.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra combine-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o combine-labels.exe
.\combine-labels.exe output-names.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra combine-labels.c bounded.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o combine-labels
./combine-labels output-names.txt
echo $?
```

![Check the combined order. average=10](../../../assets/illustrations/c-workshop/score-series/named-38-result.svg)

Try `no-room.txt` as the argument. Its three names differ from the first two. The fifth entry exceeds the table capacity. Expect `No room` and status 1 without a partial list.

[Practice guide](../../../simple-steps/combine-photo-lists.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](37-compare-a-pair.md) · [Episode 350](../../../videos/scripts/meet-umicom/350-combine-two-lists.md) · [Next](39-stop-at-a-clash.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Skip an exact match before checking whether another card fits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Combine lists that share a bookmark

There is one empty place. You are offered two cards. Will they fit? Start by comparing [front-desk.txt](00-files.md#front-desktxt) with [desk-visit.txt](00-files.md#desk-visittxt).

## 1. Make a pencil copy

Copy the first three cards in order. For each incoming pair, look it up on your copy. Skip arrival because both lists agree. Write east in the last space. Now read [combine_marks](00-files.md#combine-marksc) to find where the copy replaces the list.

![The two copies of arrival agree. Only east needs space.](../../../assets/illustrations/office-video/names-combine-two-lists-desk.png)

## 2. Save `combine-two-lists.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0}, visit = {0};
    if (load_shelf("front-desk.txt", &desk).result != SHELF_OK ||
        load_shelf("desk-visit.txt", &visit).result != SHELF_OK) return 1;

    for (int pass = 1; pass <= 2; ++pass) {
        struct Combination r = combine_marks(&desk, &visit);
        printf("Pass %d  %s  Added %zu\n", pass, change_message(r.result), r.added);
    }
    for (size_t i = 0; i < desk.count; ++i)
        printf("%s=%d\n", desk.card[i].name, desk.card[i].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra combine-two-lists.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o combine-two-lists.exe
.\combine-two-lists.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra combine-two-lists.c combine-marks.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o combine-two-lists
./combine-two-lists
```

## 4. Check the result

Compare your terminal with this example.

```text
Pass 1  Done  Added 1
Pass 2  Already set  Added 0
arrival=12
window=17
ramp=21
east=8
```

On the second pass both cards already exist. The program can recognise them even when the list is full. We check capacity only when we need to add a card. The two input files stay unchanged.

![All four names still fit after the second pass.](../../../assets/illustrations/office-video/names-combine-two-lists-result.png)

## 5. Try one change

Reverse the two incoming lines in a practice copy. The first new name fills the last place. The identical arrival card should still be recognised. Predict both replies before using the copy.

[Previous](37-compare-a-pair.md) · [Next](39-stop-at-a-clash.md) · [Course contents](index.md) · [Office conversation 350](../../../videos/scripts/meet-umicom/350-combine-two-lists.md)

-->
