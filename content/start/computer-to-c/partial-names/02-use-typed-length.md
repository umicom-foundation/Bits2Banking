<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/02-use-typed-length.md

PURPOSE:
Use strlen to choose the limit for strncmp.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Let the search word set the length

Type `ea` in place of `east` in the previous program. A fixed limit of four takes the comparison past the second letter. At that point the shorter string ends. We can let the program ask how much text you supplied.

## 1. Follow the first two positions

The positions of `e` and `a` are 0 and 1. Together they occupy two bytes in these examples. The zero byte that ends the string is stored after them. `strlen` leaves that marker out of its count.

![Position 0 holds e. Position 1 holds a. SP marks a space.](../../../assets/illustrations/office-video/find-use-typed-length-desk.png)

## 2. Save `use-typed-length.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

static void try_start(const char *typed)
{
    const char *name = "east entry";
    size_t length = strlen(typed);
    int fits = length > 0 && strncmp(name, typed, length) == 0;
    printf("[%s]  %zu  %s\n", typed, length, fits ? "Yes" : "No");
}

int main(void)
{
    try_start("ea");
    try_start("east e");
    try_start("east l");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra use-typed-length.c -o use-typed-length.exe
.\use-typed-length.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra use-typed-length.c -o use-typed-length
./use-typed-length
```

## 4. Check the result

Compare your terminal with this example.

```text
[ea]  2  Yes
[east e]  6  Yes
[east l]  6  No
```

`length` is the number of bytes before the end marker. In our English labels each letter and space takes one byte. The final two requests have the same length. Their sixth characters differ. The check `length > 0` asks for at least one character.

![The two six-byte requests disagree at the last letter.](../../../assets/illustrations/office-video/find-use-typed-length-result.png)

## 5. Try one change

Try `east` and then `east ` with a space just before the closing quote. The count changes from 4 to 5. Why do both requests still fit?

[Previous](01-remember-east.md) · [Next](03-shorter-label.md) · [Course contents](index.md) · [Office conversation 354](../../../videos/scripts/meet-umicom/354-use-typed-length.md)
