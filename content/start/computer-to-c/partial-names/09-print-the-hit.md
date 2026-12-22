<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/09-print-the-hit.md

PURPOSE:
Use the precision in a string conversion to stop printing at the end of a match.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print only the letters that matched

A search for `lift` in `lift lobby` gives the address of the first letter. If you print a string from that address, where will the printing stop?

## 1. Choose a start and a width

Mark the four letters you want. Now trace the rest of the name to its zero byte. The match ends before the space, but the saved string carries on.

![The space and lobby are outside the match.](../../../assets/illustrations/office-video/find-print-the-hit-desk.png)

## 2. Save `print-the-hit.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "lift lobby";
    const char *part = "lift";
    const char *hit = strstr(name, part);
    if (!hit) return 1;

    printf("From here: %s\n", hit);
    int length = (int)strlen(part);
    printf("Only this: %.*s\n", length, hit);
    printf("Still saved: %s\n", name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra print-the-hit.c -o print-the-hit.exe
.\print-the-hit.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra print-the-hit.c -o print-the-hit
./print-the-hit
```

## 4. Check the result

Compare your terminal with this example.

```text
From here: lift lobby
Only this: lift
Still saved: lift lobby
```

`%s` continues until the end of the string. The dot in `%.*s` introduces a precision. The star asks for an `int` telling it the maximum bytes to print. The next argument is the pointer. The conversion from `size_t` to `int` is safe for our short labels. No character in the bookmark changes.

![The name is unchanged after printing.](../../../assets/illustrations/office-video/find-print-the-hit-result.png)

## 5. Try one change

Search for `ift`. Expect `ift lobby` after the first heading and `ift` after the second. Then use `lobby`. Why are the first two pieces of output the same this time?

[Previous](08-where-it-starts.md) · [Next](10-frame-the-match.md) · [Course contents](index.md) · [Office conversation 361](../../../videos/scripts/meet-umicom/361-print-the-hit.md)
