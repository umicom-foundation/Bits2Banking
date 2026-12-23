<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/05-same.md

PURPOSE:
Compare the position and score separately before treating an edit as a change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare both fields before an edit

In the file with a repeated score, positions 1 and 3 both have 72. Suppose you compare the record on screen with the one you selected. Which fields must agree?

## 1. Check one condition at a time

Use `==` for an equality test. Join the two tests with `&&` to require both. The result is 1 when the position and score match and 0 otherwise. C does not define `==` between two whole structures.

![Keep one difference per check. 3: 72        1: 72          no               yes](../../../assets/illustrations/c-workshop/score-series/edit-05-trace.svg)

## 2. Read `compare-result.c`

Save [compare-result.c](../../../labs/native/score-series/compare-result.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

static int same(struct result a, struct result b)
{
    return a.position == b.position && a.score == b.score;
}

int main(void)
{
    struct result current = {3, 72};
    struct result draft = current;
    printf("Copy: %d\n", same(current, draft));
    draft.position = 1;
    printf("Other position: %d\n", same(current, draft));
    draft = current;
    draft.score = 33;
    printf("Other score: %d\n", same(current, draft));
    return 0;
}
```

Start with a copy. Change only the position and compare again. Restore the draft from the original before changing the score. This reset lets you tell which field caused each mismatch. Comparing fields directly also avoids relying on unused padding bytes between fields.

## 3. Build and check the result

Choose one terminal in the folder containing `compare-result.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra compare-result.c -o compare-result.exe
.\compare-result.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra compare-result.c -o compare-result
./compare-result
echo $?
```

![Read one answer per comparison. Other position: 0](../../../assets/illustrations/c-workshop/score-series/edit-05-result.svg)

Try comparing only the score in `same`. The middle answer becomes 1 even though the positions differ. Put both comparisons back. If your program prints 0 for the copy, check that you used equality twice and passed the intended structures.

[Set up your editor and compiler](00-files.md)

[Previous](04-fit.md) · [Episode 169](../../../videos/scripts/meet-umicom/169-same.md) · [Next](06-decision.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the picture number and the visible text separately.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check whether anything changed

The editor shows a dot beside the title whenever there is work to save. Islam corrects a letter and then puts it back. Should the dot still be there?

## 1. Decide what counts as equal

Compare two captions with `strcmp`. A result of zero means the strings contain the same characters in the same order. If you compare the arrays with `==` in this expression, you compare addresses. Two separate copies can contain identical text.

Now include the picture number. The same caption can appear under two different photographs.

![Three comparisons change the case, restore the title and change the ID.](../../../assets/illustrations/office-video/caption-same-desk.png)

## 2. Save `same.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

static int equal(const struct Picture *a, const struct Picture *b)
{
    return a->id == b->id && strcmp(a->title, b->title) == 0;
}

int main(void)
{
    struct Picture original = {12, "Dock"};
    struct Picture draft = original;
    draft.title[0] = 'd';
    printf("Lower case: %d\n", equal(&original, &draft));
    draft.title[0] = 'D';
    printf("Restored: %d\n", equal(&original, &draft));

    /* A shared label does not make two photographs the same record. */
    struct Picture other = {15, "Dock"};
    printf("Another picture: %d\n", equal(&original, &other));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same.c -o same.exe
.\same.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same.c -o same
./same
```

## 4. Check the result

Compare your terminal with this example.

```text
Lower case: 0
Restored: 1
Another picture: 0
```

The expression `strcmp(...) == 0` turns the library’s zero into a true comparison. The `&&` produces 1 when both checks succeed. Comparing the meaningful fields also avoids counting unused bytes after the end of a title.

![Only the middle pair agrees on both number and spelling.](../../../assets/illustrations/office-video/caption-same-result.png)

## 5. Try one change

Change the other photograph’s number to 12. The final result becomes 1. Change the first D of that last title to a lower-case d. The result returns to 0. That is the difference between asking “did a key get pressed?” and “does the current record differ?”

[Previous](04-fit.md) · [Next](06-decision.md) · [Course contents](index.md) · [Office conversation 169](../../../videos/scripts/meet-umicom/169-same.md)

-->
