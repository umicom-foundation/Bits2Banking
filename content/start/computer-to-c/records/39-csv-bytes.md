<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/39-csv-bytes.md

PURPOSE:
Compare the CSV writer with an independently specified byte sequence.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the exact bytes written to a CSV file

The writer promises a specific header, a comma between the fields and CRLF after each line. We can check that promise without calling the CSV reader.

## 1. Count the expected bytes

The header has fourteen visible ASCII characters. CR and LF take two more. Each data line has four visible characters and two ending bytes. Add 16 + 6 + 6 + 6 to get 34.

![Count the line endings. Total                          34](../../../assets/illustrations/c-workshop/score-series/record-39-trace.svg)

## 2. Read `writer-check.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c)

Save [writer-check.c](../../../labs/native/score-series/writer-check.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "columns.h"
#include <string.h>

int main(void)
{
    const struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    const char expected[] = "position,score\r\n1,72\r\n2,73\r\n3,33\r\n";
    unsigned char actual[sizeof expected];
    FILE *stream = tmpfile();
    if (!stream)
        return 2;
    int ok = write_csv(&t, stream) && fseek(stream, 0, SEEK_SET) == 0;
    size_t n = ok ? fread(actual, 1, sizeof actual, stream) : 0;
    int error = !ok || ferror(stream);
    if (fclose(stream) != 0 || error)
        return 2;
    int equal = n == sizeof expected - 1 &&
                memcmp(actual, expected, n) == 0;
    printf("Bytes: %zu  Match: %d\n", n, equal);
    return !equal;
}
```

The reference string is written separately. Its terminating zero does not belong in the file. The read buffer has one extra place so a file that starts correctly and continues past byte 34 cannot pass. Compare the lengths before calling `memcmp`.

## 3. Build and check the result

Choose one terminal in the folder containing `writer-check.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra writer-check.c results.c columns.c -o writer-check.exe
.\writer-check.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra writer-check.c results.c columns.c -o writer-check
./writer-check
echo $?
```

![Keep the length and change a digit. Bytes: 34  Match: 0](../../../assets/illustrations/c-workshop/score-series/record-39-result.svg)

Expect `Bytes: 34  Match: 1`. In a copy of the test change the expected 72 to 73. The length stays the same but the bytes differ. Change only the expected text, leaving the writer untouched.

[Practice guide](../../../simple-steps/proof-an-export.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](38-csv-order.md) · [Episode 155](../../../videos/scripts/meet-umicom/155-check-the-writer.md) · [Next](40-csv-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check every emitted byte against an independently written CSV example.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the writer against a hand-written answer

A writer and a reader might agree on the same incorrect way of saving a title. Let’s set the reader aside and compare the writer’s output with bytes we’ve worked out ourselves.

![Three prefix bytes, twelve quoted title bytes and two line ending bytes make seventeen.](../../../assets/illustrations/office-video/golden-line.png)

## 1. Predict one row

1. Use picture 12 and the title `Door "A"`. Write `12,` first. That’s three bytes.
2. Add the enclosing marks, the letters in Door and the space, the two pairs of marks around A and the A itself. That adds twelve bytes.
3. Allow two more for CR and LF. Your answer should be seventeen. Leave out the zero used to end the C string.

## 2. Write the comparison

Save `check-output.c` beside [csv-picture.c, record.c and their headers](33-csv-picture.md). `expected` is our independent answer. One call to `fgetc` reads one byte or reports `EOF`. The loop stops as soon as a byte differs or the expected array runs out.

```c
#include "csv-picture.h"

int main(void)
{
    const struct Picture sign = {12, "Door \"A\""};
    const char expected[] = "12,\"Door \"\"A\"\"\"\r\n";
    FILE *file = tmpfile();
    if (file == NULL) {
        puts("Cannot open temporary file");
        return 2;
    }
    if (!write_picture(file, &sign) || fseek(file, 0, SEEK_SET) != 0) {
        puts("Cannot prepare output");
        fclose(file);
        return 2;
    }
    size_t length = sizeof expected - 1;
    size_t i = 0;
    while (i < length && fgetc(file) == (unsigned char)expected[i]) {
        ++i;
    }
    /* A matching prefix alone would let extra output pass. */
    int exact = i == length && fgetc(file) == EOF;
    int trouble = ferror(file);
    if (fclose(file) != 0 || trouble) {
        puts("File access error");
        return 2;
    }
    if (!exact) {
        printf("Check byte %zu\n", i + 1);
        return 1;
    }
    printf("%zu bytes matched, then end of file\n", length);
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-output.c csv-picture.c record.c -o check-output.exe
.\check-output.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-output.c csv-picture.c record.c -o check-output
./check-output
```

![The eighteenth read must find the end of the file.](../../../assets/illustrations/office-video/golden-count.png)

Expect `17 bytes matched, then end of file`. The final read rules out a matching beginning followed by unwanted data. We check the error indicator before accepting that end.

Change only the A in `expected` to B, save and rebuild. The program should point you to byte 12. Count from the first digit of the ID to confirm. Restore the A and try once more.

[Previous](38-csv-order.md) · [Next · Is the whole picture list ready to print?](40-csv-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 155](../../../videos/scripts/meet-umicom/155-check-the-writer.md) · [Picture record reference](../../../wiki/picture-records.md)

-->
