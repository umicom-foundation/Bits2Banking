<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/150-follow-an-arm64-user-call.md

PURPOSE:
Trace a supervisor call and its return in the Umicom Kernel Arm64 diagnostic.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow an Arm64 user call

In [Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md),
the Kernel ran at EL1. That's an Arm privilege level with permission to
set up memory and handle exceptions. Ordinary programs run at EL0,
where they have fewer permissions. A program uses a **supervisor call**
to ask the Kernel for a service.

You'll trace a small program that sends one number to Umicom Kernel,
checks the reply, and signals that it finished. You can read the
instructions first and then check the same steps in your local QEMU guest.

## 1. Follow the request

Open `arch/aarch64/virt_user_probe.S` in the Kernel checkout. Find
`UmicomKernelAarch64VirtUserTemplate`. The program makes room on its
stack, stores `0x6d` and loads it into register `x0`. The stack is one
writable page. The instructions run from a separate, read-only page.

The register and call both matter. `x0` holds the number. The immediate
operand on `svc` tells this particular lab which request to handle.
Here, `0x37` asks for a reply, and `0x38` tells the Kernel to finish.

~~~asm
sub sp, sp, #16
mov x0, #0x6d
str x0, [sp]
ldr x0, [sp]
svc #0x37
~~~

The processor saves the address of the next user instruction and
enters the handler at EL1. The handler checks where the call came from
and returns `0x6e` in `x0`. Its `eret` instruction resumes the saved
user instruction. The program checks the reply before making its
second call.

~~~text
EL0 program: store and reload 0x6d
                     |
                 svc #0x37
                     v
EL1 handler: check the call and put 0x6e in x0
                     |
                    eret
                     v
EL0 program: check x0, then call svc #0x38
                     |
                     v
EL1 Kernel: finish on the original Kernel stack
~~~

## 2. Start the local diagnostic

Finish the tool setup and device-tree steps in the
[previous lesson](149-follow-an-arm64-kernel-start.md). From your Kernel
checkout, check that `build/aarch64-virt-direct/board.dtb` exists.
Use a checkout that contains `arch/aarch64/virt_user_probe.S`.

Run these lines one at a time in PowerShell or Bash. Stop if a command
reports an error.

~~~text
cmake -S targets/aarch64_virt_direct -B build/aarch64-virt-el0 -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_ASM_COMPILER=clang -DUMICOM_AARCH64_VIRT_USER_PROBE=ON
cmake --build build/aarch64-virt-el0
qemu-system-aarch64 -machine virt-8.2,secure=off,virtualization=off,gic-version=2,dtb-randomness=off -cpu cortex-a57 -smp 1 -m 128M -nographic -kernel build/aarch64-virt-el0/umicom-kernel-aarch64-virt-el0-svc.Image -dtb build/aarch64-virt-direct/board.dtb
~~~

## 3. Read the two messages

These are the expected lines in the terminal.

~~~text
Umicom Kernel AArch64 virt: EL0 SVC ready
Umicom Kernel AArch64 virt: EL0 SVC returned to EL1
~~~

The first line means the Kernel set up its diagnostic mappings and
console. The second means the user program checked the reply and the
Kernel resumed on its original stack. Press Ctrl+A, then X to leave QEMU.

If QEMU cannot open the device tree, go back to the previous lesson
and create the compact copy. If QEMU starts but shows the earlier
startup message, check the Image name for the `-el0-svc` suffix.
Record a missing second line separately from a successful build.

**Recap.** The call number lives in the `svc` instruction. The argument
and reply use `x0`. The processor records where to resume, and the
Kernel's handler checks the call before returning.

[Next · Read an Arm64 ELF load plan](151-read-an-arm64-elf-load-plan.md)

[Previous · Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/150-follow-an-arm64-user-call.html)
