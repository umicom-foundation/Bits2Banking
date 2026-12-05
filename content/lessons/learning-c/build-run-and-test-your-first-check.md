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
