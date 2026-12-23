<!--
Umicom Bits2Banking
File: content/start/first-workspace/06-compiler-messages.md

PURPOSE:
Locate a syntax error and distinguish a successful syntax check from a successful build.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the first error

A message that mentions `hello.c` means the compiler got further than a message saying it could not start `gcc`. Look for the name of the program that is speaking.

## 1. Compare three messages

| Message contains | What happened | What to try |
| --- | --- | --- |
| `The term 'gcc' is not recognized` | PowerShell could not start GCC by name. | [Find gcc.exe and fix Path](02-find-gcc.md). |
| `hello.c: No such file or directory` | GCC started but could not open the input. | Use `Get-Location` and `Get-ChildItem -Name` to check the folder and extension. |
| `expected ';' before 'return'` | GCC read the program and could not make sense of the next instruction. | Check the end of the line just above `return`. |

## 2. Practise on a copy

In your practice folder, open [hello.c](04-save-hello.md#3-type-the-program). Choose **Save As** and save a second copy called `practice.c`. Check the name on the tab. In this copy only, leave off the semicolon after the call to `puts`.

```c
puts("Hello, World!")
return 0;
```

Save the copy and run the following command in PowerShell.

```powershell
gcc -std=c17 -Wall -Wextra -fsyntax-only .\practice.c
$LASTEXITCODE
```

![PowerShell shows a missing semicolon before return and a nonzero compiler status.](../../assets/illustrations/first-programs/syntax-error.png)

The wording and position can vary. The compiler may point to `return` because that is where it first knows the previous instruction could not continue. `-fsyntax-only` asks GCC to check the source without making a program.

## 3. Repair the line

```c
puts("Hello, World!");
return 0;
```

Save and repeat the same check. Look for a zero exit status and no error. If you still see the same message, use `Get-Content .\practice.c` to read back the saved line.

## 4. Decide which file to run

You checked `practice.c`. No new executable was requested. If you still see `hello.exe` in the folder, it belongs to the earlier build. To run your corrected copy, give it a different output name and check for success first.

```powershell
gcc -std=c17 -Wall -Wextra .\practice.c -o .\practice.exe
$LASTEXITCODE
```

Did GCC actually start? If PowerShell could not find the command, a number left over from an earlier program may still be on screen. Resolve that problem before reading the exit status.

If GCC finished without errors and returned `0`, run the new file.

```powershell
.\practice.exe
```

The expected line is `Hello, World!`. If you omit the semicolon again, GCC will report an error. Stop at that message even if an older `practice.exe` remains in the folder.

## Read the result of the right command

A zero from GCC tells you that the work you asked it to do succeeded. What work did you ask for?

Use the corrected `practice.c` above. Run `Test-Path -LiteralPath .\trial.exe` before you begin. If that name is taken, choose a fresh name throughout this exercise.

**First, ask for a syntax check.**

```powershell
gcc -fsyntax-only .\practice.c
$LASTEXITCODE
Test-Path .\trial.exe
```

For this corrected example expect zero followed by `False`. No executable was requested. Stop if GCC reported an error.

**Next, ask for an executable.**

```powershell
gcc .\practice.c -o .\trial.exe
$LASTEXITCODE
Test-Path .\trial.exe
```

![A syntax check returns zero. PowerShell still finds no executable with the new name. The full compilation creates it.](../../assets/illustrations/first-programs/syntax-or-build.png)

Now expect zero followed by `True`. Only after a successful compilation, enter `.\trial.exe`. You'll see the greeting from the corrected copy.

Read `$LASTEXITCODE` straight after GCC. If you run another native program first, you can end up reading that program's result. If PowerShell says it couldn't find GCC, resolve that error first. The number left from an earlier program won't tell you why the command was missing.

[Previous](05-build-run.md) · [Next](07-prepare-gtk.md) · [Course contents](index.md) · [Office conversation 554](../../videos/scripts/meet-umicom/554-compiler-messages.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish shell lookup, input files, syntax and stale executables.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the first error

A message that mentions `hello.c` means the compiler got further than a message saying it could not start `gcc`. Look for the name of the program that is speaking.

## 1. Compare three messages

| Message contains | What happened | What to try |
| --- | --- | --- |
| `The term 'gcc' is not recognized` | PowerShell could not start GCC by name. | [Find gcc.exe and fix Path](02-find-gcc.md). |
| `hello.c: No such file or directory` | GCC started but could not open the input. | Use `Get-Location` and `Get-ChildItem -Name` to check the folder and extension. |
| `expected ';' before 'return'` | GCC read the program and could not make sense of the next instruction. | Check the end of the line just above `return`. |

## 2. Practise on a copy

In your practice folder, open [hello.c](04-save-hello.md#3-type-the-program). Choose **Save As** and save a second copy called `practice.c`. Check the name on the tab. In this copy only, leave off the semicolon after the call to `puts`.

```c
puts("Hello, World!")
return 0;
```

Save the copy and run the following command in PowerShell.

```powershell
gcc -std=c17 -Wall -Wextra -fsyntax-only .\practice.c
$LASTEXITCODE
```

![PowerShell shows a missing semicolon before return and a nonzero compiler status.](../../assets/illustrations/first-programs/syntax-error.png)

The wording and position can vary. The compiler may point to `return` because that is where it first knows the previous instruction could not continue. `-fsyntax-only` asks GCC to check the source without making a program.

## 3. Repair the line

```c
puts("Hello, World!");
return 0;
```

Save and repeat the same check. Look for a zero exit status and no error. If you still see the same message, use `Get-Content .\practice.c` to read back the saved line.

## 4. Decide which file to run

You checked `practice.c`. No new executable was requested. If you still see `hello.exe` in the folder, it belongs to the earlier build. To run your corrected copy, give it a different output name and check for success first.

```powershell
gcc -std=c17 -Wall -Wextra .\practice.c -o .\practice.exe
if ($LASTEXITCODE -eq 0) { .\practice.exe }
```

What would happen if you missed the semicolon again? GCC would report an error and the second line would skip the old program.

## Read the result of the right command

A zero from GCC tells you that the work you asked it to do succeeded. What work did you ask for?

Use the corrected `practice.c` above. Run `Test-Path -LiteralPath .\trial.exe` before you begin. If that name is taken, choose a fresh name throughout this exercise.

**First, ask for a syntax check.**

```powershell
gcc -fsyntax-only .\practice.c
$LASTEXITCODE
Test-Path .\trial.exe
```

For this corrected example expect zero followed by `False`. No executable was requested. Stop if GCC reported an error.

**Next, ask for an executable.**

```powershell
gcc .\practice.c -o .\trial.exe
$LASTEXITCODE
Test-Path .\trial.exe
```

![A syntax check returns zero. PowerShell still finds no executable with the new name. The full compilation creates it.](../../assets/illustrations/first-programs/syntax-or-build.png)

Now expect zero followed by `True`. Only after a successful compilation, enter `.\trial.exe`. You'll see the greeting from the corrected copy.

Read `$LASTEXITCODE` straight after GCC. If you run another native program first, you can end up reading that program's result. If PowerShell says it couldn't find GCC, resolve that error first. The number left from an earlier program won't tell you why the command was missing.

[Previous](05-build-run.md) · [Next](07-prepare-gtk.md) · [Course contents](index.md) · [Office conversation 554](../../videos/scripts/meet-umicom/554-compiler-messages.md)

-->
