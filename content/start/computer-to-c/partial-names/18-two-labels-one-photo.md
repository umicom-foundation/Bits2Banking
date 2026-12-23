<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/18-two-labels-one-photo.md

PURPOSE:
Keep distinct names that refer to the same statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep two names for the same line

**Are these really two different results?**

## 1. Check what each field means

Look up line seven in the average program. One label describes the job, `input`. Another gives the function name, `scanf`. Find the letter n in both labels before you look at their numbers.

![One line with two labels. input  -\> 7](../../../assets/illustrations/c-workshop/score-series/fragment-18-trace.svg)

## 2. Read `shared-target.c`

Save these supporting files in the same folder. [label-matches.h](../../../labs/native/score-series/label-matches.h) and [label-matches.c](../../../labs/native/score-series/label-matches.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [shared-target.c](../../../labs/native/score-series/shared-target.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"input", 7}, {"scanf", 7}}, 2};
    struct hits h = search_labels(&t, "n", INSIDE);
    for (size_t i = 0; i < h.count; ++i)
        printf("%s -> %zu\n", h.items[i].name, h.items[i].line);
    return 0;
}
```

Each entry has a name and a target line. The name identifies the entry. Two different names can refer to the same statement. A search through the names can return both even though reading either target shows the same code.

## 3. Build and check the result

Choose one terminal in the folder containing `shared-target.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shared-target.c label-matches.c line-names.c -o shared-target.exe
.\shared-target.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shared-target.c label-matches.c line-names.c -o shared-target
./shared-target
echo $?
```

**Expected result**

![Read both saved names. scanf -\> 7](../../../assets/illustrations/c-workshop/score-series/fragment-18-result.svg)

There are two names but only one distinct source line. A command that counted unique lines would need a separate check for repeated line numbers.

**Try it yourself.** Try `sc` instead of `n`. Only `scanf` should appear. Then try `in`. You should see just `input`. Compare the number beside each result before deciding what you would count.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](17-three-modes.md) · [Episode 370](../../../videos/scripts/meet-umicom/370-two-labels-one-photo.md) · [Next](19-ask-the-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Count different photo numbers without discarding useful names.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate matching names from distinct photos

One team calls a picture north lift. The photographer calls it lift window. The two labels share a number. Look at [lift-aliases.txt](00-files.md#lift-aliasestxt) before deciding how many pictures to print.

## 1. Check earlier answers only

Write the three matching numbers in order. At each number look to its left. If it already appeared, leave the photo count alone. Keep all three names on the screen so both teams can find their own wording.

![Two names lead to one picture of the north lift.](../../../assets/illustrations/office-video/find-two-labels-one-photo-desk.png)

## 2. Save `two-labels-one-photo.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("lift-aliases.txt", &s).result != SHELF_OK) return 1;
    struct Results found;
    if (find_labels(&s, "lift", ANYWHERE, &found) != SEARCHED) return 1;
    print_results(&found);

    size_t photos = 0;
    for (size_t i = 0; i < found.count; ++i) {
        size_t j = 0;
        while (j < i && found.row[j].mark.photo != found.row[i].mark.photo)
            ++j;
        if (j == i) ++photos;
    }
    printf("Names %zu  Photos %zu\n", found.count, photos);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-labels-one-photo.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-labels-one-photo.exe
.\two-labels-one-photo.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-labels-one-photo.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o two-labels-one-photo
./two-labels-one-photo
```

## 4. Check the result

Compare your terminal with this example.

```text
1  north [lift]  17
2  [lift] window  17
3  bay [lift]  9
Names 3  Photos 2
```

At the first row there are no earlier rows, so `j == i` immediately. The second row finds 17 at position 0. The last reaches its own position without finding a 9. This short scan is easy to follow with four places. It would do many more comparisons on a large list.

![Keep the three labels available to the reader.](../../../assets/illustrations/office-video/find-two-labels-one-photo-result.png)

## 5. Try one change

In a copy, put bay lift between the two entries for 17. Point the program at your copy. You should still get two photographs. Why would checking only the row immediately above give the wrong answer?

[Previous](17-three-modes.md) · [Next](19-ask-the-list.md) · [Course contents](index.md) · [Office conversation 370](../../../videos/scripts/meet-umicom/370-two-labels-one-photo.md)

-->
