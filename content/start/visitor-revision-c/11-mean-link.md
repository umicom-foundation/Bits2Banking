<!--
Umicom Bits2Banking
File: content/start/visitor-revision-c/11-mean-link.md

PURPOSE:
Identify a missing definition and link the two object files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the linker still need mean?

**Building a C program in several files** · Step 3 of 8 · [Video script 895](../../videos/scripts/meet-umicom/895-mean-link.md)

The calculation gave us 178 divided by 3. Before we display the answer, let’s leave one object file out on purpose. The error tells us what the linker does.

## 1. Check the two inputs

Use the [two compilation commands](10-mean-objects.md) if you haven’t created `caller.o` and `calculation.o` yet. Keep them in `mean-project`. The **linker** combines object files and libraries into a program. It must find a definition for each function the program needs.

## 2. Read a linker error

Run just this line in PowerShell or Bash. This is the one command in the exercise that we expect to fail.

```text
gcc caller.o -o incomplete
```

![The link with caller.o alone leaves the reference to mean unresolved.](../../assets/illustrations/c-separate-build/mean-link-step.svg)

Your message may include a long path, a line number or a different spelling of the function name. Find the line that mentions `mean`. The compiler already knew its type. The linker still needs its code. Don’t try to launch `incomplete`.

## 3. Supply the definition

Look back at the command that created `calculation.o`. That’s where we put the function body. Include both files on one line.

**PowerShell**

```powershell
gcc caller.o calculation.o -o average.exe
.\average.exe
```

**Bash**

```bash
gcc caller.o calculation.o -o average
./average
```

Run the second line only if the first succeeds. Using `gcc` to drive the link also brings in the usual C runtime support for functions such as `printf`.

![The corrected link uses both objects. The array program displays Mean = 59.33.](../../assets/illustrations/c-separate-build/mean-link-result.svg)

The expected line is `Mean = 59.33`. Compare it with the result from `178.0 / 3`. The formatting in `printf` controls how many decimal places you see.

## 4. Choose the right repair

| What you see | Where to look |
| --- | --- |
| `mean.h` cannot be found | Check the filename and include line before compiling. |
| Cannot find `calculation.o` | Check the working folder and the second compile command. |
| Undefined reference to `mean` | Check whether the link includes the object that defines `mean`. |
| Multiple definitions of `mean` | List the calculation object once. Include `mean.h` in the caller and keep the function body in `mean.c`. |

**Check your understanding.** Did the repair change a line of C? No. We supplied a missing input to the link. We can now use that same object file with a different caller.

[Previous](10-mean-objects.md) · [Calculations, loops, arrays and files in C](index.md) · [Next](12-mean-reader.md)
