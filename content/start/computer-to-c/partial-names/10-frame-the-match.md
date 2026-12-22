<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/10-frame-the-match.md

PURPOSE:
Print the text before, inside and after a match in three parts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Mark the match without changing the name

Imagine the search results printed in black and white. Brackets would still draw attention to the letters you found. We can add the brackets as we print.

## 1. Divide the name into three pieces

In `east lobby` find `lob`. Underline `east `, including the space. Circle `lob` and draw a box around `by`. Each piece can be printed from a different position in the same name.

![The underline stands for the space after east.](../../../assets/illustrations/office-video/find-frame-the-match-desk.png)

## 2. Save `frame-the-match.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void mark(const char *name, const char *part)
{
    const char *hit = strstr(name, part);
    if (!*part || !hit) {
        puts(name);
        return;
    }
    int before = (int)(hit - name);
    int width = (int)strlen(part);
    printf("%.*s[%.*s]%s\n", before, name, width, hit, hit + width);
}

int main(void)
{
    mark("east lobby", "lob");
    mark("east entry", "east");
    mark("north lift", "lift");
    mark("side ramp", "lift");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra frame-the-match.c -o frame-the-match.exe
.\frame-the-match.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra frame-the-match.c -o frame-the-match
./frame-the-match
```

## 4. Check the result

Compare your terminal with this example.

```text
east [lob]by
[east] entry
north [lift]
side ramp
```

The first conversion starts at `name`. The second starts at `hit`. The last begins just after the match. At the end of a label that last pointer reaches the zero byte, so it prints an empty tail. We use small fixed examples so the lengths fit in `int`.

![No match leaves side ramp without brackets.](../../../assets/illustrations/office-video/find-frame-the-match-result.png)

## 5. Try one change

Add `mark("east lobby", "st lo");` before the return in `main`. Predict the position of the space. You should see `ea[st lo]bby`.

[Previous](09-print-the-hit.md) · [Next](11-little-word.md) · [Course contents](index.md) · [Office conversation 362](../../../videos/scripts/meet-umicom/362-frame-the-match.md)
