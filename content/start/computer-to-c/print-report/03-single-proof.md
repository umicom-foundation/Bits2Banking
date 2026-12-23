<!--
Umicom Bits2Banking
File: content/start/computer-to-c/print-report/03-single-proof.md

PURPOSE:
Write a single time to a new file without overwriting an earlier result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Create a file without replacing an earlier one

**What happens if I run the save command twice?**

## 1. Choose an unused filename

Look in your practice folder for `first-utc.txt`. If it's already there, choose a different unused name in the command. The first run should create one file with one line. Leave that file where it is for the second run.

![Check the requested path. Before run     choose an unused name](../../../assets/illustrations/c-workshop/score-series/time-file-03-trace.svg)

## 2. Read `one-utc-row.c`

Save [one-utc-row.c](../../../labs/native/score-series/one-utc-row.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    FILE *out = fopen(argv[1], "wx");
    if (!out) {
        puts("Cannot create new file");
        return 2;
    }
    int failed = fprintf(out, "%+d %02d:%02d UTC\n", 0, 22, 50) < 0;
    if (fclose(out) || failed)
        return 2;
    puts("Wrote one row");
    return 0;
}
```

The mode `wx` requests a new text file and fails if the name already exists. The program checks the open, the write and the close. A write can be buffered, so checking the close matters too.

## 3. Build and check the result

Choose one terminal in the folder containing `one-utc-row.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

Use an unused output filename. If you have already saved a report, change the last filename in the run command before you repeat the exercise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra one-utc-row.c -o one-utc-row.exe
.\one-utc-row.exe first-utc.txt
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra one-utc-row.c -o one-utc-row
./one-utc-row first-utc.txt
echo $?
```

**Expected result**

![Inspect the file after the first run. +0 22:50 UTC](../../../assets/illustrations/c-workshop/score-series/time-file-03-result.svg)

The terminal should say `Wrote one row`. Open the file in an editor to find `+0 22:50 UTC`.

**Try it yourself.** Repeat the run command with the same name. Expect `Cannot create new file` and status two. Open the first file again and check its contents. If the first attempt failed, check the folder, permissions and support for exclusive creation.

[Practice guide](../../../simple-steps/check-the-report.md) · [File and compiler reference](../../../wiki/print-report.md)

[Previous](02-measure-line.md) · [Episode 455](../../../videos/scripts/meet-umicom/455-single-proof.md) · [Next](04-read-the-slip.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep an existing file intact and check both the write and the close.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
