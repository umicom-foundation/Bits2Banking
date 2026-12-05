<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/149-follow-an-arm64-kernel-start.md

PURPOSE:
Follow the first instructions of the Arm64 Kernel Image and recognise its serial output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow an Arm64 Kernel start

When QEMU starts the Umicom Kernel on its virtual Arm64 board, it puts
the address of the device tree into register `x0`. A **device tree** is a
description of the board's memory and devices. The Kernel checks where
the tree fits in RAM before reading it, then checks which serial port the
board describes.

Read [From the first instruction to the kernel](../../01-computers/54-from-first-instruction-to-kernel.md)
first if the boot sequence is new to you.

## Read the startup in order

Open `arch/aarch64/virt_boot.S` in the local Kernel checkout. The first
instruction branches over the 64-byte Image header. The assembly then
checks the CPU's **exception level**, which tells you what privileged
operations the processor can perform. This image expects EL1. It sets up
a **stack**, the memory used for temporary values and function calls,
before calling C.

```text
QEMU loads the Image and passes x0
               |
               v
Assembly checks EL1 and sets the stack
               |
               v
C checks the device-tree range and console
               |
               v
The serial port displays the startup line
```

In `arch/aarch64/virt_entry.c`, find the check for the minimum device-tree
header. If a tree starts 40 bytes before the image, the header fits.
If it starts 32 bytes before the image, the check refuses it. Both
addresses are aligned, but only the first leaves enough room.

## Prepare the tools

Open a terminal in your local `umicom-kernel` checkout. Type each command
on its own line. Expect a version line from each tool. If a program is
missing, install it through your operating system's package manager or
use your existing LLVM and QEMU installation.

```text
clang --version
ld.lld --version
llvm-objcopy --version
llvm-readobj --version
cmake --version
ninja --version
qemu-system-aarch64 --version
dtc --version
```

The lesson needs the Kernel checkout that contains
`targets/aarch64_virt_direct`. It runs the one-CPU Cortex-A57 profile
with 128 MiB of RAM. All the commands below work in PowerShell and Bash.

## Build and read the Image header

```text
cmake -S targets/aarch64_virt_direct -B build/aarch64-virt-direct -G Ninja -DCMAKE_C_COMPILER=clang -DCMAKE_ASM_COMPILER=clang
cmake --build build/aarch64-virt-direct
```

Open `build/aarch64-virt-direct/umicom-kernel-aarch64-virt-header.txt`
in your editor. Find the entry address `0x40080000`. The report gives
two sizes. The file bytes are what QEMU reads from disk. The memory
footprint also reserves room for the stack and zero-initialised data.

### Check where the first instruction starts

The first branch skips the 64-byte header. Its target is byte 64, counting
from zero. An Arm64 instruction takes four bytes, so that instruction
needs bytes 64, 65, 66 and 67.

```text
Byte offsets    0 .............. 63    64 65 66 67
                |    Image header  |  | first word |
```

Count the bytes in a 67-byte file. Its last byte has offset 66, so the
branch target is present but the word is incomplete. The Image check
stops with `The AArch64 file does not contain a complete header and entry.`
A 68-byte file clears this size check. Header fields, memory footprint
and ELF entry address still have to pass their own checks.

To try the boundary without booting a guest, use the hosted cases in
`docs/AARCH64_VIRT_ENTRY.md` in the Kernel checkout. Compare the
`virt.67` and `virt.68` case outcomes.

## Start the guest and check the serial line

1. Run the first command to save the board's device tree.
2. Run `dtc` to write a compact copy that fits the Kernel's device-tree reader.
3. Run the last command with the newly built Image and the compact tree.

```text
qemu-system-aarch64 -machine virt-8.2,secure=off,virtualization=off,gic-version=2,dtb-randomness=off,dumpdtb=build/aarch64-virt-direct/board-expanded.dtb -cpu cortex-a57 -smp 1 -m 128M -nographic -kernel build/aarch64-virt-direct/umicom-kernel-aarch64-virt.Image
dtc -I dtb -O dtb -o build/aarch64-virt-direct/board.dtb build/aarch64-virt-direct/board-expanded.dtb
qemu-system-aarch64 -machine virt-8.2,secure=off,virtualization=off,gic-version=2,dtb-randomness=off -cpu cortex-a57 -smp 1 -m 128M -nographic -kernel build/aarch64-virt-direct/umicom-kernel-aarch64-virt.Image -dtb build/aarch64-virt-direct/board.dtb
```

The expected serial output is one line.

```text
Umicom Kernel AArch64 virt: EL1 stack FDT PL011 ready
```

The guest then stops at an idle loop. Press Ctrl+A, then X to exit QEMU.
If the terminal stays blank, first check the Image name, board flags and
whether the last command used `board.dtb`. The startup only writes after
its checks pass. A built file and a serial line are two separate
observations. Save both when you check the boot.

**Quick check.** If an address is aligned but leaves only 32 bytes before
the image, can the Kernel read a 40-byte device-tree header there? It
must stop before that read.

[Next · Follow an Arm64 user call](150-follow-an-arm64-user-call.md)

[Previous · Check text through a guest callback](148-check-text-through-a-guest-callback.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/149-follow-an-arm64-kernel-start.html)
