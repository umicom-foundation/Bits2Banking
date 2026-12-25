<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/record-pointers.md

PURPOSE:
Practise C topics 98–99, 102 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Walk through an array of structures

[C topic guide](outline.md) · Topics 98–99, 102

You already know how to read a single record. Now let a function work on one row of an array and check that a change to that row leaves the first one alone.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Array · two records</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">index   label      planned  complete
  0     Read          4         4
  1     Write         4         3
        ↑
        &amp;reports[1] points to this record</pre></figure>

A structure describes the fields in one record. An array places several records of the same type in order. The expression `&reports[1]` takes the address of the second record.

## Type the program

In your practice folder, create `reports.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

struct Report {
    const char *label;
    unsigned planned;
    unsigned complete;
};

static void show(const struct Report *row)
{
    if (row->complete > row->planned) {
        printf("%s: invalid count\n", row->label);
        return;
    }
    printf("%s: %u pending\n", row->label,
           row->planned - row->complete);
}

int main(void)
{
    struct Report reports[] = {{"Read", 4, 4}, {"Write", 4, 3}};
    size_t count = sizeof reports / sizeof reports[0];
    for (size_t i = 0; i < count; ++i)
        show(&reports[i]);

    struct Report *selected = &reports[1];
    if (selected->complete < selected->planned)
        ++selected->complete;
    show(selected);
    return 0;
}
```

[Open reports.c](../../../labs/native/c-outline/reports.c)

## Build and run

Open a terminal in the folder where you saved `reports.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra reports.c -o reports.exe
.\reports.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra reports.c -o reports
./reports
```

## Follow the result

1. Follow the two calls made by the loop. Read `row->complete` as `(*row).complete`.
2. The pointer `selected` now reaches the second record. Compare its counts before increasing the completed field.
3. Follow the final call to `show`. It reads the updated object directly.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Read: 0 pending
Write: 1 pending
Write: 0 pending</pre></figure>

The parameter of `show` points to a record it can only read through that pointer. The pointer in `main` can update the actual element. Neither operation copies the record.

### If your result is different

Use the dot when you have the record itself, as in `reports[1].complete`. Use the arrow for a pointer. Compare counts before subtracting unsigned values.

## Practise

**1.** Set the second completed count to 5 and rebuild. What changes?

<details markdown="1"><summary>Check your answer</summary>

<p>Both displays of the Write record say invalid count. The update condition is false. No subtraction takes place for that record.</p>

</details>

**2.** Replace `show(selected)` with `show(&reports[0])`. Did that undo the edit?

<details markdown="1"><summary>Check your answer</summary>

<p>No. It changes only which record is printed. Print both again to verify the second one still holds its updated count.</p>

</details>

[Previous · Choose a file function and check its result](stream-functions.md) · [All 120 topics](outline.md) · [Next workshop · Call a C function from a Qt window](qt-for-c.md)
