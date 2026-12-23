<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/32-save-an-index.md

PURPOSE:
Send the same formatted keyword rows to a new file without overwriting an earlier copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write the keyword index to a new file

Use the formatter from [the keyword index](30-print-the-gaps.md). The earlier program passed `stdout` to it. This time pass the stream for a new file.

## 1. Choose an unused filename

Confirm that `keyword-new.txt` is absent. On a C library supporting exclusive creation, mode `wx` requests a new text file and fails if the name already exists.

![Follow the output stream. Current      print\_lines(out)](../../../assets/illustrations/c-workshop/score-series/lookup-32-trace.svg)

## 2. Read `write-lines.c`

Save these supporting files in the same folder. [word-lines.h](../../../labs/native/score-series/word-lines.h) and [word-lines.c](../../../labs/native/score-series/word-lines.c)

Save [write-lines.c](../../../labs/native/score-series/write-lines.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "word-lines.h"

int main(void)
{
    FILE *out = fopen("keyword-new.txt", "wx");
    if (!out) {
        puts("Cannot create keyword-new.txt");
        return 2;
    }
    int ok = print_lines(out);
    if (fclose(out) == EOF)
        ok = 0;
    if (ok)
        puts("Saved keyword-new.txt");
    return !ok;
}
```

A write can appear to succeed while output is buffered. The program checks the formatter and the close operation separately. A failure during writing or closing may leave a partial file. The success message appears only when both operations succeed.

## 3. Build and check the result

Choose one terminal in the folder containing `write-lines.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra write-lines.c word-lines.c -o write-lines.exe
.\write-lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra write-lines.c word-lines.c -o write-lines
./write-lines
echo $?
```

![Keep the first file. Cannot create keyword-new.txt](../../../assets/illustrations/c-workshop/score-series/lookup-32-result.svg)

Open the saved file in your editor. Check `return 8, 12` and the final `void 3`. Run the program again in the same folder. Expect a creation error and status 2. If the first run fails, check whether you already have the file and permission to create a new one.

[Practice guide](../../../simple-steps/print-a-caption-index.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](31-consecutive-pages.md) · [Episode 271](../../../videos/scripts/meet-umicom/271-save-an-index.md) · [Next](33-check-an-index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a fresh index file and leave a previous copy alone.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a new copy of the index

Sara has made notes on the first print. Another run with the same name must leave that file alone. Work in the practice folder with the original nine pictures.

## 1. Check the destination first

Check whether `guide-index.txt` already exists. If it does, choose a fresh practice folder and copy in just the source and data files. Leave the existing index in its original folder. The next lesson needs the unedited output from this one.

![Exclusive creation asks for a new destination.](../../../assets/illustrations/office-video/print-save-an-index-desk.png)

## 2. Save `save-an-index.c`

Use the [practice folder and support files](00-files.md). Read [the index instructions](28-printed-index.md).

```c
#include "printed-index.h"

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) {
        puts("Check reception.csv");
        return 1;
    }
    FILE *out = fopen("guide-index.txt", "wbx");
    if (!out) {
        close_guide(&guide);
        puts("Could not create a new index");
        return 1;
    }
    int written = print_index(out, &guide);
    int closed = fclose(out) == 0;
    close_guide(&guide);
    if (!written || !closed) {
        puts("Incomplete index");
        return 1;
    }
    puts("Saved guide-index.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra save-an-index.c printed-index.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o save-an-index.exe
.\save-an-index.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra save-an-index.c printed-index.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o save-an-index
./save-an-index
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved guide-index.txt
```

Open the file in your text editor. Expect six lines. The third should read `Lift  2, 4-5` with two spaces after Lift. The mode `wbx` requests writing, binary output and exclusive creation. The last letter makes creation fail if the file already exists. Binary mode lets the program write a single line feed at each line ending. Checking `fclose` matters because the stream may still be holding some of the output.

![The second run leaves the existing index alone.](../../../assets/illustrations/office-video/print-save-an-index-result.png)

## 5. Try one change

Run the same command a second time without editing the file. Expect Could not create a new index and a nonzero exit status. A folder without write access can give the same message. If you see Incomplete index, keep that file apart from finished copies and retry in a fresh practice folder after checking available space.

[Previous](31-consecutive-pages.md) · [Next](33-check-an-index.md) · [Course contents](index.md) · [Office conversation 271](../../../videos/scripts/meet-umicom/271-save-an-index.md)

-->
