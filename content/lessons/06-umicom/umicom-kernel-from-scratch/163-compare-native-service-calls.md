<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/163-compare-native-service-calls.md

PURPOSE:
Compare the same native ABI request on x64 and Arm64.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare native service calls

A program may need to know which services its Kernel provides. The Umicom Kernel has a small ABI query for that purpose. Try the same request on paper for x64 and Arm64, then read the checks in a local Kernel checkout.

## 1. Put the request in registers

An **application binary interface**, or **ABI**, tells compiled code where to put an operation number and its inputs. On x64 the program uses `INT 0x80`. On Arm64 this exercise uses `SVC 0x3a`. Both instructions give the Kernel a chance to answer, then the program carries on from the following instruction.

~~~text
                            x64           Arm64
Operation number            RAX           X8
First input                 RDI           X0
Second and third inputs     RSI and RDX   X1 and X2
Reply                       RAX           X0
~~~

ABI_QUERY uses operation number `3`. Set the first input to `0` to ask for the version. Leave the other two inputs at zero. Expect `0x10000`, which is version 1.0. Write the register names from the table next to each value before you continue.

## 2. Read a reply before making another call

Try selector `5` instead. It asks how many bytes the COPY service accepts. These first x64 and Arm64 programs get zero because their profile has no COPY service. The same number would mean something different for another service, so read the reply alongside its request.

The next call replaces the reply register. To keep the version, the example programs move it to another register before asking about COPY. An IDENTITY call then returns the identity assigned by the Kernel. A number supplied by the program has no effect on that answer.

## 3. Try the two checks in a terminal

Open your local Umicom Kernel checkout in PowerShell or Bash. Use CMake, Ninja and a C23 compiler. These hosted checks use ordinary memory and run on the development computer. Try the x64 case first.

~~~text
cmake -S tests/x86_early_stacks -B build/host-x64-stacks -G Ninja
cmake --build build/host-x64-stacks --target umicom-x86-early-user-service-tests
ctest --test-dir build/host-x64-stacks --output-on-failure --no-tests=error -R "^kernel[.]x86_early_user_service[.](owned-identity|abi-version|abi-copy-disabled)$"
~~~

Now check the two Arm64 replies.

~~~text
cmake -S tests/aarch64_virt_entry -B build/host-arm64-elf-service -G Ninja
cmake --build build/host-arm64-elf-service
ctest --test-dir build/host-arm64-elf-service --output-on-failure --no-tests=error -R "^kernel[.]aarch64_virt_elf_service[.](identity|copy-limit)$"
~~~

The x64 command selects three cases and the Arm64 command selects two. If CTest finds no matching cases, check that each configure, build and test command uses the same build directory. The guest guides in `docs/X86_64_EXECUTABLE_ADMISSION.md` and `docs/AARCH64_VIRT_ELF_TRANSLATION.md` show where the processor return is checked separately.

**Recap.** The two processors use different registers and instructions. The service numbers and replies have the same meaning. The Kernel checks the saved state before letting either program continue.

[Previous · Read a separate x64 ELF load](162-read-a-separate-x64-elf-load.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/163-compare-native-service-calls.html)

[Next · Trace the Pi 4 timer interrupt](164-trace-the-pi-4-timer-interrupt.md)
