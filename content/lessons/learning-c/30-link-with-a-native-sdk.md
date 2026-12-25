<!--
Umicom Bits2Banking
File: content/lessons/learning-c/30-link-with-a-native-sdk.md

PURPOSE:
Link a program with an existing native SDK

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Link a program with an existing native SDK

Follow one real C program through its build stages. Every stage produces a different kind of file; understanding those files makes errors easier to locate.

## Start here

A compiler turns source text into another representation. An executable is a file the operating system can start. A terminal lets you run tools by typing their names. This lab starts with supplied source; no earlier course is required.

Use a text editor, a C23-capable GCC, CMake 3.26 or newer and Ninja. On Windows these commands use the MSYS2 UCRT64 tools in C:/msys64/ucrt64/bin. Open PowerShell and type:

~~~powershell
Set-Location "C:/umicom/Umicom-Bits2Banking/labs/native/c-build-stages"
$env:Path = "C:/msys64/ucrt64/bin;" + $env:Path
gcc --version
~~~

On Linux or another Bash environment, change to your checkout's labs/native/c-build-stages directory and run gcc --version. The commands below use forward slashes accepted by GCC on both hosts. Create the output directory once with New-Item -ItemType Directory -Force out in PowerShell, or mkdir -p out in Bash. Stop when a command reports an error.

Linking needs a matching Umicom C SDK installed at C:/umicom/installed/umicom-c on Windows, or a prefix you choose on Linux. The lab README explains that one-time preparation. Preprocessing and compiling main.c do not need the SDK. [Learning C](../../courses/learning-c/index.html) provides a slower introduction to values and functions.

## What the linker combines

The linker combines object files and libraries into a final output. A static library is an archive of object files. In this lab, runner.o calls the Umicom C compiler, which in turn uses the shared runtime. These dependencies already exist; the lab supplies only a small caller.

After compiling both objects, run:

~~~text
gcc out/main.o out/runner.o -L"C:/umicom/installed/umicom-c/lib" -lumicom_c_compiler -lumicom_c_runtime -o out/stage-program.exe
~~~

Replace the SDK directory on Linux and omit .exe if you prefer. -L adds a library search directory. -l supplies a library name using the toolchain's naming rules. In this GCC static-link example, callers appear before the archives that satisfy their references.

Run the output and expect Value: 42. A successful link proves symbol resolution for that output, not that every input is handled correctly. Run the supplied boundary test through CTest as well.

## Prefer recorded target dependencies

The CMake version uses find_package(UmicomC CONFIG REQUIRED) and UmicomC::Compiler. The imported target records include paths and transitive link dependencies. It is more reliable than repeating machine-specific archive paths in every consumer.

1. Open CMakeLists.txt.
2. Find the runner library target.
3. Follow its dependency to UmicomC::Compiler.
4. Follow the executable's dependency back to the runner.
5. Compare that graph with the manual command above.

## Build the same program with CMake

Try this route from the lab folder after the SDK is installed. Use a new build directory called `build` or continue in one already configured for this copy and SDK. In CMake, a target is a named item you can ask the build system to produce.

**PowerShell with Ninja**

```powershell
cmake -S . -B build -G Ninja -DCMAKE_PREFIX_PATH="C:/umicom/installed/umicom-c"
cmake --build build --target btb-build-stages
.\build\btb-build-stages.exe
```

**Bash with Ninja**

```bash
cmake -S . -B build -G Ninja -DCMAKE_PREFIX_PATH="/absolute/path/to/umicom-c/installed/lesson-sdk"
cmake --build build --target btb-build-stages
./build/btb-build-stages
```

1. Run the first line for your operating system. Replace the example SDK prefix with the actual installation folder. Stop if CMake cannot locate `UmicomC`.
2. Use the second line to request the application. The build system also builds the runner it needs.
3. Run the third line only after the build finishes successfully. Compare the number with the product of the default factor and 7.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · application output with the default factor</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Value: 42</pre></figure>

The `-S .` option names the source folder. The `-B build` option puts the generated build files elsewhere. The path after `CMAKE_PREFIX_PATH` points CMake to the installed SDK. It should contain the installation’s include and library directories.

### Try it yourself

The executable printed 35. Where would you look before changing the link command?

<details markdown="1">
<summary>Check your answer</summary>

Check whether the factor was set to 5 in the source or the options for the application. Confirm that you ran the executable you just built. Generating a separate `main-five.i` file alone cannot change this executable.

</details>

## Diagnose rather than guess

If a header is missing, check include paths and SDK installation. If a library is missing, inspect the prefix's library directory. If symbols remain unresolved, confirm the actual archive and target dependency. If formats are incompatible, compare compiler target, processor architecture and runtime; renaming the archive cannot repair incompatibility.

## Exercise

Draw three boxes: executable, teaching runner and Umicom C compiler/runtime. Mark which files you own and which engine is reused. This is how an application can build against a compatible installed Framework SDK without rebuilding the whole Framework on every edit.

## Read the source

<!-- The lab remains repository source; this earlier checkout-only link is retained for review.
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/CMakeLists.txt)
-->
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/CMakeLists.txt).

## Continue learning

[Course contents](../../courses/learning-c/index.html) · [Previous: Understand object files and unresolved symbols](29-object-files-and-symbols.md) · [Next: Read diagnostics at the stage that produced them](31-read-diagnostics-by-stage.md)

<details><summary>The dependency graph</summary>

The executable depends on btb-stage-runner, which depends on UmicomC::Compiler. The imported SDK target carries its own runtime dependency. The lab owns main.c, runner.c and its tests; the SDK owns language processing. Keeping that dependency in CMake avoids copying the compiler into the teaching application.

</details>

[Word explanations](../../courses/learning-c/glossary.html) · [Practical guide](../../courses/learning-c/practical-guide.html) · [Learning routes](../../courses/learning-paths.html)
