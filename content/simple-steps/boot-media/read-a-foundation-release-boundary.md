<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/read-a-foundation-release-boundary.md

PURPOSE:
Teach learners to distinguish a passing Foundation boot from an approved release.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Check what an OS image is ready for

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

[Boot media guide](index.md) · [Review two RV64 Foundation boots](review-foundation-rv64.md)

Suppose the Umicom OS Foundation starts in normal and recovery mode. Those runs show what the reviewed image did in the emulator. Before publishing an edition, a contributor also needs the source and licence record for what people will receive.

1. Open **release-boundary.log** in a Foundation qualification archive. You can use the sample below if you have no archive.
2. Find **classification** and **production-promotion**. Copy both to your notes next to the two boot results.
3. Add one question for the release reviewer. For example, ask where a recipient can download the source and build instructions for the exact kernel in the image.

```text
classification=validation-only
kernel-source=upstream-linux
production-promotion=withheld
```

| Evidence | What to write |
| --- | --- |
| Normal and recovery consoles reached their expected states | The reviewed Foundation guest passed the recorded boot checks. |
| The release record shows **validation-only** | The recipe is available for development validation. Keep production publication pending. |

Try the same exercise with a classmate. One person plays the boot tester and the other plays the release reviewer. Hand over the three status rows, the image identity and your source question. The reviewer should be able to identify which result came from running the image and which decision needs further evidence.

[Continue by checking a package source review](check-source-for-a-foundation-package.md) · [Read the evidence in C](evidence-lab.md)
