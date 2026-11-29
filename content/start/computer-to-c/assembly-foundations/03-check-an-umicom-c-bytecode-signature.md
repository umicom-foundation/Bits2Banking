<!--
Umicom Bits2Banking
File: content/start/computer-to-c/assembly-foundations/03-check-an-umicom-c-bytecode-signature.md

PURPOSE:
Compare x86-64 and RV64 Assembly functions that check a real four-byte signature.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an Umicom C bytecode signature

Use the first four bytes of a file to decide whether it begins with `UMCB`, the signature of standard Umicom C bytecode. A signature match identifies those four bytes. Umicom C checks the format version, length, and instructions when it opens a complete bytecode file. In [Save and compare bytecode](../../../lessons/03-native-code/developing-with-umicom-c/02-save-and-compare.md), you can make a complete file to compare with the practice inputs.

## Read the lab files

In your Bits2Banking checkout, open `labs/native/assembly-bytecode-header` and copy its three source files into the new practice folder from [Set up the Assembly tools](01-set-up-the-assembly-tools.md).

- `check_header.c` opens the named file, reads at most four bytes, and passes the memory address and number of bytes read to `umcb_has_magic`.
- `check_x86_64.S` supplies that function for x86-64 Linux. `cmpb $0x55, 0(%rdi)` compares the first byte in memory with the number for `U`. `jne` branches when they differ.
- `check_riscv64.S` supplies the same function for RV64 Linux. `lbu t0, 0(a0)` loads the first byte into a temporary register. `bne` then compares that register with `0x55`, which the preceding `li` places in `t1`.

Both routines check the address and byte count first. In x86-64 code, `cmpq` and `jb` reject a count below four. In RV64 code, `bltu` performs the equivalent unsigned comparison and branch. After that, the function checks one byte at a time. It returns `1` for a match and `0` for a short or different prefix. The C caller turns those values into a terminal message and an exit status.

## Build and compare

Use Bash in the practice folder. The following compile commands link the same C file with one Assembly file at a time. `-static` links the needed RISC-V libraries into that executable so QEMU can launch it directly. Run one line at a time and stop if a build command reports an error.

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic check_header.c check_x86_64.S -o check-header-x86-64
riscv64-linux-gnu-gcc-14 -std=c23 -Wall -Wextra -Wpedantic -static check_header.c check_riscv64.S -o check-header-rv64
```

Create three small input files in this new folder. `printf` writes just the letters shown. The short input is missing the final `B`.

```bash
printf 'UMCB' > match.bin
printf 'UMXB' > wrong.bin
printf 'UMC' > short.bin
```

Try the matching input first. Read the exit status immediately after each run.

```bash
./check-header-x86-64 match.bin
echo "$?"
qemu-riscv64 ./check-header-rv64 match.bin
echo "$?"
```

Both programs should display `UMCB signature matches.` and return exit status `0`. Repeat both commands with `wrong.bin` and `short.bin`. Each should display `UMCB signature differs or is incomplete.` and return `1`. Finally, use a filename that does not exist in the practice folder. The C caller should report a file error and return `2`.

If a build reports a missing compiler or linker, check the version commands in the setup lesson. If the file cannot be opened, type `pwd` and `ls` to check the folder and filename. Run the RV64 build with `qemu-riscv64` on an x86-64 host.

## Recap

The C program handles the file. The Assembly function compares bytes it was given. Both use the same rule even though their instructions and registers differ. Continue with [Inspect the object code produced from Assembly](../../../lessons/03-native-code/learning-x86-assembly/03-inspect-object-code.md) or [Inspect a RISC-V object before linking](../../../lessons/03-native-code/learning-riscv-assembly/05-inspect-a-riscv-object.md).

[Previous · Read registers, memory and branches](02-read-registers-memory-and-branches.md) · [Assembly contents](index.md) · [From computers to C](../index.md)
