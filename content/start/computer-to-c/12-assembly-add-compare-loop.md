<!--
Umicom Bits2Banking
File: content/start/computer-to-c/12-assembly-add-compare-loop.md

PURPOSE:
Teach a bounded Assembly loop, arithmetic, a comparison and a conditional branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 12. Add, compare and repeat in Assembly

A loop goes back to an earlier instruction. A conditional branch chooses what to do using a comparison or another recorded result. In this program, a loop adds the entries in an array. A second decision checks the total against a limit.

## Trace the loop first

| Entry index | Number read | Total after adding |
| --- | --- | --- |
| 0 | 2 | 2 |
| 1 | 3 | 5 |
| 2 | 4 | 9 |

The index then becomes 3. There are three entries, so the loop stops before trying to read entry 3. The limit is 8. A total of 9 takes the path that displays **Over limit**.

## Save and read the source

Copy this into `check_total.asm`.

```nasm
global _start

section .rodata
    entries db 2, 3, 4
    entry_count equ $ - entries
    limit equ 8
    within db "Within limit", 10
    within_length equ $ - within
    over db "Over limit", 10
    over_length equ $ - over

section .text
_start:
    lea r8, [rel entries]          ; r8 holds the address of the array
    xor ecx, ecx                   ; start at entry zero
    xor eax, eax                   ; start the total at zero
.next:
    cmp ecx, entry_count
    jae .check                     ; finish before reading past the entries
    movzx edx, byte [r8 + rcx]
    add eax, edx
    inc ecx
    jmp .next

.check:
    cmp eax, limit
    jbe .within                    ; unsigned total is at or below the limit
    lea rsi, [rel over]
    mov edx, over_length
    jmp .print
.within:
    lea rsi, [rel within]
    mov edx, within_length
.print:
    mov eax, 1
    mov edi, 1
    syscall

    xor edi, edi
    cmp rax, rdx
    setne dil
    mov eax, 60
    syscall
```

`movzx` reads a byte and copies it into a larger register with zeros above it. `add` changes the total. `cmp` records a comparison in the processor’s flags. Here `jae` leaves the loop when the index has reached the entry count. Later, `jbe` takes the path for a total at or below the limit. Both branches use unsigned comparisons.

## Try a change

```sh
nasm -f elf64 check_total.asm -o check_total.o
ld -e _start check_total.o -o check_total
./check_total
```

The expected result is `Over limit`. Change the limit to 9, then assemble and link the program again. Predict the result before you run it. It should now display `Within limit`.

Continue with [x86 Assembly](../../lessons/03-native-code/learning-x86-assembly/index.md) for registers, object files, sections and calls. If you are studying RISC-V, use the [RISC-V branch lesson](../../lessons/03-native-code/learning-riscv-assembly/12-read-branches-without-subtraction.md) and compare how it expresses the decision.

[Previous: Read and echo input](11-assembly-input.md) · [Next: Start learning C](13-start-learning-c.md) · [Course contents](index.md)

