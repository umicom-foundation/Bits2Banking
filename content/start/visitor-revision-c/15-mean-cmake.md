<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/15-mean-cmake.md

PURPOSE:
Build two executable targets with one static library in a separate directory.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does CMake describe a library?

**Building a C program in several files** · Step 7 of 8 · [Video script 899](../../videos/scripts/meet-umicom/899-mean-cmake.md)

So far you’ve written the compile and link commands yourself. This time you’ll describe the two programs and the library they share. **CMake** reads that description and writes build instructions. **Ninja** follows them. **GCC** still compiles the C source.

## 1. Check the tools

Return to `mean-project`. Keep the [Makefile](13-mean-make.md) and the original source files. Restore the array program’s `%.2f` format if you changed it. Run these commands in PowerShell or Bash.

```text
gcc --version
cmake --version
ninja --version
```

Use CMake 3.16 or later. If a tool is missing, first check the [compiler setup](../visitor-recovery-c/00-practice.md).

**Windows.** Open **MSYS2 UCRT64** and enter the following command. Confirm the packages, then return to the PowerShell window where `gcc` worked.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja
```

Use `Get-Command gcc, cmake, ninja` in PowerShell. Check that the selected programs come from the UCRT64 tools folder. If necessary, repeat the [PowerShell path check](../visitor-recovery-c/00-practice.md).

**Ubuntu or Debian.** In Bash, use `sudo apt update` followed by `sudo apt install cmake ninja-build`. Repeat the three version checks.

## 2. Describe the targets

A **library** lets programs use compiled functions. A static library is an archive of object files. During linking, the linker takes the code a program needs from the archive.

Create `CMakeLists.txt` beside `mean.h`. Keep the capital letters and the `.txt` extension. Save this complete description.

[Open CMakeLists.txt](../../labs/native/mean-project/CMakeLists.txt)

```cmake
cmake_minimum_required(VERSION 3.16)
project(ScoreMean LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Leaving the type open lets each build directory select its own library.
option(BUILD_SHARED_LIBS "Build mean as a shared library" OFF)
add_library(mean mean.c)

add_executable(average main.c)
target_link_libraries(average PRIVATE mean)

add_executable(read_scores from_file.c)
target_link_libraries(read_scores PRIVATE mean)
```

![CMake gives the mean library to the average and read_scores targets.](../../assets/illustrations/c-separate-build/mean-cmake-step.svg)

Read the last two lines. `read_scores` is the target name, `from_file.c` supplies its `main`, and `mean` names a library target. `PRIVATE` means the executable uses that dependency itself. It doesn’t pass the dependency on to other targets as a requirement. Both callers include `mean.h` from their own folder.

## 3. Configure and build separately

Choose an unused directory name for each build. These instructions use `build-static`. Stay in `mean-project` and run the first command as one line.

```text
cmake -S . -B build-static -G Ninja -DCMAKE_C_COMPILER=gcc -DBUILD_SHARED_LIBS=OFF
cmake --build build-static
```

`-S .` points to the source folder. `-B` names the build folder. `-G` selects the generator. `OFF` asks for a static library because `add_library` leaves the type open. Look in `build-static` for `build.ninja` after configuration and `libmean.a` after the build with these GCC tools.

## 4. Run the new programs

**PowerShell**

```powershell
.\build-static\average.exe
.\build-static\read_scores.exe
```

**Bash**

```bash
./build-static/average
./build-static/read_scores
```

![The static build directory holds libmean.a and both program files.](../../assets/illustrations/c-separate-build/mean-cmake-result.svg)

Keep the terminal in `mean-project` so the reader can open `scores.txt`. If you run `.\average.exe` in PowerShell here, you’ll launch the earlier Make build. Check the path before comparing results.

**If configuration fails**, check that `CMakeLists.txt` is in your current folder and that `ninja --version` succeeds. If the folder already uses another generator, choose a fresh build directory and use that name in all subsequent commands. Keep your earlier build intact.

[Previous](14-mean-rebuild.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](16-mean-shared.md)
