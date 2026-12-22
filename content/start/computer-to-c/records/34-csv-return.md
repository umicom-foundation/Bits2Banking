<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/34-csv-return.md

PURPOSE:
Write a picture as CSV, read it back and compare the actual fields.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a caption after writing and reading it

Could the file look different even though the caption is exactly the same? We can check by writing one picture, reading it back and comparing its two fields. This is called a **round trip**.

![Both the ID and the literal quotation marks survive the round trip.](../../../assets/illustrations/office-video/csv-out.png)

## 1. Follow the writer

Open [csv-picture.c](33-csv-picture.md) and find `write_picture`. It always encloses the title in double quotation marks. For each mark that belongs to the title it writes one extra mark first. Then it closes the field and writes CR followed by LF.

This function writes **one data row**. We leave the column heading out of this experiment so the first read should give us the picture itself.

## 2. Read back the row

Save `round-trip.c`. Keep `csv-picture.c`, `record.c` and both headers beside it.

```c
#include "csv-picture.h"
#include <string.h>

static int check(const struct Picture *original)
{
    FILE *file = tmpfile();
    if (file == NULL) {
        return 2;
    }
    if (!write_picture(file, original) || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[CSV_LIMIT + 1];
    enum CsvRead state = csv_line(file, line);
    struct Picture copy;
    int same = state == CSV_LINE && csv_picture(line, &copy) &&
               original->id == copy.id &&
               strcmp(original->title, copy.title) == 0;
    if (same) {
        printf("%s -> [%s]\n", line, copy.title);
        state = csv_line(file, line);
        same = state == CSV_END;
    }
    if (fclose(file) != 0 || state == CSV_IO) {
        return 2;
    }
    return same ? 0 : 1;
}

int main(void)
{
    const struct Picture examples[] = {
        {5, "Bay 2"}, {8, "East, door"}, {12, "Door \"A\""},
        {999, "\"\"\"\"\"\"\"\"\"\"\""}
    };
    for (size_t i = 0; i < sizeof examples / sizeof examples[0]; ++i) {
        int result = check(&examples[i]);
        if (result != 0) {
            printf("Case %zu: %s\n", i + 1,
                   result == 2 ? "file access error" : "different record");
            return result;
        }
    }
    puts("4 pictures matched");
    return 0;
}
```

Follow the calls in `check`. The temporary file starts empty. Writing moves its position forward. Seeking back to zero prepares for reading. After the field check succeeds, one more read must report the end. We also check the close.

## 3. Check four pictures

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra round-trip.c csv-picture.c record.c -o round-trip.exe
.\round-trip.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra round-trip.c csv-picture.c record.c -o round-trip
./round-trip
```

![The last case reaches the twenty-eight byte limit for an encoded row.](../../../assets/illustrations/office-video/csv-back.png)

Find `12,"Door ""A"""` on the left of the arrow and `[Door "A"]` on the right. Count the marks in the final test’s **decoded title**. There should be eleven. The summary should say `4 pictures matched`.

## 4. Decide what the result tells you

Try replacing `Bay 2` with `West, gate`. Predict what the writer will put inside the enclosing marks. Compile again to check.

A reader and writer could share the same mistake. That’s why we also checked a hand-written file in the previous lesson. If the two disagree, compare the visible title with the original sign before changing either function.

[Previous](33-csv-picture.md) · [Next · Check the exported captions](../../../simple-steps/check-csv-captions.md) · [Course contents](index.md)

[Read the office conversation for episode 150](../../../videos/scripts/meet-umicom/150-caption-round-trip.md) · [Picture record reference](../../../wiki/picture-records.md)

[Continue · Try a row the writer would never produce](35-csv-reject.md)
