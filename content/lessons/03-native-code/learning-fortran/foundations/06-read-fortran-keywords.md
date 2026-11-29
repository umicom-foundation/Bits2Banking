---
title: Read Fortran statements and keywords
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-fortran/foundations/06-read-fortran-keywords.md

PURPOSE:
Explain contextual Fortran 2018 keywords and group the forms used in this course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read Fortran statements and keywords

Fortran 2018 uses the position of a word in a statement to tell what it means. A statement keyword is available as a name elsewhere. For example, `integer :: read` declares a variable called `read`. At the start of a statement that reads input, `READ` has its language meaning. Choose distinct names such as `entries` to make the code easier to read.

## Statement forms

| Word or form | What it does | Example |
| --- | --- | --- |
| `CALL` | Runs a subroutine | `call print_report(entries)` |
| `CHARACTER` | Declares text | `character(len=12) :: label` |
| `CONTAINS` | Introduces procedures inside a program or module | `contains` |
| `DO … END DO` | Repeats the enclosed statements | `do batch = 1, size(counts)` |
| `ELSE` | Selects the fallback branch of an if construct | `else` |
| `IF … THEN … END IF` | Runs a branch when its condition is true | `if (entries < 0) then` |
| `IMPLICIT NONE` | Requires explicit declarations for variables | `implicit none` |
| `INTEGER` | Declares a whole-number value | `integer :: entries` |
| `LOGICAL` | Declares a true or false value | `logical :: finished` |
| `MODULE` | Begins a program unit that shares declarations or procedures | `module close_reports` |
| `PROGRAM … END PROGRAM` | Names and delimits a main program | `program read_count` |
| `READ` | Reads input using a list or format | `read(input_unit, *, iostat=read_status) entries` |
| `REAL` | Declares a floating-point value | `real :: elapsed_hours` |
| `STOP` | Ends execution with an optional code | `stop 1, quiet=.true.` |
| `USE` | Brings names from a module into scope | `use, intrinsic :: iso_fortran_env, only: input_unit` |
| `WRITE` | Writes a value using a format | `write(*, '(A,I0)') 'Entries: ', entries` |

## Use the form in front of you

`IOSTAT=` and `QUIET=` name particular controls on a statement. `LEN=` names the length parameter of a character declaration. Each depends on where it is written. `SUM`, `SIZE` and `ANY` are intrinsic functions, which means the language provides them for you to call.

Some older source files use **fixed form**, where columns carry meaning. The course examples use free form. Check the source format before moving lines between old and new files.

[Previous · Summarise three reconciliation batches](05-summarise-reconciliation-batches.md) · [Next · Connect Fortran values to the C contract](../02-connect-values-to-c.md)
