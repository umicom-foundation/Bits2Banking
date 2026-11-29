<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/compare-signed-release-entries.md

PURPOSE:
Read the preparation and signature records for two Umicom Foundation boot files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Compare two signed boot files

A unified kernel image is an EFI file that carries a kernel, its first files and its boot options together. Signing the EFI file protects those parts as a unit. Umicom OS Foundation has separate signed entries for normal startup and recovery.

```text
Normal EFI file      kernel + first files + normal boot option
Recovery EFI file    kernel + first files + recovery boot option
```

## 1. Find the two modes

Use `prepared.json` and `signed.json` from the [Umicom Foundation signing workflow](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/signed-x64-release-entries.md). If you are reading without a lab, follow the checklist below and think about what each value proves.

1. Open `prepared.json` in a text editor. Find `entries`, then `normal` and `recovery`. Both were prepared using the same `bundle` record.
2. Compare the two `authenticodeSha256` values. They should differ because the two signed payloads use different boot options.
3. Find `source` in both records. It should match, so you can trace both modes back to the same Foundation inputs.

## 2. Follow one file through signing

1. Find `normal` in both records. Compare its `sha256` values. Adding the signature changes the whole file.
2. Compare its `authenticodeSha256` values. They should match. This digest measures the PE payload while excluding the signature table and the other fields that the Authenticode format omits.
3. Repeat for `recovery`. If an Authenticode digest changes between preparation and verification, take that result back to the person who prepared the files before trying to boot it.

## 3. Check what still needs evidence

Find `firmwareBoot` in `signed.json`. The value `not-run` says the signature has been checked and the firmware trial is still pending. To see which policy a virtual machine actually enforced, continue with [Read a Secure Boot decision](review-secure-boot.md).

## 4. Find the signed file inside its disk image

The [Umicom signed media guide](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/signed-x64-release-media.md) saves a second receipt called `media.json`. Each raw disk is one file on your computer. Inside it, a small EFI partition contains the signed file that x64 firmware looks for.

1. Find `images.normal.efi.sha256` in `media.json`. Compare it with `entries.normal.sha256` in `signed.json`. They should match.
2. Find `images.normal.disk.sha256`. This digest covers the entire `normal.img` file, including the partition tables and filesystem. Save it if you want to check that you are using the same disk later.
3. Repeat with the recovery image. The fallback filename inside that disk is also `EFI/BOOT/BOOTX64.EFI`. The digest tells you which signed file is actually there.

## 5. Check the firmware state during startup

Open the two console logs from the [Umicom trusted boot workflow](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/signed-x64-foundation-boot.md). In each, find the line that starts with `Umicom UEFI 1`. It should show `secureboot=1` and `setupmode=0`. The source should match your media receipt, and the normal and recovery mode names should differ.

```text
Firmware starts the signed file
  → Foundation reads the two EFI flags
  → Foundation reports which services ran
```

If the EFI line reports `unavailable`, the record tells you why the guest could not read the flags. If the boot report is missing, the EFI line alone does not tell you how startup ended.

## 6. Check what happens when the same payload is refused

Use `refusals.json` from the [Foundation release policy guide](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/qualify-signed-x64-release-policy.md). Start with `revoked-normal`. Revocation means the firmware has an explicit entry that disallows a file it could otherwise accept.

1. Find `candidateSha256`. Compare it with `entries.normal.sha256` in `signed.json`. They should match because this trial uses the original signed file.
2. Find `authenticodeSha256`. That is the PE digest added to `dbx`, the firmware's list of disallowed entries. The witness checks that the firmware sees the changed list.
3. Find `foreign-normal`. Its payload digest should match the normal entry. Its whole-file digest differs because an independent signer signed this copy. The firmware uses the original policy for this trial.
4. Open the two `console.log` files. Each should report a firmware refusal and `start skipped`. Repeat with the recovery cases. A missing log or a timeout leaves the result unknown.

**Check yourself.** Which digest changes when you add a signature to the same payload? Which record tells you whether the firmware was launched?
