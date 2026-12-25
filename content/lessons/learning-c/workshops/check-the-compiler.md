<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/check-the-compiler.md

PURPOSE:
Practise C topics 1–5 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Which C standard is my compiler using?

[C topic guide](outline.md) · Topics 1–5

Two computers can have the same compiler installed and still accept different versions of C. The compiler has a version number. The set of language rules you ask it to use has a separate name, such as C17.

## Check your terminal first

On Windows, open PowerShell and type `gcc --version`. The first command in this screenshot reports the version of PowerShell. The red message below it means the shell could not find GCC.

![PowerShell displays its version, then reports that gcc is not recognised.](../../../assets/screenshots/windows-gcc-not-found.png)

If that happens, check for the usual MSYS2 installation.

```powershell
Test-Path 'C:\msys64\ucrt64\bin\gcc.exe'
```

If the answer is `True`, run the next three commands in the same window. If it is `False`, check the folder you installed MSYS2 in or use the setup lesson linked below.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

![PowerShell locates gcc.exe in the UCRT64 bin folder and GCC prints its version.](../../../assets/screenshots/windows-gcc-found.png)

Read the Source column first. The compiler reports its version on the line below `gcc --version`. The path change lasts for this PowerShell session. In Bash use `cc --version` to identify your C compiler.

## Choose a language version

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Edition</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">One change you can recognise</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">GCC option</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">ANSI C89 and ISO C90</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Standard library headers and function prototypes</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>-std=c90</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">C99</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Declarations in a for loop and // comments</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>-std=c99</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">C11</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Static assertions and generic selection</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>-std=c11</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">C17</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Corrections to the C11 standard</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>-std=c17</code></td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">C23</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">New spellings such as <code>nullptr</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>-std=c23</code> on a recent compiler</td></tr></tbody></table></div>

A compiler translates a source file. An interpreter reads instructions and carries them out while a program runs. One system can use both techniques. In this exercise you compile first and then ask the operating system to start the result.

## What happens after you save a change?

Suppose the calculation on your screen is 6 + 3. It prints 9. You change the 3 to a 4 in the source file and save it. Will starting the old executable give you 10?

<figure style="margin:1.3em 0;border-radius:9px;background:#11263b;color:white;padding:1em"><figcaption style="color:#fff;text-align:left;font-weight:600">Two ways to run a calculation · mock-up</figcaption><div style="border-left:4px solid #63c9ff;padding:.45em 1em;margin:.8em 0;color:#eef9ff"><strong>Compile first</strong><br>Source file → compiler and linker → executable<br>Start that executable → result</div><div style="border-left:4px solid #7cdeb9;padding:.45em 1em;margin:.8em 0;color:#eef9ff"><strong>Use an interpreter</strong><br>Start the interpreter → supply instructions → result</div></figure>

The old executable still gives you 9. Saving changes the text. You need to rebuild the executable to include the new calculation. An interpreter that reads the saved source afresh on each run sees the change when you give it the file again.

These are ways to run a program. An interpreter may translate the text to simpler instructions before carrying them out. Later in the course, the C build lab shows a compiled application passing a second program to the Umicom C interpreter.

## Type the program

In your practice folder, create `standard.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

int main(void)
{
#ifdef __STDC_VERSION__
    printf("C version code: %ld\n", (long)__STDC_VERSION__);
#else
    puts("No version code supplied");
#endif
    return 0;
}
```

[Open standard.c](../../../labs/native/c-outline/standard.c)

## Build and run

Open a terminal in the folder where you saved `standard.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra standard.c -o standard.exe
.\standard.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra standard.c -o standard
./standard
```

## Follow the result

1. Build in C17 mode. Look for the number after the label.
2. Replace only `-std=c17` with `-std=c11`. Build again, then run the newly built program.
3. Compare the two numbers. The compiler provides the name `__STDC_VERSION__` before it translates the program.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">C version code: 201710
C version code: 201112</pre></figure>

Read the first four digits as a year and the last two as a month. C17 is also called C18 because it was published in 2018. The code for that edition is 201710.

### If your result is different

If the compiler rejects the option, check which compiler the terminal found. If the build succeeds but the number does not change, check the path of the program you ran.

## Practise

**1.** Build with `-std=c99`. What code should you expect?

<details markdown="1"><summary>Check your answer</summary>

<p>A conforming C99 mode reports 199901. The executable name stays the same.</p>

</details>

**2.** Why does this program include an alternative message?

<details markdown="1"><summary>Check your answer</summary>

<p>The original C90 standard did not define this macro. The conditional keeps a missing name out of the expression compiled in that mode.</p>

</details>

[All 120 topics](outline.md) · [Next workshop · Read a C program one statement at a time](read-a-statement.md)
