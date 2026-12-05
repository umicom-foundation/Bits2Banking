<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/230-read-a-fat16-file-length.md

PURPOSE:
Locate a directory entry in a synthetic FAT16 image and decode its little-endian file length.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a FAT16 file length

A FAT16 directory contains records that describe files. Each record is 32 bytes long. This exercise uses the Kernel test image to find one record and read a file length without opening the file itself.

## 1. Find the record

Open `tests/disk_inspection/fixture_layout.h` in the Kernel checkout. The test volume starts at sector 2,048. Its root directory starts 97 sectors later. The test image uses 512-byte sectors.

~~~text
Root directory sector      2048 + 97 = 2145
Root directory byte        2145 × 512 = 1098240
FRAG.BIN record            1098240 + 3 × 32 = 1098336
Length field               1098336 + 28 = 1098364
~~~

The fixture uses directory record 3, counting from zero. Inside that record, offsets 0 through 10 hold the short name. Offsets 28 through 31 hold the length.

## 2. Read just the four bytes

From the Kernel directory, enter the command for your terminal. Both commands read the test image from the repository.

~~~text
PowerShell
$image = [IO.File]::ReadAllBytes((Resolve-Path 'tests/fat16_file_commit/fixture.raw').Path)
($image[1098364..1098367] | ForEach-Object { '{0:x2}' -f $_ }) -join ' '

Bash
od -An -t x1 -j 1098364 -N 4 tests/fat16_file_commit/fixture.raw
~~~

Expect `14 05 00 00`. If you see different bytes, check the file path and the offset. The fixture files for the other disk tests can hold different data.

## 3. Decode the length

Little-endian puts the least significant byte first. Add its value to the next byte multiplied by 256. The last two bytes are zero in this example.

~~~text
14 05 00 00    0x14 + 0x05 × 256 = 20 + 1280 = 1300
13 05 00 00    0x13 + 0x05 × 256 = 19 + 1280 = 1299
~~~

The second row is the length used by the next lesson's test. Reducing the reported length by one byte still uses the same number of allocation units in this fixture.

**Recap.** The length is stored in four bytes at offset 28 in the record. In FAT16, read the lowest byte first.

[Previous · Read the queue after cancelling the sender](229-read-an-accepted-queue-after-sender-reap.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/230-read-a-fat16-file-length.html) · [Next · Compare a cached entry before writing](231-compare-a-cached-entry-before-writing.md)
