<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/78-read-a-foundation-inventory-refusal.md

PURPOSE:
Trace a Foundation inventory refusal from a saved capture.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a Foundation inventory refusal

A Foundation guest checks the bytes in its package list and several program files before it starts services. If one input cannot be measured, the console may print a detail line naming that input. Then it prints `FOUNDATION_INVENTORY_ERROR`.

## Before you begin

Use `content/labs/native/foundation-inventory-refusal` in your course checkout. These two extracts are practice files. They show the first lines to read when the inventory is missing.

Open PowerShell or Bash in that folder.

## 1. Open two practice captures

```powershell
Get-Content -LiteralPath './missing-package.txt'
Get-Content -LiteralPath './unavailable-program.txt'
```

```bash
cat missing-package.txt
cat unavailable-program.txt
```

The first file shows a package-list refusal.

```text
UMICOM_INIT pid=1
UMICOM_INVENTORY_REFUSAL cause=package-file file=/usr/share/umicom/packages.json
FOUNDATION_INVENTORY_ERROR
```

The second shows a program-file refusal.

```text
UMICOM_INIT pid=1
UMICOM_INVENTORY_REFUSAL cause=program-file file=/usr/libexec/umicom-platform-check
FOUNDATION_INVENTORY_ERROR
```

## 2. Read the path and find the next check

In the first capture, `cause=package-file` names the inventory's package list. Look for `/usr/share/umicom/packages.json` in the matching bundle. In the second, `cause=program-file` names the platform-check program. A file can be present and still fail the measurement if it cannot be read or does not remain stable during the read.

![Diagram showing a package-list refusal and where to look in the matching bundle](../../../assets/illustrations/inventory-and-table/read-foundation-inventory-refusal.png)

## Exercise and explanation

Suppose you open a saved capture and see `FOUNDATION_INVENTORY_ERROR` with no preceding detail. Keep the full capture and the boot receipt. Check which Foundation image produced them. An older image can report the error without naming a file. On a successful run, the inventory line itself carries the source ID and digests.

Keep captures from later retries in separate folders. In the previous lesson, you matched a standalone Kernel serial capture to its checksum. The same habit helps here, with a Foundation boot receipt and bundle as the records for this route.

[Previous · Read one x86-64 Kernel handoff](77-read-one-x64-kernel-handoff.md) · [Course contents](index.md)
