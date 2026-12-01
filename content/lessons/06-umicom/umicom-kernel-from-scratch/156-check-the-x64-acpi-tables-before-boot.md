<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/156-check-the-x64-acpi-tables-before-boot.md

PURPOSE:
Read the firmware evidence behind the x64 interrupt route.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the x64 ACPI tables before boot

In the previous exercise, you followed a device interrupt to one controller pin. Before the Kernel can make that calculation on a real machine, it needs the interrupt-controller table from firmware. Firmware is the software that prepares the computer before the operating system starts.

## 1. Follow the table addresses

UEFI publishes a directory called the System Table. Its configuration array names the ACPI root pointer, or RSDP. The RSDP tells the Kernel which address list to open. One entry in that list should lead to the interrupt-controller table, called the MADT.

~~~text
UEFI System Table
    -> Configuration array
    -> ACPI root pointer (RSDP)
    -> Root table (XSDT or RSDT)
    -> Interrupt-controller table (MADT)
~~~

The address tells you where to look. Before copying bytes, check that the range belongs to the right part of the firmware memory map and that the pages can be read. Use the checksum to check for an incomplete or changed table. It is a small value calculated from the bytes.

## 2. Try four checks on your computer

Open PowerShell or Bash in the Kernel checkout. Use the same C compiler, CMake and Ninja as in the interrupt route lesson. Run each line in order and stop if it reports an error.

~~~text
cmake -S tests/acpi_rsdp -B build/host-acpi-root -G Ninja
cmake --build build/host-acpi-root --target umicom-x86-uefi-acpi-metadata-tests umicom-x86-uefi-acpi-topology-tests
ctest --test-dir build/host-acpi-root --output-on-failure --no-tests=error -R "^kernel[.](x86_uefi_acpi_metadata[.](legacy|drift)|x86_uefi_acpi_topology[.](xsdt|ambiguous))$"
~~~

The tests use prepared bytes on your computer. `legacy` checks an older 20-byte RSDP. `drift` expects the reader to decline a record whose fixed bytes change between copies. `xsdt` checks a root with one interrupt-controller table. `ambiguous` passes when the reader declines a root with two.

Expect four passing results. If CTest finds no matches, check the source directory in the first command and the build directory in all three.

## 3. Read the optional firmware result

If you already have an x64 UEFI guest with the Memory Attribute Protocol, open `docs/X86_64_UEFI_ACPI_PREFLIGHT.md` in the Kernel checkout. It shows how to build the diagnostic and expose it to the guest on a read-only FAT volume. In the guest's UEFI Shell, choose the volume with the file and launch it by name.

~~~text
UMICOMX64-ACPI-PREFLIGHT.EFI
Umicom x64 ACPI preflight: interrupt topology checked.
~~~

The second line is the expected console result. It means the diagnostic read and checked the firmware tables and returned to the shell. If it reports that the attribute protocol is unavailable, use the four local checks while you review the guest firmware version. Actual interrupt delivery needs a separate check.

**Recap.** Follow the addresses in order. Check the source range and read permission before copying. Check the full table before using its interrupt-controller records.

[Previous · Trace an x64 interrupt route](155-trace-an-x64-interrupt-route.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/156-check-the-x64-acpi-tables-before-boot.html)

[Next · Keep ACPI tables through a page switch](157-keep-acpi-tables-through-a-page-switch.md)
