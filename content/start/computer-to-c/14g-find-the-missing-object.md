<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14g-find-the-missing-object.md

PURPOSE:
Guide the reader through the worked example for lesson 14g and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find a missing function at link time

Each C file can compile on its own. The linker still needs a definition for the name used by the caller. We’ll leave out one object on purpose, then identify it.

## 1. Leave out one object

Use the three files from the previous lesson. The first two commands produce `report.o` and `score.o`. The next command deliberately gives the linker only the caller.

Keep these files beside the new program or save them again using the links below.

[report.c](../../labs/native/score-series/report.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

Use PowerShell or Bash. Both compilation commands must succeed before you try the incomplete link.

```text
gcc -std=c17 -Wall -Wextra -c report.c -o report.o
gcc -std=c17 -Wall -Wextra -c score.c -o score.o
```

**Deliberate link failure**

**PowerShell on Windows**

```powershell
gcc report.o -o incomplete.exe
```

**Bash on Linux**

```bash
gcc report.o -o incomplete
```

This particular failure is expected. Do not run the incomplete program. Inspect the objects in either shell.

```text
nm report.o
nm score.o
```

## 2. Identify the missing definition

Read the first message containing `valid_score`. GCC may report an undefined reference or an undefined symbol. The header told the compiler how to call the function. It supplied no executable instructions.

![One object is missing. This link deliberately omits score.o. Read the name in the message.](../../assets/illustrations/c-workshop/score-series/14g-trace.svg)

Look for `U` beside the name in the caller and `T` beside it in the implementation. GNU `nm` uses U for an undefined symbol and T for a definition in the code section. A leading underscore can vary with the target.

## 3. Link the two objects

**Correct the link**

**PowerShell on Windows**

```powershell
gcc report.o score.o -o report.exe
.\report.exe
```

**Bash on Linux**

```bash
gcc report.o score.o -o report
./report
```

![Follow the symbol. The caller needs the definition in score.o.](../../assets/illustrations/c-workshop/score-series/14g-result.svg)

Link both objects and expect `Valid: 1`. If `nm` is unavailable, you can still make the corrected link. If the name remains unresolved, check the spelling in the declaration, body and call and regenerate both objects.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14f-share-a-declaration.md) · [Episode 63](../../videos/scripts/meet-umicom/63-missing-object.md) · [Next](14h-rebuild-the-right-file.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the symbol table to supply a missing function at link time.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the missing function at link time

Suppose `report.c` and `frame.c` both compiled. Can the build still fail? We’ll leave one object out on purpose. Use the [three original files](14f-share-a-declaration.md). The name `incomplete` is reserved for this experiment.

## 1. Make both objects

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra -c report.c -o report.o
gcc -std=c17 -Wall -Wextra -c frame.c -o frame.o
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra -c report.c -o report.o
gcc-14 -std=c17 -Wall -Wextra -c frame.c -o frame.o
```

Both commands should finish without an error. Fix the first error before proceeding. Now try just this link.

**PowerShell 7**

```powershell
gcc report.o -o incomplete.exe
```

**Ubuntu Bash**

```bash
gcc-14 report.o -o incomplete
```

![The first two commands make two objects. Only report.o appears in the failing link.](../../assets/illustrations/office-video/frame-undefined.png)

Expect a message naming `fits_frame`, often “undefined reference”. Leave the incomplete program alone. The earlier declaration allowed the call to compile. The linker still needs the definition.

## 2. Look up that name

A **symbol** is a name recorded in an object. The tool `nm` lists symbols. The command after the vertical bar selects just the matching line. If `nm` is unavailable, [check the tools](../../simple-steps/picture-frame-build.md).

**PowerShell 7**

```powershell
nm report.o | Select-String fits_frame
nm frame.o | Select-String fits_frame
```

**Ubuntu Bash**

```bash
nm report.o | grep fits_frame
nm frame.o | grep fits_frame
```

![The same function name is marked U in report.o and T in frame.o.](../../assets/illustrations/office-video/frame-symbols.png)

`U` means the name is undefined in this object. That’s normal for a call to a function in another file. `T` marks a global name in the code section here. The address beside it may have more digits on your machine.

## 3. Supply both objects

**PowerShell 7**

```powershell
gcc report.o frame.o -o joined.exe
.\joined.exe
```

**Ubuntu Bash**

```bash
gcc-14 report.o frame.o -o joined
./joined
```

Expect `Left 189   Right 190`. Adding another copy of the declaration would leave the same unresolved name. Supplying `frame.o` provides the missing instructions.

[Previous](14f-share-a-declaration.md) · [Next · Why is it still using yesterday’s width limit?](14h-rebuild-the-right-file.md) · [Course contents](index.md)

[Read the office conversation for episode 63](../../videos/scripts/meet-umicom/63-missing-object.md) · [Compare the width check in five languages](14m-compare-width-checks.md)

-->
