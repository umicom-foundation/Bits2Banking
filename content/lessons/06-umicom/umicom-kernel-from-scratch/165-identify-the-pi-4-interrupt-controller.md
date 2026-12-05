<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/165-identify-the-pi-4-interrupt-controller.md

PURPOSE:
Interpret three read-only GIC registers and check the exact requests on a development computer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Identify the Pi 4 interrupt controller

In the previous lesson you found two addresses in the firmware's device tree. Now use three example register values to identify the controller. The Kernel's hosted test supplies the values from memory, so you can follow the reads without Raspberry Pi hardware.

## 1. Add a register offset

A register stores one piece of information about a device. The register's **offset** tells you how many bytes to add to the base address. Add each offset below. The middle read starts at the CPU interface.

~~~text
Register     Base        Offset   Requested address
GICD_IIDR    0xff841000  0x008    0xff841008
GICC_IIDR    0xff842000  0x0fc    0xff8420fc
GICD_TYPER   0xff841000  0x004    0xff841004
~~~

The first two registers identify the distributor and CPU interface. The third reports capabilities. The Kernel keeps the raw words so that you can compare them with the decoded result.

## 2. Read the reported number of CPU interfaces

Look at bits 7 through 5 in the example capability word **0x66**. Shift the word right by five places, then use **AND 7** to keep the last three bits. The field starts at zero, so add one.

~~~text
GICD_TYPER                        0x66
Shift right by five and AND 7     3
Add one                           4 CPU interfaces
~~~

The example fixture reports four CPU interfaces. A reported capacity tells you what the controller describes. It does not show which core received an interrupt. Avoid using the acknowledge register as an identity check. Reading that register can change the state of a pending interrupt.

## 3. Check the three reads in the Kernel

Open your local Kernel checkout in PowerShell or Bash. Use CMake, Ninja and a C23 compiler. Run these commands one at a time.

~~~text
cmake -S tests/aarch64_rpi4_console -B build/host-pi4-gic-id -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-pi4-gic-id --target umicom-rpi4-gic-identity-tests
ctest --test-dir build/host-pi4-gic-id --output-on-failure --no-tests=error -R "^kernel[.]aarch64[.]rpi4_gic_identity$"
~~~

The selected test checks the order and address of all three reads. It also simulates a failure at each read. The caller should receive no partial result after a failed read. If the test fails, read CTest's first reported assertion and compare the expected address with the table above. The Kernel's **docs/RASPBERRY_PI_4_GIC_IDENTITY_IMAGE.md** then shows how to inspect real register values with a debugger on a lab board.

**Recap.** Use the base address and offset to locate each register. Decode the reported capacity from the returned word. Keep identification reads separate from interrupt acknowledgement.

[Previous · Trace the Pi 4 timer interrupt](164-trace-the-pi-4-timer-interrupt.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/165-identify-the-pi-4-interrupt-controller.html)

[Next · Prepare a Cortex-M3 task frame](166-prepare-a-cortex-m3-task-frame.md)
