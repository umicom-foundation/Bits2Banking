<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/01-wrong-bookmark.md

PURPOSE:
Show how inserting a blank line changes the position of the division.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the division after inserting a blank line

In the [numbered average program](../lookup/28-printed-index.md), line 9 adds three numbers and line 10 divides their sum by three. Open a copy of the [unnumbered program](../growing/33-reception.md) in your editor. Turn on line numbers. Put the cursor at the start of line 9 and press Enter once. Find the division again.

## 1. Read both versions

Count the blank line. The sum has moved to line 10 and the division to line 11. The expression for the average is unchanged. The number you wrote down now leads to a different statement.

![Follow the division. 11    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/mark-01-trace.svg)

## 2. Read `shifted-statement.c`

Save [shifted-statement.c](../../../labs/native/score-series/shifted-statement.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    const char *before[] = {"d = a + b + c;", "average = d / 3.0;"};
    const char *after[] = {"", "d = a + b + c;", "average = d / 3.0;"};
    printf("Before, line 10: %s\n", before[1]);
    printf("After,  line 10: %s\n", after[1]);
    printf("After,  line 11: %s\n", after[2]);
    return 0;
}
```

The program stores just the part of the listing that changed. Both small arrays begin at the place we call line 9. Index 0 is line 9, so index 1 means line 10. An empty string stands for the inserted line. The text between quotes is displayed as source code. The program does no arithmetic.

## 3. Build and check the result

Choose one terminal in the folder containing `shifted-statement.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra shifted-statement.c -o shifted-statement.exe
.\shifted-statement.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra shifted-statement.c -o shifted-statement
./shifted-statement
echo $?
```

![Compare the same line number. After,  line 10: d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/mark-01-result.svg)

Cover the result and read `after[2]` aloud before running the program. If your editor still shows the division on line 10, check that you inserted a real line break above the sum. A long line wrapping on screen can look like two lines.

[Practice guide](../../../simple-steps/recover-a-bookmark.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](00-files.md) · [Episode 273](../../../videos/scripts/meet-umicom/273-wrong-bookmark.md) · [Next](02-page-before-index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the number on a saved photograph with the one on the same page in a later edition.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the photograph on a bookmarked page

Sara put a bookmark beside a photograph of the north lift. She opened the new edition at the same page. The caption still says Lift. Why does the picture look different?

## 1. Put the two guides beside each other

Imagine you copied the first four picture numbers from each book. Start at the left of each row below. Count four places, including the first. Write down the number you reach in each row. The photograph number, or ID, is printed on the back of the original.

![Two open guides show different IDs on page 4.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-desk.png)

## 2. Save `wrong-bookmark.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed here.

```c
#include <stdio.h>

int main(void)
{
    const int original[] = {12, 30, 8, 17};
    const int revised[] = {8, 30, 17, 42};
    size_t page = 4;
    size_t index = page - 1;
    printf("Saved picture %d\n", original[index]);
    printf("Page %zu now shows %d\n", page, revised[index]);
    if (original[index] != revised[index])
        puts("Find the saved number");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra wrong-bookmark.c -o wrong-bookmark.exe
.\wrong-bookmark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra wrong-bookmark.c -o wrong-bookmark
./wrong-bookmark
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved picture 17
Page 4 now shows 42
Find the saved number
```

In C an array holds several values in order. Its first position has index 0. To read page 4 we use index 3. The two rows are the opening four pages of each edition. The editor has kept the same numbers on the same photographs. A caption can describe more than one picture.

![Two lists of page numbers and picture IDs show where picture 17 moved.](../../../assets/illustrations/office-video/bookmark-wrong-bookmark-result.png)

## 5. Try one change

Use page 2 instead of 4 and rebuild. Both lines should report 30, and the reminder should disappear. Keep the page between 1 and 4 for now. In the next exercise the program checks that limit for you.

[Previous](00-files.md) · [Next](02-page-before-index.md) · [Course contents](index.md) · [Office conversation 273](../../../videos/scripts/meet-umicom/273-wrong-bookmark.md)

-->
