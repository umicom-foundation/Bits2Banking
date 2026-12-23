<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/09-print-the-hit.md

PURPOSE:
Print the matching part without changing the original string.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print only the matching letters

**Why does the program print verage?**

## 1. Read from the pointer

Put your finger on the v in `average`. Read from there to the end of the string. Now start at the same place and read just three letters. What changed between the two readings?

![Start both readings at v. Three bytes     v e r](../../../assets/illustrations/c-workshop/score-series/fragment-09-trace.svg)

## 2. Read `match-width.c`

Save [match-width.c](../../../labs/native/score-series/match-width.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <limits.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *key = "ver";
    const char *hit = strstr("average", key);
    size_t n = strlen(key);
    if (hit != NULL && n <= INT_MAX) {
        printf("From here: %s\n", hit);
        printf("Match: %.*s\n", (int)n, hit);
    }
    return 0;
}
```

With `%s`, printing continues up to the terminating zero. In `%.*s` the star supplies a precision, the maximum number of bytes to print. That argument must be an `int`. We check the length against `INT_MAX` before converting it.

## 3. Build and check the result

Choose one terminal in the folder containing `match-width.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra match-width.c -o match-width.exe
.\match-width.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra match-width.c -o match-width
./match-width
echo $?
```

**Expected result**

![Compare two formats. Match: ver](../../../assets/illustrations/c-workshop/score-series/fragment-09-result.svg)

The first line shows `verage` and the second shows `ver`. No character was removed from the stored string. Precision limited the second print operation.

**Try it yourself.** Change `ver` to `age`. Both lines should now end in the same three letters. Try `ave` next. If you see the full name on both lines, check for the dot before the star.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](08-where-it-starts.md) · [Episode 361](../../../videos/scripts/meet-umicom/361-print-the-hit.md) · [Next](10-frame-the-match.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use the precision in a string conversion to stop printing at the end of a match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
