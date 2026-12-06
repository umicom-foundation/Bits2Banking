<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/75-compare-edition-plans.md

PURPOSE:
Explain how the OS edition matrix compares one saved configuration with five plans.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare edition plans from one configuration

[Course contents](index.md) · [Previous: Read the target and host package lists](74-read-the-target-and-host-package-lists.md)

The same saved Foundation configuration can fit more than one edition. An **edition plan** lists the packages and startup mode an edition needs. The matrix reads one saved configuration, then checks it against minimal, recovery, developer, server and desktop.

## Prepare the saved configuration

Use a prepared Foundation workspace with a verified `configured.umi` record. Keep the path to the release-boundary tool, the workspace path, the source SHA-256 from preparation and the recorded Framework revision together. The [package lists lesson](74-read-the-target-and-host-package-lists.md) explains the other reports in the same workspace.

~~~text
Saved Foundation configuration
              |
              v
     Verified file identity
              |
              v
 minimal  recovery  developer  server  desktop
~~~

## Run the comparison

Use `x86_64` for the example. If your saved workspace targets RV64 or AArch64, use `riscv64` or `aarch64` instead. Enter the independently recorded values when prompted.

### PowerShell

~~~powershell
$tool = Read-Host 'Absolute path to umicom-os-release-boundary.exe'
$prepared = Read-Host 'Absolute path to the prepared workspace'
$source = Read-Host 'Prepared source SHA-256'
$revision = Read-Host 'Recorded Framework revision'
& $tool --edition-matrix x86_64 $prepared $source $revision
~~~

### Bash

~~~bash
read -r -p 'Absolute path to umicom-os-release-boundary: ' tool
read -r -p 'Absolute path to the prepared workspace: ' prepared
read -r -p 'Prepared source SHA-256: ' source
read -r -p 'Recorded Framework revision: ' revision
"$tool" --edition-matrix x86_64 "$prepared" "$source" "$revision"
~~~

## Read a stock x86-64 result

The report starts with `UMICOM_OS_EDITION_MATRIX 1`. A stock x86-64 configuration produces five rows. These are the decisions to look for.

| Edition | Decision | Reason |
| --- | --- | --- |
| Minimal | Compatible | The stock base includes OS init and the Framework probe. |
| Recovery | Compatible | The same configuration can use forced recovery. |
| Developer | Withheld | The developer plan requires the CVM configuration. |
| Server | Withheld | Networking, persistent accounts and service management still need review. |
| Desktop | Withheld | A graphics stack, desktop session and package set still need review. |

Use `compatible-count` to check the total. The `row-fields` line tells you the order of the tab-separated values in each `edition-row`. Record the configuration SHA-256 with the matrix. Use it to confirm which configuration a later report describes.

## Try a deliberate mismatch

With the same x86-64 workspace, rerun the command using `riscv64`. Each row should say `withheld` with `architecture-mismatch`, and the compatible count should be zero. Exit code 0 means the comparison finished. If the command reports stale inputs, check the workspace and the SHA-256 from preparation before trying again.

The matrix describes the saved configuration. For later evidence, follow [the qualification lesson](06-read-qualification-evidence.md) and record the actual build and guest result beside the matching configuration digest.

[Read this lesson in HTML](../../../courses/umicom-os-from-scratch/lessons/75-compare-edition-plans.html) · [Course outline](index.md) · [Next · Read the guide inside the guest](76-read-the-guide-inside-the-guest.md)
