<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/201-recover-a-copy-from-a-sealed-fat16-record.md

PURPOSE:
Recover a separate FAT16 image from the exact sealed Stage or Finish record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover a copy from a sealed FAT16 record

The sample FAT16 update has two parts. Stage saves the updated report while the filesystem is marked dirty. Finish restores the clean flags after Stage is complete. Each part has its own sealed record. The host exercise starts from an interrupted image and recovers a separate copy in either direction.

## 1. Choose the exact record and direction

Open `tools/fat16-recovery-audit/tests/mutation_guest_store_restarts.inc` in the Kernel checkout. Find the two calls to `PublishPhase`. The first publishes operation 101 as generation 1. The second publishes operation 102 as generation 2.

~~~text
Admitted record             Roll back to              Roll forward to
Generation 1, Stage         Original image            Complete dirty Stage image
Generation 2, Finish        Complete dirty Stage      Complete clean Finish image
~~~

The fixture supplies the expected volume, generation and operation before recovery starts. That tells the tool which record to use with this image. A later valid record or an unexpected operation causes a refusal.

## 2. Follow one interrupted sector

Find the line that copies 21 bytes. It gives the current sector a prefix from the new version and leaves the rest as it was. Earlier steps may already have written other sectors.

~~~text
Source sector          [new prefix][old remainder]
Record gives           [complete old sector] and [complete new sector]
Roll forward supplies  [complete new sector] in a separate copy
Roll back supplies     [complete old sector] in a separate copy
~~~

The tool checks every affected sector before filling the output image. A value that belongs to neither version stops the operation. The destination and its report keep their previous values.

## 3. Verify both outcomes

Keep the host build from the previous lesson. In PowerShell or Bash, run the full fixture from the Kernel checkout.

~~~text
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_mutation_replay[.]detached-fixture-restarts$"
~~~

In the fixture, find `ReplaySealedPhase`. It compares the whole output with the expected image in both directions. It also checks the forward copy with the independent guest evidence reader. The test uses disposable memory images, so you can inspect the process without writing to an existing FAT16 volume.

**Recap.** Match the record to the exact operation, then check all affected sectors before writing the recovery copy.

[Previous · Inspect a FAT16 scratch file](200-inspect-a-fat16-scratch-file.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/201-recover-a-copy-from-a-sealed-fat16-record.html)

[Next · Compare CVM case results across guests](202-compare-cvm-case-results-across-guests.md)
