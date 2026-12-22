<!--
Umicom Bits2Banking
File: content/start/computer-to-c/13c-save-build-run.md

PURPOSE:
Teach hello.c through a source and terminal comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I build and run the program?

Saving writes text to a file. Compiling and linking produce a program. Running that program is a separate command.

1. Open the terminal in the folder containing `hello.c`. Use `Get-Location` or `pwd` to check. List the files and find the exact spelling.
2. Choose the commands for your system below. Type the first line and wait for the prompt. If you see an error, read the first message and correct it before going on.
3. Run the second line. Ask for the exit status immediately with `$LASTEXITCODE` or `echo $?`. Another command may change the result.

## Complete program

[Save hello.c](../../labs/native/c-workshop/hello.c)

```c
#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
    return 0;
}
```

## Build and run

Use one terminal in the folder containing the source. Enter each line separately and stop if a command fails.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra hello.c -o hello.exe
.\hello.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra hello.c -o hello
./hello
echo $?
```

## Check the result

![PowerShell on Windows](../../assets/illustrations/c-workshop/first_build/windows.svg)

GCC can finish without displaying a message. The greeting comes from the program. The status command should show zero after a successful run.

![Bash on Linux](../../assets/illustrations/c-workshop/first_build/bash.svg)

[Previous](13b-read-a-c-heading.md) · [Episode 53](../../videos/scripts/meet-umicom/53-run-the-heading.md) · [Next](13d-first-compiler-message.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Save a C source file, build it in the right folder and run it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save, build and run the heading

Keep [the seven-line listing](13b-read-a-c-heading.md) open beside your editor. Use one route below from start to finish. You can leave the picture files where they are. This program only prints a heading.

## 1. Make a fresh folder

Start in the practice directory you made during [setup](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md). If a folder called `picture-caption` already exists, use a different name in both commands. Stop if you cannot create or enter it.

**Windows PowerShell 7**

```powershell
New-Item -ItemType Directory -Path picture-caption
Set-Location picture-caption
Get-Location
notepad.exe caption.c
```

If Notepad asks to create the file, choose **Yes**. If a Save As window appears, use **All files** and the name `caption.c`.

**Ubuntu Bash**

```bash
mkdir picture-caption
cd picture-caption
pwd
nano caption.c
```

## 2. Type the program

```c
#include <stdio.h>

int main(void)
{
    puts("Picture layout");
    return 0;
}
```

Use straight double quotes. In Notepad press Ctrl+S and return to PowerShell. In Nano press Ctrl+O, Enter, then Ctrl+X. If you have the repository, the same example is in `labs/native/picture-caption/caption.c`, with a comment above the program.

## 3. Build and run in your shell

The option `-std=c17` selects a version of C. The examples use features available in C17. `-Wall` and `-Wextra` ask GCC for two groups of useful warnings. The name after `-o` is the file to create. Use a different name from the source.

Enter one line at a time. Read any message before going further. If the build fails, stop and [work through the first message](13d-first-compiler-message.md).

**PowerShell**

```powershell
Get-ChildItem -Name
gcc -std=c17 -Wall -Wextra caption.c -o caption.exe
.\caption.exe
$LASTEXITCODE
```

![In PowerShell GCC produces caption.exe. Running it prints Picture layout.](../../assets/illustrations/office-video/heading-windows.png)

**Bash**

```bash
ls
gcc-14 -std=c17 -Wall -Wextra caption.c -o caption
./caption
printf '%s\n' "$?"
```

![On Ubuntu GCC 14 builds caption. Running ./caption prints Picture layout.](../../assets/illustrations/office-video/heading-bash.png)

Look for `caption.c` before the build. GCC may produce no text when it succeeds. The next command starts the executable from the current folder. Expect `Picture layout` on one line. The last command asks the shell to display the status, which should be 0.

## 4. Find the file you made

Repeat `Get-ChildItem -Name` or `ls`. You should now see the source and the executable together. If you see `caption.c.txt`, reopen the file as plain text and save it with the exact name `caption.c`. If the list shows neither file, check the current folder before creating another copy.

[Previous](13b-read-a-c-heading.md) · [Next · Why is the compiler pointing at the next line?](13d-first-compiler-message.md) · [Course contents](index.md)

[Read the office conversation for episode 53](../../videos/scripts/meet-umicom/53-run-the-heading.md) · [Compare the width calculation in five languages](riscv64/compare-width-readers.md)

-->
