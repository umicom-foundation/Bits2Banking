<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/11-line-break.md

PURPOSE:
Recognise LF and CRLF while preserving all other input bytes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise LF and CRLF endings

The visible text `1: 72` takes five bytes in ASCII. A line feed, written `\n`, adds one. A carriage return followed by a line feed, written `\r\n`, adds two. Compare the endings in memory so the result is independent of your editor.

## 1. Start at the last character

The variable `n` starts at the string length. When `n` is positive, `text[n - 1]` is the last character. If it is LF, reduce the data length by one. Then check whether CR comes immediately before that LF.

![Keep the five data bytes. 1: 72        CR LF            7](../../../assets/illustrations/c-workshop/score-series/record-11-trace.svg)

## 2. Read `line-end.c`

Save [line-end.c](../../../labs/native/score-series/line-end.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

static void report(const char *text)
{
    size_t total = strlen(text);
    size_t n = total;
    if (n && text[n - 1] == '\n') {
        --n;
        if (n && text[n - 1] == '\r')
            --n;
    }
    printf("Bytes: %zu  Data: %zu  Ending: %zu\n",
           total, n, total - n);
}

int main(void)
{
    report("1: 72\n");
    report("1: 72\r\n");
    report("1: 72");
    report("1: 72\r");
    return 0;
}
```

The guard `n &&` prevents a read before the start of an empty string. This exercise measures the ending without editing the input. A lone CR is still data in this measurement. The next reader will reject it.

## 3. Build and check the result

Choose one terminal in the folder containing `line-end.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra line-end.c -o line-end.exe
.\line-end.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra line-end.c -o line-end
./line-end
echo $?
```

![Measure each suffix. Bytes: 7  Data: 5  Ending: 2](../../../assets/illustrations/c-workshop/score-series/record-11-result.svg)

Add `report("");` before the return. Expect zeros in every column. If a program reading a Windows file shows only LF, check its open mode. A text stream can translate CRLF before your code sees it.

[Practice guide](../../../simple-steps/try-records.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](10-bytes.md) · [Episode 131](../../../videos/scripts/meet-umicom/131-two-line-endings.md) · [Next](12-reader.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish LF, CRLF and a carriage return inside a record.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
