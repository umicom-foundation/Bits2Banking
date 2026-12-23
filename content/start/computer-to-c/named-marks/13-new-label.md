<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/13-new-label.md

PURPOSE:
Replace a label without changing the saved line number.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rename a bookmark without moving it

The name `division` opens line 10. Change the name to `average`. Decide which member of the structure should change and which should stay the same.

## 1. Read the two fields separately

In `rename_label`, look up the old name before checking the new spelling. Once the new name is available, the function copies its characters and terminator into the existing row.

![Compare the same row. After      \[0\]   average     10](../../../assets/illustrations/c-workshop/score-series/named-13-trace.svg)

## 2. Read `rename-statement.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [edit-label.h](../../../labs/native/score-series/edit-label.h) and [edit-label.c](../../../labs/native/score-series/edit-label.c)

Save [rename-statement.c](../../../labs/native/score-series/rename-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "division", 10, 13))
        return 2;
    printf("Before: %s %zu\n", t.rows[0].name, t.rows[0].line);
    if (rename_label(&t, "division", "average") != CHANGED)
        return 1;
    printf("After: %s %zu\n", t.rows[0].name, t.rows[0].line);
    return t.rows[0].line != 10 || locate(&t, "average") != 0;
}
```

The call to `memmove` changes the name array. It also works if a caller supplies a shorter name from within the same array. The function leaves the line member and the number of entries alone.

### How `edit-label.c` works

Read the function for the edit you are making. Each function checks the request before changing a member or moving a row.

<details markdown="1">
<summary>Read edit-label.h</summary>

```c
#ifndef BTB_EDIT_LABEL_H
#define BTB_EDIT_LABEL_H
#include "line-names.h"

enum edit_result { CHANGED, SAME_NAME, NOT_FOUND, TAKEN, INVALID_NAME };
enum edit_result rename_label(struct table *t, const char *key, const char *name);
int change_target(struct table *t, const char *key, size_t line, size_t last);
int erase_label(struct table *t, const char *key);
#endif
```

</details>

<details markdown="1">
<summary>Read edit-label.c</summary>

```c
#include "edit-label.h"
#include <string.h>

enum edit_result rename_label(struct table *t, const char *key, const char *name)
{
    size_t i = locate(t, key);
    if (i == t->count)
        return NOT_FOUND;
    if (!valid_name(name))
        return INVALID_NAME;
    if (!strcmp(key, name))
        return SAME_NAME;
    if (locate(t, name) != t->count)
        return TAKEN;
    /* The proposed name can be a substring of the existing one. */
    memmove(t->rows[i].name, name, strlen(name) + 1);
    return CHANGED;
}

int change_target(struct table *t, const char *key, size_t line, size_t last)
{
    size_t i = locate(t, key);
    if (i == t->count || !line || line > last)
        return 0;
    t->rows[i].line = line;
    return 1;
}

int erase_label(struct table *t, const char *key)
{
    size_t i = locate(t, key);
    if (i == t->count)
        return 0;
    /* Only occupied rows after the match must move. */
    size_t following = t->count - i - 1;
    if (following)
        memmove(&t->rows[i], &t->rows[i + 1], following * sizeof t->rows[0]);
    --t->count;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `rename-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra rename-statement.c line-names.c edit-label.c -o rename-statement.exe
.\rename-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra rename-statement.c line-names.c edit-label.c -o rename-statement
./rename-statement
echo $?
```

![Check the new spelling. After: average 10](../../../assets/illustrations/c-workshop/score-series/named-13-result.svg)

Change the proposed name to `"Average"`. The uppercase A fails the spelling rule. Expect the first line of output only and status 1. Restore the lowercase spelling.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](12-find-by-label.md) · [Episode 325](../../../videos/scripts/meet-umicom/325-new-label.md) · [Next](14-rename-decisions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Change the name on an existing card and verify that its photograph number stays the same.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Rename one bookmark in place

The signs at reception say West door and East entry. The label entrance leaves visitors guessing. You can change it without taking the card out of the list.

## 1. Keep the numbered side still

Lay an entrance card with 12 beside an east card with 8. Fold a small piece of paper marked west door over the first label. Check [rename_mark](00-files.md#edit-marksc). The old name must exist and the new name must be available.

![The number on the back stays 12.](../../../assets/illustrations/office-video/names-new-label-desk.png)

## 2. Save `new-label.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "entrance", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    size_t original = position_of(&s, "entrance");
    enum Change r = rename_mark(&s, "entrance", "west door");
    puts(change_message(r));
    if (r != CHANGED) return 1;

    printf("Old name present  %s\n",
           position_of(&s, "entrance") < s.count ? "yes" : "no");
    printf("%s  %d\n", s.card[original].name, s.card[original].photo);
    printf("Cards %zu\n", s.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra new-label.c edit-marks.c named-marks.c -o new-label.exe
.\new-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra new-label.c edit-marks.c named-marks.c -o new-label
./new-label
```

## 4. Check the result

Compare your terminal with this example.

```text
Done
Old name present  no
west door  12
Cards 2
```

Renaming changes just the characters in the name on that card. It keeps both the position and picture number. The helper copies the new end marker as well, so a shorter name ends in the right place. The total stays at two.

![There are still two cards. The old name is free.](../../../assets/illustrations/office-video/names-new-label-result.png)

## 5. Try one change

Try `"west"` instead of `"west door"`. Does any part of the longer word entrance appear after the t? Find the expression in the helper that prevents it.

[Previous](12-find-by-label.md) · [Next](14-rename-decisions.md) · [Course contents](index.md) · [Office conversation 325](../../../videos/scripts/meet-umicom/325-new-label.md)

-->
