<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/04-nothing-typed.md

PURPOSE:
Explain what comparing zero characters means before choosing the behaviour of a search box.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Handle an empty search deliberately

You clear the search box and the whole list appears. That can be useful when you want to browse. In this viewer a question mark already lists every name. We’ll ask for a few letters when someone chooses Search.

## 1. Predict the first reply

What would a comparison find if you asked it to check no characters? Run the first comparison unchanged, then compare the decision in `starts`.

![A zero-length comparison cannot find a difference.](../../../assets/illustrations/office-video/find-nothing-typed-desk.png)

## 2. Save `nothing-typed.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static int starts(const char *name, const char *part)
{
    size_t n = strlen(part);
    return n > 0 && strncmp(name, part, n) == 0;
}

int main(void)
{
    const char *part = "";
    printf("Compared zero: %d\n", strncmp("side ramp", part, strlen(part)));
    if (!part[0]) puts("Type part of a name");
    printf("Show side ramp: %s\n", starts("side ramp", part) ? "Yes" : "No");
    printf("Try si: %s\n", starts("side ramp", "si") ? "Yes" : "No");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra nothing-typed.c -o nothing-typed.exe
.\nothing-typed.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra nothing-typed.c -o nothing-typed
./nothing-typed
```

## 4. Check the result

Compare your terminal with this example.

```text
Compared zero: 0
Type part of a name
Show side ramp: No
Try si: Yes
```

The library reports zero because it found no differing character in the requested range. Our function adds a rule. When `n` is zero, the left side of `&&` is false. C skips the comparison on the right. That leaves the choice of what to display with the program.

![Keep a separate way to browse all the names.](../../../assets/illustrations/office-video/find-nothing-typed-result.png)

## 5. Try one change

Leave the first three lines of output alone. Try `s` and `x` in place of `si` in the last call. Change the printed label as well so the transcript describes what you actually tried.

[Previous](03-shorter-label.md) · [Next](05-keep-looking.md) · [Course contents](index.md) · [Office conversation 356](../../../videos/scripts/meet-umicom/356-nothing-typed.md)
