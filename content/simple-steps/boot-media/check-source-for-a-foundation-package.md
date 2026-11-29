<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/check-source-for-a-foundation-package.md

PURPOSE:
Practise matching a package to exact source review evidence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Find the source for an Umicom OS package

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

[Boot media guide](index.md) · [Check what an OS image is ready for](read-a-foundation-release-boundary.md)

When you share a Foundation image, the people who receive it need to know where to find corresponding source. First find the package. Then find its exact archive, licence evidence, patches and source location.

1. Find a Framework **release source inventory** for a reviewed Foundation build, or use the example below. The **target** list contains packages for the guest. The **host** list contains packages used by the build machine. An SBOM is a list of components and information about them.
2. Look in **target.packages** for **umicom-os-init**, the program that starts the Foundation. Read the version, archive and **sourceReview.status** together. If your example says **missing-review**, write down the question you would send to the OS maintainer.
3. Check **sourceReview.metadataComplete**. A true value means the package evidence fields and decisions were present and matched this capture. Continue with the separate checks for the published image, the source download and the actual guest results.

| Example observation | What to write on your worksheet |
| --- | --- |
| **umicom-os-init** has **missing-review** | Ask for the corresponding source record for this exact package and version. Keep the release check open. |
| **umicom-os-init** uses **captured-source** | Compare its reviewed source hash with the captured input manifest for this build. The local recipe gets its files from that capture. |
| A build tool is marked **host-only** in the review | Record who confirmed that the tool stays out of the distributed payload. |
| The approved row names an archive digest and a source offer | Copy the digest and the recipient’s source location. Ask the reviewer how to verify the download. |

Try changing the version on your worksheet. Explain why the same review entry cannot be carried across to that different version without new evidence.

[Continue by checking a Linux-libre archive](check-a-linux-libre-archive.md) to compare the source bytes and the separate publisher signature.

[Read the evidence in C](evidence-lab.md)
