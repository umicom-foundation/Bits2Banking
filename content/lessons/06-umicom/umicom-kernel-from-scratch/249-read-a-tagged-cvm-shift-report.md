<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/249-read-a-tagged-cvm-shift-report.md

PURPOSE:
   Teach how to identify a checked-shift report before reading its case bits.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a tagged CVM shift report

Two Umicom Kernel diagnostic programs each run nine CVM checks. Both
can set the same nine low bits. To tell the reports apart, the checked-shift
program puts a **tag** in its result. A tag is a fixed value that identifies
the kind of report.

If you are new to case bits, start with
[Find the first unset CVM case bit](203-find-the-first-unset-cvm-case-bit.md).

## 1. Split the result into two parts

Start with the checked-shift result `0x534801ff`. The lower nine bits
show which cases passed. The upper part identifies the checked-shift
program. Use the bitwise AND operator `&` to keep only the bits you want.
A **mask** is a value whose set bits mark the positions to keep.

~~~text
Report from the guest     0x534801ff
Keep the nine case bits & 0x000001ff
Case bits                 0x000001ff

Report from the guest     0x534801ff
Keep the other bits     & 0xfffffe00
Profile tag               0x53480000
~~~

Both programs can report `0x1ff` in the case bits. The baseline
program returns that value on its own. The checked-shift program
returns the tag and the case bits together.

## 2. Type a small C program

Open an empty practice folder. In a text editor, save the program
below as `read-shift-report.c`. The first `if` checks the profile.
The loop starts at bit zero and stops when it finds a clear bit.
The expression `1 << bit` makes a mask with only that bit set.

~~~c
#include <stdint.h>
#include <stdio.h>

static void show_shift_report(uint32_t report)
{
    const uint32_t case_mask = UINT32_C(0x1ff);
    const uint32_t shift_tag = UINT32_C(0x53480000);

    if ((report & ~case_mask) != shift_tag) {
        puts("This is not a checked-shift report.");
        return;
    }

    const uint32_t cases = report & case_mask;
    for (unsigned bit = 0; bit < 9; ++bit) {
        if ((cases & (UINT32_C(1) << bit)) == 0) {
            const uint32_t prefix = (UINT32_C(1) << bit) - 1;
            if (cases == prefix)
                printf("First missing shift case: %u\n", 60 + bit);
            else
                puts("The case bits do not form an unbroken sequence.");
            return;
        }
    }

    puts("All nine shift cases passed.");
}

int main(void)
{
    show_shift_report(UINT32_C(0x000001ff));
    show_shift_report(UINT32_C(0x53480007));
    show_shift_report(UINT32_C(0x534801ff));
    return 0;
}
~~~

The runner stops at the first mismatch. That is why the example also
checks for a run of consecutive set bits. A bitmap with bit three set
while bit two is clear does not describe this runner's result.

## 3. Compile and run it

In PowerShell, open the folder where you saved the file. With GCC
installed, enter these commands.

~~~powershell
gcc -std=c17 -Wall -Wextra read-shift-report.c -o read-shift-report.exe
.\read-shift-report.exe
~~~

Use these commands in Bash.

~~~bash
gcc -std=c17 -Wall -Wextra read-shift-report.c -o read-shift-report
./read-shift-report
~~~

Your terminal should show the following three lines.

~~~text
This is not a checked-shift report.
First missing shift case: 63
All nine shift cases passed.
~~~

In the second example, the low bits are `0x007`. Bits zero, one and
two match selectors 60, 61 and 62. Bit three is clear, so start at
selector 63. Try changing `0x53480007` to `0x5348000b`; it sets bit
three while leaving bit two clear.

## 4. Find the report in the Kernel

Open `docs/CVM_NATIVE_SHIFT_CASES.md` in the Umicom Kernel checkout.
Use the Arm64 or x64 steps for the guest you have. Confirm the Kernel
recorded the user-mode exit before reading the report. Keep the
matching supervisor ELF and the serial transcript together.

For a partial x64 result, start by checking `observed`, `returned`,
and `restored` in `UmicomKernelX86BootStagedUserReport`. Then read
`value`. On Arm64, check `exitRecorded`, then read `bitmap` in
`UmicomKernelAarch64VirtCvmReport`.

## Review

Check the tag first. Read the case bits only after the tag matches
and the Kernel has recorded the exit. A clear bit points to the
first missing result in that profile.

[Previous · Verify a recovered FAT16 copy](248-verify-a-recovered-fat16-image.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/249-read-a-tagged-cvm-shift-report.html)
