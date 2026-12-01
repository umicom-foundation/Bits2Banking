<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/158-match-an-interrupt-to-its-handler.md

PURPOSE:
Follow one x64 interrupt vector to its handler in a local Kernel exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match an interrupt to its handler

The ACPI tables describe the interrupt controllers. Now look at how the processor knows which code to run when a controller asks for its attention. The processor uses a number called a **vector** to look up a handler in the Interrupt Descriptor Table, or IDT.

## 1. Follow a route to its table entry

In the example, you plan a route from I/O APIC pin 6 to vector `0x31`. The hexadecimal number `0x31` is 49 in decimal. Each IDT slot is 16 bytes, so this gate starts at byte 784 of the table.

~~~text
I/O APIC pin 6 → vector 0x31 → IDT slot 49 → handler address
                              49 × 16 = 784 bytes from the table start
~~~

A **gate** is the entry that tells the processor where the handler is and how to enter it. The first 32 slots belong to processor exceptions. The exercise keeps `0xff` reserved for spurious interrupts, which can occur when there is no interrupt left to service. Choose another vector for the device.

## 2. Check the table on your computer

Open your local Umicom Kernel checkout in PowerShell or Bash. Use the C23 compiler, CMake and Ninja from the previous lesson. Run these lines one at a time.

~~~text
cmake -S tests/x86_early_idt -B build/x64-idt-host -G Ninja
cmake --build build/x64-idt-host --target umicom-x86-early-interrupt-idt-tests
ctest --test-dir build/x64-idt-host --output-on-failure --no-tests=error -R "^kernel[.]x86_early_interrupt_idt[.](exact-table|exception-vector|spurious-vector|reused-handler)$"
~~~

The first case checks the bytes for vector `0x31` and compares the copied exception gates with the originals. The other cases ask the builder to use an exception vector, use the reserved spurious vector or reuse an exception handler address. Those checks pass when the builder refuses the request and leaves the table unchanged.

You should see this summary when the four checks pass.

~~~text
100% tests passed, 0 tests failed out of 4
~~~

If CTest finds no tests, check that the first two commands succeeded and that all three commands use `build/x64-idt-host`.

## 3. Read the result before enabling delivery

Open `tests/x86_early_idt/test_early_interrupt_idt.c` in your editor. Find the array named `external`. Look at its sixth byte, `0x8e`. That byte makes the gate present and marks it as an interrupt gate for kernel code. Now find the loop at the end of the test. It checks that every other external slot is empty.

The test prepares an inactive table in ordinary memory. A real route also needs a loaded IDT, a handler that can service the device and a separate check before the controller may deliver the interrupt.

**Recap.** Use the vector to select the gate. Keep the exception entries intact and check that the new gate points to its own handler.

[Previous · Keep ACPI tables through a page switch](157-keep-acpi-tables-through-a-page-switch.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/158-match-an-interrupt-to-its-handler.html)

[Next · Stop a one-shot timer safely](159-stop-a-one-shot-timer-safely.md)
