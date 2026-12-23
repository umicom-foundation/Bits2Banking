<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/36-named-viewer.md

PURPOSE:
Save a set of typed bindings and open a named line in another process.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save two names and use them in a second run

Use a folder without `labels-new.txt`. Give the save command two arguments, `sum=9` and `average=10`. Check that the program reports two saved names and returns zero before you try to reopen one.

## 1. Follow the two branches

In the save branch, the loop begins with argument 2 because argument 1 is the command. All pairs must pass before the output file is created. The open branch reads the saved list and looks up one whole name.

![Inspect labels-new.txt. average=10](../../../assets/illustrations/c-workshop/score-series/named-36-trace.svg)

## 2. Read `label-session.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c) · [name-file.h](../../../labs/native/score-series/name-file.h) and [name-file.c](../../../labs/native/score-series/name-file.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [label-session.c](../../../labs/native/score-series/label-session.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "read-binding.h"
#include "name-file.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct listing src;
    if (argc < 3 || !read_listing(ORIGINAL_LISTING, &src))
        return 2;
    struct table t = {0};
    const char *file = "labels-new.txt";
    if (!strcmp(argv[1], "save")) {
        for (int i = 2; i < argc; ++i) {
            struct label item;
            if (!parse_binding(argv[i], src.count, &item) ||
                !append_name(&t, item.name, item.line, src.count))
                return 1;
        }
        int status = write_names(file, src.count, &t);
        if (!status)
            printf("Saved %zu names\n", t.count);
        return status;
    }
    if (argc == 3 && !strcmp(argv[1], "open")) {
        size_t bad;
        int status = load_names(file, src.count, &t, &bad);
        if (status)
            return status;
        size_t i = locate(&t, argv[2]);
        if (i == t.count)
            return 1;
        size_t n = t.rows[i].line;
        printf("%s -> %zu:%s\n", t.rows[i].name, n, line_at(&src, n));
        return 0;
    }
    return 2;
}
```

When the program exits, the table in memory disappears. The file keeps the names, the line numbers and the original listing label. Keep the corresponding copy of `average-before.txt` unchanged.

## 3. Build and check the result

Choose one terminal in the folder containing `label-session.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-session.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o label-session.exe
.\label-session.exe save sum=9 average=10
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-session.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o label-session
./label-session save sum=9 average=10
echo $?
```

![Open a saved name in another run. average -\> 10:    average = d / 3.0;](../../../assets/illustrations/c-workshop/score-series/named-36-result.svg)

After saving, run `.\label-session.exe open average` in PowerShell or `./label-session open average` in Bash. Repeat with `sum`. If the save failed, use a fresh folder and check the source filename before trying again. An earlier file could otherwise be mistaken for a new result.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](35-desk-requests.md) · [Episode 348](../../../videos/scripts/meet-umicom/348-named-viewer.md) · [Next](37-compare-a-pair.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Combine browsing, naming and saving in a viewer you can close and reopen.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save a list and use it in a second session

Close the viewer between the two parts of this exercise. That way you know the second program has to read the names from a file. We’ll use `morning.txt` for this handover. Keep the earlier practice files.

## 1. Decide when a new list can replace yours

Use a practice directory without `morning.txt`. A single `s` tries to create it. A single `r` reads it only into an empty list. This keeps an accidental read from replacing names you have just typed. After a successful save, further edits stay in memory unless you arrange a separate save.

![Wait for Ready before closing the program.](../../../assets/illustrations/office-video/names-named-viewer-desk.png)

## 2. Save `named-viewer.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "desk-command.h"
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

static void restore(struct Shelf *s)
{
    if (s->count) {
        puts("Open into an empty list");
        return;
    }
    struct Report r = load_shelf("morning.txt", s);
    if (r.result == SHELF_ROW)
        printf("Line %zu  %s\n", r.line, change_message(r.detail));
    else
        puts(shelf_message(r.result));
}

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
    int error = 0;
    puts("s saves, r reads, ? lists, Enter exits");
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
        if (strcmp(input.text, "s") == 0)
            puts(shelf_message(save_shelf("morning.txt", &s)));
        else if (strcmp(input.text, "r") == 0)
            restore(&s);
        else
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
gcc -std=c17 -Wall -Wextra named-viewer.c desk-command.c browse-photo.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o named-viewer.exe
.\named-viewer.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra named-viewer.c desk-command.c browse-photo.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c shelf-file.c card-text.c mark-number.c row.c -o named-viewer
./named-viewer
```

## 4. Type the request

In the first run enter `12`, `+arrival`, `17`, `+window` and `s` on separate lines. Wait for `Ready`. If saving failed, the disk copy is unconfirmed. Press Enter on an empty line to exit. Run the **second command** from step 3 again in the same folder. Type `?`, `r`, `?`, `@window` and `@arrival` one per line. Compare your terminal with this example.

```text
s saves, r reads, ? lists, Enter exits
Page 9  West door
Done
Page 3  North lift
Done
Ready

s saves, r reads, ? lists, Enter exits
No bookmarks
Ready
arrival=12
window=17
Page 3  North lift
Page 9  West door
```

The blank gap separates the two runs. The first question mark proves the second list starts empty. After `r`, both names are back. The last two requests choose a different order from the one you saved. Only the names and numbers travelled in the file.

![The first question mark checks the empty list. The second checks the file.](../../../assets/illustrations/office-video/names-named-viewer-result.png)

## 5. Try one change

In the second run type `b`. Expect the north lift because that was your previous visit in this session. Now type `r` again. Expect `Open into an empty list`. Press Enter on an empty line to finish. If the file already exists, inspect it before trying a new name in both file operations.

[Previous](35-desk-requests.md) · [Next](../../../simple-steps/share-a-list.md) · [Course contents](index.md) · [Office conversation 348](../../../videos/scripts/meet-umicom/348-named-viewer.md)

[Next · Combine your list with a colleague’s](37-compare-a-pair.md)

-->
