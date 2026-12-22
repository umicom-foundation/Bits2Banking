<!--
Umicom Bits2Banking
File: content/start/visitor-verify-c/repeat-checks.md

PURPOSE:
Compare the boundary cases in verify_order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the two properties separately

**Check a sorted result** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

Run these cases from separate copies of the original array. Keep the input fixed. Record the two printed flags before checking the table.

| Change to the output | Ordered | Same values |
| --- | --- | --- |
| Leave it unchanged | 1 | 1 |
| Swap the first two entries | 0 | 1 |
| Replace 5 with 1 | 1 | 0 |
| Replace the first 1 with 10 | 0 | 0 |

An ordering test alone would accept the third row. A frequency test alone would accept the second.

[Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Repeat the visitor checks with CMake and CTest and explain why a correct refusal passes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run the visitor checks with CTest

Yesterday you tried the same file twice. The program refused it the first time and accepted it the second time. Can you remember what you typed between the program name and the file name?

[The last exercise](08-proof-mode.md) used the option `--any-order`. You could write those two commands on a piece of paper. You could also give them to a program that remembers the commands, runs them and checks the answers. That's what we'll do here.

![Compare the program’s status and its words before accepting a refusal.](../../assets/illustrations/visitor-verify/case-route.png)

## 1. Find the project on your computer

You need a local copy of the Bits2Banking repository for this exercise. If you're working from the reading pack alone, follow the pictures and work out the expected answers first. The build files are in the repository.

1. Open the folder containing `mkdocs.yml`, `content` and `labs`.
2. Open `labs`, then `native`, then `visitor-checks`. Look for `CMakeLists.txt`. This is the list of instructions CMake will read.
3. Go back to the folder containing `mkdocs.yml`. Open PowerShell or a Bash terminal there. Stay in this folder for the commands below.
4. Type one command at a time. If either file is missing, check the folder before going on.

**PowerShell**

```powershell
Get-Location
Test-Path .\labs\native\visitor-checks\CMakeLists.txt
Test-Path .\content\labs\native\reading-input-c\proof-mode.c
```

Expect two `True` answers. If either answer is `False`, find the folder that contains both `labs` and `content`.

**Bash on Ubuntu**

```bash
pwd
ls labs/native/visitor-checks/CMakeLists.txt
ls content/labs/native/reading-input-c/proof-mode.c
```

Look for both names without a “No such file” message.

## 2. Check the tools

GCC compiles the C programs. CMake reads the project and prepares instructions for a build tool. We'll use Ninja as that tool. CTest runs the checks listed in the project.

In PowerShell or Bash, run these four commands.

```text
gcc --version
cmake --version
ninja --version
ctest --version
```

Use CMake and CTest 3.22 or later. If one command is missing, choose the instructions for your computer.

**Windows with MSYS2 UCRT64**

Start with [the two PowerShell screenshots](../first-workspace/02-find-gcc.md). If you need the tools, open the **MSYS2 UCRT64** terminal for this installation command.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
```

Return to PowerShell. Use these lines if your MSYS2 installation is in `C:\msys64`. For another installation folder, substitute its path first.

```powershell
Test-Path 'C:\msys64\ucrt64\bin\cmake.exe'
```

If you get `True` for your installation, make the tools available in this PowerShell session.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc, cmake, ninja, ctest -CommandType Application
```

Check the Source column and repeat the version commands. Keep this window open.

**Ubuntu 24.04**

In Bash, install any missing tools using the system package manager.

```bash
sudo apt update
sudo apt install build-essential cmake ninja-build
```

Repeat the version commands before continuing.

## 3. Prepare the program files

Use an unused folder called `build/visitor` under your project. CMake creates it for you. If another project already uses that folder, choose a different name and use it in every command below. You can reuse the same folder for later builds of this exercise.

**PowerShell or Bash**

```text
cmake -S labs/native/visitor-checks -B build/visitor -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_TESTING=ON
```

- `-S` points to the source with the CMake instructions.
- `-B` names the build folder. This is where the practice files and programs will go.
- `-G Ninja` tells CMake which build tool to use.
- `-DBUILD_TESTING=ON` includes the checks.

Wait for the message that the build files have been written. If CMake says it cannot find the compiler, go back to the four version commands. If it says a different generator was used, pick a fresh build folder.

Now compile the examples.

```text
cmake --build build/visitor --parallel 2
```

Stop if the build reports an error. Read the first compiler message and check the file it names. Use [the compiler message guide](../first-workspace/06-compiler-messages.md) if you need help.

## 4. Read the list before running anything

```text
ctest --test-dir build/visitor -N
```

The capital `N` asks for the list. Look for names ending in `moved`, `permitted` and `swapped`. The standalone project has eleven checks. You may see different spacing or build paths.

![The standalone list should contain eleven checks, ending with the separate copy exercise.](../../assets/illustrations/visitor-verify/case-list.png)

If the total is zero, check that `--test-dir` names the same folder you gave to `-B`. Look for `CTestTestfile.cmake` inside it. If the file is absent, repeat the preparation command with testing enabled.

## 5. Try one check

The file `moved.txt` contains the right orders in a different sequence. Before you press Enter, decide whether the program should accept it without the option.

```text
ctest --test-dir build/visitor -R "visitor[.]moved$" -V --no-tests=error
```

The expression after `-R` selects a name that ends in `visitor.moved`. The square brackets make the dot a literal dot. The dollar sign marks the end. `-V` lets you see what the check printed. `--no-tests=error` makes a selection that matches nothing report an error.

![The example program refuses different positions, and the checking program accepts the correct refusal.](../../assets/illustrations/visitor-verify/case-moved.png)

Read the two answers separately.

1. The C program checks whether the positions agree. They differ. It prints `FAIL: different positions` and returns status 1 on the systems used here.
2. CTest runs a comparison that expects those exact words and that status. If it sees both, the check passes. A missing file would give a different message and fail the check.

Now run the check that allows the move.

```text
ctest --test-dir build/visitor -R "visitor[.]permitted$" -V --no-tests=error
```

Look for `PASS: requests in any order`. In this case the expected program status is zero. To see the two commands side by side, open `CMakeLists.txt` and find the lines beginning `visitor_case(moved` and `visitor_case(permitted`.

## 6. Check a saved file

```text
ctest --test-dir build/visitor -R "visitor[.]roundtrip$" -V --no-tests=error
```

This check starts with the three paper orders. It writes the proposed five for `R-0137` to a new file, opens the file and checks every entry. Then it tries to save the original three under that same new name. The second attempt should be refused.

![R-0137 keeps its original three badges and its separate copy keeps five after a second create attempt.](../../assets/illustrations/visitor-verify/case-roundtrip.png)

Look for `Practice copy:` in the verbose report. The name changes on each run. Open the `visitor samples` folder inside `build/visitor`. Use your editor to compare `register.txt` with the copy named in the report. Look at line 9. You should see 3 in the input and 5 in the copy. The files are kept here so you can examine them.

## 7. Run all eleven

```text
ctest --test-dir build/visitor --output-on-failure --no-tests=error
```

| Check | What it asks |
| --- | --- |
| quoted, split | Did a name containing a space reach the program as one argument or two? |
| prediction | Did the deliberate disagreement in [exercise 774](../visitor-tests-c/02-check-failure.md) produce the expected report? |
| decisions | Did [the seven cases](../visitor-tests-c/08-check-suite.md) agree with the predictions? |
| files | Did the reader accept the complete file and identify the two deliberate mistakes? |
| original, moved, permitted | Did the selected rule treat a change in position correctly? |
| swapped, extra | Did the program still catch exchanged quantities and an unexpected order? |
| roundtrip | Did the new file keep the five after a second save attempt? |

If a check fails, copy the last part of its name. Run it on its own with `-V` as you did for `moved`. Read the expected answer and the actual reply. If you have been editing a C file, build again before repeating the check. If you changed the sample files inside the build folder, rerun the preparation command to recreate the six inputs.

The checks cover the terminal programs listed here. To see how the buttons behave, [review an order in a window](../visitor-approval-c/08-window-proof.md).

[Return to the comparison lessons](index.md)

-->
