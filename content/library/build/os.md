<!--
Umicom Bits2Banking
File: content/library/build/os.md

PURPOSE:
Build an operating-system image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build an operating-system image

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Choose the image contents and the machine it should run on. A kernel, user-space tools and a root filesystem each have a separate job.

## Start with a small working model

<!-- Preserve the earlier prompt for editorial review. The worked explanation below introduces the concept before the practical steps.
Draw a minimal image containing a kernel and one user program. Circle the item that must run before the user program can start.
-->
When a machine starts, its firmware prepares the hardware. A bootloader can then load the kernel into memory. The kernel sets up memory and execution for the first user program. That program can start services, such as the one that presents a login screen.

The kernel must start first. Later stages supply the files and services the program needs. The selected target determines which image-building steps apply.

## Compare two saved boot reports

A boot report records a past startup. Suppose the first report shows one of two planned services complete. A later report shows both complete. Before treating the difference as progress on the same build, check which source each report names.

1. In File Explorer, place copies of the reports in a folder as `earlier.report` and `later.report`. Open PowerShell in that folder. This example uses the installed `umicom-os.exe` on your command path.
2. Get the expected source identifier from the build record. It is a sequence of 64 digits and lowercase letters from `a` to `f`. Enter that value when the first line prompts you.

~~~powershell
$source = Read-Host 'Source identifier from the build record'
$first = (Resolve-Path -LiteralPath '.\earlier.report').Path
$second = (Resolve-Path -LiteralPath '.\later.report').Path
umicom-os.exe --compare-boot-reports-json $first $second --source $source
~~~

3. Look for `same_source` and the `before` and `after` sections. In this example, `completed` changes from 1 to 2. The reports describe two observations. They cannot establish that a service is running now.
4. If the command rejects the later report, check its source against the build record. Keep both reports unchanged. To compare different builds intentionally, omit `--source $source` and check the reported source difference.

[Return to the Kernel example](kernel.md#replay-a-decision)

[Open the first lesson](../../lessons/06-umicom/umicom-os-from-scratch/01-system-boundaries.md) · [Full project course](../../courses/umicom-os-from-scratch/index.html)

[Build from scratch](index.md) · [Library](../index.md)
