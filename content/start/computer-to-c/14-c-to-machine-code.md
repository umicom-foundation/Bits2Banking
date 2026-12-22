<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14-c-to-machine-code.md

PURPOSE:
Trace a C function through Assembly, object bytes, linking, loading and execution.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 14. Follow C into machine code

A processor runs machine instructions. A C source file describes work for the compiler. This lesson follows one function from source to an executable.

```text
C source → compiler → Assembly text → assembler → object file
                                                      │
                               other objects ──► linker
                                                      │
                                                  executable
                                                      │
                                       loader maps it to memory
                                                      │
                                 processor fetches instructions
```

Start with [the integer variable](13f-name-the-margin.md). Keep the saved `variable.c` in your practice folder. If you have an older executable, [check which file you are running](13e-check-or-build.md).

## Follow one value through the build

[Find the score in the prepared file](14a-open-the-preprocessed-file.md). You’ll save each result and use it in the next step. After linking, compare the number the program prints with the exit status reported by the shell. The [four commands](../../simple-steps/picture-frame-build.md) are also available on one page.

For a separate x86-64 Linux example, follow the function below.

## Read one function

Save this as `next_count.c`.

```c
unsigned next_count(unsigned value)
{
    return value + 1u;
}
```

The function receives an unsigned value and returns that value plus one. The `u` after 1 marks an unsigned constant. The practice call will pass 41 and receive 42.

Save this caller as `show_count.c`.

```c
#include <stdio.h>

unsigned next_count(unsigned value);

int main(void)
{
    return printf("%u\n", next_count(41u)) < 0 ? 1 : 0;
}
```

## Observe each file in a Linux terminal

These commands use GCC and GNU binutils on **x86-64 Linux**. You can read the example below on another computer.

```sh
gcc -std=c23 -O1 -S -masm=intel next_count.c -o next_count.s
gcc -c next_count.s -o next_count.o
gcc -std=c23 -c show_count.c -o show_count.o
gcc next_count.o show_count.o -o show_count
./show_count
```

Run one line at a time. The first command stops at readable Assembly. The assembler turns that text into an object that holds instruction bytes and metadata. The linker brings the objects and required libraries together. The expected terminal result from the linked program is `42`.

Read the object using `objdump -d -Mintel next_count.o`. Find the function by name. One valid x86-64 System V translation of its body is shown here. Your compiler can use a different sequence for the same calculation.

| Possible bytes | Instruction | Effect for the input 41 |
| --- | --- | --- |
| `8D 47 01` | `lea eax, [rdi + 1]` | Calculate 42 into the result register. This form of LEA calculates a value without reading memory. |
| `C3` | `ret` | Return to the caller so it can use the result. |

The loader maps the executable into the process’s memory. When the program calls the function, the processor fetches and decodes the instructions. Trace 41 into the function, 42 out of it and the caller displaying the result.

Continue with [preprocessed source](../../lessons/learning-c/27-inspect-preprocessed-source.md), [generated Assembly](../../lessons/learning-c/28-inspect-generated-assembly.md) and [object files and symbols](../../lessons/learning-c/29-object-files-and-symbols.md).

[Previous: Start learning C](13-start-learning-c.md) · [Course contents](index.md)

<!-- The sequence now follows the saved variable.c through all four build steps. Retain the former instructions for comparison.
If you’re unsure which file you run after a build, [compare the two versions of a heading](13e-check-or-build.md). To practise following a calculation in C, [read the picture width example](13f-name-the-margin.md) first.

## Follow the picture report

To follow the picture from the previous exercise, [find your code after preprocessing](14a-open-the-preprocessed-file.md). You’ll keep each intermediate file and use it in the next step. For a shorter example on x86-64 Linux, follow the function below.


-->
