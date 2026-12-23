<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/23-remember-a-line.md

PURPOSE:
Report the earlier and later occurrence of a repeated keyword.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report both occurrences of a repeated word

Open `twice.txt` with line numbers visible. Follow the loader until it sees `_Alignof` a second time. Count the words accepted up to that point.

## 1. Recover the earlier line

The temporary array retains the input order. Its element at index 1 came from line 2. Because the loader stops at the first problem and skips no lines, adding one to an earlier index recovers its line number.

![Trace the repeated spelling. Line 6      \_Alignof   already stored](../../../assets/illustrations/c-workshop/score-series/lookup-23-trace.svg)

## 2. Read `repeated-word.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [twice.txt](../../../labs/native/score-series/twice.txt)

Save [repeated-word.c](../../../labs/native/score-series/repeated-word.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>

int main(void)
{
    struct selection words = {0};
    struct report r = load_words("twice.txt", &words);
    if (r.problem != REPEATED)
        return 2;
    printf("First line: %zu\nAgain: %zu\n", r.earlier, r.line);
    return 0;
}
```

The error report carries the current line and the earlier line separately. The program checks for `REPEATED` before reading either number. A different outcome returns status 2 in this exercise.

## 3. Build and check the result

Choose one terminal in the folder containing `repeated-word.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra repeated-word.c c-words.c bounded.c additions.c -o repeated-word.exe
.\repeated-word.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra repeated-word.c c-words.c bounded.c additions.c -o repeated-word
./repeated-word
echo $?
```

![Read the pair. Again: 6](../../../assets/illustrations/c-workshop/score-series/lookup-23-result.svg)

In a practice copy replace line 3 with `_Alignas`. Expect lines 1 and 3 because the first duplicate now occurs earlier. Restore line 3 to `_Atomic`. Check the original two reported numbers.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](22-read-the-refusal.md) · [Episode 263](../../../videos/scripts/meet-umicom/263-remember-a-line.md) · [Next](24-check-the-labels.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a validated picture ID to remember where it first appeared.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find both lines with the same ID

A line number gets the editor to the second occurrence. It helps to send the first line as well. Keep a small table in memory as you read the file once.

## 1. Draw a strip of numbered boxes

Draw boxes 8 and 30. Leave a zero in each. Start with the first photograph. When you read a number, look in its box. If you find zero, replace it with the current line number. If you find a line number, stop and read it aloud.

![ID 8 occurred on line 2 and ID 30 on line 3.](../../../assets/illustrations/office-video/proof-remember-a-line-desk.png)

## 2. Save `remember-a-line.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "csv-picture.h"
#include <stdio.h>
#include <string.h>

static int inspect(FILE *file)
{
    size_t first[1000] = {0};
    char text[CSV_LIMIT + 1];
    if (csv_line(file, text) != CSV_LINE || strcmp(text, "id,title"))
        return 0;
    for (size_t line = 2; ; ++line) {
        enum CsvRead state = csv_line(file, text);
        if (state == CSV_END) {
            puts("No repeated ID found");
            return 1;
        }
        struct Picture picture;
        if (state != CSV_LINE || !csv_picture(text, &picture))
            return 0;
        int id = picture.id;
        if (id < 1 || id > 999) return 0;
        if (first[id]) {
            printf("ID %d  lines %zu and %zu\n", id, first[id], line);
            return 1;
        }
        first[id] = line;
    }
}

int main(void)
{
    FILE *file = fopen("repeat-id.csv", "rb");
    if (!file) return 1;
    int ok = inspect(file);
    if (fclose(file) != 0) ok = 0;
    if (!ok) puts("Could not finish the check");
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember-a-line.c csv-picture.c record.c -o remember-a-line.exe
.\remember-a-line.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember-a-line.c csv-picture.c record.c -o remember-a-line
./remember-a-line
```

## 4. Check the result

Compare your terminal with this example.

```text
ID 8  lines 2 and 4
```

The array has positions 0 through 999. This file format limits IDs to 1 through 999. The check before the subscript keeps the index within that range. In `first[8]` the number 8 selects the box. Its contents, 2, tell us where to look. The program succeeds if it can answer the question. It stops at the first repeat and makes no claim about the rest of the file.

![The second eight finds the line number stored earlier.](../../../assets/illustrations/office-video/proof-remember-a-line-result.png)

## 5. Try one change

Use `reception.csv`. The original guide repeats some captions. Its IDs are all different, so the answer should be No repeated ID found.

[Previous](22-read-the-refusal.md) · [Next](24-check-the-labels.md) · [Course contents](index.md) · [Office conversation 263](../../../videos/scripts/meet-umicom/263-remember-a-line.md)

-->
