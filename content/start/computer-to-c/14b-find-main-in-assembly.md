<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14b-find-main-in-assembly.md

PURPOSE:
Locate the entry to main and trace a call in an Assembly listing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find main in the Assembly listing

You can still read `int width = 901;` in [margin.i](14a-open-the-preprocessed-file.md). What would you look for if the name `width` disappeared?

## 1. Ask GCC for Assembly text

An **Assembly listing** uses short names for processor instructions. We’ll look for the start of a function and one call inside it. These examples use an **x86-64** target. Check the first command below. Its answer should start with `x86_64`. On another target, follow the pictures or omit `-masm=intel` and expect different registers and instructions.

![GCC reads margin.i and the capital S option stops with Assembly text in margin.s.](../../assets/illustrations/office-video/margin-assembly.png)

**PowerShell 7**

```powershell
gcc -dumpmachine
gcc -std=c17 -O0 -S -masm=intel margin.i -o margin.s
Select-String -Path .\margin.s -Pattern '^main:','call','ret'
```

**Ubuntu Bash**

```bash
gcc-14 -dumpmachine
gcc-14 -std=c17 -O0 -S -masm=intel margin.i -o margin.s
grep -nE '^main:|call|ret' margin.s
```

The letter O followed by zero, `-O0`, keeps most optimisations off. Capital `-S` stops before assembly. The `.i` suffix tells GCC the header work has already been done.

## 2. Open margin.s

1. Open `margin.s` in your editor. Find `main:` including the colon. This **label** gives a name to a position in the instructions.
2. Look below that label for a `call`. A call saves a way back and transfers control to another function. Some Windows builds make an extra call near the start.
3. Look for a name containing `printf` or `puts`. The spelling can include a prefix or suffix. You might see a library wrapper instead.
4. Look for `ret` near the end. That instruction returns control to the caller.

![An illustrative call to printf in main appears above the instruction that sets the return value.](../../assets/illustrations/office-video/margin-call.png)

The picture leaves out lines between the instructions. On your machine there may be extra work to prepare arguments or restore registers. Some lines starting with a dot give directions to the assembler. Counting the lines in this file won’t tell you how many instructions ran.

If `width` never appears, look for `901`. A compiler can use the number directly. A name that helps us read C needn’t survive as a name in the instructions.

[Previous](14a-open-the-preprocessed-file.md) · [Next · Why won’t the editor show me the instructions?](14c-read-an-object.md) · [Course contents](index.md)

[Read the office conversation for episode 58](../../videos/scripts/meet-umicom/58-find-main.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
