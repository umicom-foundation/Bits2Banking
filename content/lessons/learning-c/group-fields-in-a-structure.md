<!--
Umicom Bits2Banking
File: content/lessons/learning-c/group-fields-in-a-structure.md

PURPOSE:
Keep a report name and its two counts together in an array of C records.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Group fields in a structure

A report may need a name, a planned count and a completed count.
A **structure** keeps these fields together, so a function can receive
the whole record.

## 1. Draw one record

```text
CheckReport
  name       Editor smoke checks
  planned    8
  complete   5
```

The name points to a string literal. The two counts are stored in the
record itself. The example holds the two complete report records in
one array.

## 2. Save the example

Save as `run_record.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/run_record.c
 *
 * PURPOSE:
 *   Keep a report name and its two counts together in an array of C records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct CheckReport {
    const char *name;
    unsigned planned;
    unsigned complete;
};

static void print_report(const struct CheckReport *report)
{
    if (report->complete > report->planned) {
        printf("%s: invalid counts\n", report->name);
        return;
    }

    unsigned pending = report->planned - report->complete;
    printf("%s: %u pending\n", report->name, pending);
}

int main(void)
{
    const struct CheckReport reports[] = {
        {"Editor smoke checks", 8U, 5U},
        {"Import checks", 4U, 4U}
    };
    size_t count = sizeof reports / sizeof reports[0];

    for (size_t index = 0U; index < count; ++index) {
        print_report(&reports[index]);
    }
    return 0;
}
```

`reports[index]` chooses one record. The ampersand passes its address.
Inside `print_report`, `report->name` means the same as
`(*report).name`. Use a dot when you have the structure itself and an
arrow when you have a pointer to it. `const` in the parameter says that
this function reads through the pointer without changing the record.

## 3. Build and run

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic run_record.c -o run_record.exe
.\run_record.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic run_record.c -o run_record
./run_record
```

Expected terminal output (mock-up):

```text
Editor smoke checks: 3 pending
Import checks: 0 pending
```

## Follow the second report through the function

There are two records in the array. Watch the same instructions produce a different answer when the pointer refers to the second record.

1. Find the row beginning with `"Import checks"`. Read its two counts in declaration order.
2. Compare 4 complete with 4 planned. The greater-than test is false.
3. Change the final value in this row to `5U`. Rebuild and compare the lines.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · invalid second record</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Editor smoke checks: 3 pending
Import checks: invalid counts</pre></figure>

The function returns early for the second record. That keeps a larger unsigned value from being subtracted from a smaller one. The first record stays valid.

### Try it yourself

Set the final value to `3U`. Which field does `report->complete` now read on the second call?

<details markdown="1">
<summary>Check your answer</summary>

It reads the second record’s value of 3. Four planned minus three complete gives `Import checks: 1 pending`. The arrow selects a field through a pointer.

</details>

## Exercise and explanation

Change the completed count in the second record from four to five.
It now prints `Import checks: invalid counts`. The first record still
prints three pending because each array element keeps its own fields.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
editor checks pending = 8 - 5
```

**C:**

```c
unsigned pending = reports[0].planned - reports[0].complete;
```

**Java:**

```java
int pending = 8 - 5;
```

**Umicom C:**

```c
int main(void) { return 8 - 5; }
```

**Python:**

```python
pending = 8 - 5
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $8, %eax
    subl $5, %eax
    ret
```

Result: 3 pending in the editor report.

</details>

[Previous · Name states with an enum](name-states-with-an-enum.md) · [Course contents](index.md) · [Next · Choose a union member with a tag](choose-a-union-member-with-a-tag.md)
