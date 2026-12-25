<!--
Umicom Bits2Banking
File: content/lessons/learning-c/27-inspect-preprocessed-source.md

PURPOSE:
Inspect the source after preprocessing

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Inspect the source after preprocessing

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

## What preprocessing means

Before C declarations and expressions are compiled, directives beginning with # are processed. Our example includes a header, chooses a default macro value and turns that value into text. A macro is a token replacement rule; it is not a variable stored while the program runs.

## Produce an intermediate file

1. Create out as described above.
2. Run the following command.
3. Open out/main.i in your editor and search for const char source.

~~~text
gcc -std=c23 -E main.c -o out/main.i
~~~

The .i file contains expanded includes and preprocessing results. It can be much larger than main.c because standard library declarations are included. Line markers help tools relate the expanded text to original source locations.

The two macros LESSON_STRING and LESSON_STRING_INNER deliberately form two steps. The outer step expands LESSON_FACTOR; the inner # operator converts the resulting token to a string literal. Adjacent string literals are combined by C, so the embedded source contains the chosen number.

## See why the macro has two steps

What text should appear where the factor belongs? Put the two forms side by side in a small file. This program lets you see the answer without installing an SDK.

Create `factor_text.c` in your practice folder. Keep this separate from the supplied `main.c`. Return to the lab folder before using the next GCC command.

```c
#include <stdio.h>

#define LESSON_FACTOR 6
#define LESSON_STRING_INNER(value) #value
#define LESSON_STRING(value) LESSON_STRING_INNER(value)

int main(void)
{
    puts(LESSON_STRING_INNER(LESSON_FACTOR));
    puts(LESSON_STRING(LESSON_FACTOR));
    puts("return " LESSON_STRING(LESSON_FACTOR) " * 7;");
    return 0;
}
```

<details markdown="1">
<summary>Build and run factor_text.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra factor_text.c -o factor_text.exe
.\factor_text.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 factor_text.c
factor_text.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra factor_text.c -o factor_text
./factor_text
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Start with `LESSON_STRING_INNER(LESSON_FACTOR)`. The `#` takes the spelling of the argument and puts it in quotes.
2. Now follow `LESSON_STRING(LESSON_FACTOR)`. The outer macro first lets the factor expand to 6. The inner macro receives 6.
3. Read the last `puts` as three neighbouring pieces of text. C joins them into one string.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · spell the name or expand the value</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">LESSON_FACTOR
6
return 6 * 7;</pre></figure>

The last line is still text. None of these three calls performs a multiplication. In the lab, the multiplication happens when the embedded program runs.

### Try it yourself

Change the definition from 6 to 5, save and rebuild this small program. Which output line stays the same?

<details markdown="1">
<summary>Check your answer</summary>

The first still says `LESSON_FACTOR`. The second says `5` and the last says `return 5 * 7;`. When you inspect the lab’s preprocessed file below, look for the quoted 5. The separate strings may still be visible.

</details>

## Try a configuration change

~~~text
gcc -std=c23 -DLESSON_FACTOR=5 -E main.c -o out/main-five.i
~~~

Compare the line containing source in the two intermediate files. The source file has not been edited, but the compiler input has changed because a command-line definition changed. A build identity therefore needs relevant options as well as file content.

## Do not confuse a comment with configuration

An ordinary explanatory comment does not supply executable C tokens. However, source location, debug information and preprocessing constructs can make simplistic text-based reuse rules unsafe. A build tool must use an explicit dependency and configuration model, not assume that every apparently cosmetic edit is irrelevant.

The official [GCC preprocessing reference](https://gcc.gnu.org/onlinedocs/gcc/Preprocessor-Options.html) documents these options. For this exercise the important observation is the actual expanded line you see, not the length of the generated file.

## Exercise

Write down the default factor, the overridden factor and the expected runtime result for each. Keep intermediate files in out rather than replacing main.c. The source remains the file you maintain.

## Read the source

<!-- The lab remains repository source; this earlier checkout-only link is retained for review.
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/main.c)
-->
[Open the example source](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/c-build-stages/main.c).

## Continue learning

[Course contents](../../courses/learning-c/index.html) · [Previous: Read the map from source to executable](26-read-the-build-map.md) · [Next: Inspect generated assembly without guessing its meaning](28-inspect-generated-assembly.md)

<details><summary>The two factors</summary>

The default factor is 6, so the embedded program returns 42. With -DLESSON_FACTOR=5, it returns 35. Producing main-five.i only writes preprocessed source: it does not rebuild or run the executable. A later build must use the same definition to observe 35 at runtime.

</details>

[Word explanations](../../courses/learning-c/glossary.html) · [Practical guide](../../courses/learning-c/practical-guide.html) · [Learning routes](../../courses/learning-paths.html)
