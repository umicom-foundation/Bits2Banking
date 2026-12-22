<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/01-remember-east.md

PURPOSE:
Compare a full name with the part someone remembers.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a bookmark from the first few letters

Islam took a photograph of the new sign. She remembers typing `east` when she saved the bookmark. The list now contains `east entry` and `east lobby`. What would you like the computer to show her?

## 1. Cover the ends of the two labels

Write both names on separate lines. Cover everything after the fourth letter. You can read `east` on both lines. Those four letters at the start are a **prefix**. Uncover the rest before deciding which photograph to open.

![Both names begin with east. Let the reader choose.](../../../assets/illustrations/office-video/find-remember-east-desk.png)

## 2. Save `remember-east.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "east entry";
    const char *typed = "east";

    if (strcmp(name, typed) == 0)
        puts("Complete name");
    else
        puts("Different names");

    if (strncmp(name, typed, 4) == 0)
        printf("First four letters match: %s\n", name);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra remember-east.c -o remember-east.exe
.\remember-east.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra remember-east.c -o remember-east
./remember-east
```

## 4. Check the result

Compare your terminal with this example.

```text
Different names
First four letters match: east entry
```

`strcmp` compares the complete strings. In `typed`, the word east ends where `name` has a space. The second comparison, `strncmp`, stops after at most four characters. A return value of zero means the parts it compared were equal. The quotes in the program mark the ends of the text. They are not part of the name.

![The fifth character is a space in one string. The other string ends there.](../../../assets/illustrations/office-video/find-remember-east-result.png)

## 5. Try one change

Replace `east entry` with `east lobby`. Predict both lines. Now change it to `west door`. Which line disappears? Keep the search word at four letters for now.

[Previous](00-files.md) · [Next](02-use-typed-length.md) · [Course contents](index.md) · [Office conversation 353](../../../videos/scripts/meet-umicom/353-remember-east.md)
