<!--
Umicom Bits2Banking
File: content/lessons/learning-c/build-run-and-test-your-first-check.md

PURPOSE:
Compile the saved file and check both outcomes with CTest.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build, run and test your first C check

You now have `first_check.c` in your practice folder. Before you start, check that `recorded` is still `4` and save the file. In this lesson you will compile it directly, build it as a small project, and use a test to check the result.

## 1. Open a terminal in the same folder

Follow [Set up the C tools](foundations/01-set-up-the-c-tools.md) if you have not installed the compiler. Use PowerShell with the UCRT64 tools on your path, or Bash with GCC 14. Open the terminal in `first-c-check`. `Get-ChildItem -Name` in PowerShell or `ls` in Bash should show `first_check.c`.

### What if PowerShell can’t find GCC?

Before you compile, try `gcc --version`. If the command fails, compare your terminal with the [screenshot of the missing command](foundations/01-set-up-the-c-tools.md#2-check-for-gcc-before-installing-anything). You can have PowerShell installed and still need to tell it where to find the compiler.

```powershell
Test-Path 'C:\msys64\ucrt64\bin\gcc.exe'
```

If you see `False`, check where you installed MSYS2. If you haven’t installed the compiler yet, follow [Install the missing tools](foundations/01-set-up-the-c-tools.md#3-install-the-missing-tools). If you see `True`, use these commands in the **same** PowerShell window.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

Compare the result with the [screenshot after PowerShell finds GCC](foundations/01-set-up-the-c-tools.md#4-let-powershell-find-gcc). Read the **Source** column to see which file PowerShell found. The version column in that screenshot shows `0.0.0.0`. The compiler reports its own version on the first line after `gcc --version`. Your number may differ. This path change lasts for the current session.

## 2. Compile and run once

A **compiler** turns the source into code your computer can run. These commands also ask GCC to link the program into a single executable file. If GCC reports an error, fix it before running the second line. An old executable can still be present after a failed build.

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic first_check.c -o first-check.exe
.\first-check.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic first_check.c -o first-check
./first-check
```

```text
PASS: all release checks recorded.
```

If GCC says it cannot find the source file, list the files again. Confirm that you saved `first_check.c` and that the terminal is in its folder.

## Does a successful build mean the check passed?

You’ve just seen a successful run. Now use the same source to produce an unsuccessful check. Keep the C syntax correct so you can tell the two outcomes apart.

1. Change `recorded` from 4 to 3. Save the file. Repeat the compiler command in Step 2. Wait for it to finish.
2. If the build succeeds, run the program. Immediately type `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.
3. Read the message and the status together. Change 3 back to 4, save, build and run again. Read the status again.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>PowerShell · two runs after rebuilding</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">PS&gt; .\first-check.exe
FAIL: release check count differs.
PS&gt; $LASTEXITCODE
1

PS&gt; .\first-check.exe
PASS: all release checks recorded.
PS&gt; $LASTEXITCODE
0</pre></figure>

GCC accepted both programs. The first run found a mismatch. On these systems the example shows failure as 1 and success as 0. The C source uses `EXIT_FAILURE` and `EXIT_SUCCESS` so it doesn’t need to assume a particular failure number.

### Which file did you run?

After Step 4 you’ll have two executables. If you rebuild only with CMake, which one should you start?

<details markdown="1">
<summary>Check your answer</summary>

Start `.\build\first-check.exe` in PowerShell or `./build/first-check` in Bash. The program beside the source file is still the one from the direct compiler command. If the outputs disagree, check both paths before changing the code.

</details>

## 3. Describe the project to CMake

Once the direct run succeeds, add a second file in `first-c-check` named `CMakeLists.txt`. CMake uses it to prepare the build. Ninja follows the build instructions. CTest runs the test you register. Check that `cmake --version`, `ninja --version`, and `ctest --version` work in the same terminal. Use CMake 3.24 or newer.

```cmake
# Umicom Bits2Banking
# File: labs/native/first-c-programs/first-editor-check/CMakeLists.txt
#
# PURPOSE:
#   Build the beginner release check and register its first test.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

cmake_minimum_required(VERSION 3.24)
project(FirstEditorCheck LANGUAGES C)

add_executable(first-check first_check.c)
set_target_properties(first-check PROPERTIES
    C_STANDARD 23
    C_STANDARD_REQUIRED YES
    C_EXTENSIONS NO
)

enable_testing()
add_test(NAME release-check COMMAND first-check)
```

`add_executable` tells CMake which source to build. `add_test` registers that executable as a test. CTest uses the program's exit status, which comes from the return value in `main`. A line that says `PASS` is useful to read, but the test also needs the success status.

## 4. Configure, build, then test

Run one line at a time. Stop if a command reports an error.

PowerShell:

```powershell
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=gcc
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
.\build\first-check.exe
```

Bash:

```bash
cmake -S . -B build -G Ninja -DCMAKE_C_COMPILER=gcc-14
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
./build/first-check
```

`-S .` points CMake to your current folder, where `CMakeLists.txt` lives. `-B build` keeps generated files under `build`. CTest should report one passing test named `release-check`. The last command runs the same executable directly so you can read its message.

![Terminal mock-up showing the expected passing test and a later failure after changing the recorded count](../../assets/illustrations/learning-c/first-check-terminal-mockup.png)

## Exercise and explanation

1. Change `recorded` from `4` to `3` in `first_check.c` and save it.
2. Run `cmake --build build` again, followed by `ctest --test-dir build --output-on-failure --no-tests=error`. The build should still succeed because `3` is valid C. The test should fail and show `FAIL: release check count differs.`
3. Change `recorded` back to `4`, save, build again and run the test. The test should pass again. If it still fails, check that you saved the file and rebuilt the same `build` directory that CTest is using.

You have now seen two different results. A successful build produced an executable. The test checked what that executable did with the values it was given.

[Previous · Type and save a C file in your editor](type-and-save-your-first-check.md) · [Course contents](index.md) · [Next · Average three response times in C](average-three-response-times.md)
