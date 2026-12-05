<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/236-run-an-rv64-framework-application.md

PURPOSE:
Use a small Framework program to follow input and output through the RV64 Kernel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run an RV64 Framework application

Suppose you need to check a short payment reference before passing it to another program. It helps to know how much space the reference takes up and whether its bytes form valid text. The text inspector uses the Umicom Framework UTF-8 decoder for that check. You will run the inspector from the Umicom Kernel shell and try two short inputs.

## 1. See how a program gets a line of text

A stream is a sequence of bytes that a program can read or write. When the shell starts this program, the Kernel grants it three directions. Standard input carries what you type. Standard output carries the result. Standard error carries a message when a line cannot be read or decoded.

~~~text
Type a line → shell → standard input → text inspector
                                          ↓
                                  Framework UTF-8 decoder
                                          ↓
See the result ← shell ← standard output or standard error
~~~

The program uses a system call to ask for bytes. If you have yet to enter a line, the Kernel can pause the program until there is input. The program keeps the bytes it has already read, which matters if one UTF-8 value arrives in pieces. Read [Discover the contract a native program needs](16-discover-the-native-program-contract.md) to review how an application checks for the stream service before using it.

## 2. Start the exercise

Use the Kernel and primary Framework checkouts with the RV64 Clang, CMake, Ninja and QEMU setup from the earlier boot exercises. In PowerShell or Bash, check that the main tools are available.

~~~text
clang --version
cmake --version
ninja --version
qemu-system-riscv64 --version
~~~

Open `docs/NATIVE_FRAMEWORK_TEXT_INSPECT.md` in your Kernel checkout. Follow its configure and build steps for `build/rv64-framework-text`. Then run the same launch command in PowerShell or Bash from the Kernel checkout.

~~~text
qemu-system-riscv64 -machine virt,aclint=off -bios build/rv64-framework-text/bin/umicom-system.elf -display none -monitor none -serial stdio -m 128M -smp 1 -no-reboot
~~~

When the Umicom prompt appears, enter the following command. Wait for the inspector to ask for a line. Type `EUR 42` and press Enter.

~~~text
run /bin/umicom-text-inspect.elf
~~~

These are the lines to look for. The shell may also print the program's exit status.

~~~text
Enter text or byte pairs such as hex:41.
EUR 42
Bytes: 6. Unicode scalars: 6.
~~~

## 3. Compare bytes with Unicode values

Enter the same `run` command again and type `hex:45555220e282ac`. The shell can enter these hex digits even when its serial input only accepts printable ASCII. Each pair stands for one byte. The first four pairs stand for `EUR` and a space. The final three stand for one Unicode value, the euro symbol. A Unicode scalar is a number that identifies one value in the Unicode standard.

~~~text
Input    hex:45555220e282ac
Result   Bytes: 7. Unicode scalars: 5.
~~~

Try `hex:41e282` next. The `41` is `A`. The next byte starts an unfinished sequence, so the inspector should report `Invalid UTF-8 at byte 1 (zero-based).` Byte 1 is the second byte because the count starts at zero. If the shell cannot find the inspector, check that you booted `umicom-system.elf` from the configured Framework exercise directory.

You have followed a line from the console to a user program and back. The Kernel owns the stream. Framework interprets the bytes after the program has read them.

[Previous · Retry a UDP receive after a buffer refusal](235-retry-a-udp-receive-after-refusal.md) · [Course contents](index.md) · [Next · Resume a verified package after reboot](237-resume-a-verified-package-after-reboot.md)
