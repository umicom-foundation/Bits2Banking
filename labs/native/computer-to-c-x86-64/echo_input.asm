;-----------------------------------------------------------------------------
; Umicom Bits2Banking
; File: labs/native/computer-to-c-x86-64/echo_input.asm
;
; PURPOSE:
;   Read at most 32 input bytes and echo exactly the count returned by Linux.
;
; AUTHOR AND ORGANISATION:
; Sammy Hegab
; Umicom Foundation
;
; LICENCE:
; MIT
;-----------------------------------------------------------------------------

global _start

section .bss
    input resb 32
    capacity equ $ - input

section .text
_start:
    xor eax, eax                   ; Linux read system call
    xor edi, edi                   ; standard input
    lea rsi, [rel input]
    mov edx, capacity
    syscall

    test rax, rax
    js .error                      ; a negative result reports an error
    jz .done                       ; zero means no input bytes remain

    mov rdx, rax                   ; write only the bytes actually received
    mov eax, 1
    mov edi, 1
    lea rsi, [rel input]
    syscall

    cmp rax, rdx
    jne .error
.done:
    xor edi, edi
    jmp .exit
.error:
    mov edi, 1
.exit:
    mov eax, 60
    syscall

