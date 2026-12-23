<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/23-three-copies.md

PURPOSE:
Look up the same position in three tables before comparing scores.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare three readings of one score

Collect `ties.csv`, `reordered.csv` and `scores.csv`. Call them the original, current and incoming versions in that order. Find position 3 in each file. Check the first field before reading the score.

## 1. Follow one position

The array `names` holds three filenames. Each pass loads one table, looks up the same position and prints a row number and a score. The lookup gives a zero-based index. Adding one gives the displayed data row, excluding the header.

![Separate row and position. reordered.csv     1           3            72](../../../assets/illustrations/c-workshop/score-series/edit-23-trace.svg)

## 2. Read `three-scores.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c) · [csvfile.h](../../../labs/native/score-series/csvfile.h) and [csvfile.c](../../../labs/native/score-series/csvfile.c)

Input for this exercise · [ties.csv](../../../labs/native/score-series/ties.csv) · [reordered.csv](../../../labs/native/score-series/reordered.csv) · [scores.csv](../../../labs/native/score-series/scores.csv)

Save [three-scores.c](../../../labs/native/score-series/three-scores.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "csvfile.h"

int main(void)
{
    const char *names[] = {"ties.csv", "reordered.csv", "scores.csv"};
    for (int i = 0; i < 3; ++i) {
        struct table t;
        int status = load_csv(names[i], &t);
        if (status)
            return status;
        int j = index_of(&t, 3);
        if (j < 0)
            return 1;
        printf("%s row %d: %d\n", names[i], j + 1, t.rows[j].score);
    }
    return 0;
}
```

Record the three scores in order. The current version moved the row. The incoming version changed the score. Comparing the last line of each file would mix two different positions.

## 3. Build and check the result

Choose one terminal in the folder containing `three-scores.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra three-scores.c bounded.c results.c columns.c csvfile.c -o three-scores.exe
.\three-scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra three-scores.c bounded.c results.c columns.c csvfile.c -o three-scores
./three-scores
echo $?
```

![Compare one record across files. scores.csv row 3: 33](../../../assets/illustrations/c-workshop/score-series/edit-23-result.svg)

Search for position 1 instead. Expect 72 in all three readings even though the row numbers differ. If you see 73 among the readings, check whether you looked up the original position or reused the first index.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](22-two-editors.md) · [Episode 185](../../../videos/scripts/meet-umicom/185-three-copies.md) · [Next](24-agreement.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the earlier catalogue to decide which of two words has changed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put three versions of a caption side by side

The printer calls again. Sara’s copy says `West door` and Islam’s says `Staff door`. If you only have those two labels, can you tell whether both people changed the wording?

## 1. Read the common starting point

Draw three columns called Original, Request and Latest. The first one is the title both people saw when they started. Put `Staff door` in it for the first run. Sara asks for West door. The latest copy still says Staff door.

Compare the two later titles with the original separately. Keep the photograph number fixed at 12.

![Two current copies have different words for photograph 12.](../../../assets/illustrations/office-video/caption-three-copies-desk.png)

## 2. Save `three-copies.c`

Use the [practice folder and support files](00-files.md). Use the headers from the first set of exercises.

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture original = {12, "Staff door"};
    struct Picture request = {12, "West door"};
    struct Picture latest = {12, "Staff door"};

    /* The three labels in this exercise are all for picture 12. */
    printf("Request differs: %d\n",
           strcmp(original.title, request.title) != 0);
    printf("Latest differs: %d\n",
           strcmp(original.title, latest.title) != 0);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra three-copies.c -o three-copies.exe
.\three-copies.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra three-copies.c -o three-copies
./three-copies
```

## 4. Check the result

Compare your terminal with this example.

```text
Request differs: 1
Latest differs: 0
```

One means the text differs. Zero means the text still agrees. This is the reverse of the equality question we asked in [the earlier comparison](05-same.md). We know which labels differ from the starting point. We cannot work out who typed a word from its spelling alone.

![Changing the original changes which of the other two labels differs from it.](../../../assets/illustrations/office-video/caption-three-copies-result.png)

## 5. Try one change

Change only the original to `"Door \"A\""` in your program. Expect two ones. The later labels have stayed exactly the same, yet the answer has changed. Keep this second set of three captions in mind for the next exercises.

[Previous](22-two-editors.md) · [Next](24-agreement.md) · [Course contents](index.md) · [Office conversation 185](../../../videos/scripts/meet-umicom/185-three-copies.md)

-->
