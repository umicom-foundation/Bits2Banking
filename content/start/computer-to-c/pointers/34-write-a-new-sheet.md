<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/34-write-a-new-sheet.md

PURPOSE:
Explain how to create a file without replacing an earlier result using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Create a file without replacing an earlier result

We’ll save one score as a line of text. Use a fresh practice folder. The mode `"wx"` requests exclusive creation on a C runtime that supports the C11 exclusive mode. An existing file should prevent creation.

## 1. Check the folder first

Start with a folder that contains no `one.txt`. Save the program there and build it. The name is relative to the folder where you run the program.

### one-line.c

[Save one-line.c](../../../labs/native/score-series/one-line.c)

```c
#include <stdio.h>

int main(void)
{
    FILE *out = fopen("one.txt", "wx");
    if (!out) {
        fputs("Cannot create one.txt\n", stderr);
        return 1;
    }
    int failed = fprintf(out, "%d\n", 72) < 0;
    if (fclose(out) != 0 || failed) {
        fputs("Write failed\n", stderr);
        return 2;
    }
    puts("Saved one.txt");
    return 0;
}
```

## 2. Check each operation

Check the returned stream before writing. The call to `fprintf` uses a format like `printf`, but the first argument names the stream that should receive the output.

![Check each operation. An open failure takes the path that makes no write.](../../../assets/illustrations/c-workshop/score-series/pointer-34-trace.svg)

A negative result from `fprintf` signals a problem. Some failures become visible only when the stream is closed. Check `fclose` even if the earlier write failed.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra one-line.c -o one-line.exe
.\one-line.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra one-line.c -o one-line
./one-line
echo $?
```

![Run twice in the same folder. The second request cannot replace the first file.](../../../assets/illustrations/c-workshop/score-series/pointer-34-result.svg)

Expect `Saved one.txt`. Open the file as plain text and look for 72. Run the program again in the same folder and expect `Cannot create one.txt`. If the first run fails, check the folder, permissions and runtime support. Keep the existing file intact.

[Compare the saved text](../../../simple-steps/verify-saved-sheet.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](32-sort-the-sheet.md) · [Episode 117](../../../videos/scripts/meet-umicom/117-save-one-line.md) · [Next](35-write-the-records.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Create a new text file exclusively and check the write and close results.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the first line in a new file

The [sorted picture list](32-sort-the-sheet.md) disappears when you close the terminal. Let's keep the first row in a file you can open tomorrow.

## 1. Give this exercise a fresh folder

Open a terminal in your [practice folder](index.md). Choose a new folder name if you've already used this one. Use PowerShell 7 with the course's MSYS2 UCRT64 compiler or Ubuntu Bash with GCC 14.

**PowerShell 7**

```powershell
New-Item -ItemType Directory -Path sheet-practice
Set-Location sheet-practice
Get-Location
```

**Ubuntu Bash**

```bash
mkdir sheet-practice
cd sheet-practice
pwd
```

Save the next four source files here. Each program will look for its text files in the folder you run it from.

![Create a new file, write one row and check the close result.](../../../assets/illustrations/office-video/sheet-open.png)

## 2. Save one-line.c

A **stream** is the connection a program uses to read or write data. When `fopen` succeeds, it gives us a `FILE *` we can use with the library's stream functions. The mode `"wx"` asks to create a new text file for writing. If that name exists, the open should fail. Keep the x. Plain `"w"` could erase earlier work.

```c
#include <stdio.h>

int main(void)
{
    FILE *out = fopen("first-proof.txt", "wx");
    if (out == NULL) {
        puts("Could not create first-proof.txt");
        return 1;
    }
    int failed = fprintf(out, "%d: %s\n", 5, "Bay 2") < 0;
    if (fclose(out) != 0) {
        failed = 1;
    }
    if (failed) {
        puts("The file may be incomplete");
        return 1;
    }
    puts("Saved first-proof.txt");
    return 0;
}
```

`fprintf` takes the stream first, then the format and values. A negative result means the write failed. Some output can wait in a temporary area called a buffer. Closing the stream may reveal an error, so check `fclose` as well. Don't use that stream again after closing it.

## 3. Run once and read the saved line

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra one-line.c -o one-line.exe
.\one-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra one-line.c -o one-line
./one-line
```

If you see `Saved first-proof.txt`, read the file.

**PowerShell 7**

```powershell
Get-Content -LiteralPath first-proof.txt
```

**Ubuntu Bash**

```bash
cat first-proof.txt
```

Expect `5: Bay 2`. The success message appears in the terminal. Only the picture row belongs in the file.

## 4. Run the same program again

![The first run saves a line. The second cannot create another file with the same name.](../../../assets/illustrations/office-video/sheet-repeat.png)

Use just the run command. The second attempt should report `Could not create first-proof.txt` and return 1. Read the file again and check the earlier line is intact. If the first attempt failed, check the directory, whether the name was already taken and whether your C library supports exclusive creation. Keep your earlier files and try a fresh practice folder.

[Previous](32-sort-the-sheet.md) · [Next · How do I put all three picture captions in one file?](35-write-the-records.md) · [Course contents](index.md)

[Read the office conversation for episode 117](../../../videos/scripts/meet-umicom/117-save-one-line.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
