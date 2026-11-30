<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/08-link-a-risc-v-starter-object.md

PURPOSE:
Follow a starter program from source text to a linked RISC-V callback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link a RISC-V starter object

A compiler can run on one processor and make code for another. The processor that runs the compiler is the **host**. The processor that runs the resulting code is the **target**. Here the target is 64-bit RISC-V, also called RV64. You can create and inspect its object on an x64 host.

## Prepare the tools

Follow [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md) first. Open Bash at the local `umicom-c` checkout. The rest of the lesson uses the Linux `native-debug` preset. Check whether your system already has LLVM's compiler, linker and inspection tool.

```bash
command -v clang ld.lld llvm-readobj
```

Expect three paths. If any is missing on Ubuntu, install the `clang`, `lld` and `llvm` packages through your package manager, then repeat the check. You only need QEMU for the final exercise.

## Emit the object

1. Run the supplied Studio example to see its text on your host.
2. Ask Umicom C to emit the same text as an RV64 object.
3. Inspect the file with `llvm-readobj`.

```bash
uc="$PWD/build/native-debug/bin/umicom-c"
"$uc" run-starter examples/studio_build_review.uc
"$uc" emit-starter-rv64-elf examples/studio_build_review.uc studio-rv64.o
llvm-readobj --file-headers --symbols studio-rv64.o
```

The interpreter should display `Studio build review`. The object report should show `EM_RISCV` and `umc_starter_write`. The object holds one function for a linker to place in a larger program. If `studio-rv64.o` already exists, choose a different name and use it in both commands.

## Follow the data into C

The Umicom C file supplies the text. The C program supplies a writer, which is a function that receives those bytes. The calling convention tells both sides where to find the arguments. This object and its caller use the RISC-V LP64 convention.

| Register | What the writer receives |
| --- | --- |
| `a0` | The C caller's own context |
| `a1` | The address of the first text byte |
| `a2` | The number of text bytes |

```text
C caller → umc_starter_write → C writer
           supplies the text    checks the bytes
```

The supplied test writer checks the bytes in memory. In a larger project, the host writer can send the same bytes to a terminal, a log or another output it owns.

## Check the link

Use the supplied freestanding C test. Freestanding code in this exercise uses its own entry point and links without the system C library. Run each line and stop if it reports an error.

```bash
cmake --preset native-debug -DUMICOM_C_TEST_RV64_ELF_LINK=ON
cmake --build --preset native-debug --target umicom-c
ctest --preset native-debug --no-tests=error -R '^umicom[.]c[.]starter[.]rv64-elf-link$'
```

The link case should report one passing test. It builds a longer version of the example and checks the linked file. To run the program too, install `qemu-user` if you need it. After `command -v qemu-riscv64` prints an absolute path, run these lines.

```bash
cmake --preset native-debug -DUMICOM_C_TEST_RV64_ELF_LINK=ON \
  -DUMICOM_C_TEST_RV64_USER_EMULATOR="$(command -v qemu-riscv64)"
ctest --preset native-debug --no-tests=error -R '^umicom[.]c[.]starter[.]rv64-elf-qemu$'
```

The QEMU case should report one passing test. The C writer checks every byte and the status returned to its caller. If CTest finds no test, check that configuration succeeded and that you used the same preset for the build and the test.

[Previous · Link a Windows starter object](07-link-a-windows-starter-object.md) · [Course contents](../index.md) · [Next · Link an AArch64 starter object](09-link-an-aarch64-starter-object.md)
