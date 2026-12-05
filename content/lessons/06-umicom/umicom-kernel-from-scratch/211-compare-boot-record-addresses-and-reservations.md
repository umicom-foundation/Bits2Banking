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

**Recap.** Read the exact spans and their containing reservation separately. A physical address in a report is information from the record.

[Previous · Read the exact boot handoff file](210-read-the-exact-boot-handoff-file.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/211-compare-boot-record-addresses-and-reservations.html)

[Next · Verify the two FAT16 recovery inputs](212-verify-the-two-fat16-recovery-inputs.md)
