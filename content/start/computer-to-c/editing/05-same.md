<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/05-same.md

PURPOSE:
Compare the picture number and the visible text separately.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
