<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/09-link-an-aarch64-starter-object.md

PURPOSE:
Read the instructions and literal data in a generated AArch64 starter object.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link an AArch64 starter object

The Studio example prints a short build message. In this lesson, you
will compile the message into an object file and find the boundary
between the instructions and the text. An object file holds code and
data that a linker can join to a program. AArch64 is the 64-bit Arm
architecture used by the object in this exercise.

## Check your tools

Complete [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md) and
[Link a native Umicom C text object](05-link-a-native-text-object.md)
first. Open a terminal in your local `umicom-c` checkout. You can create
and inspect the object on x64 or Arm64. The last step uses Linux on Arm64.

Check that `llvm-readobj --version` and `llvm-objdump --version` both
print a version. If either command is missing, install your system's LLVM
command-line tools. On Ubuntu, both are in the `llvm` package.

## Create the object

1. In your editor, open `examples/studio_build_review.uc` and read the
   message inside `print`.
2. Run the first command below to see the message in the terminal.
3. Run the second command to write the object file, then inspect it with
   the last two commands.

On Linux with the `native-debug` build, use Bash.

```bash
uc="$PWD/build/native-debug/bin/umicom-c"
"$uc" run-starter examples/studio_build_review.uc
"$uc" emit-starter-aarch64-elf examples/studio_build_review.uc studio-arm64.o
llvm-readobj --file-headers --symbols studio-arm64.o
llvm-objdump -d studio-arm64.o
```

On Windows with the `windows-ucrt64-debug` build, use PowerShell.

```powershell
$uc = ".\build\windows-ucrt64-debug\bin\umicom-c.exe"
& $uc run-starter .\examples\studio_build_review.uc
& $uc emit-starter-aarch64-elf .\examples\studio_build_review.uc studio-arm64.o
llvm-readobj --file-headers --symbols studio-arm64.o
llvm-objdump -d studio-arm64.o
```

Expect `Studio build review` from the interpreter and `EM_AARCH64` in the
object header. If `studio-arm64.o` exists, use a fresh name in the emit
command and in both inspection commands. If the compiler prints usage
instead of accepting the command, check that the executable came from
the source revision that includes `emit-starter-aarch64-elf`.

## Find the instructions and the text

Look for `$x` and `$d` in the symbol report. These labels tell the tools
how to read the contents of the `.text` section.

```text
.text offset     What begins here
0x00  $x         A64 instructions for umc_starter_write
0x1c  $d         Bytes for "Studio build review" and a line feed
```

The first number is an offset within `.text`. Seven instructions take
four bytes each, so the text starts 28 bytes later. In hexadecimal, 28 is
`0x1c`. Find the `adr` instruction in the disassembly. It puts the address
of the text into register `x1`. The writer receives that address and the
number of bytes in `x2`.

## Call the generated function

On Linux Arm64, build the supplied C example with a C23 compiler. The
example passes a writer function that sends the bytes to the terminal.

```bash
cc -std=c23 -Iinclude examples/starter_native_caller.c studio-arm64.o -o studio-arm64
./studio-arm64
```

Expect the same line as before. If the linker reports a machine mismatch,
check its target and the object's `EM_AARCH64` header. On an x64 computer,
you can finish the exercise by tracing `x1` and `x2` in the object output.

The object has instructions that locate the text. The C writer decides
where the text goes. Change the message in a practice copy of the source
and emit a new object. The text at `$d` and the count in `x2` follow your
message. The seven instructions still occupy 28 bytes.

## Compare the same output in other languages

Each example displays `Studio build review` followed by one line feed.
The pseudocode describes what the terminal receives.

```text
WRITE "Studio build review"
WRITE LF
```

In Umicom C, the starter profile adds the line feed after `print`.

```c
print("Studio build review")
```

In C, the string passed to `fputs` includes the line feed.

```c
#include <stdio.h>

int main(void)
{
    return fputs("Studio build review\n", stdout) == EOF;
}
```

In Java, save this program as `StudioReview.java`.

```java
public class StudioReview {
    public static void main(String[] args) {
        System.out.print("Studio build review\n");
    }
}
```

In Python, specify the line ending with `end`.

```python
print("Studio build review", end="\n")
```

This AArch64 assembly is a separate implementation of the same object
entry. It uses the C writer from the previous exercise. The text is 19
bytes, and the line feed makes 20.

```asm
    .text
    .p2align 2
    .globl umc_starter_write
    .type umc_starter_write, %function
umc_starter_write:
    cbz x1, .Lmissing
    mov x16, x1
    adr x1, .Lmessage
    mov w2, #20
    br x16
.Lmissing:
    mov w0, #-1
    ret
    .size umc_starter_write, . - umc_starter_write
.Lmessage:
    .ascii "Studio build review\n"
    .section .note.GNU-stack,"",%progbits
```

On Linux Arm64, save it as `studio-review.S` and try it with the same
C caller. Use this object on its own, since both implementations export
`umc_starter_write`.

```bash
cc -c studio-review.S -o studio-review-asm.o
cc -std=c23 -Iinclude examples/starter_native_caller.c studio-review-asm.o -o studio-review-asm
./studio-review-asm
```

[Previous · Link a RISC-V starter object](08-link-a-risc-v-starter-object.md) · [Course contents](../index.md)
