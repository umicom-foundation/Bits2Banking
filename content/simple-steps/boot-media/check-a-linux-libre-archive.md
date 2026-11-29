<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/check-a-linux-libre-archive.md

PURPOSE:
Teach readers to distinguish source filename, exact bytes and publisher signature.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Check a kernel archive before building

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

[Boot media guide](index.md) · [Find the source for an Umicom OS package](check-source-for-a-foundation-package.md)

A kernel archive contains the source used to build a kernel. A digest is a value calculated from the file’s bytes. A publisher signature is a separate record that a reviewer can check using a trusted public key.

1. Start with the Umicom OS release boundary report for **GNU Linux-libre 6.12.119-gnu**. Write down both named inputs, the **archive** and its **signature**. If you have the native tool, run **umicom-os-release-boundary --kernel-source** to see their exact identities.
2. Imagine receiving two copies with the same archive name. A teammate renamed the second copy, and its bytes differ. Compare the row for this case below and explain what the tool can record.
3. Write another line for the publisher signature check. If only the byte comparison has been completed, mark signature verification **pending**.

| Archive filename | Archive byte match | What to do |
| --- | --- | --- |
| Matches the source record | Accepted | Check the signature separately and keep the source identity with the candidate. |
| Matches the source record | Refused | Set the copy aside and check where it came from. |

Try explaining the two examples to another learner. Ask them which fact would still need checking after both file digests match. Keep the source result separate from later normal and recovery boot results.

If an instructor gives you a prepared candidate, open **input-manifest.umi** in a text editor. Find **linux-tarball** and **linux-sha256**. Compare those fields with the reviewed archive. In **built.umi**, look for the record for the downloaded archive. You now have the recipe choice and the build's check of its input. Keep both beside the normal and recovery results.

[Check what an OS image is ready for](read-a-foundation-release-boundary.md)
