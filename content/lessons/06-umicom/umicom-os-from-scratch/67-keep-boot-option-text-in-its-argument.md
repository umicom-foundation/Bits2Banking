<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/67-keep-boot-option-text-in-its-argument.md

PURPOSE:
Keep boot option text in its argument

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Keep boot option text in its argument

A **boot argument** is a piece of text passed to the kernel at startup. It can name a feature or give it a value. The parser needs to know where one argument ends before deciding whether it describes an Umicom boot option.

## Before you begin

Have a text editor or a sheet of paper ready. Copy the sample command line and mark its spaces and quotation marks before splitting it into arguments. To run the optional checks, use an existing Umicom OS foundation-test build.

## Read the argument before looking at its value

Double quotes keep spaces within the same argument. In `module.note="example umicom.recovery=1 sample"`, the name is `module.note`. The text `umicom.recovery=1` is part of that value. The value leaves recovery at the parser's default. A top-level `umicom.recovery=1` outside that value is a different input.

Linux also uses a standalone `--` to finish kernel options and leave the rest for the initial user-space program. The Umicom OS boot parser recognizes that boundary. A value such as `module.note="--"` still belongs to `module.note`. It does not finish the kernel argument list. [Linux kernel parameters](https://docs.kernel.org/admin-guide/kernel-parameters.html)

| Text supplied to a parser fixture | Expected recovery state |
| --- | --- |
| `module.note="example umicom.recovery=1 sample"` | Preserve the default state |
| `module.note="two words" umicom.recovery=1` | Read the top-level option |
| `-- umicom.recovery=1` | Preserve the default state |
| `module.note="--" umicom.recovery=1` | Read the top-level option |

## Trace a safe parser exercise

Use these strings as data in `umicomOS/tests/foundation/test_config.c`. The cases call `UmiOsBootOptionsParse` and examine its returned data. They exercise no power control. Find the case with a quote that never closes. The normal result is a parse refusal with earlier caller output preserved.

~~~text
SCAN from the first character of an argument
KEEP spaces inside a double-quoted value in that argument
IF the argument is the standalone boundary, finish reading boot options
IF the complete argument is an admitted Umicom option, record its value
PUBLISH the new options after the input passes validation
~~~

From the Umicom OS checkout, use the directory of your configured foundation-test build. If that directory is `build/native-foundation`, run `ctest --test-dir build/native-foundation -R 'options-(quoted-data|init-divider|quoted-init-divider|open-quote|directive-spelling)' --output-on-failure --no-tests=error`. Expect five named cases with the current test registrations. If CTest finds none, confirm the build directory and its source revision.

This exercise distinguishes parser evidence from startup evidence. A parser returning a valid flag establishes how it read the string. A separate operating-system test establishes what a launched system does with an admitted flag.

## Follow the recovery option from the menu to the Kernel

GRUB is the program that displays a list of startup choices before the operating system starts. A menu entry contains the command that loads the kernel. You can inspect that command without writing an image.

1. Open PowerShell in the directory containing `umicom-os-control-centre.exe`. This example needs the version built with Framework boot media support. Use these sample identifiers for the preview only.

~~~powershell
$esp = 'ABCD-1234'
$root = '01234567-89ab-4cde-9012-3456789abcde'
.\umicom-os-control-centre.exe boot-menu $esp $root --default recovery --timeout wait
~~~

2. Read the first two lines. GRUB counts from zero, so entry `1` is the second choice. A timeout of `-1` waits for a selection.

~~~text
set default=1
set timeout=-1
~~~

3. Find the entry headed `Umicom OS recovery (persistent root)`. Follow its `linux` line to `umicom.recovery=1`. This is a separate argument to the kernel. The normal entry carries `umicom.recovery=0`.
4. Now preview normal startup with a ten-second countdown.

~~~powershell
.\umicom-os-control-centre.exe boot-menu $esp $root --default normal --timeout 10
~~~

The first two values are now `0` and `10`. Both entries still contain their original recovery arguments. The menu selects which command to run. The parser from the previous step interprets the arguments in that command.

If the console does not recognise `boot-menu`, check that the application and Framework SDK both support menu previews. Neither sample command opens a drive.

[Course contents](index.md) · [Previous: Check the minimum space for a FAT32 volume](66-check-the-minimum-space-for-fat32.md) · [HTML edition](../../../courses/umicom-os-from-scratch/lessons/67-keep-boot-option-text-in-its-argument.html)

[Next lesson · Count the slots both GPT tables need](68-count-the-slots-both-gpt-tables-need.md)
