<!--
Umicom Bits2Banking
File: content/start/first-workspace/05-build-run.md

PURPOSE:
Separate compiler messages, executable output and exit status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compile and run Hello, World!

You have a source file named `hello.c`. You will use it to make a second file, `hello.exe`. Windows runs the second file.

## 1. Compile the file

In your practice folder, run this command in the same PowerShell window as the [compiler check](02-find-gcc.md).

```powershell
gcc -std=c17 -Wall -Wextra .\hello.c -o .\hello.exe
$LASTEXITCODE
```

Read the command from left to right. `gcc` starts the compiler. `-std=c17` selects a set of C language rules. `-Wall` and `-Wextra` ask for useful warnings. The file after `-o` is the output. Never use the name of your source file for the output.

A successful compile may print nothing at all. Check the number printed by `$LASTEXITCODE` immediately after GCC runs. If you see a compiler error or a number other than `0`, stop and [read the first error](06-compiler-messages.md).

## 2. Look for the new file

```powershell
Get-ChildItem -Name .\hello.*
```

You should find both names. Keep `hello.c` so you can edit it later.

## 3. Run the program

```powershell
.\hello.exe
```

The dot and backslash mean “in this folder”. The program writes one line, then the PowerShell prompt reappears.

![GCC returns status zero. The folder contains hello.c and hello.exe. Running hello.exe prints Hello, World!](../../assets/illustrations/first-programs/compiled-hello.png)

## 4. Change the greeting

Replace `Hello, World!` with `Welcome to the visitor desk.` in the source file. Save it. Run the old `.\hello.exe` once before compiling again. What does it print?

Repeat steps 1 and 3. Now you should see `Welcome to the visitor desk.` Saving changed the text. Compiling changed the program you ran.

## If you are using Bash on Ubuntu

Save the same [C source](04-save-hello.md#3-type-the-program) in a new folder. Open a terminal there. If GCC is missing, install it with `sudo apt update` and then `sudo apt install build-essential`. Enter these lines one at a time.

```bash
gcc -std=c17 -Wall -Wextra hello.c -o hello
echo $?
./hello
```

Check for zero before you run the last line. Here the program is called `hello` and the current folder is written `./`.

## Did I run the new greeting?

Try this in PowerShell while you still have the first version of `hello.exe`. If you've already changed your original greeting, keep it and expect that greeting on the first line.

**Step 1**
In your editor choose **New File**. Type the following short program. Use a fresh name, `desk.c`, in your Practice folder. If either `desk.c` or `desk.exe` already exists, choose another unused name for the pair.

```c
#include <stdio.h>

int main(void)
{
    puts("Welcome to the visitor desk.");
    return 0;
}
```

**Step 2**
Save your changes. Compile the second file and check the number straight away.

```powershell
gcc -std=c17 -Wall -Wextra .\desk.c -o .\desk.exe
$LASTEXITCODE
```

**Step 3**
If GCC reported a problem, [read the first error](06-compiler-messages.md) before going any further. When you get zero, run the two programs separately.

```powershell
.\hello.exe
.\desk.exe
Get-ChildItem -Name .\desk.*
```

![PowerShell runs hello.exe and desk.exe separately. One greets the world and the other opens the visitor desk.](../../assets/illustrations/first-programs/hello-two-builds.png)

Change the greeting in `desk.c` again and save the file. Before compiling it, run `.\desk.exe` once. You'll still see the previous greeting. Now repeat the compile step and run the new program after a successful build. Which command actually changed the executable?

Keep this short exercise in `Practice`. Later visitor projects use a different file called `desk.c` in their own folder.

[Previous](04-save-hello.md) · [Next](06-compiler-messages.md) · [Course contents](index.md) · [Office conversation 553](../../videos/scripts/meet-umicom/553-build-run.md)
