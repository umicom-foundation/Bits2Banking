<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/22-check-the-backs.md

PURPOSE:
Find the first positional difference between two sequences of lesson numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate the first difference in order

**Which line should I compare when two entries change places?**

## 1. Line up the two lists

Use `loop-order.txt` and the original outline. Compare the first number on the left with the first number on the right. Continue only while the numbers agree and both lists have another row.

![Compare by position. 1      41          42](../../../assets/illustrations/c-workshop/score-series/outline-key-22-trace.svg)

## 2. Read `outline-order.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-order.txt](../../../labs/native/score-series/loop-order.txt)

Save [outline-order.c](../../../labs/native/score-series/outline-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-order.txt", &list, &bad);
    if (status)
        return status;
    size_t i = 0;
    while (i < outline.count && i < list.count &&
           outline.rows[i].number == list.rows[i].number)
        ++i;
    if (i < outline.count && i < list.count)
        printf("Row %zu expected %d read %d\n", i + 1,
               outline.rows[i].number, list.rows[i].number);
    else
        puts(outline.count == list.count ? "Same order" : "Different lengths");
    return 0;
}
```

The two bounds checks come before the array accesses. The loop stops at a difference or the end of either list. If both still have an entry, the program prints the position and the two numbers. Otherwise it compares the lengths.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-order.c topic-list.c topic-text.c topic-file.c bounded.c -o outline-order.exe
.\outline-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-order.c topic-list.c topic-text.c topic-file.c bounded.c -o outline-order
./outline-order
echo $?
```

**Expected result**

![Open the first differing line. Row 1 expected 41 read 42](../../../assets/illustrations/c-workshop/score-series/outline-key-22-result.svg)

At row one the original number is 41 and the file contains 42. The loop stops before the second mismatch.

**Try it yourself.** Use a copy of the original with its last line omitted. The common entries all agree. Check for `Different lengths`. Where would the loop try to read if we forgot to check the shorter list?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](21-swapped-numbers.md) · [Episode 482](../../../videos/scripts/meet-umicom/482-check-the-backs.md) · [Next](23-approved-wording.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use independent observations in the same order as the sleeve list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the numbers with a separate note

We have a second record of the numbers. Sara laid the prints out in the original camera order and read the backs. She wrote 8, 30, 44 and 21. Use this note to check the other sheet.

## 1. Agree on the order first

Read the note from the first photograph to the last. Write the four numbers between braces in C. The array is `const` because the program has no reason to change Sara’s observations. This note applies only to these four prints in their original order.

![Both lists agree on lines two and four.](../../../assets/illustrations/office-video/match-check-the-backs-desk.png)

## 2. Save `check-the-backs.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    const int back[] = {8, 30, 44, 21};
    size_t count = sizeof back / sizeof back[0];
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || count != list.count) {
        puts(problem ? problem : "Different counts");
        return 1;
    }
    size_t errors = 0;
    for (size_t i = 0; i < count; ++i) {
        if (list.items[i].number != back[i]) {
            printf("Line %zu  Sheet %d  Back %d\n", i + 1,
                   list.items[i].number, back[i]);
            ++errors;
        }
    }
    printf("Differences %zu\n", errors);
    return errors ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-the-backs.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o check-the-backs.exe
.\check-the-backs.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-the-backs.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o check-the-backs
./check-the-backs
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 1  Sheet 44  Back 8
Line 3  Sheet 8  Back 44
Differences 2
```

The count check protects both arrays. We compare at position `i` and report line `i + 1`. The program returns 1 when a difference needs checking. It leaves both records alone. A difference tells you where to look. You still need the prints to decide which sheet to correct.

![Line one should have 8 and line three should have 44 according to the note.](../../../assets/illustrations/office-video/match-check-the-backs-result.png)

## 5. Try one change

Use `"sleeve-map.txt"` as input. Expect `Differences 0`. Now change only the first number in the note to 55. Compare the two East entry photographs. Why would comparing the captions alone miss that change?

[Previous](21-swapped-numbers.md) · [Next](23-approved-wording.md) · [Course contents](index.md) · [Office conversation 482](../../../videos/scripts/meet-umicom/482-check-the-backs.md)

-->
