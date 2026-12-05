<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/215-compare-arm64-and-x64-boot-records.md

PURPOSE:
Compare two local boot records through the shared reader.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare Arm64 and x64 boot records

Two machines can describe their boot memory using the same file format. The addresses still belong to the machine that produced each file. Use the shared reader to compare their fields and check how each boot protected the memory it needed.

## 1. Prepare the two files

Keep `aarch64-boot-record.bin` from the previous lesson. Follow `docs/X86_64_BOOT_HANDOFF_EXPORT.md` in the Kernel checkout to save `x64-boot-record.bin` from the separate UEFI guest. For that guest, check both the completion flag and the status before you save the file.

~~~text
Arm64 virt    completed = 1     source: the FDT admitted from X0
x64 UEFI      completed = 1     status = 0    source: the loader's v1 wire page
~~~

X0 is the Arm64 register carrying the original device tree address into the kernel. The x64 loader passes the address of a boot record that it prepared. Keep the serial log from each run beside its own binary file.

## 2. Read both files on your computer

Reuse the local reader from lesson 210. Run the pair of commands for your shell from the Kernel checkout, or supply the full paths to your two files.

~~~text
PowerShell
& .\build\boot-handoff-audit\umicom-boot-handoff-audit.exe '.\aarch64-boot-record.bin'
& .\build\boot-handoff-audit\umicom-boot-handoff-audit.exe '.\x64-boot-record.bin'

Bash
./build/boot-handoff-audit/umicom-boot-handoff-audit './aarch64-boot-record.bin'
./build/boot-handoff-audit/umicom-boot-handoff-audit './x64-boot-record.bin'
~~~

Both reports should say `UMICOM_BOOT_HANDOFF 1`. Find the architecture and `record.bytes` in each output. If the reader refuses a file, check its length against that run's debugger count. Saving the whole buffer can append bytes past the end of a valid record.

## 3. Check each machine's ranges

Find the image in both reports. Check that its exact byte range fits inside a reservation. Then check the board-specific evidence.

~~~text
Arm64 virt    FDT address and length fit inside the reported FDT pages.
x64 UEFI      One reserved range covers the original loader wire page.
Both boots    The record length matches the debugger count for that boot.
~~~

For the x64 check, take the original wire address from the debugger's export context. The address of the copied export buffer belongs inside the kernel image. The original page is the one the loader used before entering the kernel.

**Recap.** Compare fields by their meaning. Check each address against the reservations from its own boot.

[Previous · Save the accepted Arm64 boot record](214-save-the-accepted-arm64-boot-record.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/215-compare-arm64-and-x64-boot-records.html)

[Next · Check the RV64 allocator record](216-check-the-rv64-allocator-record.md)
