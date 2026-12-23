<!--
Umicom Bits2Banking
File: content/start/first-workspace/05-build-run.md

PURPOSE:
Build the same C file twice under different output names and compare the results.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compile and run Hello, World!

You have a source file named `hello.c`. You will use it to make a second file, `hello.exe`. Windows runs the second file.

## 1. Compile the file

Use a fresh practice folder. If `hello.exe` or `hello-period.exe` already exists, choose unused output names and use them throughout this exercise. In your practice folder, run this command in the same PowerShell window as the [compiler check](02-find-gcc.md).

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

1. Open `hello.c`. Change only `!` to `.` inside the quotation marks. Leave `);` in place and save.
2. Type `Get-Content .\hello.c`. You should see `puts("Hello, World.");`.
3. Run the program you successfully built in step 1 with `.\hello.exe`. It still prints `Hello, World!`. You changed the input to GCC. The existing program has its own copy of the text.

Keep that executable so you can compare it with a second build.

```powershell
gcc -std=c17 -Wall -Wextra .\hello.c -o .\hello-period.exe
$LASTEXITCODE
```

Stop if PowerShell could not start GCC or if GCC reported an error. After a successful build with status `0`, skip to [Did I run the new greeting?](#did-i-run-the-new-greeting).

## If you are using Bash on Ubuntu

Save the same [C source](04-save-hello.md#3-type-the-program) in a new folder. Open a terminal there. If GCC is missing, install it with `sudo apt update` and then `sudo apt install build-essential`. Enter these lines one at a time.

```bash
gcc -std=c17 -Wall -Wextra hello.c -o hello
echo $?
./hello
```

Check for zero before you run the last line. Here the program is called `hello` and the current folder is written `./`.

## Did I run the new greeting?

In **PowerShell**, run the two programs from step 4, one at a time.

```powershell
.\hello.exe
.\hello-period.exe
```

![The original executable prints Hello, World! and the second executable prints Hello, World.](../../assets/illustrations/first-programs/two-hello-programs.svg)

On **Ubuntu**, try the same comparison. Start with the successful `./hello` build above. Change the exclamation mark to a full stop, save and use `gcc -std=c17 -Wall -Wextra hello.c -o hello-period`. If the build succeeds, run `./hello` followed by `./hello-period`.

**Both lines end in an exclamation mark?** Read the saved file. If it contains a full stop, look at the name following `-o` in the second command and compare it with the name you typed to run the program.

Restore `Hello, World!` in `hello.c` and save it for the next lesson. Which of the two executables changed when you saved? Neither. It takes another build to change them.

[Previous](04-save-hello.md) · [Next](06-compiler-messages.md) · [Course contents](index.md) · [Office conversation 553](../../videos/scripts/meet-umicom/553-build-run.md)

<!-- The original description is retained with the earlier lesson below.

Separate compiler messages, executable output and exit status.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
