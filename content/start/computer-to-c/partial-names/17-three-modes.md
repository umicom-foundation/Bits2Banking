<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/17-three-modes.md

PURPOSE:
Compare whole-name, prefix and substring matches on one table.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare three search modes

**When should put find two names?**

## 1. Draw three columns

Write `input` and `output` above the table. Give the first column to whole names, the second to beginnings and the third to fragments anywhere. Start with `input` and put a count in each column.

![Decide which rule applies. put        ?        ?        ?](../../../assets/illustrations/c-workshop/score-series/fragment-17-trace.svg)

## 2. Read `three-searches.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [three-searches.c](../../../labs/native/score-series/three-searches.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table names = {{{"input", 7}, {"output", 11}}, 2};
    const char *keys[] = {"input", "in", "put"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        const char *k = keys[i];
        printf("%s %zu %zu %zu\n", k,
               search_labels(&names, k, WHOLE).count,
               search_labels(&names, k, PREFIX).count,
               search_labels(&names, k, INSIDE).count);
    }
    return 0;
}
```

The `switch` in `search_labels` chooses one comparison for each record. `WHOLE` uses `strcmp`, `PREFIX` uses `strncmp` and `INSIDE` uses `strstr`. Each successful comparison adds one record to the results. The counts come from those records.

### How `label-matches.c` works

Compare names in three ways. Save the matching pairs together and check a row before using it.

<details markdown="1">
<summary>Read label-matches.h</summary>

```c
#ifndef BTB_LABEL_MATCHES_H
#define BTB_LABEL_MATCHES_H
#include "line-names.h"

enum match_mode { WHOLE, PREFIX, INSIDE };
struct hits { struct label items[NAME_LIMIT]; size_t count; };

/* Use a valid table from line-names.h and a lowercase key.
   A blank or invalid key gives an empty menu. */
struct hits search_labels(const struct table *t, const char *key,
                          enum match_mode mode);
const struct label *choice(const struct hits *h, size_t row);
int still_listed(const struct table *t, const struct label *saved);
#endif
```

</details>

<details markdown="1">
<summary>Read label-matches.c</summary>

```c
#include "label-matches.h"
#include <string.h>

struct hits search_labels(const struct table *t, const char *key,
                          enum match_mode mode)
{
    struct hits found = {0};
    if (!valid_name(key) || t->count > NAME_LIMIT)
        return found;
    for (size_t i = 0; i < t->count; ++i) {
        const char *name = t->rows[i].name;
        int match = 0;
        switch (mode) {
        case WHOLE:  match = strcmp(name, key) == 0; break;
        case PREFIX: match = strncmp(name, key, strlen(key)) == 0; break;
        case INSIDE: match = strstr(name, key) != NULL; break;
        }
        /* Each input row contributes at most one independent copy. */
        if (match)
            found.items[found.count++] = t->rows[i];
    }
    return found;
}

const struct label *choice(const struct hits *h, size_t row)
{
    if (!row || row > h->count || row > NAME_LIMIT)
        return NULL;
    return &h->items[row - 1];
}

int still_listed(const struct table *t, const struct label *saved)
{
    if (!saved || t->count > NAME_LIMIT)
        return 0;
    size_t i = locate(t, saved->name);
    return i != t->count && t->rows[i].line == saved->line;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `three-searches.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra three-searches.c label-matches.c line-names.c -o three-searches.exe
.\three-searches.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra three-searches.c label-matches.c line-names.c -o three-searches
./three-searches
echo $?
```

**Expected result**

![Read the counts in order. put 0 0 2](../../../assets/illustrations/c-workshop/score-series/fragment-17-result.svg)

Read the numbers in the order whole name, prefix, substring. For `in` the counts are zero, one and one. For `put` they are zero, zero and two.

**Try it yourself.** Add `out` to the array of requests. You should get zero, one and one. If you get two in the last column, check which three letters both names actually share.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](16-saved-starts.md) · [Episode 369](../../../videos/scripts/meet-umicom/369-three-modes.md) · [Next](18-two-labels-one-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare three search rules on the same saved labels.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Choose a start, a fragment or a word

A search box may ask how much of a name you remember. Use [lift-names.txt](00-files.md#lift-namestxt) to compare three possible answers to that question.

## 1. Read the three requests aloud

The first asks for a name beginning with lift. The second looks for the letters `ift` together at any position. The last asks for `ift` as a word on its own. Check whether any label contains that whole word.

![Each highlighted group has an l immediately before it.](../../../assets/illustrations/office-video/find-three-modes-desk.png)

## 2. Save `three-modes.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

static void show(const struct Shelf *s, const char *part, enum Scope mode)
{
    struct Results results;
    enum FindReply r = find_labels(s, part, mode, &results);
    if (r == SEARCHED) print_results(&results);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("lift-names.txt", &s).result != SHELF_OK) return 1;
    puts("Starts with lift");
    show(&s, "lift", AT_START);
    puts("Contains ift");
    show(&s, "ift", ANYWHERE);
    puts("Word ift");
    show(&s, "ift", WHOLE_WORD);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra three-modes.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o three-modes.exe
.\three-modes.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra three-modes.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o three-modes
./three-modes
```

## 4. Check the result

Compare your terminal with this example.

```text
Starts with lift
1  [lift]  30
2  [lift] lobby  44
Contains ift
1  l[ift]  30
2  north l[ift]  17
3  l[ift] lobby  44
4  bay l[ift]  9
Word ift
No matching names
```

The first rule leaves out the north and bay pictures because their labels start with other words. The second finds the same three letters in every label. The last finds no separate word called ift. Each search starts with a fresh list of choices.

![To compare just the rules, repeat with the same text each time.](../../../assets/illustrations/office-video/find-three-modes-result.png)

## 5. Try one change

Run all three calls with `lift` and change the printed headings to match. Predict counts of two, four and four. Then try `north lift` with `WHOLE_WORD`. Use `ANYWHERE` when the request contains several words.

[Previous](16-saved-starts.md) · [Next](18-two-labels-one-photo.md) · [Course contents](index.md) · [Office conversation 369](../../../videos/scripts/meet-umicom/369-three-modes.md)

-->
