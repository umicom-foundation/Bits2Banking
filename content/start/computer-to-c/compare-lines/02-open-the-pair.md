<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/02-open-the-pair.md

PURPOSE:
Acquire two read streams and close the first even when the second open fails.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open two files for reading

**What happens if only the first file opens?**

## 1. Check the two filenames

Save `loop-outline.txt` and `loop-swapped.txt` in the same folder as your program. Open both as text. Make sure your editor has not added a second `.txt` extension. Close the files in the editor.

![Follow the two open calls. If right fails, close left](../../../assets/illustrations/c-workshop/score-series/text-rows-02-trace.svg)

## 2. Read `outline-streams.c`

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt)

Save [outline-streams.c](../../../labs/native/score-series/outline-streams.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(void)
{
    FILE *left = fopen("loop-outline.txt", "rb");
    if (!left) {
        perror("loop-outline.txt");
        return 2;
    }
    FILE *right = fopen("loop-swapped.txt", "rb");
    if (!right) {
        perror("loop-swapped.txt");
        fclose(left);
        return 2;
    }
    puts("Opened both files");
    int a = fclose(left);
    int b = fclose(right);
    if (a || b)
        return 2;
    puts("Closed both files");
    return 0;
}
```

Each successful call to `fopen` returns a stream. A stream keeps track of where you are reading. The mode `"rb"` opens an existing file for reading in binary mode. If the second open fails, the program still owns the first stream. Saving the two results from `fclose` separately makes sure both calls happen.

## 3. Build and check the result

Choose one terminal in the folder containing `outline-streams.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-streams.c -o outline-streams.exe
.\outline-streams.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-streams.c -o outline-streams
./outline-streams
echo $?
```

**Expected result**

![Check both closes. Closed both files](../../../assets/illustrations/c-workshop/score-series/text-rows-02-result.svg)

A successful open tells you that the stream is available. You have yet to read a line from either file.

**Try it yourself.** In the source change the second filename to `loop-swapped` without the extension. Recompile and run. Look for an error naming the file and status 2. Restore the extension. Leave the two input files alone.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](01-which-line.md) · [Episode 502](../../../videos/scripts/meet-umicom/502-open-the-pair.md) · [Next](03-read-the-heading.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a separate position in each file and close both streams.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open two files for reading

Both lists are already on your computer. Typing them into the program again could introduce another mistake. Open them by name and leave the originals as they are.

## 1. Find the two files

In your [practice folder](00-files.md) find `approved-prints.csv` and `short-lobby.csv`. Open both as text. The heading in each is `id,title`. Close the editor tabs without saving. The following program opens each file for reading. It does not compare the words yet.

![Each stream starts at the heading of its own file.](../../../assets/illustrations/office-video/line-open-the-pair-desk.png)

## 2. Save `open-the-pair.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    FILE *original = fopen("approved-prints.csv", "rb");
    if (!original) {
        puts("Cannot open approved-prints.csv");
        return 1;
    }
    FILE *copy = fopen("short-lobby.csv", "rb");
    if (!copy) {
        puts("Cannot open short-lobby.csv");
        if (fclose(original) != 0) puts("Original close error");
        return 1;
    }
    puts("Both files open for reading");
    int a = fclose(original);
    int b = fclose(copy);
    if (a || b) {
        puts("Check file close");
        return 1;
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-the-pair.c -o open-the-pair.exe
.\open-the-pair.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-the-pair.c -o open-the-pair
./open-the-pair
```

## 4. Check the result

Compare your terminal with this example.

```text
Both files open for reading
```

`FILE *` lets us refer to an open stream. Each stream remembers its own place. In `"rb"`, r requests reading and b requests binary mode so we can see the original line endings. We close the first stream even if the second open fails. We also make both close calls before checking their results.

![If the second file cannot be opened, close the first one.](../../../assets/illustrations/office-video/line-open-the-pair-result.png)

## 5. Try one change

In a practice copy change just the second filename in the call and its message to a name that does not exist. Expect the second message. Restore the name. If both files fail to open, check the current folder with `Get-Location` or `pwd`.

[Previous](01-which-line.md) · [Next](03-read-the-heading.md) · [Course contents](index.md) · [Office conversation 502](../../../videos/scripts/meet-umicom/502-open-the-pair.md)

-->
