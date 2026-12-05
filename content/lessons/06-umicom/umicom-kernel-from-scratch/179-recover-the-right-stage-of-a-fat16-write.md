<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/179-recover-the-right-stage-of-a-fat16-write.md

PURPOSE:
Explain why FAT16 Stage and Finish need separate recovery records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover the right stage of a FAT16 write

The example updates two sectors belonging to `FRAG.BIN`. First, Stage clears the clean flags in both FAT copies and changes the file bytes. Finish then restores the clean flags. A restart can leave the image at any point along that sequence.

## 1. Compare the three images

Use the sketch to predict which sectors must be recorded for each phase. The file data is the same at the end of Stage and Finish.

~~~text
Image          Primary FAT  Mirror FAT  FRAG.BIN data
Original       Clean        Clean       Original bytes
After Stage    Dirty        Dirty       Updated bytes
After Finish   Clean        Clean       Updated bytes
~~~

A record made from the original and finished images has entries for the two file sectors. Both endpoints have the same FAT flags, so those flag sectors are absent. Applying that record to the dirty Stage image leaves both flags dirty, even when all its file bytes already match.

## 2. Use a record for each phase

The fixture makes one record for Stage and one for Finish. To roll forward, copy the desired phase's intended sector data into a separate image. To roll back, copy its original sector data. For example, rolling back just Finish gives you the dirty image that existed after Stage.

~~~text
Stage record   Original image  → Dirty Stage image
Finish record  Dirty Stage image → Clean Finish image
~~~

The hosted example checks every recorded sector before it copies the image. A sector may match one complete version or a prefix of one version followed by the other. Unknown bytes stop the operation. The original image stays available so you can compare it with the result.

## 3. Try the interruption points

From the local Kernel checkout, reuse the host build from the previous lesson and run this command in PowerShell or Bash.

~~~text
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_mutation_replay[.]guest-fixture-restarts$"
~~~

The case compares the full 8 MiB fixture in both directions at 44 simulated interruption points. Open `tools/fat16-recovery-audit/tests/mutation_guest_restarts.inc` and find `stageOrder` and `finishOrder`. Stage records four sectors. Finish records two. Find where the test tries to apply the combined data-only record and checks that the independent verifier still refuses it as a finished image.

**Recap.** Record what changes within each phase, including changes that will be undone later. The example makes disposable copies in memory. Choosing the phase after a real outage requires trusted evidence of what reached storage.

[Previous · Check a recovery record before using it](178-check-a-recovery-record-before-using-it.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/179-recover-the-right-stage-of-a-fat16-write.html)

[Next · Follow a frame through a VirtIO receive queue](180-follow-a-frame-through-a-virtio-receive-queue.md)
