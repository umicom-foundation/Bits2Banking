<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/29-write-a-list.md

PURPOSE:
Create an output file only after both source names have been accepted.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a list under a new filename

Choose a fresh practice folder without `names-new.txt`. Open `base-names.txt` and check the two entries. The first run should create a separate file.

## 1. Check the list before opening the output

The writer builds a checked table and verifies the two-digit limit. It opens the destination with `wx`. The x requests exclusive creation. Use a C library that supports this mode.

![Inspect the intended output. average=10](../../../assets/illustrations/c-workshop/score-series/named-29-trace.svg)

## 2. Read `create-names.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [base-names.txt](../../../labs/native/score-series/base-names.txt)

Save [create-names.c](../../../labs/native/score-series/create-names.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table t;
    size_t bad;
    if (load_names("base-names.txt", 13, &t, &bad))
        return 2;
    int status = write_names("names-new.txt", 13, &t);
    if (!status)
        printf("Wrote %zu names\n", t.count);
    else
        puts("Check the output file");
    return status;
}
```

After writing the header and the pairs, the function checks `fclose`. Output can be buffered, so a problem can appear during close. An interrupted or failed write can leave a partial file. Always check the status before using the result.

## 3. Build and check the result

Choose one terminal in the folder containing `create-names.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra create-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o create-names.exe
.\create-names.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra create-names.c bounded.c line-choice.c line-names.c read-binding.c name-file.c -o create-names
./create-names
echo $?
```

![Try the same destination twice. Check the output file](../../../assets/illustrations/c-workshop/score-series/named-29-result.svg)

Read `names-new.txt` in your editor. Run the program again in the same folder and check for status 2. The message alone cannot prove why a write failed. If the first run failed, check the input file, folder permissions and whether the name was already in use.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](28-longest-line.md) · [Episode 341](../../../videos/scripts/meet-umicom/341-write-a-list.md) · [Next](30-read-it-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a separate list and check what happens if the filename is taken.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Create a new bookmark file

You have two names in memory. You want a copy on disk before you close the program. Use a practice folder where `my-marks.txt` does not yet exist.

## 1. Plan the three lines

Write the collection name once. Put each name and photograph number on a separate line below it. Look at [save_shelf](00-files.md#shelf-filec). The `x` in `wbx` tells a C11 or later library to refuse to open an existing file for this write.

![Write the heading first and each bookmark on its own line.](../../../assets/illustrations/office-video/names-write-a-list-desk.png)

## 2. Save `write-a-list.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "west door", 12) != CHANGED) return 1;
    enum ShelfResult first = save_shelf("my-marks.txt", &s);
    puts(shelf_message(first));
    if (first != SHELF_OK) return 1;

    struct Shelf blank = {0};
    enum ShelfResult second = save_shelf("my-marks.txt", &blank);
    puts(shelf_message(second));
    return second == SHELF_EXISTS_OR_BLOCKED ? 0 : 1;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra write-a-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o write-a-list.exe
.\write-a-list.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra write-a-list.c shelf-file.c card-text.c named-marks.c mark-number.c row.c -o write-a-list
./write-a-list
```

## 4. Check the result

Compare your terminal with this example.

```text
Ready
Cannot create new file
```

Open `my-marks.txt` in your editor. It should contain `reception`, `window=17` and `west door=12`, in that order. The empty list did not replace it. If the first call fails, check the directory, file name and library support for exclusive creation. If a write or close fails, a partial file may remain. Inspect it and try a fresh name.

![Open the file and check that both names are still there.](../../../assets/illustrations/office-video/names-write-a-list-result.png)

## 5. Try one change

Run the unchanged program again. Now even the first attempt should be refused. To practise again choose a new name in **both** calls. Keep the first file for the next lesson.

[Previous](28-longest-line.md) · [Next](30-read-it-back.md) · [Course contents](index.md) · [Office conversation 341](../../../videos/scripts/meet-umicom/341-write-a-list.md)

-->
