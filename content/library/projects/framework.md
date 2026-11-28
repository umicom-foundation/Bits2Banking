<!--
Umicom Bits2Banking
File: content/library/projects/framework.md

PURPOSE:
Introduction to Umicom Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom Framework

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A shared library lets several applications use the same behaviour. Its public interface tells callers which inputs are accepted and where the result goes.

## Read a shared rule

1. Open the Framework activity lesson.
2. Trace a call from the console into the checked counter rule.
3. Compare what happens at zero with what happens at its upper limit.

Zero advances to one. At the documented limit the operation reports that the counter is full. Both callers can rely on the same rule.

[Open the step-by-step guide](../../lessons/umicom-development/01-introduction-to-c.md)

[Product source and documentation](https://github.com/umicom-foundation/umicom-framework/blob/main/README.md).

[Project user guides](index.md) · [Library](../index.md)
