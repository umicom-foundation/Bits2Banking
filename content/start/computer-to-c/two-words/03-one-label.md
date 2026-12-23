<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/03-one-label.md

PURPOSE:
Keep both comparisons within the same message.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep both searches on one line

**Why can't three and average match together?**

## 1. Make a row for each message

Copy the prompt onto one line and the message that displays the result onto another. Make a column for `three` and another for `average`. Put a tick beside each word you find.

![Compare the two messages. The average is          0         1](../../../assets/illustrations/c-workshop/score-series/prompt-words-03-trace.svg)

## 2. Read `message-rows.c`

Save [message-rows.c](../../../labs/native/score-series/message-rows.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text[] = {"Enter three numbers", "The average is"};
    for (size_t i = 0; i < sizeof text / sizeof text[0]; ++i) {
        int a = strstr(text[i], "three") != NULL;
        int b = strstr(text[i], "average") != NULL;
        printf("Row %zu: %d %d -> %d\n", i + 1, a, b, a && b);
    }
    return 0;
}
```

Both tests use `text[i]` on the same pass through the loop. The variables `a` and `b` get fresh values for every message. The final column is one only when the first two columns of results both contain one.

## 3. Build and check the result

Choose one terminal in the folder containing `message-rows.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra message-rows.c -o message-rows.exe
.\message-rows.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra message-rows.c -o message-rows
./message-rows
echo $?
```

**Expected result**

![Check both rows independently. Row 2: 0 1 -\> 0](../../../assets/illustrations/c-workshop/score-series/prompt-words-03-result.svg)

The two rows finish with zero. Each row passes one test and fails the other.

**Try it yourself.** Replace `three` with `The`. The second row should now finish with one. Keep the capital T. This version compares the exact spelling and still searches for fragments.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](02-sign-or-design.md) · [Episode 395](../../../videos/scripts/meet-umicom/395-one-label.md) · [Next](04-split-a-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep only the labels that occur in both lists of matches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the names on two short lists

Two people have searched the same four bookmarks. One looked for `east` and the other looked for `sign`. If you put a tick next to a name on both sheets, that name contains both words.

## 1. Mark each name that appears twice

Read `signs.txt`. Make one list for east and one for sign using complete words. Put your finger on the first name in the east list. Read the entire sign list looking for that name. Repeat for the next east name.

![The matching name is on a different row in each list.](../../../assets/illustrations/office-video/pair-one-label-desk.png)

## 2. Save `one-label.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results east, sign;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", WHOLE_WORD, &east) != SEARCHED) return 1;
    if (find_labels(&desk, "sign", WHOLE_WORD, &sign) != SEARCHED) return 1;
    printf("East %zu  Sign %zu\n", east.count, sign.count);
    for (size_t i = 0; i < east.count; ++i) {
        const char *name = east.row[i].mark.name;
        for (size_t j = 0; j < sign.count; ++j) {
            if (strcmp(name, sign.row[j].mark.name) == 0) {
                puts(name);
                break;
            }
        }
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-label.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-label.exe
.\one-label.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-label.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o one-label
./one-label
```

## 4. Check the result

Compare your terminal with this example.

```text
East 2  Sign 3
east sign
```

The outer loop chooses a name. The inner loop looks for the same spelling in the second list. `break` finishes the inner loop after a match. This is the **intersection** of the two lists. Each bookmark has a unique name on this shelf.

![A match ends the inner search for that name.](../../../assets/illustrations/office-video/pair-one-label-result.png)

## 5. Try one change

Read `same-print.txt` instead. Compare the names one by one. The only answer is `sign east`, even though `east door` and `new sign` refer to the same photograph. Which check keeps them separate?

[Previous](02-sign-or-design.md) · [Next](04-split-a-copy.md) · [Course contents](index.md) · [Office conversation 395](../../../videos/scripts/meet-umicom/395-one-label.md)

-->
