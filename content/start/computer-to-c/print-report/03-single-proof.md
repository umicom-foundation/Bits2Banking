<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/03-single-proof.md

PURPOSE:
Keep an existing file intact and check both the write and the close.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Create a new file for one print

Save one complete line. Work in a new practice folder with disposable files. Use a C11 or later library which supports exclusive creation with `wbx`. If that mode is unavailable, stop here and use the earlier screen examples.

## 1. Pick a new name

List the files in the practice folder with `Get-ChildItem` in PowerShell or `ls` in Bash. Leave `sample-slip.txt` out of this folder for the first attempt. In `wbx`, `w` requests writing, `b` selects binary mode and `x` requires a new file. Keep the `x` in place.

![A new practice folder has no sample-slip.txt. The program asks for exclusive creation.](../../../assets/illustrations/office-video/report-single-proof-desk.png)

## 2. Save `single-proof.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("sample-slip.txt", "wbx");
    if (!file) {
        fputs("Could not create sample-slip.txt\n", stderr);
        return 1;
    }

    int written = fputs("10:00 B 09:57 3\n", file) != EOF;
    int closed = fclose(file) == 0;
    if (!written || !closed) {
        fputs("File may be incomplete\n", stderr);
        return 1;
    }
    puts("Saved sample-slip.txt");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra single-proof.c -o single-proof.exe
.\single-proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra single-proof.c -o single-proof
./single-proof
```

## 4. Check the result

Compare your terminal with this example.

```text
Saved sample-slip.txt
```

Open the new file in a text editor. Look for `10:00 B 09:57 3`. The two calls are separate so that `fclose` runs even after a write error. Some errors become visible only when buffered data leaves the program. Once closed, the stream must never be used again.

![A second exclusive create fails when the first file already exists.](../../../assets/illustrations/office-video/report-single-proof-result.png)

## 5. Try one change

Run the program again in the same practice folder. The second attempt should refuse to create the file. Check the previous line in your editor. Other problems, such as an unwritable folder, can also prevent creation. Keep the original files in place.

[Previous](02-measure-line.md) · [Next](04-read-the-slip.md) · [Course contents](index.md) · [Office conversation 455](../../../videos/scripts/meet-umicom/455-single-proof.md)
