<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/33-open-by-prefix.md

PURPOSE:
Use a prefix to distinguish a bookmark request from a navigation command.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
