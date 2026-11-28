# Umicom Kernel from Scratch: understand your first boot

## Goal and starting point

By the end you will explain what starts a kernel, distinguish a host from a
guest, and identify the real source files responsible for a typed command.
Start with [Introduction to Computers](../../../courses/learning-computer-architecture/index.html).
For reading the C snippets later, complete the first functions and arrays
sections of [Learning C](../../../courses/learning-c/index.html).

You do not need to modify boot code or write a disk in this lesson. A **kernel**
manages the processor, memory and access to devices. An **operating system**
usually adds programs, files, accounts and other services around a kernel.
Having a kernel does not automatically provide a desktop or a login screen.

## 1. Follow the journey

```text
Your Windows or Linux computer (host)
  QEMU creates a virtual RISC-V machine (guest)
    entry code establishes the processor's starting environment
      Kernel initialises memory and services
        serial console reads input
          command engine uses the RAM filesystem or process services
```

**RISC-V** names the processor instruction set used by this native kernel.
**Assembly** is a textual way to name instructions closely related to that
processor. **C** expresses most services at a higher level. A **serial console**
is a stream of text and input bytes, not a graphical desktop.

QEMU's `virt` machine is a documented virtual board. A physical computer has
its own firmware and devices, so a virtual-board pass does not show that any
physical computer will boot the same image. See the
[QEMU board reference](https://www.qemu.org/docs/master/system/riscv/virt.html).

## 2. Build and launch one existing system

Follow [Your first Umicom Kernel session](https://github.com/umicom-foundation/umicom-kernel/blob/main/docs/FIRST_SYSTEM_SESSION.md).
Its local path is `umicom-kernel/docs/FIRST_SYSTEM_SESSION.md`. Complete setup,
configure, build and tests before running the interactive image. Keep the
timestamped logs. Stop on the first failed step.

The interactive executable is `umicom-system.elf`. The diagnostic executable
`umicom-kernel.elf` runs checks and finishes. ELF describes an executable
container; neither name identifies a bootable CD image. There is currently
no native Kernel USB installer or account-creation command.

## 3. Observe one complete input/output example

Type these commands at the guest prompt:

```text
help files
create /notes/lesson.txt
write /notes/lesson.txt "The kernel keeps this note in memory"
cat /notes/lesson.txt
```

The path begins with `/`, the guest filesystem root. A **path** names an item
and its containing folders. The quotation marks group the sentence as one
argument. An **argument** is information supplied to a command. `cat` should
display the sentence; it reads a file and writes the text to the console.

```text
keys -> accepted line -> command and arguments -> file service -> console text
```

Now type `append /notes/lesson.txt " until shutdown"`, then repeat `cat`.
The extra words should appear at the end. Type `poweroff` when finished. This
RAM file will not survive the guest shutdown. The Windows source file and
your host logs are separate and remain where you saved them.

## Keep a boot observation that you can inspect later

The guest console and the host's log are different objects. The console can show a short recent history; a saved log lets you compare what a particular guest build actually printed. The Framework CLI offers a reviewed serial-recording workflow in addition to a direct QEMU terminal.

1. Prepare the native Umicom CLI, the already-built Kernel ELF and QEMU. Create an ordinary parent folder for recordings, such as `C:\VMsecordings`.
2. Run `umicom qemu review` with the target `umicom-kernel`, absolute `--qemu`, `--directory` and `--firmware` paths, and `--record "C:\VMsecordingsirst-boot"`. The selected child directory must not exist.
3. Inspect the argument list and fingerprint. Repeat the same options with `run` and `--expect` followed by that fingerprint. The guest starts paused; review alone does not create the output directory.
4. At the VM prompt enter `resume`, `send help files` and `console`. Use `send poweroff` when finished. This prompt is the Framework control console, so guest input is supplied through `send`.
5. Inspect `serial.log` in the selected host directory. Compare a specific expected line from the guest with the actual bytes. Keep the source revision, build result and emulator version with your observations.

A new `recording.umi` file records the reviewed identity, not a passed boot test. If startup failed, the directory can remain without a serial log; preserve it to diagnose the failure and select another new directory for the next run. The serial log records guest output. A separate `qemu-errors.log` records the emulator's standard error output, including startup failures. Neither file is a full host transcript. It can contain terminal control bytes, so use a viewer rather than treating the file as a script.

**Compare two streams:** after an emulator fails to load a required asset, inspect `qemu-errors.log` for the host diagnostic and `serial.log` for guest bytes. A missing serial file can mean that the emulator stopped before creating its character device. An empty error file can mean that no diagnostic was written; it does not prove a boot succeeded. The files have no automatic size limit, so keep the destination under your control and check available space.

**Exercise:** predict whether the log exists after only `review`, after a rejected fingerprint, and after an emulator startup failure. Check each outcome separately. The expected results are no new directory for the first two, and possibly retained partial evidence for the last. Do not label the run successful until you have observed the guest behavior you intended to check.

The [Framework boot guide](https://github.com/umicom-foundation/umicom-framework/blob/main/docs/learning/boot-kernels-and-linux-with-qemu.html) gives complete PowerShell examples. Recording is implemented by shared Framework services; the Kernel itself still produces its ordinary serial bytes.

## 4. Read the real implementation in order

Open these files in your editor. Locate the named symbol with text search:

1. `umicom-kernel/kernel/console_line.c`: find
   `UmicomKernelConsoleLineFeed`. It receives one input byte and decides when
   a complete line can be used. An incomplete line is not yet a command.
2. `umicom-kernel/kernel/console_shell.c`: find
   `UmicomKernelConsoleShellExecute`. It parses words and chooses a command.
   Then find `UmicomShellTopicHelp` to see the text shown by `help files`.
3. In the same file, find `UmicomShellWrite`. It distinguishes replacing from
   appending. This is the behaviour you observed, not a second lesson-only
   imitation of file storage.
4. `umicom-kernel/kernel/ramfs.c` implements the memory-backed filesystem.
   Leave its allocator details for later lessons; first identify the boundary
   between command presentation and file operations.

The [console header](https://github.com/umicom-foundation/umicom-kernel/blob/main/include/umicom/kernel/console_shell.h)
documents ownership. **Ownership** answers who must keep memory alive and who
must release it. The console retains its resources until they are closed; a
callback must not start another command while the current command is busy.

## 5. Check your understanding

**Question:** why does typing text into the guest not change a C source file?
**Answer:** console text is input to an already-compiled program. It can request
only commands that program implements. Editing source happens in the host editor.

**Question:** does `help programs` start a program? **Answer:** no. It describes
`run` and `runrw`; launching requires a separate explicit command.

**Question:** why does the lesson avoid a USB writer? **Answer:** this build
targets a virtual board, and its ELF has no physical installation layout.

Continue with [Read a native kernel without booting it](../../../courses/umicom-kernel-from-scratch/lessons/01-native-kernel-and-host-models.html),
then follow that course's numbered lessons. Those lessons progressively explain
the input limits and ownership rules used here. Keep the existing sequence;
this orientation prepares you for it rather than replacing its lessons.

[Next: Read a native kernel without booting it](01-native-kernel-and-host-models.md)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Umicom Kernel from Scratch](index.md)
