<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/211-compare-boot-record-addresses-and-reservations.md

PURPOSE:
Read numeric boot spans and check which pages cover them.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare boot record addresses and reservations

The handoff keeps the image's exact length and its reserved pages in separate fields. A reservation tells the Kernel to leave that memory alone while it is still needed. Work with the Arm64 sample from the previous lesson.

## 1. Write down three start addresses

Read these lines of the report. The RAM and reserved counts each say one, so the first range has index zero.

~~~text
ram[0] address=0x0000000080000000 bytes=1048576
reserved[0] address=0x0000000080000000 bytes=16384
kernel address=0x0000000080001000 bytes=4096
firmware.kind=fdt
firmware address=0x0000000080002000 bytes=40
~~~

FDT stands for flattened device tree. The address points to the firmware span in the sample description. It does not point into the local file you just read. The checked reader leaves every physical address as a number.

## 2. Compare the exclusive ends

The end of a span is its start plus its length. This end is the first address outside the span. In the sample, the 16 KiB reservation starts at `0x80000000` and ends at `0x80004000`.

~~~text
Span          Start          First address outside
Reservation   0x80000000     0x80004000
Kernel        0x80001000     0x80002000
FDT           0x80002000     0x80002028
~~~

Both the entire Kernel and the FDT fit in this reservation. The image stops exactly where the FDT starts, so the two exact spans do not overlap. The record's firmware reservation rule applies when the firmware bytes lie in RAM.

## 3. Compare the Arm64 and x64 fixture reports

Keep the build from the previous lesson. The command below selects the exact Arm64 and x64 report checks. The x64 example uses an ACPI pointer and includes a small framebuffer descriptor.

~~~text
ctest --test-dir build/boot-handoff-audit --output-on-failure --no-tests=error -R "^kernel[.]boot_handoff_audit[.](arm-fdt|x64-acpi)$"
~~~

Expect two selected tests. Both compare the full report and check that opening the file leaves its bytes unchanged. If a test differs, read its first unexpected field and compare it with the input fixture in `tools/boot-handoff-audit/tests/make_fixture.c`. Use the linked Kernel and firmware from the same run if you compare a real boot record later.

## 4. Find space for one page

Suppose the loader needs a 4,096-byte page. The first 16,384 bytes of the Arm64 sample are reserved. The first possible start is the end of that reservation, `0x80004000`.

1. In PowerShell, open the Kernel checkout. Use the reader and sample file you created in the previous lesson.

~~~powershell
$reader = './build/boot-handoff-audit/umicom-boot-handoff-audit.exe'
$record = './build/boot-handoff-audit/lesson-record/boot record.bin'
& $reader --find-ram 4096 $record
~~~

2. Find the line beginning with `candidate`. It gives the first address where the page fits.

~~~text
candidate=0x0000000080004000 bytes=4096 alignment=4096 reserved-by-query=0
~~~

3. Keep the same page size and require its start address to be a multiple of 65,536. This rule is called **alignment**.

~~~powershell
& $reader --find-ram 4096 --alignment 65536 $record
~~~

The first possible start moves to `0x80010000`. Only the position changed. The page still needs 4,096 bytes. The reader compares numbers in the file. It leaves the memory untouched, which is why the report says `reserved-by-query=0`.

If you see a different start, check that you generated the `arm-fdt` sample. If a request cannot fit in one bank, the reader returns an error. Combining space on either side of a reservation would place part of the page over data in use.

**Recap.** Read the exact spans and their containing reservation separately. A physical address in a report is information from the record.

[Previous · Read the exact boot handoff file](210-read-the-exact-boot-handoff-file.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/211-compare-boot-record-addresses-and-reservations.html)

[Next · Verify the two FAT16 recovery inputs](212-verify-the-two-fat16-recovery-inputs.md)
