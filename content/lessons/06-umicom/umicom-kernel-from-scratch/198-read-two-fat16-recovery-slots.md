<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/198-read-two-fat16-recovery-slots.md

PURPOSE:
Choose an intact FAT16 recovery record from two scratch slots.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read two FAT16 recovery slots

A recovery record saves the old and intended bytes of the sectors an operation changes. Think of an update to a reconciliation report. If power goes out while its file is being changed, the saved sector bytes can help a recovery tool make sense of the image. This exercise reads the records from an area separate from the FAT16 image.

## 1. Find the seal and the record

Open `tools/fat16-recovery-audit/MUTATION_SLOT.md` in the Kernel checkout. One slot holds 18 sectors. The first holds the seal, which gives the length, identity and checksums of the record that follows. A generation number tells the reader which record was published later.

~~~text
Slot 0       [seal][record and zero padding]
Slot 1       [seal][record and zero padding]

Each seal is one 512-byte sector.
The remaining 17 sectors hold that slot's record and padding.
~~~

An all-zero seal means the slot is empty. Old payload bytes may still be present behind it. A nonzero seal only counts when its contents agree with the complete record and its padding.

## 2. Compare a damaged slot with an unreadable slot

Open `tools/fat16-recovery-audit/fat16_mutation_store.c`. Follow the loop that reads both slots. The volume token identifies the expected image. If both records pass the checks, the reader checks that their generations are consecutive and their operation numbers increase.

~~~text
Slot 0                      Slot 1                      Result
Generation 7 is valid        Generation 8 is valid       Return generation 8
Generation 7 is valid        Slot bytes fail a check      Return 7 and report damage
Generation 7 is valid        A read of slot 1 fails       Refuse to choose
~~~

Read the second and third rows again. The second row has enough bytes to establish damage. The third leaves the slot's contents unknown. That distinction matters when you are choosing evidence to inspect before attempting recovery.

## 3. Try the two cases

Use PowerShell or Bash in the Kernel checkout. Build the host tool with your C23 compiler, CMake and Ninja.

~~~text
cmake -S tools/fat16-recovery-audit -B build/fat16-recovery-audit -G Ninja
cmake --build build/fat16-recovery-audit
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_mutation_store[.](damaged-newer|unreadable-second)$"
~~~

Open `tools/fat16-recovery-audit/tests/mutation_store_tests.c` to see how each condition is introduced. The successful test gets an owned copy of the record. The refused test checks that the output bytes stay as they were.

**Recap.** Before trusting a recovery record, check the complete slot, its volume and its generation.

[Previous · Check a VirtIO transmit capture](197-check-a-virtio-transmit-capture.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/198-read-two-fat16-recovery-slots.html) · [Next · Check FAT16 publication after an interruption](199-check-fat16-publication-after-an-interruption.md)
