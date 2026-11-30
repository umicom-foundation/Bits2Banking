<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/148-check-text-through-a-guest-callback.md

PURPOSE:
Trace counted Umicom C text into a RISC-V C writer and read the guest result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check text through a guest callback

In [Follow a native function call in the guest](../running-a-cvm-program.md), a C program called a function compiled by Umicom C to work with a number. This time it supplies a second C function, called a **callback**, to receive text.

## Follow a line through the program

Open `programs/cvm/native_starter_fixture.uc` in your Kernel checkout. The first `print` supplies `Umicom Kernel guest ready`. The second supplies `Review`, a tab and `complete`. The compiler adds a line feed after each print. It places the bytes alongside the native function `umc_starter_write` in the object file.

```text
Kernel guest C code → umc_starter_write → C writer checks the bytes
                    ← writer's status ←
```

The writer receives three things from the compiled function. The context identifies the caller’s state, the address points to the first byte, and the count says how many bytes to read. The Kernel fixture checks both lines in memory. The normal console shows the program’s exit value.

## Try the guest check

Use the [RISC-V starter object lesson](../../03-native-code/umicom-c-keyword-reference/foundations/08-link-a-risc-v-starter-object.md) to check that your Umicom C executable supports `emit-starter-rv64-elf`. Set up the RISC-V Clang toolchain and QEMU from the earlier guest exercise. These commands use PowerShell. Enter your local checkout paths if they differ. Stop if any command reports an error.

```powershell
Set-Location 'C:/umicom/umicom-kernel'
$cSource = 'C:/umicom/umicom-c'
$hostCompiler = Join-Path $cSource 'build/windows-ucrt64-debug/bin/umicom-c.exe'
$build = 'build/riscv64-cvm-native-starter'
cmake --preset riscv64-clang-debug -B $build -DUMICOM_KERNEL_CVM=ON -DUMICOM_KERNEL_CVM_NATIVE_STARTER=ON "-DUMICOM_C_SOURCE_DIR=$cSource" "-DUMICOM_KERNEL_CVM_HOST_COMPILER=$hostCompiler"
cmake --build $build --parallel 2
ctest --test-dir $build --no-tests=error -V -R '^kernel[.]riscv64[.]cvm$'
```

Find `cvm.case=80 complete` under both `cvm.optimization=O0` and `cvm.optimization=O2`. `O0` and `O2` are two ways to build the C portions of the guest. Both link the same Umicom C object. The guest checks that a writer can return a negative status and that selecting no writer returns the missing-writer status.

If CTest finds no matching test, check QEMU discovery and the build folder. If the native object differs from its compiler receipt, rebuild from the chosen compiler and source before trying again. In a matching normal console image, `run /bin/umicom-cvm.elf 80` should report `state=exited exit=49232`.

**Quick check.** Where do you choose between displaying the text and storing it in a memory buffer? The C caller chooses the writer. The starter program supplies the same bytes either way.

[Previous · Read the live UEFI services](147-read-the-live-uefi-services.md) · [Course contents](index.md) · [Next · Follow an Arm64 Kernel start](149-follow-an-arm64-kernel-start.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/148-check-text-through-a-guest-callback.html)
