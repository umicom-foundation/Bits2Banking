<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/37-compare-a-pair.md

PURPOSE:
Compare a second source binding with a saved one, field by field.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two name and number pairs

Compare `average=10` with three possibilities. Try the same pair, a different line for the same name and a different name for the same line.

## 1. Compare the names first

When the names differ, we can keep both entries if there is space. When the names agree, compare the numbers. Equal numbers give one repeated entry. Different numbers give a conflict.

![Compare the fields. average=10       average=9        conflict](../../../assets/illustrations/c-workshop/score-series/named-37-trace.svg)

## 2. Read `pair-difference.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c)

Save [pair-difference.c](../../../labs/native/score-series/pair-difference.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "read-binding.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct label a, b;
    if (argc != 3 || !parse_binding(argv[1], 13, &a) ||
        !parse_binding(argv[2], 13, &b))
        return 2;
    if (strcmp(a.name, b.name))
        puts("Different names");
    else if (a.line == b.line)
        puts("Same binding");
    else
        puts("Conflict");
    return 0;
}
```

The program compares parsed values. Two spellings such as `sum=9` and `sum=09` have the same number. Status 0 means the program classified both valid arguments, including a conflict. An invalid pair gives status 2.

## 3. Build and check the result

Choose one terminal in the folder containing `pair-difference.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra pair-difference.c bounded.c line-choice.c line-names.c read-binding.c -o pair-difference.exe
.\pair-difference.exe average=10 average=9
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra pair-difference.c bounded.c line-choice.c line-names.c read-binding.c -o pair-difference
./pair-difference average=10 average=9
echo $?
```

![Compare two valid requests. Conflict](../../../assets/illustrations/c-workshop/score-series/named-37-result.svg)

Pass `average=10 division=10` to get `Different names`. Now try `average=10 average=9`. Expect `Conflict`. Check the word and number separately if a decision surprises you.

[Practice guide](../../../simple-steps/combine-photo-lists.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](36-named-viewer.md) · [Episode 349](../../../videos/scripts/meet-umicom/349-compare-a-pair.md) · [Next](38-combine-two-lists.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a new label, an identical pair and a name that points elsewhere.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two bookmarks before combining lists

Sammy and Islam each have a list. They both saved a bookmark called arrival. Check where each one leads before deciding whether to keep both.

## 1. Cover the numbers first

Find arrival on the first list. Now uncover the two numbers. If the names and numbers agree, there is nothing to add. If the name is new, it can be useful even when someone already saved that picture. Read [compare_card](00-files.md#combine-marksc) before typing.

![Read the name first. Then check the number beside it.](../../../assets/illustrations/office-video/names-compare-a-pair-desk.png)

## 2. Save `compare-a-pair.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "combine-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (add_mark(&desk, "arrival", 12) != CHANGED) return 1;
    const struct NamedMark examples[] = {
        {"arrival", 12}, {"pickup", 12}, {"arrival", 21}
    };
    for (size_t i = 0; i < 3; ++i) {
        const struct NamedMark *item = &examples[i];
        printf("%s=%d  ", item->name, item->photo);
        switch (compare_card(&desk, item)) {
        case SAME_PAIR:   puts("Already here"); break;
        case NEW_LABEL:   puts("New name"); break;
        case OTHER_PHOTO: puts("Ask first"); break;
        }
    }
    printf("Cards on the desk  %zu\n", desk.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-a-pair.c combine-marks.c named-marks.c -o compare-a-pair.exe
.\compare-a-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-a-pair.c combine-marks.c named-marks.c -o compare-a-pair
./compare-a-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival=12  Already here
pickup=12  New name
arrival=21  Ask first
Cards on the desk  1
```

Treat the three rows as separate proposals. The program never adds them to the original list. It checks the name before reading a number at the returned position. This matters when the search returns the count.

![These are three separate questions. The desk still holds one card.](../../../assets/illustrations/office-video/names-compare-a-pair-result.png)

## 5. Try one change

Change the original arrival photo to 21 and leave the three proposals alone. Which two replies trade places? Check the final count too.

[Previous](36-named-viewer.md) · [Next](38-combine-two-lists.md) · [Course contents](index.md) · [Office conversation 349](../../../videos/scripts/meet-umicom/349-compare-a-pair.md)

-->
