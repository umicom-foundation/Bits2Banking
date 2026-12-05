<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/237-resume-a-verified-package-after-reboot.md

PURPOSE:
Follow the Umicom C starter tool from a verified FAT16 stage to a launch after reboot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Resume a verified package after reboot

In the previous lesson, the Framework inspector was already available when the shell started. Here you will put another program on a test disk, stop after the copy, and finish the install on the next boot. The package contains the Umicom C starter tool, which can check a line such as `print("Build ready")`.

## 1. Match the staged file with the selected program

An ELF file contains instructions and describes how a loader should place them in memory. This exercise selects one RV64 ELF in advance. Its SHA-256 hash identifies the exact file used to build the guest. When you resume the install, the Kernel reads the staged file and checks every byte against the selected program.

~~~text
Selected ELF → copy and check → UMIPROG.NEW
                                     ↓
                                restart guest
                                     ↓
Read UMIPROG.NEW → match all bytes → rename to UMIPROG.ELF
                                     ↓
                              verify and launch
~~~

## 2. Leave the first copy staged

Open `docs/NATIVE_UMICOM_C_STARTER_TOOL.md` in the Kernel checkout. Use its PowerShell or Bash commands to build the starter tool and the pinned-package guest. Use a disposable copy of the FAT16 exercise disk. You will use the same copy and guest image on both boots.

At the Umicom prompt, use `disks` to find the disk slot. The example below uses slot 7 and partition 0. Replace the slot if your guest shows a different one. Enter each line separately.

~~~text
mountdiskrw 7 0 2044-02-29T23:58:56
pkgstage
diskrwls /
pkgverify
~~~

Expect `pkgstage=ok` and a listing for `UMIPROG.NEW`. `pkgverify` should report `not-found` because there is still no installed program at `UMIPROG.ELF`. Enter `unmountdiskrw` and `poweroff`.

## 3. Start again and finish the install

Boot the same guest image with the same disk. Mount the same partition. Enter `pkgresume`, then `pkgverify`. If both report success, enter `pkgrun` and wait for the tool to prompt you. Type this line and press Enter.

~~~text
print("Build ready")
~~~

The program should display `Build ready` and exit successfully. Try the listing again. The installed name is now `UMIPROG.ELF`. The two names let you see which step the installation has reached.

If `pkgresume` reports `changed`, the staged bytes differ from the selected file. If it reports `exists`, the installed filename is already occupied. Keep the disk copy and transcript so you can inspect what happened. To finish the successful exercise, use `pkgremove`, then `pkgverify`. Expect `not-found`. Unmount and power off.

The staged file survived a clean restart and the Kernel checked it before publishing the installed name. The same process cannot finish a partial copy. The package guide in the Kernel checkout has a separate recovery procedure for a failed disk write.

[Previous · Run an RV64 Framework application](236-run-an-rv64-framework-application.md) · [Course contents](index.md)

[Next · Follow a user TCP connection](238-follow-a-user-tcp-connection.md)
