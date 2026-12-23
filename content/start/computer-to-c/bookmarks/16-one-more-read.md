<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/16-one-more-read.md

PURPOSE:
Check a complete mark and a copy with a third line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check for an unexpected third line

Read the first two lines of `division-mark.txt` and `extra-mark.txt`. They agree. Only one file ends there.

## 1. Read once more

After the two required fields, the next call should report `LINE_END`. A third line, even an empty one, means the file contains more than the expected record.

![Compare the third read. 3           end of file           output statement](../../../assets/illustrations/c-workshop/score-series/mark-16-trace.svg)

## 2. Read `reject-extra.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [source-mark.h](../../../labs/native/score-series/source-mark.h) and [source-mark.c](../../../labs/native/score-series/source-mark.c) · [mark-file.h](../../../labs/native/score-series/mark-file.h) and [mark-file.c](../../../labs/native/score-series/mark-file.c)

Input for this exercise · [division-mark.txt](../../../labs/native/score-series/division-mark.txt) · [extra-mark.txt](../../../labs/native/score-series/extra-mark.txt)

Save [reject-extra.c](../../../labs/native/score-series/reject-extra.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "mark-file.h"
#include <stdio.h>

int main(void)
{
    struct mark mark;
    int a = load_mark("division-mark.txt", &mark);
    int b = load_mark("extra-mark.txt", &mark);
    printf("Two lines: %d\nThree lines: %d\n", a, b);
    return a != 0 || b != 1;
}
```

The normal newline at the end of the second line finishes that line. A second newline would supply a third, empty line. `load_mark` checks this before copying the temporary value to the destination.

## 3. Build and check the result

Choose one terminal in the folder containing `reject-extra.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra reject-extra.c bounded.c listing.c source-mark.c mark-file.c -o reject-extra.exe
.\reject-extra.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra reject-extra.c bounded.c listing.c source-mark.c mark-file.c -o reject-extra
./reject-extra
echo $?
```

![Check both file statuses. Three lines: 1](../../../assets/illustrations/c-workshop/score-series/mark-16-result.svg)

In a copy of the shorter file press Enter once at the beginning of a new third line and save. Look for an empty row after the statement. Pass the copy to the previous reader. Expect status 1. If your editor removes empty lines on save, inspect the saved text again.

[Practice guide](../../../simple-steps/restore-a-photo.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](15-read-one-mark.md) · [Episode 287](../../../videos/scripts/meet-umicom/287-one-more-read.md) · [Next](17-validate-the-note.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read once beyond the two required rows and distinguish the end of input from an extra row or an error.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check for an unexpected third line

Sara’s second note starts with exactly the same two lines. It also has another number underneath. You can only tell the notes apart by reading a little further.

## 1. Try the last read on paper

Compare `window.txt` with [extra-mark.txt](13-saved-files.md#extra-marktxt). Draw a line below 17 in each. Is there a further row? In a file for one bookmark even an extra blank row deserves attention.

![A third read returns the end in one file and 42 in the other.](../../../assets/illustrations/office-video/saved-one-more-read-desk.png)

## 2. Save `one-more-read.c`

Use the [practice folder and support files](00-files.md). Open [the saved files](13-saved-files.md).

```c
#include "row.h"
#include <stdio.h>

static void inspect(const char *name)
{
    FILE *file = fopen(name, "rb");
    if (!file) {
        printf("%s  Cannot open\n", name);
        return;
    }
    struct Row row;
    int two = read_row(file, &row) == ROW_OK &&
              read_row(file, &row) == ROW_OK;
    enum RowResult tail = two ? read_row(file, &row) : ROW_INVALID;
    int closed = fclose(file) == 0;
    printf("%s  ", name);
    if (!closed || tail == ROW_ERROR) puts("File error");
    else if (!two) puts("Check the first two lines");
    else if (tail == ROW_END) puts("Exactly two rows");
    else puts("Check line 3");
}

int main(void)
{
    inspect("window.txt");
    inspect("extra-mark.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-more-read.c row.c -o one-more-read.exe
.\one-more-read.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-more-read.c row.c -o one-more-read
./one-more-read
```

## 4. Check the result

Compare your terminal with this example.

```text
window.txt  Exactly two rows
extra-mark.txt  Check line 3
```

`ROW_END` means the reader reached the end without another row. `ROW_OK` with an empty string means it read an empty row. The single line break after 17 finishes the second line. A further line break would create a blank third line. This check counts rows. It does not yet decide whether the words are valid.

![A second newline creates a blank row.](../../../assets/illustrations/office-video/saved-one-more-read-result.png)

## 5. Try one change

Use `letter-mark.txt` in the second call. The count should be correct even though 17B is not a photo number. Keep that file for the next lesson.

[Previous](15-read-one-mark.md) · [Next](17-validate-the-note.md) · [Course contents](index.md) · [Office conversation 287](../../../videos/scripts/meet-umicom/287-one-more-read.md)

-->
