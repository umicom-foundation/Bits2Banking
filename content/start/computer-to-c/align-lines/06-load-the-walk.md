<!--
Umicom Bits2Banking
File: content/start/computer-to-c/align-lines/06-load-the-walk.md

PURPOSE:
Load a repeated entry without treating its number as a unique key.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Load repeated lines without losing them

**Why keep both copies of a repeated lesson?**

## 1. Read the five rows

Open `loop-double.txt`. Write the file row number beside each lesson number on paper. The two entries for 42 have different row numbers. Here the task is to inspect the text exactly as it appears.

![Keep the physical row positions. Rows 2 and 3 have identical text](../../../assets/illustrations/c-workshop/score-series/extra-row-06-trace.svg)

## 2. Read `outline-read-extra.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-lines.h](../../../labs/native/score-series/outline-lines.h) and [outline-lines.c](../../../labs/native/score-series/outline-lines.c)

Input for this exercise · [loop-double.txt](../../../labs/native/score-series/loop-double.txt)

Save [outline-read-extra.c](../../../labs/native/score-series/outline-read-extra.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-lines.h"
#include <stdio.h>

int main(void)
{
    struct outline_lines data;
    if (!load_lines("loop-double.txt", &data))
        return 2;
    const char *rows[OUTLINE_ROWS];
    line_views(&data, rows);
    for (size_t i = 0; i < data.count; ++i)
        printf("%zu  %s\n", i + 1, rows[i]);
    return 0;
}
```

The loader keeps up to eight lines of 63 text bytes each. It copies each string and its terminator into an array that belongs to the result. After the whole file is accepted, `line_views` fills a separate array of pointers into that result. Keep the result alive while using those pointers.

### Using `bounded.c`

The line reader distinguishes a complete line from the end of the stream and reports input that cannot fit. Check its return value before using the buffer.

### How `outline-lines.c` works

Copy each line into storage owned by the caller before taking its address. Keep the structure in scope while using those pointers.

<details markdown="1">
<summary>Read outline-lines.h</summary>

```c
#ifndef BTB_OUTLINE_LINES_H
#define BTB_OUTLINE_LINES_H
#include <stddef.h>
enum { OUTLINE_ROWS = 8, OUTLINE_WIDTH = 64 };
struct outline_lines {
    char text[OUTLINE_ROWS][OUTLINE_WIDTH];
    size_t count;
};

int load_lines(const char *name, struct outline_lines *lines);
void line_views(const struct outline_lines *lines, const char **views);
#endif
```

</details>

<details markdown="1">
<summary>Read outline-lines.c</summary>

```c
#include "outline-lines.h"
#include "bounded.h"
#include <string.h>

int load_lines(const char *name, struct outline_lines *lines)
{
    FILE *in = fopen(name, "rb");
    if (!in)
        return 0;
    struct outline_lines draft = {0};
    char row[OUTLINE_WIDTH];
    enum line_state state;
    while ((state = read_line(in, row, sizeof row)) == LINE_OK) {
        if (draft.count == OUTLINE_ROWS)
            break;
        memcpy(draft.text[draft.count++], row, strlen(row) + 1);
    }
    if (fclose(in) || state != LINE_END)
        return 0;
    *lines = draft;
    return 1;
}

void line_views(const struct outline_lines *lines, const char **views)
{
    /* The strings are owned by lines. Build these views after the copy. */
    for (size_t i = 0; i < lines->count; ++i)
        views[i] = lines->text[i];
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `outline-read-extra.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-read-extra.c bounded.c outline-lines.c -o outline-read-extra.exe
.\outline-read-extra.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-read-extra.c bounded.c outline-lines.c -o outline-read-extra
./outline-read-extra
echo $?
```

**Expected result**

![Inspect every stored line. 3  42. The for Loop](../../../assets/illustrations/c-workshop/score-series/extra-row-06-result.svg)

If the program returns 2, check the file location, row count and line lengths. The loader requires complete input before it supplies any rows.

**Try it yourself.** Make a copy of the input with a blank line between the repeated entries. Change the name in the source, then compile and run again. Check that the blank row also receives its own number.

[Practice guide](../../../simple-steps/check-a-visitor-list.md) · [File and compiler reference](../../../wiki/align-lines.md)

[Previous](05-which-lift.md) · [Episode 546](../../../videos/scripts/meet-umicom/546-load-the-walk.md) · [Next](07-check-gap-positions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read complete lines into a bounded array before comparing in either direction.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Load two short lists and keep their headings

The visitor guide is now in two files. You expect Desk on line 2. Open `walk-with-desk.txt` and count down from the very first line. What is at the top of the file?

## 1. Keep the printed line numbers

Save the [support files](00-files.md). `read_walk` uses the short reader from episode 505. Each `Walk` holds up to 32 lines. Each line can contain up to 16 printable ASCII characters, including its number and comma. An empty line still takes one place. Only a complete read gives you a list you can use.

![The heading pushes the desk down to line three.](../../../assets/illustrations/office-video/walk-load-the-walk-desk.png)

## 2. Save `load-the-walk.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "walk-lines.h"

int main(void)
{
    struct Walk first, second;
    if (!read_walk("walk-original.txt", &first) ||
        !read_walk("walk-with-desk.txt", &second)) return 2;
    printf("Original %zu  Copy %zu\n", first.count, second.count);
    for (size_t i = 0; i < second.count; ++i)
        printf("%zu  [%s]\n", i + 1, second.rows[i].text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra load-the-walk.c walk-lines.c row.c -o load-the-walk.exe
.\load-the-walk.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra load-the-walk.c walk-lines.c row.c -o load-the-walk
./load-the-walk
```

## 4. Check the result

Compare your terminal with this example.

```text
Original 5  Copy 6
1  [id,title]
2  [8,East entry]
3  [19,Desk]
4  [30,Lift]
5  [21,Side ramp]
6  [62,West exit]
```

The heading moved every stop down one line. The photo number 19 identifies the picture. The printed number 3 describes where its caption is now. In `walk-lines.c` one extra read distinguishes exactly 32 lines from a file that would be cut short.

![Five lines and six lines fit the 32-line limit.](../../../assets/illustrations/office-video/walk-load-the-walk-result.png)

## 5. Try one change

In a practice copy give the desk a caption long enough to put more than 16 characters on that line. Expect `Check line format` on line 3. No partial list should be printed.

[Previous](05-which-lift.md) · [Next](07-check-gap-positions.md) · [Course contents](index.md) · [Office conversation 546](../../../videos/scripts/meet-umicom/546-load-the-walk.md)

-->
