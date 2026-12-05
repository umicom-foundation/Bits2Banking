<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/170-read-an-x64-user-trap-frame.md

PURPOSE:
Read the x64 interrupt frame and the registers the Kernel saves beside it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an x64 user trap frame

A program can ask the Kernel for a service with a software interrupt. In this exercise the processor moves from user mode to the Kernel and saves five values on the supervisor return stack. The Kernel saves another fifteen registers next to them. Together these saved values form the program's **context**.

## 1. Find the saved instruction and stack addresses

A **trap frame** records where the next instruction should run and which stack and flags to restore. Start at the lowest address of the saved context and count in eight-byte words.

~~~text
Bytes from the start     Saved by     What is there
0 to 119                 Kernel       Fifteen integer registers
120 to 127               Processor    RIP, the next instruction address
128 to 135               Processor    CS, the saved code selector
136 to 143               Processor    RFLAGS, the saved flags
144 to 151               Processor    RSP, the user stack pointer
152 to 159               Processor    SS, the saved stack selector
~~~

The first software call in the cooperative fixture returns to byte 62 of the linked code. The Kernel compares that address with the saved `RIP` before allowing the program to resume.

## 2. Check who owns the context

The same virtual instruction address appears in both programs. The Kernel also checks `CR3` to identify which root was active. The saved context must start exactly 160 bytes below the top of the dedicated supervisor stack.

~~~text
Example supervisor stack top   0x00304000
Bytes in the saved context            160 (0xa0)
Expected start of context      0x00303f60
~~~

Subtract `0xa0` to find the context. Then add `0x78`, which is 120 in decimal, to find the saved `RIP` at `0x00303fd8`.

## 3. Try the frame checks

Open the Kernel checkout in PowerShell or Bash. With CMake, Ninja and a C23 compiler available, run these commands in order. Stop if a command reports an error.

~~~text
cmake -S tests/x86_early_page_tables -B build/host-x64-user-context -G Ninja
cmake --build build/host-x64-user-context --target umicom-x86-early-user-pair-transition-tests
ctest --test-dir build/host-x64-user-context --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_pair_transition[.]"
~~~

The `shifted-frame` case tries to pass a context from the wrong stack address. The `wrong-root` case supplies the other program's root. A correct check refuses both and leaves its previous decision intact.

**Recap.** The processor saves five values and the Kernel saves fifteen more. The stack address and root help the Kernel check where the frame came from.

[Previous · Follow two x64 programs to EXIT](169-follow-two-x64-programs-to-exit.md) · [Course contents](index.md) · [Next · Resume two x64 programs](171-resume-two-x64-programs.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/170-read-an-x64-user-trap-frame.html)
