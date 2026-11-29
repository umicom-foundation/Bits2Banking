;-----------------------------------------------------------------------------
; Umicom Bits2Banking
; File: labs/native/computer-to-c-x86-64/hello.asm
;
; PURPOSE:
;   Write a greeting to standard output in the first x86-64 Linux lesson.
;
; AUTHOR AND ORGANISATION:
; Sammy Hegab
; Umicom Foundation
;
; LICENCE:
; MIT
;-----------------------------------------------------------------------------

global _start

section .rodata
    message db "Hello, world!", 10
    length equ $ - message

section .text
_start:
    mov eax, 1                     ; Linux write system call
    mov edi, 1                     ; standard output
    lea rsi, [rel message]         ; address of the first message byte
    mov edx, length
    syscall

    xor edi, edi                   ; exit success if every byte was written
    cmp rax, length
    setne dil
    mov eax, 60                    ; Linux exit system call
    syscall

