<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/34-name-on-screen.md

PURPOSE:
Show all names beside the selected statement, including two names for one line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Show the names beside the selected statement

Print the selected source statement first. Underneath it show all the labels that refer to its line. Line 10 has two names and line 9 has one.

## 1. Read one line and scan the table

Use the source line number to read the statement. In the loop, compare it with the number in every entry. Only matching names are printed between square brackets.

![Connect each matching name. division     10   show](../../../assets/illustrations/c-workshop/score-series/named-34-trace.svg)

## 2. Read `show-labels.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [listing.h](../../../labs/native/score-series/listing.h) and [listing.c](../../../labs/native/score-series/listing.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Input for this exercise · [average-before.txt](../../../labs/native/score-series/average-before.txt)

Save [show-labels.c](../../../labs/native/score-series/show-labels.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "listing.h"
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct table t = {0};
    if (!read_listing("average-before.txt", &src) ||
        !append_name(&t, "average", 10, src.count) ||
        !append_name(&t, "sum", 9, src.count) ||
        !append_name(&t, "division", 10, src.count))
        return 2;
    size_t current = 10;
    printf("%zu:%s\n", current, line_at(&src, current));
    for (size_t i = 0; i < t.count; ++i)
        if (t.rows[i].line == current)
            printf("[%s]\n", t.rows[i].name);
    return 0;
}
```

A single statement may have more than one name. Breaking out of the loop after the first match would hide division. The intervening entry belongs to the sum and must be skipped.

## 3. Build and check the result

Choose one terminal in the folder containing `show-labels.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra show-labels.c bounded.c listing.c line-names.c -o show-labels.exe
.\show-labels.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra show-labels.c bounded.c listing.c line-names.c -o show-labels
./show-labels
echo $?
```

![Read the statement and its labels. \[division\]](../../../assets/illustrations/c-workshop/score-series/named-34-result.svg)

Change `current` to 9, then to 11. Expect just sum for 9. Line 11 should still display the output statement with no labels below it. Keep the number within the supplied listing.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](33-open-by-prefix.md) · [Episode 346](../../../videos/scripts/meet-umicom/346-name-on-screen.md) · [Next](35-desk-requests.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the current visit to supply the photo number for a new name.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put a name on the current picture

You’ve found the picture. Asking you to type its number again gives you another opportunity to get it wrong. Use `+` followed by the name you want to give it.

## 1. Check whether a picture is open

Before the first visit, `on_screen` returns zero. After visiting photo 12 it returns 12. Try the very same request in both situations.

![The same request now has a picture to refer to.](../../../assets/illustrations/office-video/names-name-on-screen-desk.png)

## 2. Save `name-on-screen.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "named-marks.h"
#include "photo-trail.h"
#include <stdio.h>

static void remember(struct Shelf *s, const struct Trail *trail,
                     const char *request)
{
    if (request[0] != '+') {
        puts("Use + before a name");
        return;
    }
    int id = on_screen(trail);
    if (!id) {
        puts("Choose a photo first");
        return;
    }
    puts(change_message(add_mark(s, request + 1, id)));
}

int main(void)
{
    struct Shelf s = {0};
    struct Trail visits = {0};
    remember(&s, &visits, "+arrival");
    visit(&visits, 12);
    remember(&s, &visits, "+arrival");
    visit(&visits, 21);
    remember(&s, &visits, "+arrival");
    if (s.count) printf("%s=%d\n", s.card[0].name, s.card[0].photo);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra name-on-screen.c named-marks.c photo-trail.c -o name-on-screen.exe
.\name-on-screen.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra name-on-screen.c named-marks.c photo-trail.c -o name-on-screen
./name-on-screen
```

## 4. Check the result

Compare your terminal with this example.

```text
Choose a photo first
Done
Name already used
arrival=12
```

The second call joins the name to the open photo. The third call cannot silently move that name to the ramp. The last line tells you which number the bookmark kept. Nothing has been written to disk.

![The name arrival still belongs to picture 12.](../../../assets/illustrations/office-video/names-name-on-screen-result.png)

## 5. Try one change

Change the last request to `+ramp`. Replace the final `if` statement with a loop that prints each card. Check for two names in the order you entered them. See [listing names](02-read-the-list.md) for the loop.

[Previous](33-open-by-prefix.md) · [Next](35-desk-requests.md) · [Course contents](index.md) · [Office conversation 346](../../../videos/scripts/meet-umicom/346-name-on-screen.md)

-->
