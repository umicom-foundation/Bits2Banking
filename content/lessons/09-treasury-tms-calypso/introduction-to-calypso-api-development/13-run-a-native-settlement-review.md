<!--
Umicom Bits2Banking
File: content/lessons/09-treasury-tms-calypso/introduction-to-calypso-api-development/13-run-a-native-settlement-review.md

PURPOSE:
Teach how to run a native settlement review.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a native settlement review

You will compare the readback with a fictional confirmed trade in Umicom Framework. Framework derives both expected cashflows. The C23 program checks the local text file and shows where each row agrees or differs.

## Prepare the local tools

Use a C23 compiler, CMake 3.25 or later, Ninja and an installed Umicom Framework SDK with the finance and platform components. Start with [the Framework SDK setup](../../../simple-steps/framework-sdk-venue-report/index.md) if CMake or your compiler is unfamiliar. If you have the Bits2Banking checkout, the project is in `content/labs/finance/fx-settlement-readback`.

You can also put the project files in one new folder. Save [CMakeLists.txt](../../../labs/finance/fx-settlement-readback/CMakeLists.txt), [main.c](../../../labs/finance/fx-settlement-readback/main.c), [readback.c](../../../labs/finance/fx-settlement-readback/readback.c), [readback.h](../../../labs/finance/fx-settlement-readback/readback.h), [expected.c](../../../labs/finance/fx-settlement-readback/expected.c) and [check_readback.cmake](../../../labs/finance/fx-settlement-readback/check_readback.cmake) alongside [matched.txt](../../../labs/finance/fx-settlement-readback/matched.txt), [amount-break.txt](../../../labs/finance/fx-settlement-readback/amount-break.txt), [stale-version.txt](../../../labs/finance/fx-settlement-readback/stale-version.txt), [repeated-direction.txt](../../../labs/finance/fx-settlement-readback/repeated-direction.txt), [wrong-scale.txt](../../../labs/finance/fx-settlement-readback/wrong-scale.txt) and [date-break.txt](../../../labs/finance/fx-settlement-readback/date-break.txt).

## Build in PowerShell

Open PowerShell at the root of your Bits2Banking checkout. Enter the path to the installed SDK when prompted. If you saved the files separately, set `$Lab` to that folder. Run each command separately and stop on errors.

~~~powershell
$Lab = Join-Path $PWD 'content/labs/finance/fx-settlement-readback'
$Sdk = Read-Host 'Framework SDK installation root'
cmake -S "$Lab" -B build/fx-settlement-readback -G Ninja "-DCMAKE_PREFIX_PATH=$Sdk"
cmake --build build/fx-settlement-readback
& '.\build\fx-settlement-readback\fx-settlement-readback.exe' (Join-Path $Lab 'matched.txt')
~~~

## Build in Bash

Open Bash in the Bits2Banking checkout on Linux or WSL. Use a Framework SDK built for that environment. Change `lab` if you saved the files in a separate folder.

~~~bash
lab="$PWD/content/labs/finance/fx-settlement-readback"
read -r -p 'Framework SDK installation root: ' sdk
cmake -S "$lab" -B build/fx-settlement-readback -G Ninja "-DCMAKE_PREFIX_PATH=$sdk"
cmake --build build/fx-settlement-readback
build/fx-settlement-readback/fx-settlement-readback "$lab/matched.txt"
~~~

## Read the result

~~~text
Trade: FX-TRAINING-2041 version 7
PAY: match
RECEIVE: match
Result: match
~~~

The file lists RECEIVE first. The report lists PAY first because the program matches rows by direction. Read [expected.c](../../../labs/finance/fx-settlement-readback/expected.c) to see the exact USD notional, the agreed GBP per USD rate and the value date passed to Framework.

If CMake cannot find UmicomFrameworkConfig.cmake, check that the path is the installation root and contains the finance and platform components. If the program cannot read the sample, give it the absolute path to the saved text file.

[Course contents](index.md) · [Previous lesson](12-map-a-settlement-readback.md) · [Next lesson](14-investigate-a-settlement-break.md)
