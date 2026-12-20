# Know which bytes you booted

A source commit is useful evidence, but a boot run consumes built bytes. The native image workflow hashes its captured input manifest and checks the image bundle. The QEMU executable and selected firmware are further inputs.

## Default and explicit firmware

The compatible boot API can use QEMU's packaged RISC-V default. That does not identify an exact OpenSBI artifact. The explicit API `UmiOsImageBootWithFirmware` instead takes an absolute firmware path, SHA-256 digest and byte count. It verifies that pin, copies the accepted bytes into a new result directory, passes the captured path to QEMU and checks the capture again after execution.

The CLI accepts `boot --firmware ABS --sha256 SHA256 --bytes NUMBER` alongside its existing bundle, QEMU, mode and result arguments. Supply all three fields. `firmware --file ABS --sha256 SHA256 --bytes NUMBER` checks the pin without launching a process.

## Inspect a declaration before capturing source

The native command `umicom-os-image profile --file ABSOLUTE_PROFILE_PATH` prints declared source names and version pins without creating build output. Its profile-text digest identifies the declaration, while preparation hashes a manifest of the actual captured source bytes. Edit a comment in one listed source file: the declaration can remain unchanged even though a new captured-input identity is required.

Read `include/umicom/os_image/profile.h` and `src/os_image/profile.c` in Framework. Inspection and preparation use the same bounded grammar. A valid profile is not evidence that its sources exist or that their licences have been reviewed.

### Check the profile before collecting source files

A profile is a list of files. The line for a source file can stay the same even when somebody changes the code inside that file.

1. Open a terminal where the image tool is on your search path. In the first command below, replace /work/umicomOS with the full path to your OS checkout.

   ~~~bash
   umicom-os-image profile --file /work/umicomOS/image/native/profile.umi
   ~~~

2. Read the file names. Save the 64 characters after profile-sha256= with your review notes. The linux-sha256 value belongs to the kernel archive.
3. Later, repeat the command with --sha256 and the value you saved. Replace REVIEWED_DIGEST with those 64 characters.

   ~~~bash
   umicom-os-image profile --file /work/umicomOS/image/native/profile.umi --sha256 REVIEWED_DIGEST
   ~~~

4. Look for profile-identity=matched. If the program refuses the file, compare the two revisions before accepting a new list.

For example, a maintainer adds plan_impact.h because plan.c includes that header. Adding its name changes the profile fingerprint. Editing a function inside plan.c leaves the list alone. Preparation reads the actual files and records a new source identifier for that second change.

If you see profile-order=descending, open the reported line and the one above it. In the same directory, dns_query_guest.h must come before dns_stream_guest.inc. Move the entire record so each size and digest stays with its file. Save with LF line endings and inspect the list again.

## Exercise

1. Read `include/umicom/os_image/boot_firmware.h` in Framework.
2. Find the pre-output and post-execution checks in `src/os_image/boot.c`.
3. Explain why the captured file is used rather than reopening the original source path for execution.
4. List what a matching digest does not establish: publisher authenticity, licence approval, compatibility or a secure boot chain.

The first explicit-firmware contract is for RISC-V QEMU `virt` direct-kernel runs. It does not certify x86 BIOS/UEFI, physical hardware or an installer. Obtain a reviewed compatible firmware artifact before attempting a real boot; this lesson does not supply an approved production image.

## Check where an x64 EFI loader starts

On an x64 UEFI disk, the fallback name is `/EFI/BOOT/BOOTX64.EFI`. A disk review can check the exact file and where its header says execution should begin. That entry address is measured from the image's load address.

Suppose an executable section starts at address 4,096. The header declares 384 bytes in memory and the file stores 512 bytes, including alignment padding. An entry at 4,288 is 192 bytes into the section, so it fits both limits. An entry at 4,480 is 384 bytes into the section. It lands just outside the declared memory range and the reviewer refuses it.

The OS disk reviewer performs this file check with `--check-efi-loader` when the installed Framework SDK supports it. Keep the file review and the guest boot result together so you can see what each one checked.

## Compare the saved loader receipt

Keep the values you reviewed in a record of your own. Include the disk checksum, root PARTUUID, loader checksum, loader byte count and entry RVA. When someone gives you a saved receipt, compare its values with that separate record.

~~~text
Reviewed disk, boot plan and loader
        |
        v
Independent values --> Saved receipt checker <-- Receipt text
                               |
                               v
                         Match or refusal
~~~

Suppose two loader files have the same byte count and entry address. A different checksum still means the checker refuses the receipt. Use `--efi-loader-receipt` to compare the saved text. The output says whether the fields agree and records that no image or EFI inspection ran during this comparison.

## Follow the loader into the Kernel

The loader gives the Kernel a description of memory and the loaded image. This transfer is the handoff. On an x64 test machine, the Kernel can write its progress to COM1, the first serial port. A terminal can save those lines in a text file.

~~~text
Umicom Kernel x64 handoff ready
Umicom Kernel x64 handoff export refused
Reason: export stack
~~~

1. Read the first line. The Kernel accepted the information supplied by the loader.
2. Read the second line. This build also tried to copy that information for a debugger. The copy stopped.
3. Read the third line. The stack is the memory used for active function calls. The export check could not confirm its location or bounds. Keep all three lines together.

The next lesson uses this same capture to separate the two results. You can follow the example without installing a virtual machine.

## Need an earlier explanation?

[Review the foundation concepts](../../00-getting-started/07-applications-os-and-kernel.md), then use the [connected learning map](../../../courses/learning-paths.html#os) for the longer written chapters. For C syntax or compiler commands, use the map's first-programming route before running this lab.

---

[Read this lesson in HTML](../../../courses/umicom-os-from-scratch/lessons/05-image-and-firmware-identity.html) · [Learning sequence](../../../start/learning-sequence.md)

[Previous: Keep rejected state separate from recovery](04-failure-and-recovery.md)

[Next: Separate a check from a release claim](06-read-qualification-evidence.md)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Umicom OS from Scratch](index.md)
