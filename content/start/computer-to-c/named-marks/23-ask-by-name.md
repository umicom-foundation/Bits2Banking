<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/23-ask-by-name.md

PURPOSE:
Move to a statement by name and return to the input check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a name and go back to the input check

Start at line 7 where the program checks the result from `scanf`. Ask to see average. Once you have read the division, go back to the input check.

## 1. Follow the two lookups

The table translates average to line 10. The history records the move from line 7 to 10. Going back uses the earlier visit without looking up another name.

![Connect the name and history. Back        7](../../../assets/illustrations/c-workshop/score-series/named-23-trace.svg)

## 2. Read `return-from-name.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [return-from-name.c](../../../labs/native/score-series/return-from-name.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "jump-list.h"
#include "line-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    struct listing src;
    struct history h = {0};
    if (argc != 2 || !read_listing("average-before.txt", &src) ||
        !append_name(&t, "average", 10, src.count) || !jump_to(&h, src.count, 7))
        return 2;
    size_t i = locate(&t, argv[1]);
    if (i == t.count || !jump_to(&h, src.count, t.rows[i].line))
        return 1;
    printf("Opened %zu:%s\n", selected(&h), line_at(&src, selected(&h)));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    return 0;
}
```

The expression using logical OR stops if the name is missing. This protects the later access to `t.rows[i]`. A successful request prints the actual statement before the program goes back.

## 3. Build and check the result

Choose one terminal in the folder containing `return-from-name.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra return-from-name.c bounded.c listing.c jump-list.c line-names.c -o return-from-name.exe
.\return-from-name.exe average
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra return-from-name.c bounded.c listing.c jump-list.c line-names.c -o return-from-name
./return-from-name average
echo $?
```

![Check both destinations. Back: 7](../../../assets/illustrations/c-workshop/score-series/named-23-result.svg)

Pass `sum` instead. This example only stores average, so expect status 1 without a jump. If the valid request fails, check the source filename and that line 10 exists.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](22-name-the-view.md) · [Episode 335](../../../videos/scripts/meet-umicom/335-ask-by-name.md) · [Next](24-two-requests.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Record a visit only after a successful name and photo lookup.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reopen a label and return to the previous picture

You are on photo 21. Open arrival, then ask for a name the desk has never used. Press Back once. The small history should contain just the visits that actually opened.

## 1. Set out two lists

Put arrival on the bookmark list. Start a separate row of visits with 21. In [open_named](00-files.md#shelf-viewc) find the call to `visit`. Look at the two checks the program must get through before it reaches that line.

![Opening arrival adds a visit. It leaves one card on the shelf.](../../../assets/illustrations/office-video/names-ask-by-name-desk.png)

## 2. Save `ask-by-name.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "shelf-view.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    struct Trail trail = {0};
    struct Album book = {0};
    size_t line;
    if (add_mark(&s, "arrival", 12) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&trail, 21);

    const char *names[] = {"arrival", "office"};
    for (size_t i = 0; i < 2; ++i) {
        struct PhotoMark hit;
        enum Opening r = open_named(&s, &book, &trail, names[i], &hit);
        printf("%s  %s  Visits %zu\n", names[i], open_message(r), trail.count);
    }
    if (go_back(&trail)) printf("Back to %d\n", on_screen(&trail));
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra ask-by-name.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-by-name.exe
.\ask-by-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra ask-by-name.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c -o ask-by-name
./ask-by-name
```

## 4. Check the result

Compare your terminal with this example.

```text
arrival  Opened  Visits 2
office  Unknown name  Visits 2
Back to 21
```

Adding a name to the shelf and visiting a picture are separate actions. Opening arrival adds 12 to the visit strip. The search for office stops at the first check. It never adds a visit. Back now takes you straight to the ramp.

![The failed request added no visit between 12 and 21.](../../../assets/illustrations/office-video/names-ask-by-name-result.png)

## 5. Try one change

Use arrival for both requests. The visit count becomes three. When you go back, the earlier visit to photo 12 should appear. The shared bookmark list still has one card.

[Previous](22-name-the-view.md) · [Next](24-two-requests.md) · [Course contents](index.md) · [Office conversation 335](../../../videos/scripts/meet-umicom/335-ask-by-name.md)

-->
