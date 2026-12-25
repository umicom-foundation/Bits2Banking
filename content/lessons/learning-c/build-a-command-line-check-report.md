<!--
Umicom Bits2Banking
File: content/lessons/learning-c/build-a-command-line-check-report.md

PURPOSE:
Read a short local test log and report passed, failed and skipped checks separately.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build a complete command-line check report

You can now put together a complete command-line tool. It reads a
practice log and reports how many checks passed, failed, or were skipped.
The program reads the log without changing it.

## 1. Make the input file

Open your practice folder and create `check-results.txt` with the four
lines below. Press Enter after the last line and save it as plain text.

```text
pass
skip
fail
pass
```

The expected totals are two passed, one failed and one skipped.
Write the totals down before running the program. You can then check
whether the program agrees.

## 2. Make the program

Create `check_report_cli.c` and type the complete example.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/check_report_cli.c
 *
 * PURPOSE:
 *   Read a short local test log and report passed, failed and skipped checks separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Counts {
    unsigned passed;
    unsigned failed;
    unsigned skipped;
};

static int read_results(FILE *input, struct Counts *out)
{
    struct Counts counts = {0};
    size_t records = 0;
    char line[32];

    while (fgets(line, sizeof line, input) != NULL) {
        size_t length = strlen(line);
        if (records == 100U || length == 0U || line[length - 1U] != '\n') {
            return 0;
        }

        line[--length] = '\0';
        if (length > 0U && line[length - 1U] == '\r') {
            line[--length] = '\0';
        }

        if (strcmp(line, "pass") == 0) {
            ++counts.passed;
        } else if (strcmp(line, "fail") == 0) {
            ++counts.failed;
        } else if (strcmp(line, "skip") == 0) {
            ++counts.skipped;
        } else {
            return 0;
        }
        ++records;
    }

    if (ferror(input)) {
        return 0;
    }

    /* Publish the report only after checking all of the input. */
    *out = counts;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one check-results filename.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror("Could not open the check results");
        return EXIT_FAILURE;
    }

    struct Counts counts;
    int read_ok = read_results(input, &counts);
    int close_ok = fclose(input) == 0;
    if (!read_ok || !close_ok) {
        fputs("Could not read a complete check report.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Passed: %u\nFailed: %u\nSkipped: %u\n",
           counts.passed, counts.failed, counts.skipped);
    return EXIT_SUCCESS;
}
```

`main` checks the argument and opens the supplied file. `read_results`
walks through the records one line at a time. It removes the line
ending and uses `strcmp` to decide which field of the structure to
increase.

The input rules are small enough to check by hand. Each line needs a
terminating newline and must contain only `pass`, `fail`, or `skip`.
The program refuses incomplete lines, unrecognised records and files
with more than 100 records. A skipped check has a separate tally.

The local structure holds counts while the file is being read.
The result is copied back to `main` only after checking the full
input. `main` closes the file before showing the totals.

## 3. Compile, run and check each line

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic check_report_cli.c -o check_report_cli.exe
.\check_report_cli.exe check-results.txt
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic check_report_cli.c -o check_report_cli
./check_report_cli check-results.txt
```

![PowerShell terminal mock-up showing the command and the results Passed: 2, Failed: 1, Skipped: 1](../../assets/illustrations/learning-c/check-report-cli-result.png)

If the file cannot be opened, list the practice folder and compare
the full filename with your command. If the program rejects the report,
check the spelling of each record and the newline at the end.

## Reconcile the totals with the input file

A check can fail even when the program that reads the report works correctly. Use the four original lines to separate these two results.

1. Save a copy of `check-results.txt` as `second-results.txt`. Change only line 3 from `fail` to `skip`. Keep the final newline.
2. Run `.\check_report_cli.exe second-results.txt` in PowerShell or `./check_report_cli second-results.txt` in Bash.
3. Add the three printed counts. Compare the sum with the four input lines.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Report comparison · one changed line</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">              Original   Second file
Passed            2           2
Failed            1           0
Skipped           1           2</pre></figure>

One count goes down while another goes up. The sum remains four. You edited data, so the executable did not need to be rebuilt.

### Try it yourself

Change the last line in the copy to `PASS` and run again. Should this increase the passed count?

<details markdown="1">
<summary>Check your answer</summary>

The comparisons are case-sensitive. The reader rejects the unrecognised line. Restore lowercase `pass` and make sure the final Enter was saved before running again.

</details>

## Exercise and explanation

First add another `skip` on its own line and run the executable again.
Only the skipped count should increase, to two. Then try a line that
says `done`. The program should print the error and no totals, because
a partly counted report could give the reader the wrong result.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
count how many entries equal pass in pass, skip, fail, pass
```

**C:**

```c
unsigned passed = 1U + 0U + 0U + 1U;
```

**Java:**

```java
int passed = 1 + 0 + 0 + 1;
```

**Umicom C:**

```c
int main(void) { return 1 + 0 + 0 + 1; }
```

**Python:**

```python
passed = ['pass', 'skip', 'fail', 'pass'].count('pass')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $2, %eax
    ret
```

Result: 2 checks passed. The complete C program also counts and displays failures and skips.

</details>

[Previous · Update a terminal checklist with ncurses](update-a-report-with-ncurses.md) · [Course contents](index.md) · [Next · Check a report number and label before using them](check-the-number-and-label.md)

**Earlier route:** [Connect borrowed memory to bounded system input](11-bounded-spans-and-rejection.md).

<!-- The earlier Next link is retained here. The bounds lesson now leads to the systems reading. [Next · Connect borrowed memory to bounded system input](11-bounded-spans-and-rejection.md) -->

[Go directly to the SQLite lesson](read-a-check-count-with-sqlite.md).

<!-- This former Previous link is retained. The optional SQLite shortcut reaches the original destination. [Previous · Read a check count from SQLite in C](read-a-check-count-with-sqlite.md) -->
