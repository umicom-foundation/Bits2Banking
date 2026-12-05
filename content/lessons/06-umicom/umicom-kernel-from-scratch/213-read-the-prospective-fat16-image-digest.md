<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/213-read-the-prospective-fat16-image-digest.md

PURPOSE:
Compare the resulting whole-image digest for both recovery directions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the prospective FAT16 image digest

Once the planner admits both files, it recovers a separate copy in memory. It gives you the SHA-256 value that copy would have. The two directions can be checked against different hand-prepared results.

## 1. Trace the torn sector

In the test fixture, only the first two bytes of sector 3 differ between the old and new sector. The interrupted copy has one byte from each.

~~~text
State                 First two bytes of sector 3
Original              24 25
Interrupted           42 25
Replacement           42 43
~~~

The numbers are hexadecimal. Rolling forward uses the replacement sector. Rolling back uses the original sector. The rest of the image is kept from the checked source.

## 2. Read the report fields

The sealed fixture is generation 2, operation 67, in slot 1. In either direction the planner reports one changed sector and one torn sector.

~~~text
generation         2
operation          67
slot               1
changed_sectors    1
torn_sectors       1
result_sha256      SHA-256 of the complete prospective image
~~~

The test computes the expected digest from `replacement.raw` for forward and `original.raw` for back. The result includes all sectors, so it covers the source bytes the recovery kept as well as the bytes it replaced.

## 3. Compare both directions on your computer

Keep the build from the previous lesson. Run these cases in PowerShell or Bash from the Kernel checkout.

~~~text
ctest --test-dir build/fat16-plan --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_recovery_plan[.](forward|back)$"
~~~

Expect two selected tests. If one fails, compare the reported generation and operation with the fixture first. Then check which result file belongs to the direction you selected. The command layout and input sizes are in `tools/fat16-recovery-audit/MUTATION_SLOT.md`.

**Recap.** A preview names the record and reports the digest of the full proposed copy. Keep the recovery direction with the result.

[Previous · Verify the two FAT16 recovery inputs](212-verify-the-two-fat16-recovery-inputs.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/213-read-the-prospective-fat16-image-digest.html)

[Next · Save the accepted Arm64 boot record](214-save-the-accepted-arm64-boot-record.md)
