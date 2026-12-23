<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/06-first-word-box.md

PURPOSE:
Check the longest word and the terminating byte before accepting a request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Leave space for the terminating zero

**Why do seven letters need eight bytes?**

## 1. Count the occupied bytes

Write one letter of `average` in each box, starting at index zero. After the last e, mark the position where C needs the terminating zero. Count the boxes again, including that position.

![Count the eight bytes. Stored     a v e r a g e 0](../../../assets/illustrations/c-workshop/score-series/prompt-words-06-trace.svg)

## 2. Read `word-capacity.c`

Save these supporting files in the same folder. [message-words.h](../../../labs/native/score-series/message-words.h) and [message-words.c](../../../labs/native/score-series/message-words.c)

Save [word-capacity.c](../../../labs/native/score-series/word-capacity.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "message-words.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct request q;
    if (!read_words("average is", &q))
        return 1;
    printf("Letters: %zu\n", strlen(q.first));
    printf("Space: %zu\n", sizeof q.first);
    printf("Accepted: %d\n", read_words("averages is", &q));
    printf("Kept: %s\n", q.first);
    return 0;
}
```

`strlen` counts the bytes before the terminator. Here `sizeof q.first` gives the capacity of an actual array. The scanner rejects a word that would leave no room for its ending zero. It checks a temporary record before changing the result.

## 3. Build and check the result

Choose one terminal in the folder containing `word-capacity.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra word-capacity.c message-words.c -o word-capacity.exe
.\word-capacity.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra word-capacity.c message-words.c -o word-capacity
./word-capacity
echo $?
```

**Expected result**

![Keep the last valid request. Kept: average](../../../assets/illustrations/c-workshop/score-series/prompt-words-06-result.svg)

The old word `average` remains available. Seven letters and the final zero fill all eight positions.

**Try it yourself.** Replace `averages is` with `numbers three`. The first word now fits. Expect a successful read and `numbers` in the last line. If you see the earlier word, check which call returned zero.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](05-two-different-words.md) · [Episode 398](../../../videos/scripts/meet-umicom/398-first-word-box.md) · [Next](07-same-photo-trap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read the same answer after reversing the order of the search words.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the first clue with its position

A name can contain both words in either order. The viewer puts one pair of brackets around the first word you typed. Try reversing the words without changing the label.

## 1. Count the two starting positions

Write `east sign`. With the e at position 0, count four letters and one space. The s is at position 5. Predict where the opening bracket belongs for `sign east`. Repeat for `east sign`.

![The first word typed starts at position 5 in the saved name.](../../../assets/illustrations/office-video/pair-first-word-box-desk.png)

## 2. Save `first-word-box.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *question[] = {"sign east", "east sign"};
    for (size_t i = 0; i < 2; ++i) {
        if (match_pair(&desk, question[i], &answers) != PAIR_READY) return 1;
        if (answers.count != 1) return 1;
        printf("%s at %zu\n", answers.part, answers.row[0].offset);
        print_results(&answers);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra first-word-box.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o first-word-box.exe
.\first-word-box.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra first-word-box.c word-pair.c partial.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o first-word-box
./first-word-box
```

## 4. Check the result

Compare your terminal with this example.

```text
sign at 5
1  east [sign]  8
east at 0
1  [east] sign  8
```

Both lookups find the same bookmark. The first list tells the program which letters to mark. The second tells it whether to keep the row. `match_pair` copies the matching row, including its position, before the two temporary lists go out of scope.

![The number stays at 8. Only the highlighted word changes.](../../../assets/illustrations/office-video/pair-first-word-box-result.png)

## 5. Try one change

Change the two requests to `"sign inside"` and `"inside sign"`. Both should find photo 44. The second highlight should start at 5. Why is it safe to read row zero here?

[Previous](05-two-different-words.md) · [Next](07-same-photo-trap.md) · [Course contents](index.md) · [Office conversation 398](../../../videos/scripts/meet-umicom/398-first-word-box.md)

-->
