<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/13-cases-on-paper.md

PURPOSE:
Convert a search key to lowercase in a separate array.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a lowercase copy of the request

**Should AvE find average?**

## 1. Keep the original spelling

Write `AvE` in one row and make a lowercase copy in a second row. Include a space for the terminating zero in both arrays. Which row would you compare with `average`?

![Make a separate copy. Copy         a    v    e    0](../../../assets/illustrations/c-workshop/score-series/fragment-13-trace.svg)

## 2. Read `lower-fragment.c`

Save [lower-fragment.c](../../../labs/native/score-series/lower-fragment.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char key[] = "AvE";
    char lower[sizeof key];
    size_t i = 0;
    while (key[i]) {
        lower[i] = (char)tolower((unsigned char)key[i]);
        ++i;
    }
    lower[i] = '\0';
    printf("%s -> %s\n", key, lower);
    printf("Prefix: %d\n", strncmp("average", lower, i) == 0);
    return 0;
}
```

The function `tolower` takes one character value at a time. We convert the input byte to `unsigned char` before passing it in. After the loop we add the terminating zero so the copy is a complete C string.

## 3. Build and check the result

Choose one terminal in the folder containing `lower-fragment.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra lower-fragment.c -o lower-fragment.exe
.\lower-fragment.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra lower-fragment.c -o lower-fragment
./lower-fragment
echo $?
```

**Expected result**

![Check both spellings. AvE -\> ave](../../../assets/illustrations/c-workshop/score-series/fragment-13-result.svg)

Look for `AvE -> ave` followed by `Prefix: 1`. The original spelling on the left confirms which array was used for display.

**Try it yourself.** Change the request to `VER`. The copy should read `ver` and the prefix test should fail. To find those letters inside the name, which function would you use? Compare with [lesson 7](07-lift-anywhere.md).

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/partial-names.md)

[Previous](12-one-row-per-name.md) · [Episode 365](../../../videos/scripts/meet-umicom/365-cases-on-paper.md) · [Next](14-space-pending.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Change English capitals in a copy and keep the original request visible.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a lowercase copy of the search text

The saved names are lowercase. Someone types `East` with a capital E. Before you change any names, check which part of the request is different.

## 1. Place the two letters side by side

Compare `East` with the first four letters of `east entry`. In the ASCII character set, uppercase and lowercase letters have different codes. In each group the letters A through Z are in order. We can find the same position in the lowercase group.

![Four moves from A reach E. Four moves from a reach e.](../../../assets/illustrations/office-video/find-cases-on-paper-desk.png)

## 2. Save `cases-on-paper.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char typed[] = "East";
    char copy[sizeof typed];
    memcpy(copy, typed, sizeof typed);
    for (size_t i = 0; copy[i]; ++i) {
        char c = copy[i];
        if (c >= 'A' && c <= 'Z')
            copy[i] = (char)('a' + (c - 'A'));
    }
    const char *name = "east entry";
    printf("Typed [%s]  Copy [%s]\n", typed, copy);
    puts(strstr(name, typed) ? "Found" : "Try again");
    puts(strstr(name, copy) ? "Found" : "Try again");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra cases-on-paper.c -o cases-on-paper.exe
.\cases-on-paper.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra cases-on-paper.c -o cases-on-paper
./cases-on-paper
```

## 4. Check the result

Compare your terminal with this example.

```text
Typed [East]  Copy [east]
Try again
Found
```

The distance from A to E is four places. Moving four places from a gives e. `sizeof typed` includes the end marker because `typed` is the actual array. Only the copy is changed. This small example assumes ASCII-compatible English text. For other writing systems, case conversion needs rules beyond these ranges.

![The typed spelling remains available for display.](../../../assets/illustrations/office-video/find-cases-on-paper-result.png)

## 5. Try one change

Try `EAST` and then `eAst`. Open the program again and replace `typed` in the first search with `copy`. Can the two replies still differ?

[Previous](12-one-row-per-name.md) · [Next](14-space-pending.md) · [Course contents](index.md) · [Office conversation 365](../../../videos/scripts/meet-umicom/365-cases-on-paper.md)

-->
