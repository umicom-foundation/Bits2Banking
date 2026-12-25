<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-formatted-fields-from-a-file.md

PURPOSE:
Write a report row and read its bounded text fields from the same stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read formatted fields from a file

A one-line report stores the status beside the number of checks.
Write the row with a format, then read the two fields back.

This exercise writes its own small row. Read [Write and read a text
file](write-and-read-a-text-file.md) first.

## 1. Picture the file and the two fields

```text
File row:        ready 3
First field:     ready
Second field:    3
```

`fprintf` writes a format to a file stream. `fscanf` reads from a file
stream using a format. Its result counts the fields it assigned.
Here two fields are required.

## 2. Save the program

Save as `scan_report.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/scan_report.c
 *
 * PURPOSE:
 *   Write a report row and read its bounded text fields from the same stream.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

static int read_fields(FILE *stream, char status[16], unsigned long *count)
{
    char digits[16];
    if (fscanf(stream, "%15s %15s", status, digits) != 2 ||
        digits[0] < '0' || digits[0] > '9') {
        return 0;
    }

    errno = 0;
    char *end;
    unsigned long value = strtoul(digits, &end, 10);
    if (*end != '\0' || errno == ERANGE) {
        return 0;
    }
    *count = value;
    return 1;
}

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one new file name, such as check-row.txt.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *stream = fopen(argv[1], "w+x");
    if (stream == NULL) {
        perror("Could not create the report row");
        return EXIT_FAILURE;
    }

    char status[16];
    unsigned long count = 0UL;
    int ok = fprintf(stream, "%s %u\n", "ready", 3U) >= 0 &&
             fseek(stream, 0L, SEEK_SET) == 0 &&
             read_fields(stream, status, &count);

    if (fclose(stream) != 0 || !ok) {
        fputs("Could not write and read back the row.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Status: %s\nChecks: %lu\n", status, count);
    return EXIT_SUCCESS;
}
```

The mode `"w+x"` opens a new file for both reading and writing. After
writing the row, `fseek(stream, 0L, SEEK_SET)` puts the stream back at
its beginning before you read.

Each `%15s` can write up to fifteen characters and a null character.
Both destination arrays have sixteen places. The program converts the
digit text with `strtoul` after the scan, so it can check the range and
that the complete token was numeric. The lesson controls the input by
writing the short row first. An importer for other people's files would
also check the entire row and reject overlong or trailing fields.

## 3. Build and read the result

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic scan_report.c -o scan_report.exe
.\scan_report.exe check-row.txt
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic scan_report.c -o scan_report
./scan_report check-row.txt
```

Expected terminal output (mock-up):

```text
Status: ready
Checks: 3
```

Open `check-row.txt` to see the single line `ready 3`. The program
prints the two fields on separate lines so you can check them easily.

## Separate reading a field from accepting it

A field is one part of a record. Reading two fields successfully still leaves a question. Is the second field a number from beginning to end?

1. In a practice copy, find the `fprintf` format `"%s %u\n"`. Change it to `"%s %ums\n"`. The extra letters are literal text.
2. Rebuild. Run with an unused filename. Open that file alongside the source.
3. Follow the second field into `strtoul`. Look at the character where conversion stopped.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Text editor · field boundaries</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">ready 3ms
^^^^^ ^^^
status count text
       ^
       conversion stops at m</pre></figure>

Both words fit in the buffers. The reader still rejects `3ms` because the conversion leaves letters behind. Width limits protect the destination space. They do not check the complete record format.

### Try it yourself

Restore the format and put two spaces between the fields. Should a new file still be accepted?

<details markdown="1">
<summary>Check your answer</summary>

Yes. Whitespace in the scan format can consume the extra space. For this exercise the writer produces one short controlled record. Reading two fields alone would not rule out a third field.

</details>

## Exercise and explanation

Change the count from `3U` to `5U` in `fprintf`. Rebuild and run with
a different output filename. The old file keeps three checks. The new
file should contain `ready 5`, and the terminal should report five.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
the second field of the known row is '3'; convert it to 3
```

**C:**

```c
unsigned long count = strtoul("3", NULL, 10);
```

**Java:**

```java
int count = Integer.parseInt("3");
```

**Umicom C:**

```c
int main(void) { return 3; }
```

**Python:**

```python
count = int('3')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3 for the fixed row. The integer examples return the known numeric field.

</details>

[Previous · Write and read a text file](write-and-read-a-text-file.md) · [Course contents](index.md) · [Next · Read a fixed record at an offset](read-a-fixed-record-at-an-offset.md)
