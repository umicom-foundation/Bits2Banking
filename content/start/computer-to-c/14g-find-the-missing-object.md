<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14g-find-the-missing-object.md

PURPOSE:
Use the symbol table to supply a missing function at link time.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
