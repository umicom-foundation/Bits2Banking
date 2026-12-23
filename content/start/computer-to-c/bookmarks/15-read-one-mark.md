<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/15-read-one-mark.md

PURPOSE:
Read the source label and the original indentation from a complete mark.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the saved label and text

Use the supplied `division-mark.txt` first. It contains the same two lines as the file you made in the previous exercise. Display square brackets around the second field.

## 1. Make the spaces visible

The opening bracket comes from the format string. The first four characters after it come from the file. The closing bracket shows where the saved statement ends.

![Count from the opening bracket. 1234](../../../assets/illustrations/c-workshop/score-series/mark-15-trace.svg)

## 2. Read `read-division.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [division-mark.txt](../../../labs/native/score-series/division-mark.txt)

Save [read-division.c](../../../labs/native/score-series/read-division.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct mark mark;
    if (argc != 2)
        return 2;
    int status = load_mark(argv[1], &mark);
    if (!status)
        printf("File: %s\nText:[%s]\n", mark.file, mark.text);
    return status;
}
```

The reader accepts two nonempty lines and checks that there is no third line. Only a successful read makes the output structure available to the caller. A file problem gives status 2. Invalid contents give status 1.

## 3. Build and check the result

Choose one terminal in the folder containing `read-division.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-division.c bounded.c listing.c source-mark.c mark-file.c -o read-division.exe
.\read-division.exe division-mark.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-division.c bounded.c listing.c source-mark.c mark-file.c -o read-division
./read-division division-mark.txt
echo $?
```

![Check the two fields. Text:\[    average = d / 3.0;\]](../../../assets/illustrations/c-workshop/score-series/mark-15-result.svg)

Pass `division-new.txt` if you made it in the previous lesson. The output should look the same. In a separate copy remove the four leading spaces. The file still has two fields, but a later exact search for the line will use different text.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](14-save-one-mark.md) · [Episode 286](../../../videos/scripts/meet-umicom/286-read-one-mark.md) · [Next](16-one-more-read.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read two lines into distinct records and check both results before using the text.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the two saved lines

Close the editor. The next program has no photograph number in its source. It will read the number written by [the previous program](14-save-one-mark.md).

## 1. Find the file in the terminal

In PowerShell type `Get-Content ./window.txt`. In Bash type `cat ./window.txt`. If your terminal cannot find it, return to the folder where you ran the first program. Read the lines without changing them.

![The first line fills name and the next fills number.](../../../assets/illustrations/office-video/saved-read-one-mark-desk.png)

## 2. Save `read-one-mark.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "row.h"
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("window.txt", "rb");
    if (!file) {
        puts("Open the bookmark folder");
        return 1;
    }
    struct Row name, number;
    int ready = read_row(file, &name) == ROW_OK &&
                read_row(file, &number) == ROW_OK;
    int closed = fclose(file) == 0;
    if (!ready || !closed) {
        puts("Check the two lines");
        return 1;
    }
    printf("Collection [%s]\n", name.text);
    printf("Photo text [%s]\n", number.text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-one-mark.c row.c -o read-one-mark.exe
.\read-one-mark.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-one-mark.c row.c -o read-one-mark
./read-one-mark
```

## 4. Check the result

Compare your terminal with this example.

```text
Collection [reception]
Photo text [17]
```

The first read stops at the first line break. The next read carries on from there. Each `Row` contains its own text, so closing the file leaves both copies available. The square brackets are part of the display. They help you spot an unwanted space. This program has only checked that it could read two rows.

![The extra space appears just before the second closing bracket.](../../../assets/illustrations/office-video/saved-read-one-mark-result.png)

## 5. Try one change

Try the supplied `extra-mark.txt` instead. You should get the same two lines even though that file has a third entry. The program stops reading too early to notice it. Restore `window.txt` before moving on.

[Previous](14-save-one-mark.md) · [Next](16-one-more-read.md) · [Course contents](index.md) · [Office conversation 286](../../../videos/scripts/meet-umicom/286-read-one-mark.md)

-->
