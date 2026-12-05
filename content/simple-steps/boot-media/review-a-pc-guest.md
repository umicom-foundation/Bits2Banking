<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/review-a-pc-guest.md

PURPOSE:
Show how to review the firmware and media for a virtual x86-64 PC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review a virtual PC before its first boot

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

When you switch on a PC, a small program starts first and looks for something
to boot. That program is called firmware. UEFI is a common type of PC firmware.
A virtual PC also needs firmware, even though its processor and drives are
provided by software.

## Choose what to boot

| What you have | Where to begin |
| --- | --- |
| An Umicom Kernel ELF for the RISC-V virtual board | [Boot Umicom Kernel in RISC-V QEMU](kernel-riscv-console.md) |
| An Umicom OS Foundation kernel and initial filesystem | [Boot the Foundation bundle directly](os-direct-boot.md) |
| An x86-64 UEFI ISO or an existing x86-64 UEFI raw disk | Continue below |

A UEFI ISO is an optical disc stored as a file. A raw disk image stores the
contents of a drive as a file. In both cases the guest starts from a file you
select, so you can practise without changing your computer's boot order.

## Prepare the files

1. Open PowerShell and run `umicom qemu targets`. Check that
   `pc-uefi-iso` and `pc-uefi-disk` appear. These profiles require a release
   of Umicom with the PC UEFI boot planner.
2. Find `qemu-system-x86_64.exe` in your installed QEMU folder. Keep its
   runtime files where the installer placed them.
3. Use an x86-64 firmware image that the supplier of your QEMU build documents
   as compatible with its q35 machine and the `-bios` option. Use a single image
   for this exercise. A separate firmware variables file needs a different
   launch configuration.
4. Choose an x86-64 ISO that supports UEFI boot. Keep the emulator, firmware
   and ISO in locations you control. Create an empty working folder, such as
   `C:\vm\work`.

## Review the configuration

Replace the sample paths with your own. In PowerShell, you can paste the whole
block at once.

```powershell
$qemu = 'C:\vm\qemu\qemu-system-x86_64.exe'
$work = 'C:\vm\work'
$firmware = 'C:\vm\firmware\uefi.fd'
$iso = 'C:\vm\media\guest.iso'
umicom qemu review-inputs --target pc-uefi-iso --qemu $qemu --directory $work --firmware $firmware --iso $iso --display sdl
```

In Bash, use the paths from your own computer.

```bash
qemu='/usr/bin/qemu-system-x86_64'
work="$HOME/vm/work"
firmware="$HOME/vm/firmware/uefi.fd"
iso="$HOME/vm/media/guest.iso"
umicom qemu review-inputs --target pc-uefi-iso --qemu "$qemu" --directory "$work" --firmware "$firmware" --iso "$iso"
```

Check the printed byte count and SHA-256 for each selected file. A SHA-256 is
a fingerprint of that file's contents. To use an existing raw disk image,
choose `pc-uefi-disk` and give its path with `--disk` in place of `--iso`.
Keep the firmware option in both cases.

If an input cannot be opened, check its full path and whether the folder or
file exists. If the UEFI profile is unavailable, check your Umicom version.
A successful review tells you which bytes were read. Only a guest boot can
show that the chosen firmware and medium work together.

## Observe a boot on Windows

When your QEMU build supplies the SDL display, run the PowerShell command again
with `review` in place of `review-inputs`. Copy the launch fingerprint it
prints. Change `review` to `run`, append `--expect` followed by that
fingerprint, and keep the other options the same. Type `resume` at the paused
session prompt. Look for the guest's boot menu or startup screen. Use the
guest's shutdown command when you are finished.

If the window does not open, check that the QEMU build includes the selected
display backend. A change to that option needs a fresh review. Disk writes
in this exercise go to a temporary overlay and disappear when QEMU exits.

[Boot media lessons](index.md) · [Virtual machine project guide](../../library/projects/virtual-machine.md)
