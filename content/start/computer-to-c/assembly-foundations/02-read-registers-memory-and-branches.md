<!--
Umicom Bits2Banking
File: content/start/computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md

PURPOSE:
Teach registers, addresses and branches with a paper trace of an Umicom C signature.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read registers, memory and branches

Start with [Store numbers, text and addresses](../06-bits-in-memory.md) and [Follow one instruction through the processor](../08-follow-an-instruction.md) if bytes and addresses are new to you. Assembly gives short names to machine instructions. For example, `ret` returns control to the caller. The words and operand order depend on the processor and assembler syntax.

## Follow one byte

Suppose a program has read four bytes into memory and wants to check the first byte. A **register** holds a value inside the processor. In this example, one register holds an **address**, the numbered location where the first byte was stored. A **load** reads a value from memory. A **store** writes a value to memory. A **branch** can change which instruction runs next.

```text
Address in a register ──→ First byte in memory
                                    │
                                    ↓
                         Compare it with the expected byte
                              │                 │
                            equal           different
                              ↓                 ↓
                         Check next byte     Return 0
```

When you know the address of the first byte, an **offset** tells you how many bytes to move from it. Offset 0 names the first byte, offset 1 the second byte, and so on. A label gives an instruction a name so that a branch can go to it. Labels and section directives help the assembler organise the file.

## Trace the UMCB signature on paper

The standard Umicom C bytecode header begins with four ASCII characters. ASCII maps each of these letters to a number. The file stores the bytes in this order.

| Offset | Character | Byte in hexadecimal |
| ---: | :---: | :---: |
| 0 | U | `55` |
| 1 | M | `4d` |
| 2 | C | `43` |
| 3 | B | `42` |

Try the same steps with an input containing `UMXB`. Check the number of bytes first. Compare `U` and `M`, then stop at offset 2. The third byte is `X`, where the program expected `C`. With an input containing only `UMC`, stop before any comparison because the fourth byte is missing.

## Know how a function receives values

A **calling convention** tells two pieces of code where to pass arguments and where to return a result. The C program in the next lab passes an address and a byte count. These are the registers used for those values on the two Linux targets.

| Value | x86-64 System V | RISC-V RV64 |
| --- | --- | --- |
| Address of the first byte | `rdi` | `a0` |
| Number of readable bytes | `rsi` | `a1` |
| Integer result | `eax` | `a0` |

On RV64, the first argument and the result use `a0` at different times. Keep the address there while reading the bytes. Write the result to it after the last read or when deciding to return early.

## Recap

Check how many bytes are available before reading them. Use the base address plus an offset to find each byte. Compare it with the expected value, and branch as soon as you know the answer.

Try the early terminal exercises in [x86-64 Assembly](../10-assembly-hello.md) or [RISC-V Assembly](../riscv64/index.md). Then read [A function called from C](../../../lessons/03-native-code/learning-x86-assembly/02-a-function-called-from-c.md) before the signature lab.

[Previous · Set up the Assembly tools](01-set-up-the-assembly-tools.md) · [Next · Check an Umicom C bytecode signature](03-check-an-umicom-c-bytecode-signature.md) · [Assembly contents](index.md)
