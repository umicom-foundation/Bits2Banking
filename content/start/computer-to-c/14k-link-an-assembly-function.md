<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14k-link-an-assembly-function.md

PURPOSE:
Guide the reader through the worked example for lesson 14k and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Call an Assembly function from C

Keep the five checks from lesson 14i. Replace the function body with an Assembly implementation that has the same name and follows the same calling convention.

## 1. Keep the C caller

Use x86-64 Linux and GCC with GNU Assembly syntax. On another system, trace the instructions using the diagrams. You can still build the C implementation from the earlier lesson.

Keep these files beside the new program or save them again using the links below.

[edges.c](../../labs/native/score-series/edges.c) · [score.h](../../labs/native/score-series/score.h) · [score.c](../../labs/native/score-series/score.c)

### score-linux-x64.S

[Save score-linux-x64.S](../../labs/native/score-series/score-linux-x64.S)

```asm
.text
    .globl valid_score
    .type valid_score, @function
valid_score:
    /* Begin with a zero result so both failing branches share the return. */
    movl $0, %eax
    cmpl $0, %edi
    jl .Ldone
    cmpl $100, %edi
    jg .Ldone
    movl $1, %eax
.Ldone:
    ret
    .size valid_score, .-valid_score
    .section .note.GNU-stack,"",@progbits
```

## 2. Read the signed jumps

The first move prepares zero in `%eax`. The signed jumps `jl` and `jg` go to the return when the score is below 0 or above 100. Equality takes neither jump. Only an accepted score reaches the move that puts 1 in `%eax`.

![Trace a signed comparison. A score of minus one takes the first jump.](../../assets/illustrations/c-workshop/score-series/14k-trace.svg)

The lines beginning with dots give the assembler information about the code and its name. The `.Ldone` label marks the return location. The code makes no calls and uses only the incoming argument and the result register.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**Bash on x86-64 Linux**

```bash
gcc -std=c17 -Wall -Wextra edges.c score.c -o check-c
./check-c
gcc -std=c17 -Wall -Wextra edges.c score-linux-x64.S -o check-asm
./check-asm
```

On Windows, use the [C checks](14i-check-the-edges.md) and follow the Linux trace on this page. The source uses GNU assembler directives for ELF objects.

![Keep the same five checks. Each executable contains a single definition of valid_score.](../../assets/illustrations/c-workshop/score-series/14k-result.svg)

Both programs should print `Failures: 0`. If the assembler rejects register names, recheck the compiler target. If the linker reports two definitions, link exactly one of `score.c` and `score-linux-x64.S` with the checks.

[Compare a range check in five languages](14m-compare-width-checks.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](14j-follow-an-argument.md) · [Episode 67](../../videos/scripts/meet-umicom/67-new-body.md) · [Next](14l-compare-optimisation.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the same C caller with a second implementation on x86-64 Linux.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
