<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/35-desk-requests.md

PURPOSE:
Read line numbers, save a name at the cursor and reopen it in a terminal session.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Use a name in an interactive source viewer

Run the viewer. Type `9` and press Enter. Type `+sum` and press Enter again. Choose `10`. Now type `sum` to return to the addition.

## 1. Follow one request at a time

A plus sign asks to name the current line. A number selects a source line. A name reopens a saved location. Use `:b` for Back and `:f` for Forward. Use `:q` to finish.

![Type one command per line. sum      open line 9 again](../../../assets/illustrations/c-workshop/score-series/named-35-trace.svg)

## 2. Read `named-browser.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [named-browser.c](../../../labs/native/score-series/named-browser.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "jump-list.h"
#include "line-names.h"
#include <string.h>

static int request(const char *s, struct table *t, struct history *h, size_t last)
{
    if (!strcmp(s, ":b"))
        return go_back(h);
    if (!strcmp(s, ":f"))
        return go_next(h);
    if (s[0] == '+')
        return append_name(t, s + 1, selected(h), last);
    size_t n;
    if (line_number(s, last, &n))
        return jump_to(h, last, n);
    size_t i = locate(t, s);
    return i != t->count && jump_to(h, last, t->rows[i].line);
}

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct table t = {0};
    if (!read_listing("average-before.txt", &src))
        return 2;
    char input[32];
    puts("Line, +name, name, :b, :f or :q");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_OK && !strcmp(input, ":q"))
            return 0;
        if (state != LINE_OK || !request(input, &t, &h, src.count)) {
            puts("Request refused");
            continue;
        }
        size_t n = selected(&h);
        printf("%zu:%s\n", n, line_at(&src, n));
    }
}
```

Saving the name prints the current statement again without adding a visit. Opening the name later records a jump. These names live in the running program. The next exercise keeps them across runs.

## 3. Build and check the result

Choose one terminal in the folder containing `named-browser.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

While the viewer is running enter 9, +sum, 10, sum, :b and :q on separate lines. Press Enter after each request. Wait for the terminal prompt before checking the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra named-browser.c bounded.c listing.c line-choice.c jump-list.c line-names.c -o named-browser.exe
.\named-browser.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra named-browser.c bounded.c listing.c line-choice.c jump-list.c line-names.c -o named-browser
./named-browser
echo $?
```

![Read the selected output. 9:    d = a + b + c;](../../../assets/illustrations/c-workshop/score-series/named-35-result.svg)

Before quitting, type `:b`. You should see the division again. Try `+sum` here. That spelling is already used, so expect `Request refused`. Type `:q` before checking the exit code. The program also refuses to name a line before one is selected.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](34-name-on-screen.md) · [Episode 347](../../../videos/scripts/meet-umicom/347-desk-requests.md) · [Next](36-named-viewer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Handle complete commands in a loop while preserving the last successful visit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Browse, name and reopen photos at the keyboard

Now you can name two photos, go back, make a mistake and recover. Run this version in one sitting. It keeps the names in memory until you finish.

## 1. Follow one line through the program

Open [desk-command.c](00-files.md#desk-commandc). A single question mark lists the names. A plus sign saves the current photo under a name. An at sign opens a name. The remaining requests go to the earlier photo browser.

![Compare the two spellings before pressing Enter.](../../../assets/illustrations/office-video/names-desk-requests-desk.png)

## 2. Save `desk-requests.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "desk-command.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    puts("Photo, b, f, +name, @name, ? or Enter to finish");
    int error = 0;
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END || (r == ROW_OK && !input.text[0])) break;
        if (r == ROW_ERROR) {
            puts("Input failed");
            error = 1;
            break;
        }
        if (r == ROW_INVALID) {
            puts("Check the line");
            continue;
        }
        desk_command(&book, &s, &trail, input.text);
    }
    release_album(&book);
    return error;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-requests.c desk-command.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c row.c -o desk-requests.exe
.\desk-requests.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-requests.c desk-command.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c row.c -o desk-requests
./desk-requests
```

## 4. Type the request

Enter `12`, `+arrival`, `17`, `+window`, `b`, `@windw`, `f`, `?` and `@arrival` on separate lines. The missing `o` is intentional. Press Enter on an empty line. The transcript shows the program’s replies. Compare your terminal with this example.

```text
Photo, b, f, +name, @name, ? or Enter to finish
Page 9  West door
Done
Page 3  North lift
Done
Page 9  West door
Unknown name
Page 3  North lift
arrival=12
window=17
Page 9  West door
```

The failed name did not create a new visit. Forward still takes you to the north lift. The question mark prints the list without visiting either picture. The last request opens the door by name.

![A typing error leaves the forward visit available.](../../../assets/illustrations/office-video/names-desk-requests-result.png)

## 5. Try one change

Repeat the visit but type `@arrival` in place of `@windw`. This successful choice starts a new path after Back. Forward should now say `No visit in that direction`.

[Previous](34-name-on-screen.md) · [Next](36-named-viewer.md) · [Course contents](index.md) · [Office conversation 347](../../../videos/scripts/meet-umicom/347-desk-requests.md)

-->
