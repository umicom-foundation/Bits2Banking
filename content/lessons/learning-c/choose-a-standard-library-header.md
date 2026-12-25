<!--
Umicom Bits2Banking
File: content/lessons/learning-c/choose-a-standard-library-header.md

PURPOSE:
Use the declarations in four standard headers to read and report a test count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a standard-library header

A small test report stores a status and a check count as text. In this lesson
you will use one library function to measure the status, one to turn the
count into a number and one to work with that number.

A **header** makes declarations, types and macros available to your source
file. A declaration tells the compiler how to call a function. The linked
library supplies the implementation. Read [how separate source files are
connected](15-headers-objects-and-linking.md) if these steps are new.

## 1. Find the header for the job

| Header | Reach for it when you need | Used here |
| --- | --- | --- |
| `<stdio.h>` | Terminal and file input or output | `printf`, `fputs` and `stderr` |
| `<stdlib.h>` | Conversions, allocation, sorting or process results | `strtol`, `EXIT_SUCCESS` and `EXIT_FAILURE` |
| `<string.h>` | Byte and string operations | `strlen` |
| `<math.h>` | Floating-point mathematics | `sqrt` |
| `<errno.h>` | A library error number when a function documents it | `errno` and `ERANGE` |

You have already used `printf` in other lessons. Here, the header table
shows where to look when you need a different job done.

## 2. Save and read the program

Save the file as `library_headers.c`. If you have the Visual Studio Code
command, open it with `code library_headers.c`. These two screenshots
show the same action in the earlier average exercise. The command and
the editor tab will use your new filename.

![PowerShell screenshot showing the command that opened the earlier average example](../../assets/screenshots/c-average-open-command.png)

![Author-supplied screenshot showing a blank average.c file in Visual Studio Code](../../assets/screenshots/c-average-empty-editor.png)

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/library_headers.c
 *
 * PURPOSE:
 *   Use the declarations in four standard headers to read and report a test count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char report[] = "ready";
    const char count_text[] = "25";
    char *end;

    errno = 0;
    long count = strtol(count_text, &end, 10);
    if (end == count_text || *end != '\0' || errno == ERANGE || count < 0L) {
        fputs("Expected a nonnegative count.\n", stderr);
        return EXIT_FAILURE;
    }

    printf("Status length: %zu\n", strlen(report));
    printf("Checks: %ld\n", count);
    printf("Square root of the count: %.1f\n", sqrt((double)count));
    return EXIT_SUCCESS;
}
```

`strtol` reads a base-ten whole number and leaves `end` pointing to the
first character it did not use. If `end` still points at the beginning,
there was no number. If `*end` is anything except the terminating null
character, part of the text remains. `ERANGE` catches a number too large
or too small for `long`. The test also rules out a negative input before
the program takes its square root.

`strlen` returns the number of bytes before the first null character.
For the ASCII status text `ready`, that is five. `%zu` prints a `size_t`
and `%ld` prints a `long`.

## 3. Build and compare the result

PowerShell:

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic library_headers.c -o library_headers.exe
.\library_headers.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic library_headers.c -lm -o library_headers
./library_headers
```

Expected terminal output (mock-up):

```text
Status length: 5
Checks: 25
Square root of the count: 5.0
```

On the Bash route, `-lm` names the maths library. Keep it after the
source file in the GCC command. If a build reports an undefined reference
to `sqrt`, check that the library appears in the link command.

## Where did the conversion stop?

A line of text can start with a number and still be unsuitable for a count. The library tells you where it stopped reading.

1. In `count_text` change `"25"` to `"25ms"`. Leave the quotation marks in place.
2. Read the call to `strtol`. It converts the two digits and leaves `end` pointing at the first letter.
3. Rebuild and run. Find the test that looks for the end of the string.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Debugger · after strtol</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">count_text      2   5   m   s   \0
                        ^
                       end
count          25</pre></figure>

The conversion found a number, but `*end` is `'m'`. The program requires the entire string to represent a count. It reports `Expected a nonnegative count.`

### Try it yourself

Try `"0"` and then `""`. Both conversions return zero. How does the code tell them apart?

<details markdown="1">
<summary>Check your answer</summary>

The digit advances `end`. An empty string leaves `end == count_text` because no digit was consumed. Restore `"25"` to see the square root again.

</details>

## Exercise and explanation

Replace `"25"` with `"25ms"`. The program rejects it because `end` points
to the `m`. Try `"36"` next. It is a whole number with nothing left after
it, so the program prints a square root of 6.0.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
measure the length of 'ready'
```

**C:**

```c
size_t length = strlen("ready");
```

**Java:**

```java
int length = "ready".length();
```

**Umicom C:**

```c
int main(void) { return 5; }
```

**Python:**

```python
length = len('ready')
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $5, %eax
    ret
```

Result: 5 bytes for the fixed ASCII text. The Umicom C and assembly examples return that known byte count.

</details>

[Previous · Connect declarations, source files and the linker](15-headers-objects-and-linking.md) · [Course contents](index.md) · [Next · Measure magnitudes and distances](measure-magnitudes-and-distances.md)
