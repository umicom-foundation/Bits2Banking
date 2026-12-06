<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/74-read-the-target-and-host-package-lists.md

PURPOSE:
Trace target packages and host tools to records from one prepared OS workspace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the target and host package lists

A build record can tell you which package version went into an OS image. It can also tell you which tool versions were used on the computer that built it. Keep those two lists separate. The person reading your notes should be able to match them to one prepared workspace.

## Setup recap

Use the prepared workspace from [Prepare a Foundation bundle](../../../simple-steps/boot-media/os-foundation-bundle.md). You need the `umicom-os-image` command, the workspace with `build/legal-info` in it, and the recorded source identifier for that workspace. Start with the saved manifests and keep their original columns intact.

## Read the saved lists

Run this command with the full path to your prepared workspace and its recorded source identifier.

~~~text
umicom-os-image legal-info-packages --output "/path/to/prepared" --source YOUR_DIGEST
~~~

Read the JSON result in the terminal. Under `target`, open the `packages` list and choose an entry. Write its `name` and `version` together. Read the `sourceArchive`, `sourceSite`, `license` and `licenseFiles` fields from the same entry. If you cannot find a saved archive, record that gap. The manifest describes the package entry and can be checked even when a supporting file is missing.

Repeat the lookup under `host`. Label that row **host tool**. A tool can help build the image without being installed in the target system.

## Record what needs another check

Run `legal-info-package-review` with the same path and identifier. Read `unrecorded` in each entry that needs attention. If `sourceArchive` is listed there, record the package name and version and ask for the archive used for that build. A completed report can return exit code `3` when a value or list is missing. If the command refuses the identity or cannot read a manifest, check the workspace path, source identifier and inputs first.

Try a paper example. Your target list records a library at version 2.4, and your host list records a compiler at version 19. The library’s archive is missing from the review. Your note should identify the library and version as a target package with an archive gap. Record the compiler separately as a host tool.

[Course contents](index.md) · [Next · Compare edition plans](75-compare-edition-plans.md) · [Previous · Review an executable before OS packaging](73-review-an-executable-before-os-packaging.md) · [HTML edition](../../../courses/umicom-os-from-scratch/lessons/74-read-the-target-and-host-package-lists.html)
