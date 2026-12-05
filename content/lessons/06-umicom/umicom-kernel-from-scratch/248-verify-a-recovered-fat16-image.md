<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/248-verify-a-recovered-fat16-image.md

PURPOSE:
   Teach how to check a detached recovery result without changing a disk image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify a recovered FAT16 copy

A disk image is a file that holds the bytes of a disk. Recovery may
replace a few sectors while leaving the rest of the image alone. Before
you trust a recovered copy, check that the changed sectors have the
expected bytes and that the other sectors still match the source.

## 1. Keep the three files straight

The source image is the saved copy from before this recovery attempt.
The scratch file holds a sealed record of the affected sectors and their
before and after bytes. The candidate image is a separate file that
already contains the proposed recovery.

~~~text
Scratch record ──┐
                 ├── Compute the expected image in memory
Source image ────┘                    │
                                      │ Compare every byte
Candidate image ──────────────────────┘
~~~

A **SHA-256 hash** is a fixed-length value computed from a file's bytes.
Keep the source and scratch hashes recorded for the recovery decision.
The planner checks those two inputs first, then compares the candidate
with the expected result. An extra byte at the end of the candidate
also counts as a difference.

## 2. Compare two small files in C

Save the program below as `compare-copy.c`. It opens both files in
binary read mode. With `fgetc`, each byte comes back as an integer, so
the end-of-file value can be distinguished from every byte. The output
reports the zero-based offset of the first difference.

~~~c
#include <stddef.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Usage: compare-copy EXPECTED COPY\n", stderr);
        return 2;
    }

    FILE *expected = fopen(argv[1], "rb");
    if (!expected) {
        perror(argv[1]);
        return 2;
    }
    FILE *copy = fopen(argv[2], "rb");
    if (!copy) {
        perror(argv[2]);
        fclose(expected);
        return 2;
    }

    size_t offset = 0;
    int status = 0;
    for (;;) {
        int left = fgetc(expected);
        int right = fgetc(copy);
        if (ferror(expected) || ferror(copy)) {
            status = 2;
            break;
        }
        if (left != right) {
            status = 1;
            break;
        }
        if (left == EOF)
            break;
        ++offset;
    }

    if (fclose(expected) != 0)
        status = 2;
    if (fclose(copy) != 0)
        status = 2;

    if (status == 0)
        printf("Match: %zu bytes\n", offset);
    else if (status == 1)
        printf("First difference at byte %zu\n", offset);
    else
        fputs("Could not read and close both files\n", stderr);

    return status;
}
~~~

This short program teaches the comparison step. The Umicom Kernel
recovery tool also checks the sealed record, both input hashes and the
image length before it accepts a candidate.

## 3. Try it with two small files

Open a new, empty practice folder. Save the C source there, then open
PowerShell in the folder and enter these commands.

~~~powershell
gcc -std=c17 -Wall -Wextra compare-copy.c -o compare-copy.exe
[IO.File]::WriteAllBytes((Join-Path $PWD 'expected.raw'), [byte[]](65, 66))
[IO.File]::WriteAllBytes((Join-Path $PWD 'candidate.raw'), [byte[]](65, 66, 88))
.\compare-copy.exe expected.raw candidate.raw
~~~

Use these commands if your terminal runs Bash.

~~~bash
gcc -std=c17 -Wall -Wextra compare-copy.c -o compare-copy
printf 'AB' > expected.raw
printf 'ABX' > candidate.raw
./compare-copy expected.raw candidate.raw
~~~

Your terminal should show the first difference. Bytes 0 and 1 are
equal. Byte 2 exists only in the candidate.

~~~text
First difference at byte 2
~~~

Repeat the command with `expected.raw` as both arguments, using the
same executable. This time the output should be `Match: 2 bytes`.

## 4. Follow the Kernel verification steps

In the Umicom Kernel checkout, open
`tools/fat16-recovery-audit/RECOVERY_PLAN_RECEIPT.md` and find
**Verify an existing recovered copy**. Start with the hosted fixture
and keep your saved images separate from your practice files.

First try a candidate that matches the expected result. Look for
`"verified_result":true` in its receipt. Then compare a candidate
whose recovered sector is correct but whose other bytes differ.
The tool should refuse the copy and print a diagnostic. Keep all
three inputs so you can find the byte that caused the refusal.

## Review

Keep the original image, sealed record and recovered copy separate.
Use the hashes recorded for the first two files. Read every byte of
the candidate, check for extra bytes and keep the receipt with the copy
that passed the comparison.

[Previous · Refresh a VirtIO display](247-refresh-an-owned-virtio-scanout.md) · [Course contents](index.md)

[Next · Read a tagged CVM shift report](249-read-a-tagged-cvm-shift-report.md)
