<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/210-read-the-exact-boot-handoff-file.md

PURPOSE:
Read a small version-1 boot record using the Kernel handoff decoder.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the exact boot handoff file

A boot handoff tells the Kernel which memory it can use and where to find optional firmware data. The startup program writes it as a sequence of bytes with a defined layout. We will read one local file with the same decoder the Kernel uses.

## 1. Build the reader and sample writer

Open PowerShell or Bash in the Kernel checkout. Have CMake, Ninja and a C23 compiler on PATH. On Windows, use the UCRT64 tools. Build the reader with its local test fixture enabled.

~~~text
cmake -S tools/boot-handoff-audit -B build/boot-handoff-audit -G Ninja -DBUILD_TESTING=ON
cmake --build build/boot-handoff-audit --target umicom-boot-handoff-audit
cmake -E make_directory build/boot-handoff-audit/lesson-record
~~~

The named build target also builds the sample writer. The writer creates a file in the directory you give it and refuses to overwrite an existing one. Use a different directory for another sample.

## 2. Write and read the sample

Use the pair of commands for your shell. Both create a synthetic Arm64 handoff. Neither requires an emulator.

~~~text
PowerShell
cmake -E chdir build/boot-handoff-audit/lesson-record ../umicom-boot-handoff-audit-fixture.exe arm-fdt
& ./build/boot-handoff-audit/umicom-boot-handoff-audit.exe './build/boot-handoff-audit/lesson-record/boot record.bin'

Bash
cmake -E chdir build/boot-handoff-audit/lesson-record ../umicom-boot-handoff-audit-fixture arm-fdt
./build/boot-handoff-audit/umicom-boot-handoff-audit './build/boot-handoff-audit/lesson-record/boot record.bin'
~~~

## 3. Read the first fields

Your terminal should begin with these lines.

~~~text
UMICOM_BOOT_HANDOFF 1
record.bytes=166
architecture=aarch64
bootstrap-cpu=3
kernel address=0x0000000080001000 bytes=4096
~~~

Here, 166 is the size of the boot record file. The separate size of 4096 bytes describes the Kernel image in the example. The sample reader reports those values without opening memory at the recorded address. If your own exported file is refused with a length error, check the exact byte count recorded by its boot producer. The raw wire record is shorter than a page that also contains unused space.

**Recap.** The exact file length describes the handoff itself. Read the image length from its separate field.

[Previous · Compare CVM integer expressions across guests](209-compare-cvm-integer-expressions-across-guests.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/210-read-the-exact-boot-handoff-file.html) · [Next · Compare boot record addresses and reservations](211-compare-boot-record-addresses-and-reservations.md)
