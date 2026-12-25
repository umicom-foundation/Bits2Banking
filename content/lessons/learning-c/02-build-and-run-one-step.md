<!--
Umicom Bits2Banking
File: content/lessons/learning-c/02-build-and-run-one-step.md

PURPOSE:
Build and run hello.c in the practice folder, then compare a project build with CMake and Ninja.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

<!-- The original opening assumed a configured project. Starting with the same single file as the browser lesson keeps both editions in step. The full project route follows below.
# Prepare, build and run without mixing the steps

Understand what each tool does and stop at the stage that reports an error.

![Umicom](../../assets/branding/umicom-wordmark.svg)

If this is your first build, [build one C file with GCC](build-one-c-file.md) and then return here to see what CMake and Ninja add.
-->

First programs · Lesson 2 of 7

# Build and run your first C program

![Umicom](../../assets/branding/umicom-wordmark.svg)

Look at the name above the code in your editor. It should say `hello.c`. You’re going to create a second file, run it and then find out what happens if you change the first file without rebuilding.

## 1. Find the source you saved

Use the practice folder from [Set up the C tools](foundations/01-set-up-the-c-tools.md). If it’s empty, [create and save hello.c](01-read-your-first-program.md) first. Your file should still contain the original message. Expand the listing if you need to check it.

<details markdown="1">
<summary>Compare your file with hello.c</summary>

```c
#include <stdio.h>

int main(void)
{
    puts("Hello from Bits2Banking.");
    return 0;
}
```

</details>

Use just the instructions for the compiler you chose. If you have Microsoft’s compiler or use a Linux or macOS terminal, open the matching section, complete it and continue at **Step 4**.

<details markdown="1">
<summary>Microsoft compiler on Windows</summary>

Use the **Developer Command Prompt for VS**. You can leave Visual Studio Code open beside it. Enter these commands, one at a time.

```bat
cd /d "%USERPROFILE%\bits2banking-c"
dir hello.c
cl /W4 hello.c
```

Check that `dir` lists the correct file. The `.c` ending tells Microsoft’s compiler to read C. The option `/W4` asks for extra warnings. You may see the compiler banner, a line naming `hello.c` and messages from the linker. If you see an error, fix it before running anything.

```bat
hello.exe
echo %ERRORLEVEL%
```

The first command should display the greeting. The second should display `0`. A file called `hello.obj` may also appear in the folder. The compiler made it on the way to producing `hello.exe`.

</details>

<details markdown="1">
<summary>Ubuntu, macOS and Raspberry Pi OS</summary>

In the terminal, find the file you saved.

```bash
cd "$HOME/bits2banking-c"
ls -l hello.c
```

If the last line lists `hello.c`, choose **one** build command from the list below. Stop if the command reports an error.

- **Ubuntu 24.04** with GCC 14 · `gcc-14 -std=c17 -Wall -Wextra hello.c -o hello`
- **macOS** with Clang · `clang -std=c17 -Wall -Wextra hello.c -o hello`
- **Raspberry Pi OS** with GCC · `gcc -std=c17 -Wall -Wextra hello.c -o hello`

Run the program, then ask the shell for its exit status. Enter the second command immediately after the first.

```bash
./hello
echo $?
```

The first line of output should say `Hello from Bits2Banking.` and the next should say `0`. The `./` tells the shell to use the file here in this folder. For the edit below, repeat the same build command and run `./hello` again.

</details>

## 2. Build with GCC in PowerShell

In the same PowerShell window you used during setup, type these two commands.

```powershell
Set-Location "$HOME\bits2banking-c"
Get-ChildItem -Name hello*
```

Look for `hello.c`. If you see `hello.c.txt`, Windows has added a second ending. In File Explorer show **File name extensions** under **View**, check that there isn’t another `hello.c` and rename the text file to `hello.c`. Check the list again.

Now ask GCC to build the program.

```powershell
gcc -std=c17 -Wall -Wextra hello.c -o hello.exe
```

Read the command from left to right.

- `gcc` starts the compiler tool.
- `-std=c17` selects the C17 language rules. This example works in C17. Later examples call out features that need C23.
- `-Wall -Wextra` asks for warnings that can help you catch mistakes.
- `hello.c` is the file to read.
- `-o hello.exe` names the file to create. The letter after the hyphen is a lowercase **o** for output.

If PowerShell gives you a fresh prompt without printing a message, that’s normal. Type `$LASTEXITCODE` immediately after GCC finishes. A zero means the command succeeded. If you see an error, stop here and use the help below. An earlier build may still be in the folder.

