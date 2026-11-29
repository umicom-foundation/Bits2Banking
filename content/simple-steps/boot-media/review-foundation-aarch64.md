<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/review-foundation-aarch64.md

PURPOSE:
Follow the ARM64 Foundation image from its board description to its two guest outcomes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Boot the ARM64 Foundation in QEMU

ARM64, also called AArch64, is the name of a processor architecture. The QEMU `virt-8.2` board is a virtual computer. Its device tree is a compact list of the devices Linux needs to find, including the serial port you use to read the guest's output.

1. Build the stock AArch64 bundle with the [ARM64 Foundation walkthrough](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/native-image-workflow.md#build-and-boot-the-aarch64-foundation-board). Follow each command in order. Look for `Image`, `umicom-rootfs.cpio.gz`, `image.umi` and `input-manifest.umi`. Check that `image.umi` says `aarch64` on its `arch` line.
2. Start the normal VM using the command in that walkthrough. Keep its output directory separate from the bundle. Open `board.umi`. Find the machine, CPU, loader and `dtb-file` fields. The `board.dtb` file gives the loader the base device tree for this board.

   ~~~text
   QEMU virt-8.2 and board.dtb
       ↓ loader starts the ARM64 Linux Image
   Linux opens the initial filesystem
       ↓ Umicom Foundation writes its report to serial
   console.log
   ~~~

3. Repeat in recovery mode with a new output directory. Compare `console.log` in the two directories. Normal startup completes the `platform-check` and `framework-probe` services. Requested recovery completes zero services and reports the reason `requested`. Look for `UMICOM_SHUTDOWN` in both logs.
4. Check that each `result.umi` reports `passed`. The `board.umi` file describes what was prepared. The result tells you whether Linux actually reached the intended mode. If no guest starts, check `board-dump.log` and make sure you selected the AArch64 QEMU executable with the `virt-8.2` machine.

**Check yourself.** Which file tells Linux where to find the serial device? Why should you read `image.umi` when another architecture also has a file named `Image`?

## Try moving a checked board kit

1. Use the [board kit walkthrough](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/native-image-workflow.md#pack-and-replay-the-aarch64-board-kit) to pack the bundle and its loader. Open the new folder. Find `bundle/`, `board/`, `loader.bin` and `kit.umi`. Save the printed kit digest in a separate file before copying the kit.
2. Copy the whole kit to a new folder and run the verification command with the saved digest. A successful check shows that the copied bytes agree with the original record. The check does not start a VM. If it fails, keep both folders and compare the files named in the walkthrough.
3. Boot the moved kit in normal mode and then in recovery mode. Read `kit-source.umi` in both result folders. The same kit digest should appear in both. Next read the two console logs. The kit stays the same while the normal and recovery outcomes differ.

[Boot media guide](index.md) · [Compare the RISC-V Foundation route](review-foundation-rv64.md)
