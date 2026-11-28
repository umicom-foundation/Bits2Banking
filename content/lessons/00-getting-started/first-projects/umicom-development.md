<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/umicom-development.md

PURPOSE:
Use one counting rule in Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Use one counting rule in Umicom Framework

A console can print a count. A window can display the same count beside a button. The example in Bits2Banking asks one C function to do the counting for both.

1. Write 0 on paper. This is where the program starts.
2. Read the two lines from the console example.

```text
unsigned completed = 0U;
UmiStatus status = BtbActivityAdvance(completed, &completed);
```

3. The first argument gives the function the old number. The ampersand tells it where to put the new one. Both refer to the same count here.
4. For an initial count of 0, the call succeeds and stores 1. The console prints `Completed exercises: 1`.

Try starting at 999. The first call stores 1,000. A second call reports that the counter is full and leaves the stored count at 1,000. Read `labs/native/framework-activity/activity.c` in Bits2Banking to find the two checks before the addition.

## Build and run the console example

On Windows, these PowerShell steps assume a Bits2Banking checkout, CMake, the UCRT64 C compiler and Ninja, and an installed Umicom Framework SDK. The paths below use the standard Umicom workspace. If your copy is elsewhere, change the checkout and SDK paths. Run each line in order. The first CMake command prepares a build folder. The next compiles the example.

```powershell
Set-Location "C:/umicom/Umicom-Bits2Banking"
$env:Path = "C:/umicom/installed/framework/bin;C:/msys64/ucrt64/bin;" + $env:Path
cmake -S labs/native/framework-activity -B build/learn-counter -G Ninja -DCMAKE_C_COMPILER=C:/msys64/ucrt64/bin/gcc.exe "-DCMAKE_PREFIX_PATH=C:/umicom/installed/framework;C:/msys64/ucrt64" -DBUILD_TESTING=ON
cmake --build build/learn-counter --target btb-activity-console btb-activity-tests
& "./build/learn-counter/btb-activity-console.exe"
ctest --test-dir build/learn-counter -R "^bits2banking\.framework_activity\." --output-on-failure --no-tests=error
```

The console prints Completed exercises: 1. The six checks cover the first count, last available count, full counter, invalid input, missing output location and updating the same variable. If CMake cannot find UmicomFramework, check that the SDK has been installed at the prefix in the command.

[Open the browser edition](../../../courses/umicom-development/begin-here.html) · [Choose another written tutorial](index.md)
