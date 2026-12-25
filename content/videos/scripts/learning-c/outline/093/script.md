<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/093/script.md

PURPOSE:
Record a practical demonstration of Make, CMake and libraries in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 093 · Make, CMake and libraries

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Make, CMake and libraries](../../../../../lessons/learning-c/build-a-c-program-with-make.md) · [Configure a C project with CMake](../../../../../lessons/learning-c/configure-a-c-project-with-cmake.md) · [Link to a static C library](../../../../../lessons/learning-c/link-to-a-static-c-library.md) · [Load a shared C library](../../../../../lessons/learning-c/load-a-shared-c-library.md) · [Test static and shared C libraries](../../../../../lessons/learning-c/test-static-and-shared-c-libraries.md)

**Before recording** · Prepare separate folders for the Make and CMake lessons. Both need the report source and header. Keep the static and shared library examples in their own build directories.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** Why are there two different ways to build the same check report?

**Sammy.** Open the Makefile first. Find the rule for each object file and the rule that links them. Run Make in the prepared Windows practice folder. The report subtracts five completed checks from eight.

## 0:22–0:58 · Make

*Use the Make practice folder for the first two commands. Change to the prepared CMake example folder before entering the last two commands. Allow about 15 seconds for the close-up.*

![Make, CMake and libraries — worked example and result](screen.svg)

```powershell
mingw32-make CC=gcc EXEEXT=.exe
.\check_report.exe
cmake -S . -B build-cmake -G Ninja
cmake --build build-cmake
```

**Sammy.** For the last two lines switch to the CMake lesson folder with its CMakeLists file. CMake generates Ninja’s build rules. The build command uses them. Follow the linked library examples to see which files the executable needs.

## 0:58–1:58 · CMake

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Make — read rules. CMake — generate rules. Ninja — build targets](trace.svg)

**Sammy.** Which line creates the build instructions for Ninja and which one uses them?

**Sara.** The command with the source and build folders generates them. The command with the build option starts the build.

*Sara turns back to the example.*

**Sara.** What changes when the calculation moves into a shared library?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Ninja

**Sammy.** A static link can incorporate needed library code in the executable. With a shared build the loader needs a compatible library at runtime. Compare both reports with the same inputs.

*Hold on the result while Sara checks it against the example.*

```text
Make example
Pending checks: 3

CMake example
Build folder: build-cmake
```

**Pause and practise** · Build a project, link static and shared libraries and compare their behaviour.

[Previous · 092](../092/script.md) · [C video guide](../index.md) · [Next · 094](../094/script.md)
