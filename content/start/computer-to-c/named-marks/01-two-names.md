<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/01-two-names.md

PURPOSE:
Associate two statements in the average program with their original line numbers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give two statements a name and a line number

Open the [numbered average program](../lookup/28-printed-index.md). Find the addition on line 9 and the division on line 10. In the previous exercise we saved a single statement. This time we want to ask for either one by name.

## 1. Read one pair at a time

Write `sum` beside 9 and `average` beside 10. Each pair is a record. In C a `struct` groups the parts of a record. Each part is called a member.

![Read the original source. average       10](../../../assets/illustrations/c-workshop/score-series/named-01-trace.svg)

## 2. Read `statement-pair.c`

Save [statement-pair.c](../../../labs/native/score-series/statement-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

struct label {
    char name[9];
    size_t line;
};

int main(void)
{
    struct label sum = {"sum", 9};
    struct label average = {"average", 10};
    printf("%s -> %zu\n", sum.name, sum.line);
    printf("%s -> %zu\n", average.name, average.line);
    return 0;
}
```

`struct label` describes the two members. The declaration of `sum` creates one record and fills it. The dot selects a member. Read `sum.line` as “the line number stored in sum”. The name is a string and the number has type `size_t`, so the format codes are `%s` and `%zu`. These numbers refer only to the original listing. [Episode 312](../bookmarks/43-bookmark-viewer.md) used the text itself to follow a line across an edit.

## 3. Build and check the result

Choose one terminal in the folder containing `statement-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra statement-pair.c -o statement-pair.exe
.\statement-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra statement-pair.c -o statement-pair
./statement-pair
echo $?
```

![Check both records. average -\> 10](../../../assets/illustrations/c-workshop/score-series/named-01-result.svg)

Change only the quoted word `"average"` to `"division"`. Compile again. The second row should say `division -> 10`. If the compiler reports an unknown identifier, check whether you also changed the variable name outside the quotes.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](00-files.md) · [Episode 313](../../../videos/scripts/meet-umicom/313-two-names.md) · [Next](02-read-the-list.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a short name and a photograph number together in one C structure.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give two bookmarks different names

Sara saved the west door. Adam wants to keep the north lift for a different job. Both will use the same guide tomorrow. How can each person ask for the right picture without remembering a number?

## 1. Label two slips of paper

Write `arrival` and 12 on the first slip. Write `window` and 17 on the second. Fold each slip down the middle. If you can only see the word window, which number will you find when you open it? In C a structure keeps the two details together. Its individual parts are called members.

![Sara can ask for arrival. Adam can ask for window.](../../../assets/illustrations/office-video/names-two-names-desk.png)

## 2. Save `two-names.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

struct Bookmark {
    char name[13];
    int photo;
};

int main(void)
{
    struct Bookmark first = {"arrival", 12};
    struct Bookmark second = {"window", 17};

    printf("%s opens photo %d\n", first.name, first.photo);
    printf("%s opens photo %d\n", second.name, second.photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-names.c -o two-names.exe
.\two-names.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-names.c -o two-names
./two-names
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival opens photo 12
window opens photo 17
```

Read `second.name` as “the name on the second slip”. The dot selects a member. `%s` prints the name and `%d` prints the number. A name is a string, a row of characters ending in a zero byte. The thirteen spaces allow twelve letters and that final byte. The names exist while this program runs. It leaves the old file alone.

![The dot selects one detail from the same slip.](../../../assets/illustrations/office-video/names-two-names-result.png)

## 5. Try one change

Change `window` to `reflection`. Leave 17 in place. Save and rebuild. Which part of the second reply changed?

[Previous](00-files.md) · [Next](02-read-the-list.md) · [Course contents](index.md) · [Office conversation 313](../../../videos/scripts/meet-umicom/313-two-names.md)

-->
