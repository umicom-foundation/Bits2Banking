<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14k-link-an-assembly-function.md

PURPOSE:
Use the same C caller with a second implementation on x86-64 Linux.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Call the Assembly function from C

We already have six checks for a C function called `fits_frame`. We’ll keep those six checks and supply the function in Assembly.

Use **x86-64 Linux with GCC 14 and GNU tools**. If you’re following from Windows or another architecture, read the two link commands side by side and continue with the [C optimisation exercise](14l-compare-optimisation.md).

## 1. Identify the agreement

Open [frame.h](14f-share-a-declaration.md) and find `int fits_frame(int width);`. It takes one integer and returns one integer. Recall [the two registers](14j-follow-an-argument.md). The linker can match a spelling even when the programmer chose the wrong register. That’s why we’ll also run the checker.

![The global directive and the label use the spelling fits_frame from the C header.](../../assets/illustrations/office-video/frame-assembly.png)

## 2. Save frame-linux-x64.S

Use a capital S. In GCC this file goes through preprocessing before assembly. `.text` selects the code section. `.globl` makes the name available to another object. The label marks where execution begins when that name is called.

```asm
/* GNU assembler, Intel notation. Linux x86-64 passes the int in EDI. */
.intel_syntax noprefix
.text
.globl fits_frame
.type fits_frame, @function
fits_frame:
    mov eax, 0
    cmp edi, 1
    jl .Ldone
    cmp edi, 1280
    jg .Ldone
    mov eax, 1
.Ldone:
    ret
.size fits_frame, .-fits_frame
.section .note.GNU-stack,"",@progbits
```

`.type` and `.size` describe the function in the Linux object file. The last line tells the tools this source has no need for an executable stack. Leave that line in the file.

## 3. Build one caller and two alternatives

Use the original `frame.c`, `frame.h` and [edges.c](14i-check-the-edges.md). Stop on any build error.

```bash
gcc-14 -std=c17 -Wall -Wextra -c edges.c -o edges.o
gcc-14 -std=c17 -Wall -Wextra -c frame.c -o frame.o
gcc-14 -c frame-linux-x64.S -o frame-asm.o
gcc-14 edges.o frame.o -o edges-c
gcc-14 edges.o frame-asm.o -o edges-asm
./edges-c
echo $?
./edges-asm
echo $?
```

![Two separate executables reuse edges.o and are expected to report zero mismatches.](../../assets/illustrations/office-video/frame-swap.png)

Each run should display `Mismatches 0` and return 0. If you see a multiple definition message, look for two implementations of `fits_frame` in one command. Each link above uses just one. If a run reports a mismatch, use that width in the paper trace before changing any instructions.

For a closer look, try `objdump -d -Mintel frame-asm.o`. Find the jump that passes over the instruction that sets the answer to one.

[Previous](14j-follow-an-argument.md) · [Next · Has the compiler missed a check?](14l-compare-optimisation.md) · [Course contents](index.md)

[Read the office conversation for episode 67](../../videos/scripts/meet-umicom/67-new-body.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
