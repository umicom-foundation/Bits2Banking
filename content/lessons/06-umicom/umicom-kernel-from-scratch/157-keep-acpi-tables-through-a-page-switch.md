<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/157-keep-acpi-tables-through-a-page-switch.md

PURPOSE:
Follow checked ACPI copies across the x64 page-table switch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep ACPI tables through a page switch

In the previous lesson you found the ACPI root and interrupt-controller tables in firmware memory. Now follow what happens to those tables when the x64 Kernel installs its own page tables.

## 1. Find the end of each record

A page table tells the processor which addresses it can use and what it can do with each page. A page in this exercise holds 4,096 bytes. The Kernel maps the small ACPI root pointer, called the RSDP, and keeps the rest of the tables in a copy made by the loader.

~~~text
Byte offset  0                  192              336                         4096
             | Boot handoff     | ACPI copies    | Unused space                  |
             | 192 bytes        | 144 bytes      | 3,760 bytes                   |
~~~

In this example, the original boot handoff ends at byte 192. The second record carries copies of the root table and MADT, the table that describes the interrupt controllers. Its 144 bytes bring the total to 336. The first record still says 192 because that is its own length.

After the switch, the Kernel checks the RSDP at its reserved location. It compares that result with the copied tables and checks their checksums. The original table addresses are recorded as numbers. The Kernel reads the copies from the wire page.

## 2. Try the four cases on your computer

Finish the firmware discovery exercise first. In PowerShell or Bash, open the Umicom Kernel checkout. Use the same C compiler, CMake and Ninja as in that exercise. Run the following lines one at a time.

~~~text
cmake -S tests/acpi_rsdp -B build/host-acpi-root -G Ninja
cmake --build build/host-acpi-root --target umicom-x86-acpi-boot-wire-tests
ctest --test-dir build/host-acpi-root --output-on-failure --no-tests=error -R "^kernel[.]x86_acpi_boot_wire[.](round-trip|exact-page|write-page-overflow|read-wrong-rsdp)$"
~~~

The four checks use sample records stored in ordinary memory. One fits exactly on a page. Another is one byte too long and passes when the writer refuses it. The last case checks that a different RSDP cannot admit the copied tables.

~~~text
100% tests passed, 0 tests failed out of 4
~~~

If CTest finds no tests, check that the configure and build commands succeeded and that you used the same build directory in all three.

## 3. Read the optional guest result

For an optional guest exercise, open `docs/X86_64_UEFI_BOOT_TRANSFER.md` in your Kernel checkout and follow the section Carry the interrupt tables. Look for `ACPI root pointer checked` followed by `ACPI interrupt inventory checked` in the serial output. This checks the description of the controllers. Delivering a device interrupt is a separate exercise.

**Recap.** Check each record using its own length. Check the RSDP independently before using the copied inventory.

[Previous · Check the x64 ACPI tables before boot](156-check-the-x64-acpi-tables-before-boot.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/157-keep-acpi-tables-through-a-page-switch.html)

[Next · Match an interrupt to its handler](158-match-an-interrupt-to-its-handler.md)
