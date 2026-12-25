<!--
Umicom Bits2Banking
File: content/lessons/learning-c/29-object-files-and-symbols.md

PURPOSE:
Understand object files and unresolved symbols

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Understand object files and unresolved symbols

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

## A compiled piece of a program

An object file contains compiled code and data plus information needed to combine it with other objects. It is normally not a complete application. A symbol names something such as a function or object that the toolchain must resolve.

Compile main.c without linking:

~~~text
gcc -std=c23 -Wall -Wextra -Wpedantic -c main.c -o out/main.o
~~~

This can succeed although LessonEvaluate is defined in another file. The compiler has its declaration from runner.h and can generate a reference that the linker will resolve later.

If your GCC toolchain includes nm, inspect the symbols:

~~~text
nm out/main.o
~~~

The spelling and decoration vary by platform. Look for a defined main and an unresolved reference corresponding to LessonEvaluate. Also expect references to runtime functions used for output. An unresolved symbol in an intermediate object is normal when a later link supplies it.

## Compile the other source

~~~text
gcc -std=c23 -Wall -Wextra -Wpedantic -I"C:/umicom/installed/umicom-c/include" -c runner.c -o out/runner.o
~~~

Use your own SDK include path on Linux. The -I option adds a directory used when searching for headers. It does not add a compiled library to the link. Conversely, a library search path does not tell the compiler where headers are.

Inspect runner.o with nm. It defines LessonEvaluate and refers to Umicom C functions. This demonstrates a chain of responsibilities rather than two unrelated successful compiles.

## Match a use to a definition

Which object can supply the function that `main.o` needs? If you have both object files and GNU `nm`, look up the same name twice. You can also follow the comparison in the source files.

1. Look at `runner.h`. The semicolon ends a declaration. It tells the compiler how a caller may use the function.
2. Look at `runner.c`. Find the opening brace after the corresponding function header. The function body is here.
3. Run `nm out/main.o` followed by `nm out/runner.o`. Compare only the lines for `LessonEvaluate`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Symbol table · typical GNU nm entries, addresses omitted</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">main.o      U  LessonEvaluate
runner.o    T  LessonEvaluate</pre></figure>

In this display `U` means the object refers to a name it does not define. `T` identifies code defined in the text section. The two entries fit together. On some systems you may see a leading underscore on the name.

### Try it yourself

If you add the header to the link command, can it replace `runner.o`? Find a name in `runner.c` that still needs a library.

<details markdown="1">
<summary>Check your answer</summary>

The header supplies a declaration. Only the compiled definition supplies the function body here. `umc_compile` and `umc_execute` are called in that body, so resolving `LessonEvaluate` still leaves work for the SDK libraries.

</details>

## A controlled failure

Try linking only main.o to a new output name. Expect a linker error for LessonEvaluate. This is an intentional exercise, not an instruction to change the production project. Supply runner.o and the libraries in the next lesson to complete the application.

## Review

Explain why copying a header into a project cannot solve every unresolved-symbol error. The declaration tells the compiler how to call a function; the definition must still be present in the final link.

## Read the source

<!-- The lab remains repository source; this earlier checkout-only link is retained for review.
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/runner.h)
-->
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/runner.h).

## Continue learning

[Course contents](../../courses/learning-c/index.html) · [Previous: Inspect generated assembly without guessing its meaning](28-inspect-generated-assembly.md) · [Next: Link a program with an existing native SDK](30-link-with-a-native-sdk.md)

<details><summary>Declarations and definitions</summary>

runner.h provides a declaration so main.c can be compiled with the correct argument and return types. runner.o provides the function definition needed at link time. The Umicom C archives then supply the symbols called by runner.o. Adding another include path cannot supply a missing definition to the linker.

</details>

[Word explanations](../../courses/learning-c/glossary.html) · [Practical guide](../../courses/learning-c/practical-guide.html) · [Learning routes](../../courses/learning-paths.html)
