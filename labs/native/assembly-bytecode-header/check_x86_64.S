/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/assembly-bytecode-header/check_x86_64.S
 *
 * PURPOSE:
 *   Compare the first four bytes with UMCB using the x86-64 Linux calling convention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#if !defined(__x86_64__) || !defined(__linux__) || !defined(__LP64__)
#error "This example uses the x86-64 Linux ABI."
#endif

    .text
    .globl umcb_has_magic
    .type umcb_has_magic, @function
umcb_has_magic:
    /* Check the address and the unsigned byte count before touching memory. */
    testq %rdi, %rdi
    je .Lmiss
    cmpq $4, %rsi
    jb .Lmiss

    /* Compare bytes separately so the test follows file order at every offset. */
    cmpb $0x55, 0(%rdi)
    jne .Lmiss
    cmpb $0x4d, 1(%rdi)
    jne .Lmiss
    cmpb $0x43, 2(%rdi)
    jne .Lmiss
    cmpb $0x42, 3(%rdi)
    jne .Lmiss
    movl $1, %eax
    ret

.Lmiss:
    movl $0, %eax
    ret
    .size umcb_has_magic, .-umcb_has_magic
    .section .note.GNU-stack,"",@progbits
