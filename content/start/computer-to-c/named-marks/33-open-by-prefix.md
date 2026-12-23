<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/33-open-by-prefix.md

PURPOSE:
Reserve a prefix for Back so that b can still be a saved name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Tell a command from a saved name

Find `b` in the line that reads the three numbers. Use the single letter as a bookmark for that line. We will put a colon before a command such as `:b`.

## 1. Check the complete argument

The first comparison recognises exactly `:b`. A plain `b` goes to the name lookup. A colon is outside the alphabet allowed for a saved name.

![Read the prefix. :b       command to go back](../../../assets/illustrations/c-workshop/score-series/named-33-trace.svg)

## 2. Read `label-command.c`

Save these supporting files in the same folder. [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c)

Save [label-command.c](../../../labs/native/score-series/label-command.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "line-names.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct table t = {0};
    if (argc != 2 || !append_name(&t, "b", 7, 13))
        return 2;
    if (!strcmp(argv[1], ":b")) {
        puts("Command: Back");
        return 0;
    }
    size_t i = locate(&t, argv[1]);
    if (i == t.count)
        return 1;
    printf("Name: %s -> %zu\n", t.rows[i].name, t.rows[i].line);
    return 0;
}
```

The example identifies a command and prints its meaning. It has no history to move through yet. The interactive version in lesson 35 performs the movement.

## 3. Build and check the result

Choose one terminal in the folder containing `label-command.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-command.c line-names.c -o label-command.exe
.\label-command.exe b
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-command.c line-names.c -o label-command
./label-command b
echo $?
```

![Compare two arguments. Command: Back](../../../assets/illustrations/c-workshop/score-series/named-33-result.svg)

Compare `b`, `:b` and `:back`. Only the first two have a meaning here. With `:back` expect status 1 and no selection. In PowerShell you can quote each argument, for example `':b'`.

[Practice guide](../../../simple-steps/share-a-list.md) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](32-check-the-edition.md) · [Episode 345](../../../videos/scripts/meet-umicom/345-open-by-prefix.md) · [Next](34-name-on-screen.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a prefix to distinguish a bookmark request from a navigation command.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Separate a name from a command

The viewer already understands `b` for Back and `f` for Forward. Both letters are also legal bookmark names. Reserve `@` at the beginning of a request to mean ‘open this name’.

## 1. Trace one request on paper

Write `@b`. The first character tells the program what to do. The remaining string is the name to find. A plain `b` still has its original meaning.

![The at sign belongs to the request. The name is one letter.](../../../assets/illustrations/office-video/names-open-by-prefix-desk.png)

## 2. Save `open-by-prefix.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "album-file.h"
#include "browse-photo.h"
#include "shelf-view.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail visits = {0};
    struct Shelf s = {0};
    size_t line;
    if (add_mark(&s, "b", 17) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 12);
    const char *keys[] = {"@b", "b", "f"};
    for (size_t i = 0; i < 3; ++i) {
        const char *text = keys[i];
        struct PhotoMark hit;
        int shown;
        if (text[0] == '@')
            shown = open_named(&s, &book, &visits, text + 1, &hit) == OPENED_NAME;
        else
            shown = browse(&book, &visits, text, &hit) == SHOWN;
        if (shown) printf("%s  %s\n", text, hit.photo.title);
        else puts("Cannot show picture");
    }
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra open-by-prefix.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c -o open-by-prefix.exe
.\open-by-prefix.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra open-by-prefix.c shelf-view.c named-marks.c photo-trail.c photo-mark.c album-file.c album.c csv-picture.c record.c browse-photo.c mark-number.c -o open-by-prefix
./open-by-prefix
```

## 4. Check the result

Compare your terminal with this example.

```text
@b  North lift
b  West door
f  North lift
```

`text + 1` points one character past the at sign. The original string still includes it when we print the request. Back and Forward use the history that opening the bookmark helped create.

![Back and Forward still work after opening a name.](../../../assets/illustrations/office-video/names-open-by-prefix-result.png)

## 5. Try one change

Change the name to `12` and the three requests to `@12`, `12` and `b`. The first opens photo 17 by name. The second asks for photo 12 by number. What will Back show?

[Previous](32-check-the-edition.md) · [Next](34-name-on-screen.md) · [Course contents](index.md) · [Office conversation 345](../../../videos/scripts/meet-umicom/345-open-by-prefix.md)

-->
