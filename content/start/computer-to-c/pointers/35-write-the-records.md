<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/35-write-the-records.md

PURPOSE:
Explain how to let a function write all three scores using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Let a function write all three scores

One function opens the stream and another writes the scores. The caller closes the stream because it opened it and must check the final result.

## 1. Follow the stream into the helper

Use a fresh folder without `results.txt`. The file from the previous lesson has a different name. The program writes the original score order, independently of the sorting exercise.

### write-scores.c

[Save write-scores.c](../../../labs/native/score-series/write-scores.c)

```c
#include <stdio.h>

int write_scores(FILE *out, const int *values, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (fprintf(out, "%d\n", values[i]) < 0)
            return 0;
    return 1;
}

int main(void)
{
    int scores[] = {72, 73, 33};
    FILE *out = fopen("results.txt", "wx");
    if (!out) {
        fputs("Cannot create results.txt\n", stderr);
        return 1;
    }
    int ok = write_scores(out, scores, sizeof scores / sizeof scores[0]);
    if (fclose(out) != 0 || !ok) {
        fputs("Write failed\n", stderr);
        return 2;
    }
    puts("Saved results.txt");
    return 0;
}
```

## 2. Follow the stream

The helper receives a stream, the array and the count. Each successful call to `fprintf` writes a decimal integer followed by one newline. A failed call stops further writes.

![Follow the stream. The helper borrows a stream opened in main.](../../../assets/illustrations/c-workshop/score-series/pointer-35-trace.svg)

The helper returns 1 for success or 0 for failure. The caller attempts the close before checking the saved result of the helper. In this way the close is still attempted when a write fails.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra write-scores.c -o write-scores.exe
.\write-scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra write-scores.c -o write-scores
./write-scores
echo $?
```

![Read the saved text. The program writes one score per line in the original order.](../../../assets/illustrations/c-workshop/score-series/pointer-35-result.svg)

Expect `Saved results.txt`. Open the file and verify the lines 72, 73 and 33. If writing or closing fails, treat the file as incomplete. Use a fresh folder for another attempt. Keep the successful file for the next two lessons.

[Compare the saved text](../../../simple-steps/verify-saved-sheet.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](34-write-a-new-sheet.md) · [Episode 118](../../../videos/scripts/meet-umicom/118-save-three-pairs.md) · [Next](36-read-the-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Write picture IDs and titles in order through a borrowed FILE pointer.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let a helper write the picture rows

We wrote one line. Now let's write the three pairs from our sorted sheet to a single text file. This time the function that prints a row will receive a pointer to an open stream.

## 1. Decide what a row should look like

![The middle record becomes 7, a colon, a space, North entry and a newline.](../../../assets/illustrations/office-video/sheet-columns.png)

Take one ID, a colon, one space and the title. End each line with `\n`. We start with records already in order so we can concentrate on writing.

## 2. Save write-sheet.c

Use the [same practice folder](34-write-a-new-sheet.md). Check that `review.txt` is a new name in that folder.

```c
#include <stdio.h>

struct Picture {
    int id;
    char title[12];
};

static int write_rows(FILE *out, const struct Picture *rows, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        if (fprintf(out, "%d: %s\n", rows[i].id, rows[i].title) < 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const struct Picture rows[] = {
        {5, "Bay 2"}, {7, "North entry"}, {8, "East door"}
    };
    size_t count = sizeof rows / sizeof rows[0];
    FILE *out = fopen("review.txt", "wx");
    if (out == NULL) {
        puts("Could not create review.txt");
        return 1;
    }
    int complete = write_rows(out, rows, count);
    if (fclose(out) != 0) {
        complete = 0;
    }
    if (!complete) {
        puts("Check the incomplete sheet");
        return 1;
    }
    puts("Saved review.txt");
    return 0;
}
```

The helper gets a copy of the stream pointer. Both functions refer to the same connection. The helper **borrows** it, which means it may write to it for this call. `main` has the responsibility of closing it.

## 3. Build and check the file

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra write-sheet.c -o write-sheet.exe
.\write-sheet.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra write-sheet.c -o write-sheet
./write-sheet
```

After `Saved review.txt`, look inside.

**PowerShell 7**

```powershell
Get-Content -LiteralPath review.txt
```

**Ubuntu Bash**

```bash
cat review.txt
```

![The three saved records are paired with the five steps taken by main.](../../../assets/illustrations/office-video/sheet-file.png)

Check that picture 7 still says `North entry`. The space between the two words belongs to the caption. Compare all three lines with the original cards.

## 4. Follow the error path on paper

Imagine the second write fails. `write_rows` returns zero. Which line closes the stream? `main` still calls `fclose` even though `complete` is already zero. Any rows already written could remain in the file. The program avoids announcing success for that partial sheet.

If you run it again in the same folder, expect the exclusive open to refuse the existing name. Keep the good file for the next exercise.

[Previous](34-write-a-new-sheet.md) · [Next · How do I bring the saved sheet back to the terminal?](36-read-the-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 118](../../../videos/scripts/meet-umicom/118-save-three-pairs.md) · [Compare the order of two pictures in five languages](33-compare-order.md)

-->
