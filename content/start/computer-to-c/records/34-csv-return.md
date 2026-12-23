<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/34-csv-return.md

PURPOSE:
Check that a change in text spelling preserves the stored field values.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a record back after formatting it

The quoted score `"073"` has three decimal digits. The score reader accepts it as 73. If we print the integer again, the quotes and leading zero disappear.

## 1. Work out the expected output

Write down the two integers you expect from `"2","073"`. Next write them using `%d,%d`. The longest output in this exercise is five characters, such as `3,100`. Allow one extra byte for the terminating zero.

![Follow the two integer values. Output     2,73](../../../assets/illustrations/c-workshop/score-series/record-34-trace.svg)

## 2. Read `encode-score.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c)

Save [encode-score.c](../../../labs/native/score-series/encode-score.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include "columns.h"

int main(void)
{
    const char *input = "\"2\",\"073\"";
    struct result a, b;
    char text[6];
    if (!csv_result(input, &a))
        return 1;
    int n = snprintf(text, sizeof text, "%d,%d", a.position, a.score);
    if (n < 0 || (size_t)n >= sizeof text || !csv_result(text, &b))
        return 1;
    int same = a.position == b.position && a.score == b.score;
    printf("Input: %s\nOutput: %s\nSame values: %d\n", input, text, same);
    return !same;
}
```

The program checks the return from `snprintf` for a formatting error or insufficient space. It reads the new text into another record, then compares each field. That is a round trip from text to values, back to text and into values again.

## 3. Build and check the result

Choose one terminal in the folder containing `encode-score.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra encode-score.c results.c columns.c -o encode-score.exe
.\encode-score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra encode-score.c results.c columns.c -o encode-score
./encode-score
echo $?
```

![Check the round trip. Same values: 1](../../../assets/illustrations/c-workshop/score-series/record-34-result.svg)

Try `"1,000"` as the input string. Expect `1,0` and equal values. If an application needs the original spelling, keep the input text too. The two integers cannot reconstruct it.

[Practice guide](../../../simple-steps/check-csv-captions.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](33-csv-picture.md) · [Episode 150](../../../videos/scripts/meet-umicom/150-caption-round-trip.md) · [Next](35-csv-reject.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write a picture as CSV, read it back and compare the actual fields.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
