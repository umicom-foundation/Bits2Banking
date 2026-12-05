<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/212-verify-the-two-fat16-recovery-inputs.md

PURPOSE:
Check the two exact file identities before planning a detached recovery.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify the two FAT16 recovery inputs

A recovery scratch file describes the sectors changed by one operation. The source image contains every sector, including those the operation did not touch. The planner needs both files. We will see why it checks the whole of each file before using either one.

## 1. Identify what belongs in the plan

Use the expected file sizes and SHA-256 values from the earlier record of the recovery inputs. A SHA-256 value is a fingerprint of the file bytes. The two files have their own values.

~~~text
Scratch file     Two sealed record slots and their exact bytes
Source image     Every sector in the copy, including sectors outside the record
Plan             Volume token, generation, operation and recovery direction
~~~

A correct slot checksum helps detect damage in the scratch store. It does not say which source file the operator meant. The plan needs the independently recorded whole-file fingerprints for that.

## 2. Follow a change outside the operation

Open `tools/fat16-recovery-audit/tests/mutation_plan_fixture.c` in the Kernel checkout. The operation changes sector 3. The fixture `untouched-sector.raw` differs from `torn.raw` at byte offset 2, which is in sector 0.

~~~text
Expected source    [sector 0: saved bytes] ... [sector 3: interrupted update]
Other source       [sector 0: one different byte] ... [sector 3: same update]
~~~

Both images have the same length. The record could still explain the bytes in sector 3 of the other source, but its complete file digest differs. The planner refuses it before trying to recover the sector.

## 3. Check the refusal locally

Open PowerShell or Bash in the Kernel checkout. Have CMake, Ninja and a C23 compiler on PATH. The matching Umicom Applications checkout supplies the shared Framework SHA-256 code.

~~~text
cmake -S tools/fat16-recovery-audit -B build/fat16-plan -G Ninja -DUMICOM_FAT16_PLAN_FRAMEWORK_SOURCE=../Umicom-Applications/framework
cmake --build build/fat16-plan --target umicom-fat16-recovery-plan
ctest --test-dir build/fat16-plan --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_recovery_plan[.]outside-record-change$"
~~~

Expect one test. It checks that the planner reports a source hash difference, leaves both input files unchanged and creates no destination. If CMake cannot find the digest source, check that the Framework path points to the actual checkout.

**Recap.** Check the scratch and whole image separately. A sector record explains changed sectors. A whole-file digest checks the bytes the record leaves alone too.

[Previous · Compare boot record addresses and reservations](211-compare-boot-record-addresses-and-reservations.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/212-verify-the-two-fat16-recovery-inputs.html) · [Next · Read the prospective FAT16 image digest](213-read-the-prospective-fat16-image-digest.md)
