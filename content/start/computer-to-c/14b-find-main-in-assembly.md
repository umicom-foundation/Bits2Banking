<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14b-find-main-in-assembly.md

PURPOSE:
Follow variable.c through GCC and inspect the result of step 2 in the build.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find main in the Assembly listing

An Assembly listing describes instructions in text. The processor determines which instructions are available. The compiler decides which ones to use for this particular program.

## 1. Check what you’re compiling

You need the [prepared file from the previous step](14a-open-the-preprocessed-file.md). Open `variable.i` near the end and check for `int score = 72;`. If you see 73, correct the original C file and repeat the preprocessing step.

In PowerShell or Bash, run each command separately.

~~~text
gcc -dumpmachine
gcc -std=c17 -O0 -S variable.i -o variable.s
~~~

The first command identifies the compiler’s target. A name starting with `x86_64` means this compiler targets 64-bit x86. The second uses a capital O followed by zero to disable most optimisation. The capital `-S` asks for Assembly text.

![Compile to Assembly text. Point out the input and output filenames.](../../assets/illustrations/c-workshop/build/compile.svg)

## 2. Find the start of main

Open `variable.s` in your editor. Search for `main:`. Some targets add a leading underscore. A line ending with a colon is a **label**. It names a location in the listing.

![Find main in variable.s. Start at main and highlight the immediate value in the example.](../../assets/illustrations/c-workshop/build/label.svg)

Here is how to read the highlighted x86-64 instruction in the illustration.

1. `movl` moves a 32-bit value in this form of x86 Assembly.
2. `$72` means the number 72 itself. The dollar sign is part of the Assembly notation.
3. `-4(%rbp)` describes a location in memory relative to a register. In this example that is where the function stores the value.

A register holds a small amount of data inside the processor. Your compiler may choose another location, another register or a different sequence of instructions.

## 3. Test your search

Search for the name `score`, then for a call instruction below the `main` label. The spelling of the variable can disappear even when its value is still used. On Windows you may see additional calls. On another architecture, the instruction names can be different. Use your own listing for the next command.

If you see C declarations in the editor, check the last letter of the filename. The prepared C text ends in `.i` and the Assembly listing ends in `.s`.

[Previous](14a-open-the-preprocessed-file.md) · [Episode 58](../../videos/scripts/meet-umicom/58-find-main.md) · [All four commands](../../simple-steps/picture-frame-build.md) · [Next](14c-read-an-object.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Locate the entry to main and trace a call in an Assembly listing.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
