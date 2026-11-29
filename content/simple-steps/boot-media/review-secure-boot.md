<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/review-secure-boot.md

PURPOSE:
Compare what UEFI firmware does with allowed, foreign and revoked signed files.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Read a Secure Boot decision

Secure Boot asks firmware to check an image before giving it control. A signature identifies the key used to sign the image. Firmware then checks whether it trusts that signer or forbids this particular image. In this exercise you read the results of three runs in a virtual machine.

Follow the three short examples below. If you have results from the [Umicom Secure Boot lab](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/secure-boot-qualification.md), use those logs alongside the examples.

1. Find `secureboot 1 setupmode 0` in each example. `1` means Secure Boot is on. `0` means firmware has left Setup Mode, where an operator can first enrol keys.
2. Find the trusted run's `load` line. Sixteen zeros mean firmware loaded the probe. Next find `probe-entered` and the successful `start` line. The entry marker tells you that firmware handed control to the probe.
3. Compare the foreign run. It uses a copy signed by a certificate outside the allowed list. Look for a refusal status followed by `start skipped`. The probe never reaches its entry marker.
4. Compare the revoked run with the trusted run. The signed probe file is the same. The new firmware variables contain its digest in the forbidden list. That one change makes firmware refuse the file.

## Read the example logs

The snippets show the lines relevant to this exercise. A full lab report also has the `db` and `dbx` lines for the allowed and forbidden lists.

### Trusted probe

```text
UMICOM_SB 1 secureboot 1 setupmode 0
UMICOM_SB 1 load 0000000000000000
UMICOM_SB 1 probe-entered
UMICOM_SB 1 start 0000000000000000
UMICOM_SB 1 end
```

### Foreign probe

```text
UMICOM_SB 1 secureboot 1 setupmode 0
UMICOM_SB 1 load 800000000000001a
UMICOM_SB 1 start skipped
UMICOM_SB 1 end
```

### Revoked probe

```text
UMICOM_SB 1 secureboot 1 setupmode 0
UMICOM_SB 1 load 800000000000001a
UMICOM_SB 1 start skipped
UMICOM_SB 1 end
```

Both refusals can have the same status. The three runs tell the full story because you know which files and firmware lists each run used. In the revoked run, the saved `dbx` contains the digest of the trusted probe.

## Compare the firmware settings

The Umicom lab starts from one blank virtual firmware template. Its preparation tool makes an allowed copy and a revoked copy. The allowed copy has a placeholder for an empty file. It leaves the trusted probe free to run. The revoked copy keeps that placeholder and adds one real digest for the trusted probe. The two copies use the same allowed signer list.

If you have the lab output, open `allowed-variables.json` and `revoked-variables.json`. Find `db` in both files and compare its `data` value. It should match. Find `dbx` and compare its `data` value. The revoked version contains extra data for the probe digest. Keep the original firmware template available for a fresh run.

**Check yourself.** Which pair of runs uses the same signed file? Which record shows that the change was in firmware policy? If a console ends before the witness's `end` marker, leave its outcome incomplete.

[Boot media guide](index.md) · [Review a separate virtual optical boot](os-optical-vm.md)
