<!--
Umicom Bits2Banking
File: content/lessons/learning-c/write-and-read-a-text-file.md

PURPOSE:
Create a local verification note and distinguish successful reading from a stream error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write and read a text file

Save a two-line test note and read it back. You will give the program
a new filename on the command line. Choose a practice folder where
you can create your own files.

## 1. Choose the stream mode

A `FILE *` refers to a **stream**. C uses that stream to read or write
the open file. The mode tells `fopen` what access you want.

| Mode | Effect |
| --- | --- |
| `"r"` | Read a file that already exists. |
| `"w"` | Start an empty text file. Opening an existing file in this mode discards its contents. |
| `"wx"` | Create a new text file and refuse an existing name. |
| `"a"` | Add output at the end of a file, creating it if needed. |
| `"rb"` | Read bytes in binary mode. |

Use `"wx"` for the practice note so a second run with the same name
leaves the earlier file in place.

## 2. Save the whole program

Save as `write_report.c`.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/write_report.c
 *
 * PURPOSE:
 *   Create a local verification note and distinguish successful reading from a stream error.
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

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Provide one new file name, such as check-note.txt.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *output = fopen(argv[1], "wx");
    if (output == NULL) {
        perror("Could not create the report");
        return EXIT_FAILURE;
    }

    int written = fputs("Status: ready\nChecks: 3\n", output) != EOF;
    if (fclose(output) != 0 || !written) {
        fputs("Could not finish writing the report.\n", stderr);
        return EXIT_FAILURE;
    }

    FILE *input = fopen(argv[1], "r");
    if (input == NULL) {
        perror("Could not reopen the report");
        return EXIT_FAILURE;
    }

    char line[64];
    int displayed = 1;
    while (fgets(line, sizeof line, input) != NULL) {
        if (fputs(line, stdout) == EOF) {
            displayed = 0;
            break;
        }
    }
    int read_ok = !ferror(input);
    if (fclose(input) != 0 || !read_ok || !displayed || fflush(stdout) == EOF) {
        fputs("Could not finish displaying the report.\n", stderr);
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

`argc` is the number of argument strings. `argv[0]` names the program
in ordinary invocations. `argv[1]` is the filename supplied after it.
The check at the beginning requires that filename before the code
uses it.

`fputs` writes text. Check both the write and `fclose` because a
buffered write can fail when the stream closes. Then open the note for
reading. `fgets` reads up to the buffer limit or a newline. Here both
lines fit. The loop prints each chunk it receives. When `fgets`
returns `NULL`, `ferror` tells you whether it stopped because reading
failed.

## 3. Build, run, and look at the file

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic write_report.c -o write_report.exe
.\write_report.exe check-note.txt
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic write_report.c -o write_report
./write_report check-note.txt
```

Expected terminal output (mock-up):

```text
Status: ready
Checks: 3
```

Open `check-note.txt` in the editor. It should contain the same two
lines. If the program says it cannot create the file, check that
you are in your practice folder and choose a name that does not
already exist.

## Exercise and explanation

Run the program without a filename. It gives usage guidance before
opening a file. Run it with `check-note.txt` a second time. The
original note remains because the exclusive create refuses that name.
To practise again, provide another new filename.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
report the known count for the fixed input: 3
```

**C:**

```c
puts("Checks: 3");
```

**Java:**

```java
System.out.println("Checks: 3");
```

**Umicom C:**

```c
int main(void) { print(3); return 0; }
```

**Python:**

```python
print('Checks: 3')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3. The complete C program additionally writes, checks and reopens the note.

</details>

[Previous · Grow a table with realloc](grow-a-table-with-realloc.md) · [Course contents](index.md) · [Next · Read formatted fields from a file](read-formatted-fields-from-a-file.md)
