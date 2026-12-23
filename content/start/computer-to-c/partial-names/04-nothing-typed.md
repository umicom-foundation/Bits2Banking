<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/04-nothing-typed.md

PURPOSE:
Distinguish a zero-length comparison from a valid request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide what an empty search should do

**How can no letters match a name?**

## 1. Separate the two decisions

Before we look at the answer, count the letters you asked the program to compare. Write that number beside the call to `strncmp`. How many different letters could it possibly find in that many positions?

![An empty string. Limit      0 characters](../../../assets/illustrations/c-workshop/score-series/fragment-04-trace.svg)

## 2. Read `empty-prefix.c`

Save [empty-prefix.c](../../../labs/native/score-series/empty-prefix.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char key[] = "";
    size_t n = strlen(key);
    printf("Bytes: %zu\n", n);
    printf("Equal over that length: %d\n",
           strncmp("sum", key, n) == 0);
    if (n == 0)
        puts("Type at least one letter");
    else if (strncmp("sum", key, n) == 0)
        puts("sum");
    return 0;
}
```

A limit of zero means the function compares no characters and returns zero. Our program needs a separate rule for the person at the keyboard. In this exercise we ask for at least one letter before offering a result.

## 3. Build and check the result

Choose one terminal in the folder containing `empty-prefix.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra empty-prefix.c -o empty-prefix.exe
.\empty-prefix.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra empty-prefix.c -o empty-prefix
./empty-prefix
echo $?
```

**Expected result**

![Read both decisions. Type at least one letter](../../../assets/illustrations/c-workshop/score-series/fragment-04-result.svg)

You should see a true comparison followed by a request for a letter. If every entry appears instead, check whether you applied the empty-input rule before searching.

**Try it yourself.** Put `s` between the quotation marks and run the program again. You should see a length of one and the name `sum`. Try `x` next. The comparison fails, but you did supply a letter.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](03-shorter-label.md) · [Episode 356](../../../videos/scripts/meet-umicom/356-nothing-typed.md) · [Next](05-keep-looking.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain what comparing zero characters means before choosing the behaviour of a search box.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
