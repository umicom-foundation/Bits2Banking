<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/191-rename-a-report-and-check-it-after-reboot.md

PURPOSE:
Rename a report in the Umicom Kernel console and verify it after a new boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rename a report and check it after reboot

You have saved a reconciliation report and want to give it a clearer name. Rename it in the writable Kernel console, then restart the emulator and read the same disk through the read-only mount. That second check proves the report's name and contents came from the disk on a new boot.

## 1. Prepare the console

Open `docs/FAT16_MOUNTED_RENAME.md` in the Kernel checkout. Follow “Prepare a disposable disk” to build the RISC-V image, copy the fixture and launch QEMU with the copy attached. Use the same copy for both boots.

At the guest prompt, run `disks`. Use the slot number it reports in place of `7` if yours differs. Partition 0 is the first partition of the supplied fixture.

~~~text
mountdiskrw 7 0 2044-02-29T23:58:56
diskmkdir /WORK
diskcreate /WORK/NOTE.TXT
diskwrite /WORK/NOTE.TXT 0 "Reconciliation complete"
diskrename /WORK/NOTE.TXT REPORT.TXT
diskrwcat /WORK/REPORT.TXT
~~~

## 2. Read the result before closing

The second operand of `diskrename` is the new short name. `REPORT.TXT` stays inside `/WORK`. The rename is the fourth accepted operation after the directory, the file and its contents are created.

~~~text
diskrename=ok committed-operations=4
Reconciliation complete
~~~

If the new name already belongs to another file, the console reports `exists`. Choose another name and try again. If it reports a media failure, unmount for cleanup and keep the disk copy for inspection.

## 3. Reopen the copy on a fresh boot

Enter `unmountdiskrw`, then `poweroff`. Wait for QEMU to exit and follow “Reopen the same disk read-only” in the Kernel guide. In the guest, use the slot you see from `disks`, then compare the two paths.

~~~text
mountdisk 7 0
diskcat /WORK/REPORT.TXT
diskcat /WORK/NOTE.TXT
unmountdisk
poweroff
~~~

The first path should show the original text. The second should return `not-found`. If neither path opens, check the slot and confirm QEMU is using the same copy you changed in the first boot.

**Recap.** Check the new name in the writable mount, then reopen the same disk read-only and check both names again.

[Previous · Read a FAT16 short-name change](190-read-a-fat16-short-name-change.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/191-rename-a-report-and-check-it-after-reboot.html)

[Next · Follow one CVM program across two architectures](192-follow-one-cvm-program-across-two-architectures.md)
