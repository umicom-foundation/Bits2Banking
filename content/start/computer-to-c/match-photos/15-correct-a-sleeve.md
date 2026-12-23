<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/15-correct-a-sleeve.md

PURPOSE:
Reject an incomplete course row without changing the saved record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the last complete entry

**What if the number is present but the title is empty?**

## 1. Identify the missing field

Begin with `42. The for Loop`. In the next string look closely at the space after the full stop. There is no title after that space. Decide which two fields should remain available if the reader refuses the line.

![Check a partial replacement. Title bytes 0](../../../assets/illustrations/c-workshop/score-series/outline-key-15-trace.svg)

## 2. Read `retain-topic.c`

Save these supporting files in the same folder. [topic-list.h](../../../labs/native/score-series/topic-list.h) and [topic-list.c](../../../labs/native/score-series/topic-list.c) · [topic-text.h](../../../labs/native/score-series/topic-text.h) and [topic-text.c](../../../labs/native/score-series/topic-text.c)

Save [retain-topic.c](../../../labs/native/score-series/retain-topic.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    struct topic item;
    if (!topic_row("42. The for Loop", &item))
        return 1;
    int accepted = topic_row("43. ", &item);
    printf("Accepted %d\n", accepted);
    printf("Kept %d. %s\n", item.number, item.title);
    return 0;
}
```

The parser builds a temporary entry and checks the title length before copying its characters. Only the last assignment replaces the caller's structure. Returning early keeps the saved number and its title together.

## 3. Build and check the result

Choose one terminal in the folder containing `retain-topic.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra retain-topic.c topic-list.c topic-text.c -o retain-topic.exe
.\retain-topic.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra retain-topic.c topic-list.c topic-text.c -o retain-topic
./retain-topic
echo $?
```

**Expected result**

![Inspect the saved entry. Kept 42. The for Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-15-result.svg)

The second string has no title. A return value of zero leaves both members of lesson 42 unchanged.

**Try it yourself.** Complete the second string with `Nested loops`. Compile and run again. Look for an acceptance value of one and lesson 43 on the next line. Now omit the full stop. At which check does the reader return?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](14-read-one-sleeve.md) · [Episode 475](../../../videos/scripts/meet-umicom/475-correct-a-sleeve.md) · [Next](16-two-sleeves.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a temporary structure to protect a previous result.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the last complete reading

You have already read photo 44. The next sleeve has a clear time and a smudged number. If the program keeps the new time with the old number, it has invented a photograph.

## 1. Follow the final assignment

Find [read_sleeve](00-files.md#sleeve-mapc). It reads the whole label into a temporary variable called `entry`. Only the final assignment copies that entry into your variable. Look for the early return when the number is invalid.

![Camera B and photo 44 are safe while the new number is checked.](../../../assets/illustrations/office-video/match-correct-a-sleeve-desk.png)

## 2. Save `correct-a-sleeve.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeve last;
    const char *problem = read_sleeve("B 09:57 44", &last);
    if (problem) {
        puts(problem);
        return 1;
    }
    problem = read_sleeve("A 10:11 2?", &last);
    if (problem) puts(problem);
    printf("Last complete label  %c  %d\n",
           last.shot.camera, last.number);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra correct-a-sleeve.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o correct-a-sleeve.exe
.\correct-a-sleeve.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra correct-a-sleeve.c sleeve-map.c mark-number.c shoot.c camera-time.c row.c -o correct-a-sleeve
./correct-a-sleeve
```

## 4. Check the result

Compare your terminal with this example.

```text
Check number
Last complete label  B  44
```

The first call succeeds before we attempt the second. The second call reads camera A but fails at the question mark. The program deliberately prints the previous accepted label. Never use it as the answer for the rejected sleeve.

![The invalid label leaves B and 44 together.](../../../assets/illustrations/office-video/match-correct-a-sleeve-result.png)

## 5. Try one change

Replace `2?` with `21`. Both calls should now succeed. Which line of output disappears? Which two fields change together?

[Previous](14-read-one-sleeve.md) · [Next](16-two-sleeves.md) · [Course contents](index.md) · [Office conversation 475](../../../videos/scripts/meet-umicom/475-correct-a-sleeve.md)

-->
