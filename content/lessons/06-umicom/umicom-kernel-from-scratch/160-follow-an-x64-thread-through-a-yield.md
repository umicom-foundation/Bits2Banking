<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/160-follow-an-x64-thread-through-a-yield.md

PURPOSE:
Explain how the x64 Kernel saves and resumes a cooperative thread.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow an x64 thread through a yield

Imagine a Kernel service has a queue of work. One worker handles part of a request, then gives another worker a turn. The first worker needs to carry on from the same place when it gets the processor back. Follow that handover in the Umicom Kernel's x64 thread switch.

## 1. Give each worker its own stack

A **thread** is a sequence of instructions the scheduler can run. The **stack** holds information about the thread's active function calls. A call can leave local values there as well as the address of the instruction that should run next.

In this exercise each worker chooses when to give up its turn by calling **yield**. Worker A's call stays on A's stack while worker B uses its own stack.

~~~text
Worker A runs and calls yield    A's call waits on stack A
Worker B runs and calls yield    B's call waits on stack B
Worker A runs again             A returns from its original call
~~~

## 2. Find the saved return address

Open `arch/x86_64/thread_context.S` in your local Umicom Kernel checkout. Find `UmicomKernelThreadContextSwitch`. On entry, `(%rsp)` means the memory at the current stack pointer. A call has placed its eight-byte return address there.

The switch saves the return address and the stack pointer the caller should have after it returns. It also saves the registers the caller can expect to keep across a function call. This x64 calling convention preserves RBX, RBP and R12 through R15. When the scheduler runs a different thread, the switch restores that thread's saved values and jumps to its return address.

On paper, mark two columns A and B. Write a different return address beside each one. After A yields to B and B yields back, which address does the switch use? Check your answer against the diagram before opening the terminal.

## 3. Check the switch on your computer

If you use x64 Linux or an x64 Linux environment in WSL, open the Kernel checkout in that terminal. Use the C23 compiler, CMake and Ninja from the earlier Kernel lessons. Run one line at a time.

~~~sh
cmake -S tests/threads -B build/host-x64-threads -G Ninja
cmake --build build/host-x64-threads --target umicom-x64-cooperative-context-tests umicom-x64-cooperative-register-tests
ctest --test-dir build/host-x64-threads --output-on-failure --no-tests=error -R "^kernel[.]x64_context[.](nested-locals|round-robin|preserved-registers)$"
~~~

The first case checks that local values survive a yield inside nested calls. The second checks the order in which the workers take turns. The third checks the saved registers. A successful run ends with this line.

~~~text
100% tests passed, 0 tests failed out of 3
~~~

If CMake reports that a target is missing, check that you're in the x64 Linux shell and that the checkout has both targets in `tests/threads/CMakeLists.txt`. You can complete the paper trace on any computer.

**Recap.** Yield parks a thread's call. Its stack position, return address and preserved registers let that call continue later. The next lesson follows a different kind of handover, from a user program to the Kernel.

[Previous · Stop a one-shot timer safely](159-stop-a-one-shot-timer-safely.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/160-follow-an-x64-thread-through-a-yield.html) · [Next · Read an x64 user trap frame](161-read-an-x64-user-trap-frame.md)
