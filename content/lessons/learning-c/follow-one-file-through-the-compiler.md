<!--
Umicom Bits2Banking
File: content/lessons/learning-c/follow-one-file-through-the-compiler.md

PURPOSE:
Keep a small test-plan calculation visible through GCC's build stages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow one C file through the compiler

A test plan counts each of 12 checks twice, once for each of two prepared
configurations. The program prints 24 planned checks. You will build it one
stage at a time and compare two versions of the assembly.

Before you begin, open your [C practice folder](foundations/01-set-up-the-c-tools.md).
It helps to have [built your first program](02-build-and-run-one-step.md)
and read [how a C program fits together](foundations/02-understand-c-building-blocks.md).

## 1. Save the file

Save the complete example as `stage_sample.c`. If you need a reminder of
where the filename appears, use the file tab shown below. The screenshot is from the previous lesson.

![Visual Studio Code showing the average.c tab from the previous lesson](../../assets/screenshots/c-average-empty-editor.png)

Your tab will read `stage_sample.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/stage_sample.c
 *
 * PURPOSE:
 *   Keep a small test-plan calculation visible through GCC's build stages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

#define REPORT_MULTIPLIER 2U

static unsigned planned_checks(unsigned complete, unsigned pending)
{
    unsigned subtotal = complete + pending;
    return subtotal * REPORT_MULTIPLIER;
}

int main(void)
{
    unsigned total = planned_checks(8U, 4U);
    printf("Planned checks: %u\n", total);
    return 0;
}
```

The line beginning with `#define` gives the preprocessor a name to replace.
Where the source says `REPORT_MULTIPLIER`, the preprocessor substitutes `2U`.
The `U` says this integer literal is unsigned. The `%u` in `printf` displays
an unsigned integer.

## 2. Stop after each stage

Use `gcc` from the Windows setup. On Ubuntu, replace `gcc` below with
`gcc-14` if that is the compiler installed in your practice environment.
Use a compiler that accepts `-std=c23`. These commands work in PowerShell
and Bash. Run one line at a time and stop if a command fails.

```text
gcc -std=c23 -E stage_sample.c -o stage_sample.i
gcc -std=c23 -Wall -Wextra -Wpedantic -O0 -S stage_sample.i -o stage_sample.s
gcc -c stage_sample.s -o stage_sample.o
```

| File | What to check in it |
| --- | --- |
| `stage_sample.i` | Open as text and find `planned_checks`. In the function, look for `2U` where the macro name used to be. The file also contains declarations introduced by `stdio.h`. |
| `stage_sample.s` | Open as text. Find the label for `planned_checks` and the instructions the compiler chose. |
| `stage_sample.o` | This binary object contains code, data and information for the linker. Leave it with the build files. |

## 3. Link and run

In PowerShell:

```powershell
gcc stage_sample.o -o stage_sample.exe
.\stage_sample.exe
```

In Bash:

```bash
gcc stage_sample.o -o stage_sample
./stage_sample
```

Expected terminal output (mock-up):

```text
Planned checks: 24
```

If you get a missing-file error, check that the previous stage made the
file named in this command. Keep the four output files in the same practice
folder while you are following the exercise.

## Which file still contains the original multiplier?

The source file contains the name `REPORT_MULTIPLIER`. The preprocessor has already replaced it by the time the compiler reads `stage_sample.i`.

1. Keep the successful build from Step 3. Change just `2U` in the definition to `3U` and save `stage_sample.c`.
2. Open the existing `stage_sample.i` as text. Search for `subtotal *`. Compare the line with your edit.
3. Repeat the command with `-E`. Reload the file in the editor, then repeat the remaining commands in Steps 2 and 3 in order.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Editor · two versions of stage_sample.i</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Before repeating -E
    return subtotal * 2U;

After repeating -E
    return subtotal * 3U;</pre></figure>

The old intermediate file held an earlier translation. Only the preprocessing command reads the edited source in this sequence. The next command reads the result of that step.

### Predict the new line on screen

You still have eight complete checks and four pending. What should the rebuilt program say? Restore the original definition when you finish.

<details markdown="1">
<summary>Check your answer</summary>

The subtotal is 12. With three configurations you should see `Planned checks: 36`. If it still says 24, check that you rebuilt the object and linked it into the executable you ran.

</details>

## 4. Compare an optimised build

```text
gcc -std=c23 -O2 -S stage_sample.c -o stage_sample_optimised.s
```

Search both `.s` files for `planned_checks` and `printf`. At `-O2` the compiler
may put the calculation directly into `main` and may work out 24 while it
compiles. The names or instructions can differ by version and processor.
Build the optimised executable as well. Its printed result should be the
same.

```powershell
gcc -std=c23 -O2 stage_sample.c -o stage_sample_optimised.exe
.\stage_sample_optimised.exe
```

```bash
gcc -std=c23 -O2 stage_sample.c -o stage_sample_optimised
./stage_sample_optimised
```

## Exercise and explanation

Change `REPORT_MULTIPLIER` to `3U`. Regenerate the build files in order. The
program should now print 36. If it still prints 24, check that you rebuilt
the object and linked it before running the executable.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
planned = (8 + 4) * 2
```

**C:**

```c
unsigned planned = (8U + 4U) * 2U;
```

**Java:**

```java
int planned = (8 + 4) * 2;
```

**Umicom C:**

```c
int main(void) { return (8 + 4) * 2; }
```

**Python:**

```python
planned = (8 + 4) * 2
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $8, %eax
    addl $4, %eax
    addl %eax, %eax
    ret
```

Result: 24 planned checks.

</details>

[Previous · Average three response times in C](average-three-response-times.md) · [Course contents](index.md) · [Next · Read and write one character in C](read-and-write-one-character.md)