```powershell
Get-ChildItem -Name hello*
```

You should now see both `hello.c` and `hello.exe`. You asked GCC to make the second file. You haven’t asked Windows to run it yet.

## 3. Run the program in PowerShell

Type a dot, a backslash and the name of the executable. Press **Enter**.

```powershell
.\hello.exe
```

```text
Hello from Bits2Banking.
```

The dot and backslash tell PowerShell to look in this folder. Enter `$LASTEXITCODE` again. This time `0` is the value returned by `main`. The program printed the greeting. PowerShell showed the number only because you asked for it.

![PowerShell mock-up showing the new executable, the greeting and the separate exit status.](../../assets/diagrams/first-c-build.svg)

## 4. See what saving changes

1. In your editor, change just the words inside the double quotes to `I am learning C.` Keep the full stop inside the quotes.
2. Save the file. Leave the build command alone for a moment.
3. Run the existing executable once more. You’ll still see `Hello from Bits2Banking.` You saved the source file, but you ran the previously built program.
4. Build again with the command for your compiler. When the build succeeds, run the program again.

```text
I am learning C.
```

This time the executable includes the change. If you still see the first message, check the folder shown by your editor against the folder in your terminal.

## 5. Practise reading a compiler message

In your practice copy, leave out just the semicolon at the end of the `puts` line. Save and build again. Don’t run the executable this time.

```c
    puts("I am learning C.")
    return 0;
```

GCC may report `expected ‘;’ before ‘return’`. Another compiler may word it differently. Why does the message mention `return`? The compiler reached the next instruction while it was still expecting the previous one to end.

Put the semicolon back after the closing round bracket. Save, build and run. You should see `I am learning C.` again.

## If a step fails

