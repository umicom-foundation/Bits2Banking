<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/155-trace-an-x64-interrupt-route.md

PURPOSE:
Follow an interrupt source through firmware data to one I/O APIC pin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace an x64 interrupt route

When a device needs attention, it raises an interrupt. The processor pauses the current work and runs a short routine called an interrupt handler. Before the x64 Kernel can handle a device's interrupt, it needs to find which controller pin receives the signal.

Use the Kernel checkout and the C compiler, CMake and Ninja from the previous lessons. This exercise uses sample controller records in a local test program. You can follow the numbers on paper before opening a terminal.

## 1. Read the firmware record

The firmware table called MADT describes interrupt controllers. An I/O APIC is a controller that can route signals from devices to processors. The table gives each controller a starting number. It can also give an older ISA source a different number so the Kernel can find it.

In the fixture, the rule for ISA source 9 says to use global interrupt number 30. The number identifies the signal across controllers. We still need a local pin number for the controller that handles it.

## 2. Find which pin receives the signal

Controller 3 starts at global interrupt 24. Its version register reports 23 as the last index. The index starts at zero, so the controller has 24 entries. They cover global interrupts 24 through 47.

~~~text
ISA source 9
    | firmware rule
    v
Global interrupt 30
    | controller 3 starts at 24
    v
Pin 6, because 30 - 24 = 6
~~~

Try the same calculation for global interrupt 24. It is the first number in this controller's range, so it uses pin 0. If a number falls in a gap between controllers, it has no route.

## 3. Check the result on your computer

In PowerShell or Bash, open the Kernel checkout you used for the page-table lesson. Run these three lines one at a time and stop if a command reports an error.

~~~text
cmake -S tests/acpi_rsdp -B build/host-acpi-root -G Ninja
cmake --build build/host-acpi-root --target umicom-x86-ioapic-isa-route-tests umicom-x86-ioapic-observation-tests
ctest --test-dir build/host-acpi-root --output-on-failure --no-tests=error -R "^kernel[.](x86_ioapic_isa_route[.](adjacent|hole)|x86_ioapic_observation[.]route)$"
~~~

Three tests should pass. `adjacent` checks that the first number in the next controller's range becomes pin 0. `hole` passes when the planner declines a number between ranges. `route` checks the path from the controller's reported capacity to pin 6.

If CTest finds no matching tests, check that you configured `tests/acpi_rsdp` and used the same build directory in all three commands.

**Recap.** Follow the firmware rule to find the global interrupt number. Use the controller's start and entry count to find its range. Subtract the start to get the local pin.

[Previous · Check the x64 Kernel's proposed page table](154-check-the-proposed-x64-page-table.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/155-trace-an-x64-interrupt-route.html)

[Next · Check the x64 ACPI tables before boot](156-check-the-x64-acpi-tables-before-boot.md)
