<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/07-link-a-windows-starter-object.md

PURPOSE:
Link and inspect a native Windows object from an Umicom C starter message.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link a Windows starter object

Use the Windows x64 tools from [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md) and the program from [Print your first line](03-print-your-first-line.md). This exercise makes a small Windows program that writes a Studio build review message.

## See where the code goes

An object file contains machine code and information for a linker. Here the Umicom C object supplies a function called `umc_starter_write`. The C host supplies Windows startup and decides where to send the text. The linker joins them in one executable.

~~~text
studio_build_review.uc
    │  Umicom C compiles the print calls
    ▼
studio-review.obj ─────────┐
                           ├─ GCC links both parts ──► studio-review.exe
starter_native_caller.c ───┘
~~~

## Build and run the program

1. Open PowerShell in the Umicom C checkout. Add the UCRT64 tools to this window's path and confirm that PowerShell can find them.

   ~~~powershell
   $env:Path = "C:\msys64\ucrt64\bin;$env:Path"
   Get-Command gcc, cmake, objdump
   ~~~

   If PowerShell cannot find one of these commands, return to the Windows setup before continuing.

2. Build the compiler with the Windows preset. Skip this step if you have already built a version that lists `emit-starter-x64-coff` in its help.

   ~~~powershell
   cmake --preset windows-ucrt64-debug
   cmake --build --preset windows-ucrt64-debug --target umicom-c
   ~~~

3. Run the example through the interpreter, then ask the compiler to write a Windows object. Use filenames you have not already used.

   ~~~powershell
   $uc = '.\build\windows-ucrt64-debug\bin\umicom-c.exe'
   & $uc run-starter .\examples\studio_build_review.uc
   & $uc emit-starter-x64-coff .\examples\studio_build_review.uc studio-review.obj
   ~~~

4. Link the object with the supplied C host and start the executable.

   ~~~powershell
   gcc -std=c23 -I include .\examples\starter_native_caller.c studio-review.obj -o studio-review.exe
   .\studio-review.exe
   ~~~

   Both programs should display `Studio build review`. If Umicom C says the object file already exists, pick a fresh `.obj` name. Use that same name in the GCC command.

## Look inside the object

Enter `objdump -f -h -t studio-review.obj`. Find `.text` in the section list and `umc_starter_write` in the symbol list. The section contains the small function and the text it passes to the host. The symbol gives the linker the function name.

**Quick check.** If you want the same text to go into a build report instead of the terminal, which part changes? The C host supplies the writer, so that is where you select the destination. The starter file still supplies the text.

[Previous · Compare the native text output bytes](06-compare-native-text-output.md) · [Course contents](../index.md) · [Next · Link a RISC-V starter object](08-link-a-risc-v-starter-object.md)
