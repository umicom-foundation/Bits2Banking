<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/34-name-on-screen.md

PURPOSE:
Use the current visit to supply the photo number for a new name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
