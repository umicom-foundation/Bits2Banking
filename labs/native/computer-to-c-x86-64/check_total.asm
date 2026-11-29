;-----------------------------------------------------------------------------
; Umicom Bits2Banking
; File: labs/native/computer-to-c-x86-64/check_total.asm
;
; PURPOSE:
;   Trace a bounded loop and make an unsigned comparison before choosing a message.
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

