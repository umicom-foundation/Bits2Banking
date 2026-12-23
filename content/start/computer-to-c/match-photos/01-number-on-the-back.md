<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/01-number-on-the-back.md

PURPOSE:
Display a lesson number independently of its position in the course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a lesson number from the C outline

**What does 41 identify in the course?**

## 1. Locate the original entry

Find lesson 41 in the C outline. Read the number and title separately. The number identifies the lesson. If we copy just that one line onto a new page, what number should stay beside the title?

![Read the course entries. 41. The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-01-trace.svg)

## 2. Read `topic-key.c`

Save [topic-key.c](../../../labs/native/score-series/topic-key.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    int number = 41;
    printf("Lesson %d\n", number);
    puts("The while Loop");
    return 0;
}
```

The program stores the lesson number in an integer. The first call prints that value using `%d`. The next call prints the title. The program has two separate pieces of information that belong together.

## 3. Build and check the result

Choose one terminal in the folder containing `topic-key.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra topic-key.c -o topic-key.exe
.\topic-key.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra topic-key.c -o topic-key
./topic-key
echo $?
```

**Expected result**

![Read the first entry in two parts. The while Loop](../../../assets/illustrations/c-workshop/score-series/outline-key-01-result.svg)

The number on the first line and the title on the second should agree with entry 41 in the outline.

**Try it yourself.** Change the number to 42 and run the program again. Compare the output with lesson 42 in the outline. Correct the title to `The for Loop` as well. Why didn't the compiler warn you about the earlier mismatch?

[Practice guide](../../../simple-steps/match-the-sleeves.md) · [File and compiler reference](../../../wiki/match-photos.md)

[Previous](00-files.md) · [Episode 461](../../../videos/scripts/meet-umicom/461-number-on-the-back.md) · [Next](02-caption-card.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Follow a report line to its original sleeve and read the photo number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the number on the back of a photograph

Islam has two photographs marked 10:00. She wants the one showing the entrance. Look at the last number on each line of [her report](../print-report/08-verified-report.md). It tells her which line to open in the original list.

## 1. Put the two sleeves beside the report

In the practice envelope, sleeve 1 holds photo 8 and sleeve 3 holds photo 44. These are new details from the backs of the prints. You cannot work them out from the times. The guide gives photo 8 the caption **East entry** and photo 44 the caption **Lift lobby**.

![Both report entries read 10:00. The original line numbers are 1 and 3.](../../../assets/illustrations/office-video/match-number-on-the-back-desk.png)

## 2. Save `number-on-the-back.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    int sleeve = 1;
    int photo = 8;
    printf("Sleeve %d holds photo %d\n", sleeve, photo);
    printf("Photo %d    East entry\n", photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra number-on-the-back.c -o number-on-the-back.exe
.\number-on-the-back.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra number-on-the-back.c -o number-on-the-back
./number-on-the-back
```

## 4. Check the result

Compare your terminal with this example.

```text
Sleeve 1 holds photo 8
Photo 8    East entry
```

The first line of output uses the two numbers you supplied. The second prints the caption you typed into the program. It has no way to check the words yet.

![Sleeve 1 holds photo 8, East entry. Sleeve 3 holds photo 44, Lift lobby.](../../../assets/illustrations/office-video/match-number-on-the-back-result.png)

## 5. Try one change

Change `sleeve` to 3 and `photo` to 44. Leave the caption alone for one run. You should see the right number beside the wrong words. Correct the caption to `Lift lobby`. In the next lesson you’ll keep both details on one card.

[Previous](00-files.md) · [Next](02-caption-card.md) · [Course contents](index.md) · [Office conversation 461](../../../videos/scripts/meet-umicom/461-number-on-the-back.md)

-->
