<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/195-check-the-pinned-x64-cvm-boot.md

PURPOSE:
Identify the supervisor and embedded program in the x64 UEFI CVM run.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the pinned x64 CVM boot

The x64 CVM boot uses two ELF files. One is the supervisor the UEFI application loads. The other is the user program embedded inside the supervisor. Keeping their identities with the guest transcript lets you check which build you tested.

## 1. Identify the two files

Follow “Run the x64 supervisor image” in `docs/X86_64_CVM_USER_PROGRAM.md` in the Kernel checkout. Use a new build directory for the CVM profile. After building, find these two files.

~~~text
umicom-kernel-x64-user-cvm.elf      Supervisor loaded by UEFI
cvm-user/umicom-x64-cvm-user.elf   User program embedded in the supervisor
~~~

Use the supervisor's SHA-256 hash when configuring the UEFI transfer application. The guide calls it the ELF pin. The transfer build checks that hash against the selected supervisor file. Save the user program's hash with the transcript so you can identify both files later.

## 2. Walk through the boot

The supervisor admits the embedded ELF before giving the user program any mappings. It checks the page permissions, the copied instructions and the unused guards. After entering user mode, it waits for the checked INT from the program's exit site.

~~~text
UEFI loads the pinned supervisor → supervisor checks and maps the user ELF
     → user program runs the CVM cases → INT returns the bitmap
     → supervisor restores its tables and checks the result
~~~

When you follow the guide, keep the same supervisor ELF and pin for the named UEFI application. The user ELF belongs inside that supervisor and does not need a separate disk attachment.

## 3. Read the serial results

Look for these lines in order in the guest transcript.

~~~text
Umicom Kernel x64 separate user ELF mapped under the checked root
Umicom Kernel x64 separate user ELF returned through EXIT
Umicom Kernel x64 CVM baseline returned through EXIT
Umicom Kernel x64 breakpoint resumed on the boot stack
~~~

If the last two lines are missing, inspect `UmicomKernelX86BootStagedUserReport` with the exact supervisor ELF. A complete result has `value = 0x1ff` and shows that the exit was observed and the tables were restored. If the result is partial, the first clear bit identifies where the CVM cases stopped.

**Recap.** Keep the pinned supervisor, its embedded program's identity and the serial transcript together. Read the bitmap after the checked return.

[Previous · Follow the x64 CVM call and exit](194-follow-the-x64-cvm-call-and-exit.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/195-check-the-pinned-x64-cvm-boot.html)

[Next · Follow a VirtIO transmit buffer](196-follow-a-virtio-transmit-buffer.md)
