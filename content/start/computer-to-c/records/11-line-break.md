<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/11-line-break.md

PURPOSE:
Distinguish LF, CRLF and a carriage return inside a record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise LF and CRLF line endings

One computer saved nine bytes for the first picture. Another saved ten. Both display `5: Bay 2`. Where did that extra byte come from?

![LF takes one byte. CR followed by LF takes two.](../../../assets/illustrations/office-video/row-breaks.png)

## Read from the right

1. A line feed, or **LF**, is written `\n` in a C string. Check the last byte of the text for it.
2. A carriage return, or **CR**, is written `\r`. If it comes immediately before the final LF, count the pair as one ending.
3. Check the remaining text for a stray CR. In this file format a CR has to be followed by LF.

Save `breaks.c`. The variable `n` marks how many bytes we still consider part of the title and number. Reducing it changes the count while the input stays as it was.

```c
#include <stdio.h>
#include <string.h>

static void show(const char *text)
{
    size_t n = strlen(text);
    if (n > 0 && text[n - 1] == '\n') {
        --n;
        if (n > 0 && text[n - 1] == '\r') {
            --n;
        }
    }
    if (memchr(text, '\r', n) != NULL) {
        puts("Unexpected carriage return");
        return;
    }
    printf("Text bytes: %zu\n", n);
}

int main(void)
{
    show("5: Bay 2\n");
    show("5: Bay 2\r\n");
    show("5: B\ray 2\n");
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra breaks.c -o breaks.exe
.\breaks.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra breaks.c -o breaks
./breaks
```

![A carriage return inside Bay breaks the agreed format.](../../../assets/illustrations/office-video/row-bare.png)

The first two results should read `Text bytes: 8`. In the third example the byte after CR is the letter `a`. Expect `Unexpected carriage return`.

Try `show("5: Bay 2\r");`. There is no LF after the CR, so the program should flag it too. We used literals to make each ending visible. Next, binary read mode will let us inspect the bytes stored in a file without text-mode translation.

[Previous](10-bytes.md) · [Next · Can we recover after a line is too long?](12-reader.md) · [Course contents](index.md)

[Read the office conversation for episode 131](../../../videos/scripts/meet-umicom/131-two-line-endings.md) · [Compare the final line in five languages](26-compare-breaks.md)
