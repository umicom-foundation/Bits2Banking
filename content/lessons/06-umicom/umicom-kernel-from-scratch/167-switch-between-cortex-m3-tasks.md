<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/167-switch-between-cortex-m3-tasks.md

PURPOSE:
Follow two independent Cortex-M3 stacks through yields, exits and a return to boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Switch between Cortex-M3 tasks

The previous lesson prepared one task frame. Now follow two tasks with separate process stacks. The tasks share the processor by asking the Kernel for a switch. A **yield** pauses a task so that it can continue later. An **exit** ends its work.

## 1. Follow ownership of the processor

Both tasks use a supervisor call to enter the Kernel. The handler checks which stack supplied the frame and which instruction follows the call. Write down the owner after each step.

~~~text
Boot starts A
Call         Task     Request     Next owner
0x52         A        Yield       B
0x52         B        Yield       A
0x53         A        Exit        B
0x53         B        Exit        Boot
~~~

If B tries to yield before A has run, the Kernel refuses the change. If A tries to exit on its first turn, the sequence also stays at the beginning.

## 2. Check that each task gets its own registers back

Task A starts with **0x41** in **R0**. Task B starts with **0x42**. Each task copies that value to **R4** and fills the other saved registers with the next seven values.

~~~text
Task      R4      R5      R6      R7
A         0x41    0x42    0x43    0x44
B         0x42    0x43    0x44    0x45
~~~

When A comes back, **R4** must still be **0x41**. B must get **0x42** when it comes back. The AN385 guest checks all eight registers before either task sends its final exit. If a task finds the wrong value, it stops before sending that exit.

## 3. Check the order in a terminal

Open the local Kernel checkout in PowerShell or Bash with CMake, Ninja and a C23 compiler. Run each command and stop on an error.

~~~text
cmake -S tests/mps2_an385 -B build/host-an385-switch -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-an385-switch --target umicom-mps2-cooperative-tests
ctest --test-dir build/host-an385-switch --output-on-failure --no-tests=error -R "^kernel[.]mps2_an385[.]cooperative_sequence$"
~~~

The hosted test checks the four valid transitions and the refused calls. To see the register values in the emulator, open **docs/MPS2_AN385_COOPERATIVE_IMAGE.md** in the Kernel checkout. The guide shows how to compare the two stack addresses and the final return to the boot stack.

**Recap.** Each task keeps its own frame. The Kernel checks the caller before switching, and each task checks its saved registers after resuming.

[Previous · Prepare a Cortex-M3 task frame](166-prepare-a-cortex-m3-task-frame.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/167-switch-between-cortex-m3-tasks.html)

[Next · Read two x64 page-table roots](168-read-two-x64-page-table-roots.md)
