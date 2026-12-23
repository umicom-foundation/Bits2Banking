<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/10-read-caption.md

PURPOSE:
Read one search term while distinguishing an empty line from end of input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one search term from the keyboard

Run the program and type `PRINTF` at the prompt. Press Enter. Run it again and press Enter without typing a name.

## 1. Read the line status first

The reader stores up to 31 bytes and a string terminator. An empty line is still a line. If the input ends before any bytes arrive, the reader reports `LINE_END` instead.

![Read the keyboard states. Enter on its own          LINE\_OK, empty string](../../../assets/illustrations/c-workshop/score-series/lookup-10-trace.svg)

## 2. Read `read-io.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c)

Save [read-io.c](../../../labs/native/score-series/read-io.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include "bounded.h"

int main(void)
{
    char text[NAME_SIZE], key[NAME_SIZE];
    puts("Type a function name");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_END) {
        puts("End of input");
        return 0;
    }
    if (state != LINE_OK)
        return 2;
    if (!fold_name(text, key, sizeof key)) {
        puts("Empty name");
        return 1;
    }
    printf("Matches: %zu\n", show_names(key, EXACT));
    return 0;
}
```

A successful line goes through `fold_name`. An empty string fails that check. The name is printed by `show_names` before the outer `printf` displays the count. An invalid or unreadable line gives status 2.

### How `bounded.c` works

Check the line status before using the text. A rejected long line is consumed in full so the next request can start cleanly.

#### bounded.h

```c
#ifndef SCORE_BOUNDED_H
#define SCORE_BOUNDED_H

#include <stdio.h>

enum line_state { LINE_ERROR = -1, LINE_END, LINE_OK, LINE_BAD };

/* Supply a writable buffer with room for a terminator. Only LINE_OK
   makes its contents usable. The caller owns and closes the stream. */
enum line_state read_line(FILE *in, char *out, size_t capacity);

#endif
```

#### bounded.c

```c
#include "bounded.h"

enum line_state read_line(FILE *in, char *out, size_t capacity)
{
    if (!capacity)
        return LINE_ERROR;
    size_t used = 0;
    int bad = 0;
    int pending_cr = 0;
    int ch;
    while ((ch = fgetc(in)) != EOF) {
        if (ch == '\n')
            break;
        if (pending_cr)
            bad = 1;
        pending_cr = ch == '\r';
        if (pending_cr)
            continue;
        /* Never let a stored zero hide later bytes. Continue to the
           line boundary even after the first invalid character. */
        if (ch == 0 || used == capacity - 1)
            bad = 1;
        else if (!bad)
            out[used++] = (char)ch;
    }
    if (ch == EOF) {
        if (ferror(in))
            return LINE_ERROR;
        if (pending_cr)
            bad = 1;
        if (!used && !bad)
            return LINE_END;
    }
    out[bad ? 0 : used] = '\0';
    return bad ? LINE_BAD : LINE_OK;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `read-io.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra read-io.c io-names.c bounded.c -o read-io.exe
.\read-io.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra read-io.c io-names.c bounded.c -o read-io
./read-io
echo $?
```

![Try two runs. Empty name](../../../assets/illustrations/c-workshop/score-series/lookup-10-result.svg)

In PowerShell press Enter on the empty line and then check `$LASTEXITCODE` for 1. In Bash, compare that empty line with `./read-io < /dev/null`. This supplies no bytes at all. Expect `End of input` and status 0.

[Practice guide](../../../simple-steps/take-two-calls.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](09-part-of-caption.md) · [Episode 253](../../../videos/scripts/meet-umicom/253-read-caption.md) · [Next](11-try-another.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read one line from standard input and distinguish a blank line, an invalid row and the end of input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read one complete request from the keyboard

When you started the last program, your shell read the command first. This time you will start the program, wait for the prompt and then type the whole caption.

## 1. Decide who is reading your words

Save the program below. Once you see the prompt, type `West door` and press Enter. Leave out the quote marks. The line reader keeps the space between the two words.

![Quotes group a shell argument. At the prompt the reader receives both words together.](../../../assets/illustrations/office-video/desk-read-caption-desk.png)

## 2. Save `read-caption.c`

Use the [practice folder and support files](00-files.md). Use [the keyboard line reader](00-files.md#rowh).

```c
#include "desk-key.h"
#include "row.h"

int main(void)
{
    struct Row input;
    puts("Type one caption");
    enum RowResult state = read_row(stdin, &input);
    if (state == ROW_END) {
        puts("End of input");
        return 0;
    }
    if (state == ROW_ERROR) {
        puts("Could not read input");
        return 1;
    }
    if (state == ROW_INVALID) {
        puts("Check the input line");
        return 1;
    }
    if (input.text[0] == '\0') {
        puts("Blank line");
        return 0;
    }
    struct DeskKey key;
    if (!desk_key(input.text, &key)) {
        puts("Check the caption");
        return 1;
    }
    printf("Search key  %s\n", key.text);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-caption.c row.c desk-key.c -o read-caption.exe
.\read-caption.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-caption.c row.c desk-key.c -o read-caption
./read-caption
```

## 4. Type the request

After the prompt, type `West door` and press Enter. Compare your terminal with this example.

```text
Type one caption
West door
Search key  west door
```

The middle line is your typing. Here `stdin` means the input stream the program reads. A successful read gives you one complete line without its line ending. A blank line is a successful read with no letters. End of input means there was no next line to read. The program checks the result before looking inside `input`.

![A complete two-word caption becomes a lower-case key. Enter alone yields a blank line.](../../../assets/illustrations/office-video/desk-read-caption-result.png)

## 5. Try one change

Run again and press Enter without typing anything. Next, try `West door` in quotes. This time the two quote marks become characters in the received text and the key includes them. A command argument and a typed input line reach C by different routes.

[Previous](09-part-of-caption.md) · [Next](11-try-another.md) · [Course contents](index.md) · [Office conversation 253](../../../videos/scripts/meet-umicom/253-read-caption.md)

-->
