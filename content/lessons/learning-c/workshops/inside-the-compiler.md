<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/inside-the-compiler.md

PURPOSE:
Practise C topics 3, 17–19 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Follow a calculation through GCC and Clang

[C topic guide](outline.md) · Topics 3, 17–19

How does a line such as `return total - done;` become something the processor can run? Start with a small program and stop the compiler at several points. You can inspect the intermediate files without changing the source.

## Separate the jobs

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Stage</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">What happens to this line</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Preprocessing</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The preprocessor supplies the value of the macro in the call.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Parsing</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The compiler recognises a return statement containing a subtraction with two operands.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Type checking</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Both operands have type int and the function returns an int.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Code generation</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The compiler selects instructions for the target processor.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Assembly</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The assembler produces an object file with machine instructions and information for the linker.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Linking</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">The driver asks the linker to combine the object with startup code and the required library functions.</td></tr></tbody></table></div>

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>A small part of the compiler’s syntax tree</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">return
  └─ subtraction
       ├─ total   int
       └─ done    int</pre></figure>

## Type the program

In your practice folder, create `remaining.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#define PLANNED 6

int remaining(int total, int done)
{
    return total - done;
}

int main(void)
{
    printf("Remaining: %d\n", remaining(PLANNED, 4));
    return 0;
}
```

[Open remaining.c](../../../labs/native/c-outline/remaining.c)

## Choose one compiler for the whole exercise

In a new practice folder, use `gcc --version` or `clang --version` to find the compiler you have. These commands assume GCC or the Clang driver with a matching host toolchain. The Windows instructions use the MSYS2 UCRT64 environment. Use a separate folder if you try both compilers.

### GCC

```text
gcc -std=c17 -E remaining.c -o remaining.i
gcc -O0 -S remaining.i -o remaining.s
gcc -c remaining.s -o remaining.o
gcc remaining.o -o remaining
```

### Clang

```text
clang -std=c17 -E remaining.c -o remaining.i
clang -O0 -S remaining.i -o remaining.s
clang -c remaining.s -o remaining.o
clang remaining.o -o remaining
```

Run the lines in order and stop if a stage reports an error. In PowerShell use `-o remaining.exe` on the last line, then run `.\remaining.exe`. In Bash use the commands as shown and run `./remaining`.

## Follow the result

1. Open `remaining.i` as text and find the call in `main`. Look for 6 where the source had `PLANNED`.
2. Open `remaining.s` and look for the function name. Look for a subtraction or equivalent instructions nearby. The spelling depends on your machine.
3. The object file `remaining.o` contains binary data. Give it to the linker. Run the final program, using the command for your system below.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Remaining: 2</pre></figure>

Loading the executable starts a new process. Startup code calls `main` and the program prints the result of subtracting four from six. The driver can run all the build stages in one command when you do not need the separate files.

## Inspect just one function with Clang

If Clang is available, run this optional command in the source folder. It checks syntax and types and prints the tree for the selected name.

```text
clang -std=c17 -Xclang -ast-dump -Xclang -ast-dump-filter=remaining -fsyntax-only remaining.c
```

Find `ReturnStmt` and the `BinaryOperator` marked with a minus sign. Ignore internal addresses. Find the two parameter names beneath the subtraction and compare with the drawing.

### If your result is different

If the first command cannot find `stdio.h`, check that the compiler has its platform headers installed. If linking reports a missing main, make sure the object was built from the whole file. Do not combine intermediate files from different toolchains.

## Practise

**1.** Change the macro to 9, then link the existing object again. Why does it still print 2?

<details markdown="1"><summary>Check your answer</summary>

<p>Linking reads the existing object. Start again at preprocessing to carry the new value through all four stages. The fresh program prints 5.</p>

</details>

**2.** Generate a separate listing with `-O2` in place of `-O0`. Why might there be no call to remaining in main?

<details markdown="1"><summary>Check your answer</summary>

<p>The arguments are constants. The compiler can compute the answer while translating the source, so it can pass the result directly to printf. Look for the correct value when you run the program.</p>

</details>

[Previous · Set the width and precision of a report](format-a-report.md) · [All 120 topics](outline.md) · [Next workshop · Follow a macro through the preprocessor](trace-a-macro.md)
