<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/16-mean-shared.md

PURPOSE:
Compare the static and shared builds without changing either caller.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does a program need its shared library?

**Building a C program in several files** · Step 8 of 8 · [Video script 900](../../videos/scripts/meet-umicom/900-mean-shared.md)

Both programs displayed 59.33 when we linked the calculation from a static library. Can you tell from the answer alone how the calculation reached the program? We’ll build the same code again and inspect what the executable asks the system to load.

## 1. Keep the first build

Complete [the static library exercise](15-mean-cmake.md) first. In `mean-project`, locate `CMakeLists.txt`, `scores.txt` and `build-static`. Leave them in place. We’ll put the second build in a fresh directory named `build-shared`.

```text
cmake -S . -B build-shared -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_SHARED_LIBS=ON
cmake --build build-shared
```

Why does one setting change the result? `add_library(mean mean.c)` doesn’t specify a type. With `BUILD_SHARED_LIBS` set to `ON`, CMake builds a **shared library**. The executable will request that library at run time.

![MinGW produces an archive in build-static and a DLL with its import library in build-shared.](../../assets/illustrations/c-separate-build/mean-shared-step.svg)

## 2. Look at the files and run both callers

**PowerShell with MSYS2 UCRT64**

```powershell
Get-ChildItem .\build-shared\*mean* -Name
.\build-shared\average.exe
.\build-shared\read_scores.exe
```

With this GCC toolchain, expect `libmean.dll` and usually `libmean.dll.a`. The DLL contains the running code. The small import library helps the linker find the exported function when it builds the executable.

**Bash on Linux**

```bash
ls build-shared/*mean*
./build-shared/average
./build-shared/read_scores
```

Look for `libmean.so`. In a normal CMake build on Linux, the build directory’s runtime search path helps the program find its shared library.

Expect `Mean = 59.33` and `Count = 3, mean = 59.33`. Keep the working directory beside `scores.txt` as before.

## 3. Compare the two executables

Use the inspection tools supplied with GNU Binutils. Each pair of commands filters the list of dependencies to show the mean library only. Check both executable paths before treating an empty result as evidence.

**PowerShell**

```powershell
Get-Command objdump
objdump -p .\build-static\average.exe | Select-String 'DLL Name: .*mean'
objdump -p .\build-shared\average.exe | Select-String 'DLL Name: .*mean'
```

**Bash**

```bash
command -v readelf
readelf -d build-static/average | grep 'NEEDED.*libmean'
readelf -d build-shared/average | grep 'NEEDED.*libmean'
```

![On Linux only the shared build lists libmean.so in its required libraries.](../../assets/illustrations/c-separate-build/mean-shared-result.svg)

If the inspection command is missing, install `mingw-w64-ucrt-x86_64-binutils` with `pacman -S --needed mingw-w64-ucrt-x86_64-binutils` in MSYS2 UCRT64, or use `sudo apt install binutils` on Ubuntu or Debian. Repeat the tool check before inspecting the programs.

The first filter should print nothing. On Linux, `grep` returns 1 for no match. The second should name the mean library. Remove the filter starting at `|` to inspect the full list if you’re unsure. The static build can still depend on other shared libraries.

## 4. Diagnose a missing library

If the shared program fails to start, check the shared build folder and rebuild it with `cmake --build build-shared`. On Windows, keep the generated DLL beside the executable. On Linux, run the program from its original build location. If it starts but reports `Cannot open scores.txt`, the loader has already done its work. Check the terminal’s current folder instead.

**Review.** Which files changed between these two builds? The build directories contain different results. The header, both callers and the body of `mean` stayed the same. Keep both builds as a reference when you next work on a program with several source files.

[Previous](15-mean-cmake.md) · [Calculations, loops, arrays and files in C](index.md) · [Next · Defined data types](17-score-types.md) · [Continue with command-line arguments](../visitor-snapshot-c/index.md)
