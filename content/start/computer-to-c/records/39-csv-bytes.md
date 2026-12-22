<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/39-csv-bytes.md

PURPOSE:
Check every emitted byte against an independently written CSV example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
