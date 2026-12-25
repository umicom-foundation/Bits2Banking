<!--
Umicom Bits2Banking
File: content/lessons/learning-c/build-one-c-file.md

PURPOSE:
Keep the direct single-file guide usable from existing links and the first C lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

First programs · Lesson 2 of 7

# Build and run your first C program

![Umicom](../../assets/branding/umicom-wordmark.svg)

<!-- This guide now uses the same folder, filename and compiler choices as Lesson 2. Keep the old standalone sequence here for readers comparing editions.
This is the single-file practice route. [Prepare, build and run a project with CMake](02-build-and-run-one-step.md) to continue with a project build.

In the previous lesson you read `hello.c`. Now you will turn that text into a program you can run. We will use one file and one command to build it. Project generators and large application builds come later.

## 1. Understand the three things involved

An **editor** changes source text. A **compiler** translates C instructions into machine instructions. An **executable** is a file your operating system can start as a program. On Windows its name often ends in `.exe`. The GCC command used here also arranges the final **link** step, which connects your program to the library operations it uses.

```text
hello.c (source text) → compiler and linker → hello.exe (program)
                                                  ↓ run
                                        Hello from Bits2Banking.
```

## 2. Prepare a practice folder

The following example uses Windows PowerShell and an already installed C23-capable GCC compiler. A **terminal** is a place to type commands; PowerShell reads them. A command is an instruction to a tool, not a line to paste into a C source file. If you do not yet have the tools, use the [practical setup guide](../../courses/learning-c/practical-guide.html) first, or continue by reading the expected results.

1. Create a folder for your exercises, for example `C:\umicom-learning\first-c`, using File Explorer.
2. Copy `hello.c` from the Bits2Banking laboratory into that folder. Keep the original example unchanged. [Open the original hello.c](../../labs/learning-c/build-one-c-file/hello.c) and save a copy as `hello.c` if you are reading online.
3. Open PowerShell. Type the following command, changing the folder if you chose a different one:

```text
Set-Location "C:\umicom-learning\first-c"
```

`Set-Location` chooses the folder in which commands will work. Double quotation marks keep the path together if it contains spaces.

## 3. Build the program

```text
gcc -std=c23 -Wall -Wextra hello.c -o hello.exe
```

| Part | Meaning |
| --- | --- |
| `gcc` | Start the compiler tool. |
| `-std=c23` | Ask it to use the C23 language rules. |
| `-Wall -Wextra` | Request useful warnings about suspicious code. |
| `hello.c` | Read this source file. |
| `-o hello.exe` | Name the output program `hello.exe`. |

A successful build may print nothing and return to the prompt, the line where you can enter another command. Confirm that `hello.exe` exists. If there is an error, read it and fix the source before going on. Running an old executable after a failed build does not show your latest edit.

## 4. Run it

```text
.\hello.exe
```

`.\` means “in the current folder”. The output should be:

```text
Hello from Bits2Banking.
```

Building prepares the executable. Running starts it. These are separate actions. In Studio, the editor shows the same source file, while its build and run commands manage these actions for a configured project.

## 5. Change, build and compare

1. Change the message in `hello.c` to `I am learning C.`
2. Save the file in your editor.
3. Repeat the build command.
4. When it succeeds, repeat the run command.

You should now see the new message. Saving alone cannot change an executable that was already built.

## If a step fails

**“gcc is not recognised”** means PowerShell cannot find the compiler; return to the setup guide. **“hello.c: No such file”** means the current folder or filename is wrong. A message containing a line number points into the source; check punctuation on that line and the line above it. Do not delete your source folder to fix a compiler error.

## Check your understanding

You changed the message but ran the old executable without rebuilding. Which message appears?

### Answer

The old one. Rebuild successfully after saving before expecting the executable to contain your change.
-->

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

[Compare the original hello.c](../../labs/learning-c/build-one-c-file/hello.c) with your practice copy.

[Optional project build with CMake and Ninja](02-build-and-run-one-step.md#prepare-build-and-run-without-mixing-the-steps).

---

[Read this lesson in HTML](../../courses/learning-c/lessons/02-build-and-run-one-step.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

First programs · Lesson 2 of 7.

[Previous: Your first C program](01-read-your-first-program.md) · [Next: Variables and simple calculations](03-values-and-calculations.md)
