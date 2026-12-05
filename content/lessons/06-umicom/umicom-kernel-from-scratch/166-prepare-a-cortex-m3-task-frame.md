<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/166-prepare-a-cortex-m3-task-frame.md

PURPOSE:
Read the saved words in a Cortex-M3 task frame and check its first stack address.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare a Cortex-M3 task frame

The Cortex-M3 starts with the **main stack pointer**, or **MSP**. Kernel exception handlers use that stack. An application task can use a different stack through the **process stack pointer**, or **PSP**. When the processor pauses that task for an exception, it leaves part of the task's state on PSP.

## 1. Find the saved registers

A **stack frame** is a group of words saved together. On Cortex-M3, hardware saves eight words when an exception arrives. The Kernel's switching code saves eight more. Look for **PC**, the address of the next instruction, near the top of this frame.

~~~text
Offset   Contents       Saved by
 0–31    R4–R11         Kernel switching code
32–47    R0–R3          Cortex-M3
48–55    R12 and LR     Cortex-M3
56–59    PC             Cortex-M3
60–63    xPSR           Cortex-M3
~~~

The next exception return reads those words. The Kernel needs to check that all 64 bytes fit inside the task's own stack before trying the return.

## 2. Make a new frame before the task has ever run

A new task has no saved registers yet. The Kernel puts its starting address in **PC** and its first argument in **R0**. It sets the Thumb instruction bit in **xPSR**, the saved processor state. The address stored in **PC** is aligned to two bytes.

~~~text
Top of the task stack          0x20003400
Subtract the full frame size           64 bytes
Start of the full frame        0x200033c0
Start of the hardware half     0x200033e0
~~~

The Kernel supplies **0x200033e0** as the initial PSP for this example. The exception handler uses the return value **0xfffffffd** to tell the processor to resume Thread mode from PSP.

## 3. Check the first frame on your computer

Open your local Umicom Kernel checkout in PowerShell or Bash. Use CMake, Ninja and a C23 compiler. Run one command at a time and stop if it fails.

~~~text
cmake -S tests/mps2_an385 -B build/host-an385-frame -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-an385-frame --target umicom-mps2-thread-frame-tests
ctest --test-dir build/host-an385-frame --output-on-failure --no-tests=error -R "^kernel[.]mps2_an385[.]thread_frame$"
~~~

The hosted test checks the starting argument and addresses. It also tries an invalid stack and a return through the wrong stack pointer. If no test runs, check the build directory and that **BUILD_TESTING** is on.

**Recap.** Hardware saves the first set of registers when an exception arrives. The Kernel saves the other set and checks the full frame. A new task starts from a frame prepared in advance.

[Previous · Identify the Pi 4 interrupt controller](165-identify-the-pi-4-interrupt-controller.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/166-prepare-a-cortex-m3-task-frame.html) · [Next · Switch between Cortex-M3 tasks](167-switch-between-cortex-m3-tasks.md)
