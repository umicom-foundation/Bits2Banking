<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/08-inside-the-string.md

PURPOSE:
Use an explicit byte count to preserve an embedded zero in a rejected input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a zero byte inside the input

**Why does strlen miss part of the test file?**

## 1. Mark both zeros

The array contains `43. Nested`, a zero byte, `loops` and a newline. C also adds a final zero after the literal. Mark the zero inside the input separately from the one supplied by C.

![Count what reaches the stream. Input      zero byte         1](../../../assets/illustrations/c-workshop/score-series/reader-check-08-trace.svg)

## 2. Read `check-zero-byte.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c)

Save [check-zero-byte.c](../../../labs/native/score-series/check-zero-byte.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-line.h"
#include "course-sample.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char data[] = "43. Nested\0loops\n";
    size_t bytes = sizeof data - 1;
    printf("String length %zu\nBytes supplied %zu\n", strlen(data), bytes);
    FILE *io = sample_bytes(data, bytes);
    if (!io)
        return 2;
    /* Preallocate enough for this sample so a growth failure cannot pass. */
    struct course_line row = {malloc(64), 0, 64, 0};
    if (!row.text) {
        fclose(io);
        return 2;
    }
    enum course_read state = read_course_line(io, &row);
    int refused = state == COURSE_FAILURE && !ferror(io);
    free(row.text);
    if (fclose(io))
        return 2;
    printf("Rejected at the zero %d\n", refused);
    return !refused;
}
```

The first zero stops `strlen` after ten bytes. `sizeof data - 1` excludes the last terminator only. It sends 17 bytes to the temporary stream, including the zero inside the title. The reader rejects that input. Reserving 64 bytes first removes the need to grow the buffer during this check.

## 3. Build and check the result

Choose one terminal in the folder containing `check-zero-byte.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-zero-byte.c course-line.c course-sample.c -o check-zero-byte.exe
.\check-zero-byte.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-zero-byte.c course-line.c course-sample.c -o check-zero-byte
./check-zero-byte
echo $?
```

**Expected result**

![Check the actual sample size. Rejected at the zero 1](../../../assets/illustrations/c-workshop/score-series/reader-check-08-result.svg)

The check expects a refusal without a stream error. No text from the rejected buffer is printed.

**Try it yourself.** Pass `strlen(data)` instead of `bytes` to `sample_bytes` for one run. The temporary file now ends after `Nested`. The test should fail because it never supplied the byte it intended to check. Restore `bytes`.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](07-tab-at-the-desk.md) · [Episode 536](../../../videos/scripts/meet-umicom/536-inside-the-string.md) · [Next](09-read-past-a-change.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Preserve bytes after an embedded zero when preparing a test.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test a zero byte inside a sample

A file can contain a zero byte before its end. A C string ends at its first zero. You need the whole sample to reach the reader, including the byte it should reject.

## 1. Compare the two lengths

Write `5,` and `A` first. The escape `\0` supplies a zero byte. After that come B and a line feed. C adds a separate terminating zero at the very end of the array. Count all seven places, then leave the final one out of the file.

![A zero in the middle remains in the six bytes sent to the reader.](../../../assets/illustrations/office-video/checks-inside-the-string-desk.png)

## 2. Save `inside-the-string.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"
#include <string.h>

int main(void)
{
    const char damaged[] = "5,A\0B\n";
    const struct Sample original = PROOF_TEXT("5,AB\n");
    const struct Sample copy = PROOF_TEXT(damaged);
    const struct ExpectedLine expected[] = {{REVIEW_FAILURE, 4}};

    printf("String length  %zu\n", strlen(damaged));
    printf("Sample bytes   %zu\n", copy.length);
    return check_proof("Embedded zero", original, copy, expected, 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra inside-the-string.c proof-check.c line-review.c line-cells.c sample-lines.c -o inside-the-string.exe
.\inside-the-string.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra inside-the-string.c proof-check.c line-review.c line-cells.c sample-lines.c -o inside-the-string
./inside-the-string
```

## 4. Check the result

Compare your terminal with this example.

```text
String length  3
Sample bytes   6
PASS  Embedded zero
```

The array is still available where `sizeof` is applied. `strlen` sees only 5, the comma and A. The helper writes six bytes. A zero at column 4 fails the printable text rule. This is why `PROOF_TEXT` must receive an array or a literal, never a pointer.

![The string length is three. The file sample contains six bytes.](../../../assets/illustrations/office-video/checks-inside-the-string-result.png)

## 5. Try one change

Replace `\0` with the digit `0`. Both lengths should now be 6. To check this case, change the prediction to `{REVIEW_TEXT, 4}` because B and the digit differ.

[Previous](07-tab-at-the-desk.md) · [Next](09-read-past-a-change.md) · [Course contents](index.md) · [Office conversation 536](../../../videos/scripts/meet-umicom/536-inside-the-string.md)

-->
