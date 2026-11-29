---
title: Summarise three reconciliation batches
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/05-summarise-reconciliation-batches.md

PURPOSE:
Teach array bounds, a bounded count check, a loop and the SUM intrinsic.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Summarise three reconciliation batches

Three batches produced 120, 75 and 31 checked entries. Keep each count in an array, display the counts separately and then print the total.

## 1. Save the program

Save this as `summarise_batches.f90` in the same practice folder.

~~~fortran
program summarise_batches
    use, intrinsic :: iso_fortran_env, only: error_unit
    implicit none
    integer :: counts(3) = [120, 75, 31]
    integer :: batch

    if (any(counts < 0 .or. counts > 100000)) then
        write(error_unit, '(A)') 'A batch count is out of range.'
        stop 1, quiet=.true.
    end if

    do batch = 1, size(counts)
        write(*, '(A,I0,A,I0)') 'Batch ', batch, ': ', counts(batch)
    end do

    write(*, '(A,I0)') 'Total entries: ', sum(counts)
end program summarise_batches
~~~

## 2. Compile and check the report

**PowerShell**

~~~powershell
gfortran -std=f2018 -Wall -Wextra -fcheck=all -o .\summarise-batches.exe .\summarise_batches.f90
.\summarise-batches.exe
~~~

**Bash on Ubuntu**

~~~bash
gfortran-13 -std=f2018 -Wall -Wextra -fcheck=all -o summarise-batches summarise_batches.f90
./summarise-batches
~~~

The expected output is:

~~~text
Batch 1: 120
Batch 2: 75
Batch 3: 31
Total entries: 226
~~~

`SIZE` returns the number of elements. This array's first index is 1, so the loop visits all three positions. `ANY` reports whether an element is outside the allowed range. The example accepts at most 100,000 entries per batch, so its three-value total fits GNU Fortran's default integer with the build commands shown. `SUM` adds the validated values.

## 3. Check the refusal before the report

Replace `75` with `-1` and build again. The program should report `A batch count is out of range.` and exit with status `1`, without printing batch lines or a total. Check the status immediately afterwards with `$LASTEXITCODE` in PowerShell or `echo $?` in Bash. Restore `75` and build again to return to the worked result.

[Previous · Read a reconciliation count](04-read-a-reconciliation-count.md) · [Next · Read Fortran statements and keywords](06-read-fortran-keywords.md)
