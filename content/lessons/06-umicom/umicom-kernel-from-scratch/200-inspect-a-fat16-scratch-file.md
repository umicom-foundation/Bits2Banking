<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/200-inspect-a-fat16-scratch-file.md

PURPOSE:
Run the native scratch inspection and match the selected record to its volume.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect a FAT16 scratch file

The scratch file holds the two recovery slots from the previous lessons. The inspection command opens that file and reports the latest usable record. The FAT16 image stays separate. Start with the sample file so you can compare the output with known values.

## 1. Create the sample scratch file

Use PowerShell or Bash in the Kernel checkout. Build the host tool with a C23 compiler, CMake and Ninja. The `records` check runs the fixture that writes two sealed records to the build directory.

~~~text
cmake -S tools/fat16-recovery-audit -B build/fat16-recovery-audit -G Ninja
cmake --build build/fat16-recovery-audit
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_scratch_cli[.]records$"
~~~

The file is called `detached-scratch-roundtrip.raw`. If it is missing, read the result of the `roundtrip` case in the CTest output.

## 2. Supply the expected volume

The fixture uses an image size of 4,096 sectors and a volume token with the hexadecimal halves `0xb` and `0x4e`. For your own scratch file, get all three values from your saved publication record. The command needs those values to check that the sealed record belongs to the correct volume.

~~~text
PowerShell
./build/fat16-recovery-audit/umicom-fat16-recovery-scratch.exe ./build/fat16-recovery-audit/detached-scratch-roundtrip.raw 4096 0xb 0x4e

Bash
./build/fat16-recovery-audit/umicom-fat16-recovery-scratch ./build/fat16-recovery-audit/detached-scratch-roundtrip.raw 4096 0xb 0x4e
~~~

## 3. Read the selected record

The tool prints one JSON line. These are the fields to look for in the sample.

~~~text
Field             Value
status            ok
latest_slot       1
generation        2
operation         67
record_sectors    [7]
~~~

The numbers in `record_sectors` belong to the FAT16 image described by the record. The value in `latest_slot` identifies a slot in the separate scratch file. If the command reports a different volume, check the saved token and the filename.

**Recap.** Open the scratch file with the expected volume and read which generation, operation and sectors it contains.

[Previous · Check FAT16 publication after an interruption](199-check-fat16-publication-after-an-interruption.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/200-inspect-a-fat16-scratch-file.html) · [Next · Recover a copy from a sealed FAT16 record](201-recover-a-copy-from-a-sealed-fat16-record.md)
