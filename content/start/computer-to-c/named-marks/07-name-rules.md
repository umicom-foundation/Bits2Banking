<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/07-name-rules.md

PURPOSE:
Check a proposed name against the lowercase alphabet and the byte limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the spelling before saving a name

Read `[sum]` and `[sum ]`. The brackets show the boundaries of each request. We will accept one to eight lowercase English letters. This is the rule for our labels, independent of the rules for C identifiers.

## 1. Follow the name check

In `line-names.c`, start with `valid_name`. An empty string fails at the first check. The loop uses `strchr` to look for each letter in the permitted alphabet.

![Check the invisible difference. \[sum \]      s u m     space then end](../../../assets/illustrations/c-workshop/score-series/named-07-trace.svg)

## 2. Read `label-rules.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [label-rules.c](../../../labs/native/score-series/label-rules.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {"sum", "sum ", "Sum", "", "division", "calculate"};
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        printf("[%s] %d\n", names[i], valid_name(names[i]));
    return 0;
}
```

Index 7 is the last position available for a letter. If another letter appears at index 8, the function refuses the name. The final zero ends the loop. The other functions in this module will be used in the next lessons.

### How `line-names.c` works

Start with valid_name. Each label has room for eight lowercase letters and a terminating zero. The table keeps the count next to four rows.

<details markdown="1">
<summary>Read line-names.h</summary>

```c
#ifndef BTB_LINE_NAMES_H
#define BTB_LINE_NAMES_H
#include <stddef.h>

enum { NAME_BYTES = 9, NAME_LIMIT = 4 };
struct label { char name[NAME_BYTES]; size_t line; };
struct table { struct label rows[NAME_LIMIT]; size_t count; };

/* Start with {0}. The count is also the position returned on a miss.
   Supply terminated names and the line count of this table's listing. */
int valid_name(const char *text);
size_t locate(const struct table *t, const char *key);
int append_name(struct table *t, const char *key, size_t line, size_t last);
#endif
```

</details>

<details markdown="1">
<summary>Read line-names.c</summary>

```c
#include "line-names.h"
#include <string.h>

int valid_name(const char *text)
{
    if (!text[0])
        return 0;
    for (size_t i = 0; text[i]; ++i)
        if (i >= NAME_BYTES - 1 || !strchr("abcdefghijklmnopqrstuvwxyz", text[i]))
            return 0;
    return 1;
}

size_t locate(const struct table *t, const char *key)
{
    for (size_t i = 0; i < t->count; ++i)
        if (!strcmp(t->rows[i].name, key))
            return i;
    return t->count;
}

int append_name(struct table *t, const char *key, size_t line, size_t last)
{
    if (t->count >= NAME_LIMIT || !line || line > last ||
        !valid_name(key) || locate(t, key) != t->count)
        return 0;
    /* Check the whole request before changing any occupied row. */
    struct label item = {0};
    memcpy(item.name, key, strlen(key) + 1);
    item.line = line;
    t->rows[t->count++] = item;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `label-rules.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-rules.c line-names.c -o label-rules.exe
.\label-rules.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-rules.c line-names.c -o label-rules
./label-rules
echo $?
```

![Read the six decisions. \[sum \] 0](../../../assets/illustrations/c-workshop/score-series/named-07-result.svg)

Try `"scanf"`, `"scanf1"` and `"scanf "`. Only the first should give 1. If your editor hides the space, look just before the closing bracket in the output.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](06-name-space.md) · [Episode 319](../../../videos/scripts/meet-umicom/319-name-rules.md) · [Next](08-add-a-card.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Choose a predictable spelling for the labels on a shared list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check spaces and letters in a name

Someone asks you to choose between `east door` and `east door `. A space at the end is easy to overlook. Put brackets round the name so you can see the gap.

## 1. Read the spelling rules

For this small program use one to twelve lower-case English letters or digits, with single spaces between words. A space counts towards the limit. The helper [usable_name](00-files.md#named-marksc) checks one character at a time. These are choices for this guide. C itself allows other spellings.

![Look between the r and the closing bracket.](../../../assets/illustrations/office-video/names-name-rules-desk.png)

## 2. Save `name-rules.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {
        "east door", "east door ", "east  door", "East door", "", "gate 2"
    };
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        printf("[%s]  %s\n", names[i],
               usable_name(names[i]) ? "Use" : "Check");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-rules.c named-marks.c -o name-rules.exe
.\name-rules.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-rules.c named-marks.c -o name-rules
./name-rules
```

## 4. Check the result

Compare your terminal with this example.

```text
[east door]  Use
[east door ]  Check
[east  door]  Check
[East door]  Check
[]  Check
[gate 2]  Use
```

The first line ends immediately after r. The next has a space between the r and the closing bracket. The reader also rejects two spaces together. `strchr` looks for the current character in a string of allowed letters and digits. An empty name is rejected before the program can inspect its last character.

![A single space between words and a digit are allowed.](../../../assets/illustrations/office-video/names-name-rules-result.png)

## 5. Try one change

Add `" gate 2"`, `"gate-2"` and `"gate 20"` to the array. Only the last one should be accepted. Find the precise character that stops each of the other two.

[Previous](06-name-space.md) · [Next](08-add-a-card.md) · [Course contents](index.md) · [Office conversation 319](../../../videos/scripts/meet-umicom/319-name-rules.md)

-->
