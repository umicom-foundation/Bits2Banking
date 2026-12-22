---
hide:
  - footer
---

# Follow a file request through the operating system

Introduction to Computers · Lesson 7 of 8

Your text editor and a command in the terminal can both display `letters.txt`. Why don’t you have to explain to each application how the storage device works?

## 1. Compare two ways of reading

1. Open `letters.txt` in the editor. Look at the first line.
2. Return to the terminal in your Letters folder. Type `Get-Content -LiteralPath .\letters.txt` in PowerShell or `cat letters.txt` in Bash.
3. Compare the output with the editor. In both places you should see `ABC`.

![The editor and terminal both show ABC from letters.txt.](../../assets/illustrations/computer-basics/file-system-1.png)

*Both applications have requested the same saved text.*

## 2. Follow the request

An **application** asks for a service, such as opening a file. The **operating system** supplies services that different programs can use. The **kernel** is the part of the operating system that manages access to resources such as memory, files and devices.

When a program opens a file, the operating system uses the path to find it and checks whether the program is allowed to read it. The program can then request the bytes. Some may already be in memory. If data has to be retrieved from the device, a driver helps the system communicate with it.

![The application requests a file. The operating system checks access and supplies the bytes.](../../assets/illustrations/computer-basics/file-system-2.png)

*The kernel manages access. Reading may use data already held in memory.*

The editor interprets the returned bytes as text. Another application could use exactly the same bytes to display numeric character codes.

## Check your understanding

If a command can’t find a file, does that prove the storage device has failed? No. A different working folder or a missing letter in the filename is enough to cause that message. Check the path before drawing a conclusion.

[Course contents](index.md) · [Previous · Read a file in a terminal](06-commands-without-mystery.md) · [Next · How does a computer store a letter?](08-choose-your-next-project.md) · [Video script 11](../../videos/scripts/meet-umicom/11-why-the-terminal-shows-the-old-note.md)

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/07-applications-os-and-kernel.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)

<span id="begin-with-something-familiar"></span><span id="why-a-kernel-has-a-special-role"></span><span id="startup-has-several-steps"></span><span id="the-umicom-projects-have-different-jobs"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# Follow a file request through the operating system

Introduction to Computers · Lesson 7 of 8

The editor and the shell can read the same file. Use the note to see what they share and what each displays independently.

## See how two applications read one file

1. Keep the terminal open after the command from lesson 6. Open `return.txt` in the editor. Add `Location: front desk` on a new line and save.
2. Look at the previous terminal output. It still ends with `Returned: complete`. That output was printed when you last ran the command.
3. Click the terminal, press the **Up Arrow** to recall the last read command, then **Enter** to run it again. This time the final line is `Location: front desk`.

## How the request travels

```text
Editor saves return.txt → file system records the change
Shell reads return.txt  → terminal displays the saved lines
```

Both applications use services provided by the operating system to access the named file. The kernel is the core of the operating system. It manages resources such as memory and enforces access to files. A read can be served from memory, so seeing new text does not tell you when the physical drive was accessed.

**If you get a different result.** If the new line is missing, check that the editor is showing return.txt, save it, and run the read command again in the same folder.

[Previous · Read the file from a terminal](06-commands-without-mystery.md) · [Course contents](index.md) · [Next · Retrieve the finished record](08-choose-your-next-project.md)


-->
<!-- Bookmarks to earlier sections land beside the link to the original reading. -->


<!-- markdownlint-disable-next-line MD033 -->
<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.

<span id="begin-with-something-familiar"></span><span id="why-a-kernel-has-a-special-role"></span><span id="startup-has-several-steps"></span><span id="the-umicom-projects-have-different-jobs"></span><span id="try-it-step-by-step"></span><span id="check-your-understanding"></span><span id="before-you-continue"></span>

[Original reading and activities](../../courses/computing-from-the-beginning/lessons/07-applications-os-and-kernel.html) · [Words explained](../../courses/learning-computer-architecture/glossary.html)


-->
<!-- Earlier wording retained for comparison. The equipment handover sequence above replaces these directions.
# How applications, an OS and a kernel fit together

Explain the role of each layer and distinguish Umicom OS from Umicom Kernel.

**Before you begin:** read [Read a command before running it](06-commands-without-mystery.md), or use it for a refresher.

## Begin with something familiar

Suppose you save a greeting. The text editor is an application: a program that helps with a particular activity. The application asks the operating system for a file operation. An operating system, often shortened to OS, is the software that manages resources and provides services to programs and people.

A service performs work for another part of the system. A file service helps programs open, read and write files. A process is a running instance of a program with its execution state and resources. Two windows do not always mean two processes; the application decides how to organise its work.

## Why a kernel has a special role

A kernel is the central software that controls important machine resources and provides controlled ways for other programs to request work. These resources include processor time and memory. Privilege means permission to perform operations that ordinary programs may not perform. Restricting privilege helps prevent one application from damaging another application's work or the system.

A driver is software that communicates with a kind of device. Drivers and other services may run in different places depending on the system's design. A simple drawing of layers helps us ask who owns a job, but it does not describe every operating system's internal design.

## Startup has several steps

Booting means starting the system so that it can perform useful work. Firmware is software supplied for early machine control. It can prepare hardware and help transfer control to a later program. A boot loader is a program that loads the next stage, such as a kernel. The exact sequence depends on the machine.

An emulator is software that models another machine's behaviour. In later Kernel work, QEMU provides a machine environment in which a research kernel can run. The host is the computer running the tools. The guest is the environment running inside the emulator. Testing a function on the host is different from booting an entire guest.

## The Umicom projects have different jobs

Umicom Framework provides reusable software services and libraries. A library is code that other programs can use. Umicom applications use those services to avoid each application inventing the same behaviour. Umicom OS includes a Linux-based image foundation and user-space software. User space is the part of a system where ordinary programs run with controlled access to kernel services.

Umicom Kernel is a separate native-kernel project with its own machine code and C source. Its current teaching examples include a RISC-V machine, an instruction-set family different from many desktop processors. The OS course and the Kernel course are related learning paths, but building the Framework does not prove either system boots. Their lessons identify which code and environment each exercise actually uses.

![A save request passes through software that controls access to storage, and a result returns to the application.](../../assets/diagrams/learning-system-roles.svg)

## Try it step by step

1. Draw four boxes labelled Person, Application, Operating-system service and Storage device.
2. Add arrows for a request to save a note and for a response saying whether it succeeded.
3. On a separate drawing label the host computer, an emulator and a guest.
4. Place the Framework, the Linux-based OS foundation and the native Kernel on a project map without treating them as the same program.

## Check your understanding

If a parser test runs successfully on Windows, has a native RISC-V kernel necessarily booted?

**Explanation:** No. A parser test can check a small part on the host. A boot claim requires running the intended image in the intended machine environment and inspecting the results.

## Before you continue

Continue when you can describe an application and a kernel without using them as interchangeable words.

[Course contents](index.md) · [Words explained](../../courses/learning-computer-architecture/glossary.html) · [Connected learning routes](../../start/systems-learning.md)

**Previous:** [Read a command before running it](06-commands-without-mystery.md).

**Next:** [Choose your next learning route](08-choose-your-next-project.md).

Sammy Hegab · Umicom Foundation · MIT. Original learning material.
-->
