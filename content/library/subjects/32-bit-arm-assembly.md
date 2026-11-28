<!--
Umicom Bits2Banking
File: content/library/subjects/32-bit-arm-assembly.md

PURPOSE:
32-bit Arm assembly tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# 32-bit Arm assembly tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A 32-bit Arm addition can spell out the destination register and the source register separately. Drawing one box per register makes it clear which value changes.

## Trace the same addition on 32-bit Arm

1. Read this AArch32 instruction fragment.
2. The number sign marks an immediate value written in the instruction.
3. Track r0 after each line.

```text
mov r0, #2
add r0, r0, #1
```

The register holds 2 and then 3. Arm names the destination and the source explicitly in the second line. The 32-bit r0 spelling differs from the registers used in the AArch64 course.

[Follow the second worked example](../../courses/projects/read-a-program.html#32-bit-arm-assembly) · [Trace a write to W0](../../lessons/03-native-code/learning-aarch64-assembly/01-trace-a-register-write.md) · [Subject tutorials](index.md)
