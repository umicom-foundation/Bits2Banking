---
title: Read a reconciliation count
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/04-read-a-reconciliation-count.md

PURPOSE:
Read one integer, distinguish a conversion failure from an invalid value and display the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a reconciliation count

A reviewer wants to record the number of entries checked in a reconciliation batch. This program reads one count and prints it with a label.

## 1. Save the source

In the practice folder from [setup](01-set-up-fortran.md), save this code as `read_count.f90`. In Notepad, set **Save as type** to **All files** and choose UTF-8. In Nano, enter `nano read_count.f90`, paste the code, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~fortran
program read_count
    use, intrinsic :: iso_fortran_env, only: input_unit, output_unit, error_unit
    implicit none
    integer :: entries, read_status

    entries = -1
    write(output_unit, '(A)') 'Entries checked:'
    read(input_unit, *, iostat=read_status) entries

    if (read_status /= 0) then
        write(error_unit, '(A)') 'Enter one whole number.'
        stop 1, quiet=.true.
    end if

    if (entries < 0) then
        write(error_unit, '(A)') 'Enter a count of zero or more.'
        stop 1, quiet=.true.
    end if

    write(output_unit, '(A,I0)') 'Recorded entries: ', entries
end program read_count
~~~

## 2. Build and run it

**PowerShell**

~~~powershell
gfortran -std=f2018 -Wall -Wextra -fcheck=all -o .\read-count.exe .\read_count.f90
.\read-count.exe
$LASTEXITCODE
~~~

**Bash on Ubuntu**

~~~bash
gfortran-13 -std=f2018 -Wall -Wextra -fcheck=all -o read-count read_count.f90
./read-count
echo $?
~~~

Run the executable only after the compiler succeeds. Supply one integer on its own line.

| Input | Expected message after the prompt | Exit status |
| --- | --- | --- |
| `12` | Recorded entries: 12 | 0 |
| `0` | Recorded entries: 0 | 0 |
| `-1` | Enter a count of zero or more. | 1 |
| `closed` | Enter one whole number. | 1 |

## 3. Follow the checks

`ISO_FORTRAN_ENV` supplies names for the input, output and error streams. `IOSTAT` stores the result of the read. The program uses the count only after the read reports success and the count is nonnegative. The starting value of `-1` also prevents success if a list-directed input terminator such as `/` leaves the variable unchanged.

In `(A,I0)`, `A` prints text. `I0` prints the integer without extra padding. `STOP 1` tells the shell that the program declined the input. `QUIET` leaves the program's own error message as the output.

This exercise reads one list-directed item. That read can accept separators or ignore extra items on the line. The program expects one count by agreement. A tool that needs to reject every extra character must read and check the complete text line before converting it.

[Previous · Review the Fortran basics](03-review-the-fortran-basics.md) · [Next · Summarise three reconciliation batches](05-summarise-reconciliation-batches.md)
