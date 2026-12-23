<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/16-two-sleeves.md

PURPOSE:
Identify the first repeated number and keep the original extract.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate a duplicate number in a file

**Why does the reader report line three when line one has the same number?**

## 1. Follow the accepted entries

Open `loop-repeat.txt`. Read the first row and write down its number. Do the same for the second row. Just before reading the third, list the numbers that are already present.

![Check the next number. 3     41. The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-16-trace.svg)

## 2. Read `duplicate-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c) · [topic-file.h](../../../labs/native/score-series/topic-file.h) and [topic-file.c](../../../labs/native/score-series/topic-file.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Input for this exercise · [loop-repeat.txt](../../../labs/native/score-series/loop-repeat.txt)

Save [duplicate-topic.c](../../../labs/native/score-series/duplicate-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics current = outline;
    size_t bad;
    int status = load_topics("loop-repeat.txt", &current, &bad);
    if (status == 2)
        return 2;
    printf("Reader %d\nRow %zu\nRetained %zu\n", status, bad, current.count);
    return !(status == 1 && bad == 3 && current.count == outline.count);
}
```

The append function checks the new number against the accepted rows. The third row is the first one that repeats an existing number. The loader reports the count of accepted rows plus one. It leaves the earlier four-entry list intact.

## 3. Build and check the result

Choose one terminal in the folder containing `duplicate-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra duplicate-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o duplicate-topic.exe
.\duplicate-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra duplicate-topic.c topic-list.c topic-text.c topic-file.c bounded.c -o duplicate-topic
./duplicate-topic
echo $?
```

**Expected result**

![Separate reader status from program status. Retained 4](../../../assets/illustrations/c-workshop/score-series/outline-key-16-result.svg)

The reader returns one at row 3. The demonstration itself returns zero because the refusal and the retained count are expected.

**Try it yourself.** In a separate copy, change the last line to `43. Nested loops` and point the program at the copy. The loader should accept three entries. This check expects a duplicate, so the program itself should now return one.

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](15-correct-a-sleeve.md) · [Episode 476](../../../videos/scripts/meet-umicom/476-two-sleeves.md) · [Next](17-original-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reject repeated photo numbers and ambiguous labels separately.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Detect a label that cannot identify one print

Two presses of the shutter can give you two photographs in the same minute. If all you wrote down was the camera and the minute, how would you know which print to put first?

## 1. Separate the two questions

Read [add_sleeve](00-files.md#sleeve-mapc). First it checks whether a number has already been used. Then it checks the camera and its original time together. The list accepts different cameras at the same time. It has no way to tell two prints apart if both parts of the label match.

![One pair repeats the number 44. The other repeats camera B and 09:57.](../../../assets/illustrations/office-video/match-two-sleeves-desk.png)

## 2. Save `two-sleeves.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

static void try_label(struct Sleeves *list, const char *text)
{
    const char *problem = add_sleeve(list, text);
    printf("%s  %s  Total %zu\n", text,
           problem ? problem : "Added", list->count);
}

int main(void)
{
    struct Sleeves list = {0};
    try_label(&list, "B 09:57 44");
    try_label(&list, "B 09:59 44");
    try_label(&list, "B 09:57 30");
    try_label(&list, "B 09:59 30");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-sleeves.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o two-sleeves.exe
.\two-sleeves.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-sleeves.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o two-sleeves
./two-sleeves
```

## 4. Check the result

Compare your terminal with this example.

```text
B 09:57 44  Added  Total 1
B 09:59 44  Repeated photo  Total 1
B 09:57 30  Repeated label  Total 1
B 09:59 30  Added  Total 2
```

The second request repeats 44. The third has a new number but repeats B 09:57. The fourth request is possible because neither of the two rejected entries took a place in the list.

![The count rises to two only on the fourth request.](../../../assets/illustrations/office-video/match-two-sleeves-result.png)

## 5. Try one change

Add `try_label(&list, "A 09:57 8");` before `return 0;`. It should be accepted. Explain why adding seconds would still leave a problem with a camera taking several photographs per second.

[Previous](15-correct-a-sleeve.md) · [Next](17-original-sheet.md) · [Course contents](index.md) · [Office conversation 476](../../../videos/scripts/meet-umicom/476-two-sleeves.md)

-->