- **PowerShell cannot find GCC.** [Check the installation and search path](foundations/01-set-up-the-c-tools.md#2-check-for-gcc-before-installing-anything). Opening a new PowerShell window can explain why it worked earlier.
- **The compiler cannot find hello.c.** List the folder again. Check the exact spelling, including the extension. Linux distinguishes `Hello.c` from `hello.c`.
- **The compiler reports a missing quote.** Look for two straight double quotes on the `puts` line. Word processors can substitute curved quotation marks.

## Check your understanding

If the message needs changing, which file do you open?

### Answer

Edit `hello.c`. Save it, build it and run the new executable. In the next lesson you’ll use the same steps to display the result of a calculation.

[Next · Variables and simple calculations](03-values-and-calculations.md)

<details markdown="1">
<summary>Optional project build · CMake and Ninja</summary>

## Prepare, build and run without mixing the steps

Use this section for a project with several files. The [single-file reference](build-one-c-file.md) uses the same commands you’ve just tried.

<!-- The lesson already uses this destination. Its current title is shown below to match the page learners open.
**Before you begin:** Read [Read a C program before running it](01-read-your-first-program.md), or return to it for a refresher.
-->

Read [Your first C program](01-read-your-first-program.md) before continuing.

## Use a reading route or a practical route

You may continue on paper if this is a shared computer, you cannot install software or you prefer to read first. The practical route needs a text editor, a C23-capable compiler, CMake and a build tool. An installation guide is different from a programming lesson: it must match your operating system and its current supported software.

The laboratory README gives exact commands for a prepared Windows UCRT64 environment and a prepared Linux environment. UCRT64 is an MSYS2 toolchain environment used by Umicom. These commands do not install it. If the prerequisites are unfamiliar, use the linked development-setup chapter with someone who can help, or remain on the reading route. Administrator rights are not needed to read or trace the examples.

## Choose a folder you can find

A working folder is the folder that a terminal currently uses to interpret relative paths. A terminal is a window that connects your keyboard and screen to a command interpreter, often called a shell. PowerShell and Bash are different shells; use the command block written for yours.

The source folder is labs/native/first-c-programs inside the Bits2Banking checkout. A checkout is a local copy of a repository's files. The separate build/first-c-programs folder holds generated files. Keeping them apart helps you see which files you wrote and which the tools produced. Do not move another project's build cache here: it can contain paths to a different checkout.

## Configure before building

CMake reads CMakeLists.txt, the project's description of source files and targets. A target is a named result the build system can prepare, such as btb-first-greeting. Configuration checks the selected tools and writes build instructions. It does not mean that every program has compiled.

In the configure command, -S names the source folder and -B names the build folder. -G Ninja asks CMake to generate instructions for Ninja, a build tool. -D introduces a CMake setting, such as the compiler's path. Read each path before running it. Use your actual checkout path if it differs from the documented example.

## Build a target, then launch it

The build command asks CMake to use the generated build system. Compilation translates each C source file into an object file. Linking combines the necessary objects and library code into an executable program. An error at either step means that the requested executable has not been freshly produced.

The greeting example is small enough to build by target name. Building it does not run it. The next command launches the resulting executable. On PowerShell, .\ at the start of a path means 'from the current folder'. On Linux, ./ has that role. Copy only the command, not the prompt shown by a terminal.

### Try the greeting in the project

This is a **different program**. You need a local copy of Bits2Banking for this example, including `labs/native/first-c-programs/CMakeLists.txt`. The project builds `greeting.c`, which prints `Hello, learner.` Your own `hello.c` stays in its practice folder.

Open a terminal in the top folder of your Bits2Banking copy. Choose the commands for your system. Run the first line and wait for configuration to finish. Run the second line to build just the greeting. Only run the third line after the build succeeds.

**Windows with PowerShell, GCC and Ninja**

```powershell
cmake -S ".\labs\native\first-c-programs" -B ".\build\first-c-programs" -G Ninja -DCMAKE_C_COMPILER=C:/msys64/ucrt64/bin/gcc.exe -DBUILD_TESTING=ON
cmake --build ".\build\first-c-programs" --target btb-first-greeting
& ".\build\first-c-programs\btb-first-greeting.exe"
```

**Ubuntu 24.04 with GCC 14 and Ninja**

```bash
cmake -S ./labs/native/first-c-programs -B ./build/first-c-programs -G Ninja -DCMAKE_C_COMPILER=gcc-14 -DBUILD_TESTING=ON
cmake --build ./build/first-c-programs --target btb-first-greeting
./build/first-c-programs/btb-first-greeting
```

```text
Hello, learner.
```

If CMake says the source folder doesn’t exist, look for `labs` in your current folder. If it’s missing, you may still be in `bits2banking-c`. Open the folder that contains the project and check again. If CMake reports a different source path for a previous build, use a fresh build folder name in all three commands.

## Keep results attached to the right step

After a successful launch, the expected line is Hello, learner. The expected completion result is zero. If the terminal cannot find the program, check that configuration and building succeeded and that the executable path matches the chosen build folder. Do not type random installation commands to hide the first error.

If you edit greeting.c, the old executable remains old until rebuilt. Save the text, build the greeting target again, then launch it again. A successful build is evidence about compilation and linking. A successful test checks a specified behaviour. Neither by itself demonstrates that a whole OS or application is complete.

## Ask for help with useful evidence

Record the command, its working folder and the first relevant error. Record whether you were configuring, building or launching. A filename and line number can identify where the compiler became confused; the cause can be a missing symbol on the preceding line.

Never share personal paths, account details or unrelated terminal history unnecessarily. A small excerpt around the first error is usually easier to understand than a screenshot of hundreds of lines. Keep your source copy so you can compare before and after a correction.

## Try it step by step

1. Label four boxes Configure, Compile and link, Launch, and Check.
2. Connect CMakeLists.txt to Configure and greeting.c to Compile and link.
3. Explain why changing source text does not automatically change an already-built executable.
4. If using the practical route, follow the lab README's greeting-only sequence and record each result.

## Check your understanding

Configuration succeeds but compilation reports a missing semicolon. Should you launch an executable left from yesterday?

**Explanation:** No. Correct the source and rebuild successfully first. An older executable cannot demonstrate whether the new source works. Keep the failure evidence tied to the stage and source you actually used.

## Before you continue

You can identify the stage that failed and distinguish an expected result from an observed result.

</details>

[Course contents](index.md) · [Words explained](../../courses/learning-c/glossary.html) · [Practical lab guide](../../courses/learning-c/practical-guide.html) · [Connected learning routes](../../start/systems-learning.md)

<!-- The lesson already uses this destination. Its current title is shown below to match the page learners open.
**Previous:** [Read a C program before running it](01-read-your-first-program.md).
-->

**Previous:** [Your first C program](01-read-your-first-program.md).

<!-- The next link uses the current lesson title. The earlier caption remains here.
**Next:** [Give values names and calculate a result](03-values-and-calculations.md).
-->

**Next:** [Variables and simple calculations](03-values-and-calculations.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
