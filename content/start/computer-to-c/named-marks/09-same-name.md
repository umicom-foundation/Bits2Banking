<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/09-same-name.md

PURPOSE:
Refuse a second value for a saved name and check the first value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Refuse a second line for an existing name

Find the two `printf` calls in the original listing. One asks for three numbers on line 6. The other prints the average on line 11. Try to save each under exactly the same name.

## 1. Keep the first association

The first call to `append_name` stores `printf` with 6. On the second request `locate` finds that name at index 0. The proposed entry is refused before it can change the table.

![Read both output calls. Proposed    printf -\> 11](../../../assets/illustrations/c-workshop/score-series/named-09-trace.svg)

## 2. Read `duplicate-label.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [duplicate-label.c](../../../labs/native/score-series/duplicate-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "printf", 6, 13))
        return 2;
    int accepted = append_name(&t, "printf", 11, 13);
    size_t pos = locate(&t, "printf");
    if (pos == t.count)
        return 1;
    printf("Accepted: %d\nCount: %zu\nprintf -> %zu\n",
           accepted, t.count, t.rows[pos].line);
    return accepted || t.count != 1 || t.rows[pos].line != 6;
}
```

The example checks the reply, the count and the saved value. A count of 1 alone would miss the mistake of overwriting line 6 with line 11. Returning zero from this program means all three checks agreed.

## 3. Build and check the result

Choose one terminal in the folder containing `duplicate-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra duplicate-label.c line-names.c -o duplicate-label.exe
.\duplicate-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra duplicate-label.c line-names.c -o duplicate-label
./duplicate-label
echo $?
```

![Check the value after refusal. printf -\> 6](../../../assets/illustrations/c-workshop/score-series/named-09-result.svg)

In a separate copy give the second call the name `output`. The request now succeeds and the count becomes 2. The check expecting a duplicate should return 1. Restore the original spelling.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](08-add-a-card.md) · [Episode 321](../../../videos/scripts/meet-umicom/321-same-name.md) · [Next](10-one-photo.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish an occupied name from a second photograph with a similar caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep an existing name when another request arrives

The guide contains a west door and an east entrance. Sara has already called the west door `entrance`. Adam asks for the same name for a different photograph. We will keep the first bookmark and ask for another name.

## 1. Write down what must stay the same

Draw a card labelled entrance with 12 below it. Try to add entrance with 8. Before reading the program, write down the number and count you want to see after the refusal.

![The new name is already in use, even though the numbers differ.](../../../assets/illustrations/office-video/names-same-name-desk.png)

## 2. Save `same-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "entrance", 12) != CHANGED) return 1;
    enum Change answer = add_mark(&shelf, "entrance", 8);
    puts(change_message(answer));
    size_t at = position_of(&shelf, "entrance");
    if (at == shelf.count) return 1;
    printf("Count %zu  Entrance %d\n", shelf.count, shelf.card[at].photo);

    answer = add_mark(&shelf, "east", 8);
    printf("Try east  %s  Count %zu\n", change_message(answer), shelf.count);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-name.c named-marks.c -o same-name.exe
.\same-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-name.c named-marks.c -o same-name
./same-name
```

## 4. Check the result

Compare your terminal with this example.

```text
Name already used
Count 1  Entrance 12
Try east  Done  Count 2
```

`position_of` looks through the occupied cards. Finding the same name causes `add_mark` to return before it copies anything. The program reads the original card again to check both its number and the total. The new name east gives photo 8 a place of its own.

![The first card still opens 12. The new name east opens 8.](../../../assets/illustrations/office-video/names-same-name-result.png)

## 5. Try one change

Repeat the request using `"entrance", 12` a second time. Why does an identical request still leave just one card? Compare the count with the first attempt.

[Previous](08-add-a-card.md) · [Next](10-one-photo.md) · [Course contents](index.md) · [Office conversation 321](../../../videos/scripts/meet-umicom/321-same-name.md)

-->
