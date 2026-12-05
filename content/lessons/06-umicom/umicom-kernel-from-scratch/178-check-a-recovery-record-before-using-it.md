<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/178-check-a-recovery-record-before-using-it.md

PURPOSE:
Read the size and checksum fields in a bounded FAT16 recovery record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a recovery record before using it

When the Kernel updates a file, each affected sector has an original version and an intended version. The FAT16 host exercise saves both versions in a recovery record. Each version is 512 bytes. The record also stores the sector number and identifies the operation and the source image.

## 1. Read the length field

Open `tools/fat16-recovery-audit/tests/mutation_record_tests.c` in your local Kernel checkout. Find the `Golden` function. Its `golden` array holds a small record with one sector entry. The sketch shows the first 16 bytes of the record in hexadecimal.

~~~text
Offset  00 01 02 03 04 05 06 07 | 08 09 | 10 11 | 12 13 14 15
Bytes   55 4d 49 46 31 36 52 00 | 01 00 | 40 00 | 48 04 00 00
Field   Record name            | Ver.  | Header| Full length
~~~

The record puts the least significant byte first. The length bytes `48 04 00 00` give `0x448`, which is 1,096 bytes. Check it by adding 64 bytes for the header, 8 for the sector number, and 512 for each of the two versions.

## 2. Check the bytes before you trust the record

The reader compares the recorded length with the amount of data it received. It then checks the CRC, a value calculated from the bytes of the record. In the test, changing a single byte in either sector version should cause `UMICOM_FAT16_MUTATION_CHECKSUM`. A matching CRC still leaves two questions. Does the record name the expected operation, and does it belong to the image you are holding?

~~~text
Check the exact size → check the CRC → check the operation and image evidence
~~~

## 3. Run the two fixture cases

From your local Kernel checkout, use PowerShell or Bash with a C23 compiler, CMake 3.24 or newer, and Ninja. Run the three commands in order and stop on the first error. The tests handle byte arrays and need no disk image.

~~~text
cmake -S tools/fat16-recovery-audit -B build/fat16-recovery-audit -G Ninja
cmake --build build/fat16-recovery-audit
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_mutation_record[.](golden|checksum)$"
~~~

Look for `golden` and `checksum`. The first compares the whole encoded array with an independently prepared example. The second changes a byte and checks that the reader leaves its output untouched when it refuses the record.

**Recap.** A record needs the right length, intact bytes and trusted evidence tying it to an image. In the next lesson, choose which phase of a FAT16 write the record describes.

[Previous · Keep DMA pages until reset](177-keep-dma-pages-until-reset.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/178-check-a-recovery-record-before-using-it.html) · [Next · Recover the right stage of a FAT16 write](179-recover-the-right-stage-of-a-fat16-write.md)
