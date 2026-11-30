<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/21-run-a-unit-test-on-your-computer.md

PURPOSE:
Build and run one local CTest exercise before extending it to continuous integration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a unit test on your computer

In the [previous lesson](20-choose-a-unit-test.md), you decided which receipt identifiers should pass. Here a C program checks your answers. CMake prepares the build, the compiler creates the program, and CTest runs it and records each result.

## Get the tools ready

### Windows x64

Open [PowerShell 7](../../../simple-steps/powershell-setup.md). If you do not have MSYS2, follow the [C tools setup](../../../simple-steps/toolchain.md) from Step-by-step guides. If you already have MSYS2, open **MSYS2 UCRT64** from Start. In that window, install the three packages together. Accept the package list when prompted.

~~~bash
pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
~~~

Then add the tool directory in PowerShell 7. If MSYS2 is installed elsewhere, change `C:\msys64` to its actual folder. Keep the same PowerShell window for the exercise.

~~~powershell
$ucrt = 'C:\msys64\ucrt64\bin'
$env:Path = "$ucrt;$env:Path"
~~~

### Ubuntu 24.04

[Open a Bash terminal](../../08-system-administration/03-open-powershell-or-linux-terminal.md). Install the tools from Ubuntu's package repository if you need them.

~~~bash
sudo apt update
sudo apt install build-essential cmake ninja-build
~~~

### Check either setup

Run these lines in PowerShell or Bash. Each should print a version. This example needs CMake 3.24 or later and a compiler that accepts the C23 language setting.

~~~text
gcc --version
cmake --version
ninja --version
~~~

## Make a practice folder

1. Save [receipt_id.h](../../../labs/native/receipt-id-tests/receipt_id.h), [receipt_id.c](../../../labs/native/receipt-id-tests/receipt_id.c), [test_receipt_id.c](../../../labs/native/receipt-id-tests/test_receipt_id.c) and [CMakeLists.txt](../../../labs/native/receipt-id-tests/CMakeLists.txt) in the same new folder. In the file browser, check the exact names, especially the `.h` and `.txt` endings.
2. Open a terminal in that folder. Use `Get-Location` in PowerShell or `pwd` in Bash to check that you are in the right place.
3. Run the next three commands, one line at a time. If a command reports an error, fix it before going to the next line. The same commands work in both terminals.

~~~text
cmake -S . -B build -G Ninja
cmake --build build
ctest --test-dir build --output-on-failure --no-tests=error
~~~

Look for seven passed tests with names beginning with `receipt_id.`. The configuration command reads the source in your current folder and writes build files under `build`. The second command compiles the test. The last command runs all seven cases.

## See a test fail and recover

1. In your practice copy of `receipt_id.c`, change the expected first character in the first `if` from `'R'` to `'X'`. Save the file.
2. Rebuild and run just the case named `receipt_id.valid`.

    ~~~text
    cmake --build build
    ctest --test-dir build -R '^receipt_id[.]valid$' --output-on-failure --no-tests=error
    ~~~

    The test program should print this line during the failed case.

    ~~~text
    valid: expected accept, got refuse
    ~~~

3. Restore `'R'`, save the file and rebuild. Run `ctest --test-dir build --output-on-failure --no-tests=error` again to check all seven cases.

**Check your understanding.** Why do you rebuild after changing the file? CTest calls the test executable. The compiler must first put the edited rule into that executable.

If CMake cannot find the source folder, check that `CMakeLists.txt` is in your current folder. If the compiler cannot be found, repeat the version checks in the terminal you are using. If no tests match the filter, run the full command and check the registered names.

[Previous lesson · Choose a unit test](20-choose-a-unit-test.md) · [Course contents](index.md) · [Next lesson · Follow a test through CI](22-follow-a-test-through-ci.md) · [HTML edition](../../../courses/automated-testing-with-umicom/lessons/21-run-a-unit-test-on-your-computer.html)
