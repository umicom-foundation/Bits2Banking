<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/234-follow-a-udp-call-through-the-scheduler.md

PURPOSE:
Follow an RV64 UDP system call from the user program to the network driver.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a UDP call through the scheduler

You can already build a packet in memory. Here you will follow a different step. A program asks Umicom Kernel to send a datagram through an endpoint the Kernel gave it. Open your Kernel checkout and keep `programs/udp6_peer/main.c` nearby.

If you need to review how the payload and headers fit together, read [Encode a UDP frame without sending it](121-encode-a-udp-frame-without-sending-it.md) first.

## 1. Find the point where the program asks for help

On RISC-V, `ecall` transfers control to the Kernel. The processor saves where the program stopped, then enters the Kernel in a mode that can check the request. This transfer is called a trap. The program uses registers to give the Kernel an operation number and the arguments for that operation.

~~~text
User program
  ecall
    ↓
Trap handler checks the caller, buffer and next instruction
    ↓
Scheduler restores the Kernel timer and address space
    ↓
Driver accepts a frame from Kernel memory
    ↓
User program resumes with a result
~~~

Notice that the driver step comes after the Kernel has restored its own address space. An address space is the set of mappings that tells the processor which memory a program can access. The trap handler can check a user buffer there. The driver needs the Kernel's own device and timer state, so the scheduler waits to call it until that state is back.

## 2. Read a small RISC-V call

The example below arms a receive window. It does not pass a buffer yet. The source file `include/umicom/kernel/udp6_abi.h` gives the operation and result names used by the C and Assembly code in this lesson.

~~~asm
#include "umicom/kernel/udp6_abi.h"

li a7, UMICOM_USER_CALL_UDP6
li a0, UMICOM_UDP6_ARM
li a1, 0
li a2, 10000
li a3, 0
ecall
~~~

For the send operation, `a1` instead holds the user buffer address and `a2` holds its length. After the Kernel resumes the program, `a0` holds the status, and `a1` holds the accepted byte count on success. The test host in this course uses the RV64 Kernel contract. The snippet belongs in an RV64 user program, where the endpoint has already been granted.

## 3. Check which code owns the outgoing bytes

Open `kernel/user_udp6.c`. Read `UmicomKernelUserUdp6Dispatch`, then `UmicomKernelUserUdp6Complete`. In the first, find the call that copies and encodes the user buffer. In the second, find the call to the sender. The driver receives a copy from Kernel memory. It has no reason to follow the original user address after the trap ends.

From the Kernel checkout, use these commands in PowerShell or Bash. You need CMake, Ninja and Clang. The hosted case runs on your development computer and does not need a network adapter.

~~~text
cmake -S tests/user_memory -B build/host-udp6-dispatch -G Ninja -DCMAKE_C_COMPILER=clang
cmake --build build/host-udp6-dispatch --target umicom-udp6-dispatch-tests
ctest --test-dir build/host-udp6-dispatch --output-on-failure --no-tests=error -R "^kernel[.]udp6_dispatch[.]send$"
~~~

Expect one case. The test overwrites the original user page after the trap has captured the send. The model driver must still receive the earlier bytes. If the test reports a difference, trace which copy each pointer refers to before looking at checksum code.

The next lesson follows the return path and shows what happens when a program first offers a read-only receive buffer.

[Previous · Check a firmware graphics mode](233-check-a-firmware-graphics-mode.md) · [Course contents](index.md) · [Next · Retry a UDP receive after a buffer refusal](235-retry-a-udp-receive-after-refusal.md)
