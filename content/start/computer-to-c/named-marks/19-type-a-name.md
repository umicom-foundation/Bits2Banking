<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/19-type-a-name.md

PURPOSE:
Read one whole label at a time and allow another attempt after invalid input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a complete name at the keyboard

Start the program and type `calculate`. Press Enter. When the program asks you to try again, type `division`. The first request has nine letters and the second has eight.

## 1. Read to the end of each request

The input array has room for eight letters and a terminating zero. `read_line` consumes the rest of a line that will not fit. The next call begins with the next request.

![Find the end of the first request. Next input  d i v i s i o n Enter](../../../assets/illustrations/c-workshop/score-series/named-19-trace.svg)

## 2. Read `read-label.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [read-label.c](../../../labs/native/score-series/read-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "line-names.h"

int main(void)
{
    char input[NAME_BYTES];
    puts("Type a name");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_END)
            return 1;
        if (state == LINE_OK && valid_name(input)) {
            printf("Accepted [%s]\n", input);
            return 0;
        }
        puts("Try again");
    }
}
```

Only a complete line is passed to the spelling check. An empty line fails that check. End of input stops the program with status 1. An error on the stream gives status 2. The loop repeats only when another request can be read.

## 3. Build and check the result

Choose one terminal in the folder containing `read-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

When the program asks for a name, type calculate, press Enter, then type division and press Enter.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-label.c bounded.c line-names.c -o read-label.exe
.\read-label.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-label.c bounded.c line-names.c -o read-label
./read-label
echo $?
```

![Try again in the same run. Accepted \[division\]](../../../assets/illustrations/c-workshop/score-series/named-19-result.svg)

Type `sum ` with a space before Enter, followed by `sum` without the space. The second attempt should work. If a valid name is refused after a long one, check that the reader consumed the full earlier line.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](18-undo-one-edit.md) · [Episode 331](../../../videos/scripts/meet-umicom/331-type-a-name.md) · [Next](20-find-an-equals.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish the end of an input line from a space inside a name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a complete name at the keyboard

A label may contain two words. If the program stops reading at the first space, west door would become west. Read the whole line before checking its spelling.

## 1. Find the end of the line

Open [row.h](00-files.md#rowh). One `Row` holds sixteen printable characters and an end marker. The reader consumes the line break for you. The name checker has a smaller limit of twelve characters. A successful read still needs a spelling check.

![A space inside a name does not finish the request.](../../../assets/illustrations/office-video/names-type-a-name-desk.png)

## 2. Save `type-a-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    for (;;) {
        struct Row input;
        puts("Name or Enter");
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (r != ROW_OK) {
            puts("Check the line");
            continue;
        }
        if (!input.text[0]) break;
        printf("[%s]  %s\n", input.text,
               usable_name(input.text) ? "Use" : "Check spelling");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra type-a-name.c named-marks.c row.c -o type-a-name.exe
.\type-a-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra type-a-name.c named-marks.c row.c -o type-a-name
./type-a-name
```

Each time you see `Name or Enter`, the program is waiting for the next line. The example below leaves out the repeated prompts.

## 4. Type the request

Type `west door`, `west  door` with two spaces, then `meeting rooms`, each on a new line. Press Enter on an empty line to stop. Only the replies are shown below. Compare your terminal with this example.

```text
[west door]  Use
[west  door]  Check spelling
[meeting rooms]  Check spelling
```

Only `ROW_OK` supplies a line you can inspect. Two words separated by a single space are fine. The doubled space fails the name rule. Meeting rooms fits in the input row but is one letter too long for a card.

![The thirteen characters fit the row but exceed the label limit.](../../../assets/illustrations/office-video/names-type-a-name-result.png)

## 5. Try one change

Type seventeen letters in one line and press Enter. Then type `east` and press Enter. You should see Check the line followed by an accepted name. The row reader finishes the long line before returning.

[Previous](18-undo-one-edit.md) · [Next](20-find-an-equals.md) · [Course contents](index.md) · [Office conversation 331](../../../videos/scripts/meet-umicom/331-type-a-name.md)

-->
