<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/205-check-which-firmware-ran-the-cvm-cases.md

PURPOSE:
Distinguish the linked RV64 diagnostic firmware from its two native user ELF files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check which firmware ran the CVM cases

The previous lesson used the normal system image and its console. This lesson uses the diagnostic image, which runs its checks automatically. A receipt is a file that records which bytes were present when the build captured their identities.

## 1. Find the two receipts

Use the RV64 CVM build in `docs/CVM_CONSOLE_EVIDENCE.md` in the Kernel checkout. Check the output directory for both receipts.

~~~text
qualification/identity.json
  Linked Kernel ELF and its direct firmware role

cvm-source-receipt.txt
  CVM runtime and the two user ELFs built at O0 and O2
~~~

The diagnostic passes the Kernel ELF to QEMU with `-bios`. The two user programs are already embedded in that ELF. They are the programs the Kernel starts in user mode.

## 2. Read the firmware digest

A SHA-256 digest is a short fingerprint computed from the bytes of a file. Keep the original image untouched while you record its digest. Run the first command in PowerShell or the second in a Bash shell with `sha256sum`, from the Kernel checkout.

~~~text
Get-FileHash -Algorithm SHA256 -LiteralPath build/riscv64-cvm-debug/bin/umicom-kernel.elf

sha256sum build/riscv64-cvm-debug/bin/umicom-kernel.elf
~~~

Compare the result with `directFirmware.sha256` in `qualification/identity.json`. PowerShell may show uppercase letters and the receipt may show lowercase. Compare the value without regard to letter case.

## 3. Read the result beside the receipts

Run the diagnostic test from the Kernel checkout after following the build procedure in the guide.

~~~text
ctest --test-dir build/riscv64-cvm-debug --verbose --no-tests=error -R "^kernel[.]riscv64[.]cvm$"
~~~

Look for `cvm.optimization=O0` and its case lines, then `cvm.optimization=O2` and its case lines. The guest prints `UMICOM_KERNEL_CVM_READY` at the end. Check that CTest also reports success. The runner checks that the firmware still has the expected digest after QEMU exits. If the receipt or image differs, rebuild the diagnostic and use a fresh run. Save the two receipts beside the transcript.

**Recap.** Keep the firmware identity, CVM receipt and case transcript together. Each records a different part of the same run.

[Previous · Match CVM console cases to a guest](204-match-cvm-console-cases-to-a-guest.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/205-check-which-firmware-ran-the-cvm-cases.html)

[Next · Restore an Arm64 page-table root](206-restore-an-arm64-page-table-root.md)
