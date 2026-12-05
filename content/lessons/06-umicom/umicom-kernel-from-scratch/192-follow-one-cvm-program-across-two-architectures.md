<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/192-follow-one-cvm-program-across-two-architectures.md

PURPOSE:
Distinguish shared CVM bytecode from its RISC-V and Arm64 native executables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow one CVM program across two architectures

A language runtime can be built for different processors. Umicom C's CVM runtime reads bytecode. Bytecode is an instruction format for the runtime. The processor executes the runtime's native machine code, which is built separately for RISC-V and Arm64.

## 1. Follow one instruction sequence

Open `programs/cvm/baseline_cases.c` in the Kernel checkout. Find `arithmetic`. Its four instructions put two numbers on a stack, multiply them and return the answer. It is one of the checks the Kernel uses when bringing up a new user mode.

~~~text
PUSH 7 → PUSH 6 → MULTIPLY → RETURN
                                 ↓
                                 42
~~~

The case encodes the instructions as bytes, then decodes them and checks that the same operations came back. The runtime receives those same four operations in both guest builds.

## 2. Compare the two executables

An ELF file describes the machine code and the memory it needs. The Kernel reads its machine field before loading it. The two executables use the same case source, with a different native entry on each processor.

~~~text
Shared case source and Umicom C runtime
       ├─ RISC-V ELF   RISC-V machine code and ECALL
       └─ Arm64 ELF    Arm64 machine code and SVC
~~~

The entry code receives control from the Kernel. After the case runs, the exit instruction passes the result back. RISC-V uses `ecall` for that request. Arm64 uses `svc`. Both are instructions that ask the processor to enter the Kernel.

## 3. Run the shared entry on your computer

Open PowerShell or Bash in the Kernel checkout. Use CMake, Ninja and a C23 compiler. Adjust the source path if your Umicom C checkout is somewhere else.

~~~text
cmake -S tests/cvm_runtime -B build/cvm-envelope-host -G Ninja -DUMICOM_C_SOURCE_DIR=../umicom-c
cmake --build build/cvm-envelope-host --target umicom-cvm-envelope
ctest --test-dir build/cvm-envelope-host --output-on-failure --no-tests=error -R "^kernel[.]cvm[.]envelope[.](arithmetic|fuel|fault)$"
~~~

The first case expects `42`. The second stops when the runtime uses its instruction allowance, called fuel. The third checks the runtime's division-by-zero report. If a case fails, confirm which Umicom C source checkout you configured and compare the selector in `tests/cvm_runtime/test_envelope.c`.

**Recap.** The bytecode and its checks are shared. Each processor needs its own native executable and entry instructions.

[Previous · Rename a report and check it after reboot](191-rename-a-report-and-check-it-after-reboot.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/192-follow-one-cvm-program-across-two-architectures.html) · [Next · Read the Arm64 CVM completion bitmap](193-read-the-arm64-cvm-completion-bitmap.md)
