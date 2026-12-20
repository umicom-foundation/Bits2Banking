/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/frame-linux-x64.S
 *
 * PURPOSE:
 *   Implement the width check using the System V AMD64 calling convention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
