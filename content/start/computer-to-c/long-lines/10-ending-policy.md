<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/10-ending-policy.md

PURPOSE:
Compare identical text with and without a final line ending.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose whether line endings matter

**Can two lines contain the same text and have different endings?**

## 1. Compare the two writes

Both calls to `prepare` write the same title. The second argument decides whether to add a newline. Follow the call with 1 and then the call with 0. Both temporary streams return to the start.

![Write the same title twice. Text lengths    63 and 63](../../../assets/illustrations/c-workshop/score-series/wide-text-10-trace.svg)

## 2. Read `title-endings.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c)

Save [title-endings.c](../../../labs/native/score-series/title-endings.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include <string.h>

static int prepare(FILE *io, int ending)
{
    if (fputs("82. Dynamic Memory Allocation: malloc, calloc, realloc and free", io) == EOF)
        return 0;
    if (ending && fputc('\n', io) == EOF)
        return 0;
    return fseek(io, 0, SEEK_SET) == 0;
}

int main(void)
{
    FILE *a = tmpfile();
    if (!a)
        return 2;
    FILE *b = tmpfile();
    if (!b) {
        fclose(a);
        return 2;
    }
    struct course_duo pair = {0};
    int ready = prepare(a, 1) && prepare(b, 0) && read_duo(a, b, &pair) == 1 &&
                pair.a == COURSE_TEXT && pair.b == COURSE_TEXT;
    if (ready) {
        int same = !strcmp(pair.first.text, pair.second.text);
        int endings = pair.first.ended == pair.second.ended;
        printf("Equal text %d\n", same);
        printf("Equal text and ending %d\n", same && endings);
    }
    free_duo(&pair);
    int left = fclose(a);
    int right = fclose(b);
    return !ready || left || right ? 2 : 0;
}
```

Compare the strings first. Then compare the flags that say whether the lines ended with a newline. A check requiring both conditions is stricter. The reader recognises LF and CRLF as line endings. Its flag cannot distinguish one encoding from the other.

## 3. Build and check the result

Choose one terminal in the folder containing `title-endings.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-endings.c course-line.c course-duo.c -o title-endings.exe
.\title-endings.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-endings.c course-line.c course-duo.c -o title-endings
./title-endings
echo $?
```

**Expected result**

![Choose what counts as equal. Equal text and ending 0](../../../assets/illustrations/c-workshop/score-series/wide-text-10-result.svg)

Zero in the second answer means that checking for the presence of the ending changes the result. The text itself agrees.

**Try it yourself.** Change `prepare(b, 0)` to `prepare(b, 1)`. Save and compile again. Both answers should become one. Now use zero for both calls. Why do both answers still agree?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](09-last-letter.md) · [Episode 526](../../../videos/scripts/meet-umicom/526-ending-policy.md) · [Next](11-all-corrections.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish a different way to end a line from a missing ending.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare two kinds of line endings

One editor writes LF and another writes CR followed by LF. You want one line break in either case. You also want a warning if somebody left the last break out altogether.

## 1. Predict two answers

The reference sample is `"Lift\n"`. Write the other two samples underneath it. Circle the t in each. At position 5 the first comparison supplies two line breaks. The second supplies a break on one side and `CELL_LAST` on the other.

![Without a line break the next number runs into the previous caption.](../../../assets/illustrations/office-video/proofs-ending-policy-desk.png)

## 2. Save `ending-policy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

static int check(const char *copy, size_t length)
{
    const char reference[] = "Lift\n";
    FILE *a = sample_lines(reference, sizeof reference - 1);
    FILE *b = sample_lines(copy, length);
    int status = 0;
    if (a && b) {
        struct Reader left = {a, 0}, right = {b, 0};
        struct Difference d;
        enum Review r = inspect_lines(&left, &right, &d);
        printf("%s", review_label(r));
        if (r == REVIEW_ENDING) printf(" at %zu", d.column);
        putchar('\n');
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT) status = 2;
    } else {
        fputs("Cannot prepare samples\n", stderr);
        status = 2;
    }
    if (a && fclose(a)) status = 2;
    if (b && fclose(b)) status = 2;
    return status;
}

int main(void)
{
    const char windows[] = "Lift\r\n";
    const char missing[] = "Lift";
    if (check(windows, sizeof windows - 1)) return 2;
    return check(missing, sizeof missing - 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ending-policy.c line-review.c line-cells.c sample-lines.c -o ending-policy.exe
.\ending-policy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ending-policy.c line-review.c line-cells.c sample-lines.c -o ending-policy
./ending-policy
```

## 4. Check the result

Compare your terminal with this example.

```text
Same
Final newline differs at 5
```

`inspect_lines` compares one pair per call. These samples contain only one line each. The short reader in episode 516 accepted a final caption either way. This new comparison records whether it had an ending. Choose the rule that fits the job before interpreting the answer.

![Different encodings of a break agree. A missing ending is reported.](../../../assets/illustrations/office-video/proofs-ending-policy-result.png)

## 5. Try one change

Set `missing` to `"Lift\r"`. A carriage return on its own is outside the accepted format. Expect `Check input` on the second line and status 2.

[Previous](09-last-letter.md) · [Next](11-all-corrections.md) · [Course contents](index.md) · [Office conversation 526](../../../videos/scripts/meet-umicom/526-ending-policy.md)

-->
