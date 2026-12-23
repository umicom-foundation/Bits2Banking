<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/02-sign-or-design.md

PURPOSE:
Distinguish a fragment from a complete word in the result message.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell a whole word from a fragment

**Is age a word in the result message?**

## 1. Find the two boundaries

Write `The average is` on one line. Underline the letters a, g and e at the end of `average`. Look at the character immediately before your underline. Is it a space?

![Look just before the match. Previous letter    r](../../../assets/illustrations/c-workshop/score-series/prompt-words-02-trace.svg)

## 2. Read `message-boundary.c`

Save [message-boundary.c](../../../labs/native/score-series/message-boundary.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *s = "The average is";
    const char *hit = strstr(s, "age");
    if (hit && hit != s)
        printf("Before age: %c\n", hit[-1]);
    printf("Fragment: %d\n", hit != NULL);
    printf("Whole word: %d\n", strstr(s, " age ") != NULL);
    return 0;
}
```

`strstr` can find a sequence inside a longer word. Here `hit` points to the second a in `average`. After checking that the match exists and isn't at the start, `hit[-1]` reads the preceding character.

## 3. Build and check the result

Choose one terminal in the folder containing `message-boundary.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra message-boundary.c -o message-boundary.exe
.\message-boundary.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra message-boundary.c -o message-boundary
./message-boundary
echo $?
```

**Expected result**

![See the difference. Whole word: 0](../../../assets/illustrations/c-workshop/score-series/prompt-words-02-result.svg)

The letter `r` immediately before `age` belongs to `average`. The fragment matches, but the complete word does not.

**Try it yourself.** Try searching for `The` with a space on each side. That test fails at the very beginning of the message. The start and end of a string can also be word boundaries.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](01-word-order.md) · [Episode 394](../../../videos/scripts/meet-umicom/394-sign-or-design.md) · [Next](03-one-label.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reuse the whole-word search to separate sign from design.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell a complete word from part of a word

In `design`, the letters s, i, g and n are next to each other. They’re part of the word design. A reader looking for photographs of signs might want to leave that drawing out.

## 1. Check the letters on either side

Write `east design` and `east sign`. Underline the four letters of sign in each. Look immediately to the left of each underline. On the first line you see e. On the second you see a space.

![The last four letters are identical. Check what touches them.](../../../assets/illustrations/office-video/pair-sign-or-design-desk.png)

## 2. Save `sign-or-design.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    struct Results answers;
    if (add_mark(&shelf, "east design", 55) != CHANGED) return 1;
    if (add_mark(&shelf, "east sign", 8) != CHANGED) return 1;

    puts("Letters");
    if (find_labels(&shelf, "sign", ANYWHERE, &answers) != SEARCHED) return 1;
    print_results(&answers);
    puts("Word");
    if (find_labels(&shelf, "sign", WHOLE_WORD, &answers) != SEARCHED) return 1;
    print_results(&answers);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra sign-or-design.c partial.c named-marks.c -o sign-or-design.exe
.\sign-or-design.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra sign-or-design.c partial.c named-marks.c -o sign-or-design
./sign-or-design
```

## 4. Check the result

Compare your terminal with this example.

```text
Letters
1  east de[sign]  55
2  east [sign]  8
Word
1  east [sign]  8
```

The [earlier search](../partial-names/11-little-word.md) checks both edges of the match. In these labels a whole word begins at the start or after a space. It ends at a space or at the end of the name. The second search makes a new list. Picture 8 changes rows.

![The saved photograph has kept its number.](../../../assets/illustrations/office-video/pair-sign-or-design-result.png)

## 5. Try one change

Change `east design` to `east signs`. The left edge now fits. Read the character on the right. Predict which list includes the plural. Compile again to check.

[Previous](01-word-order.md) · [Next](03-one-label.md) · [Course contents](index.md) · [Office conversation 394](../../../videos/scripts/meet-umicom/394-sign-or-design.md)

-->
