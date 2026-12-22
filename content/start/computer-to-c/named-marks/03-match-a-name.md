<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/03-match-a-name.md

PURPOSE:
Use strcmp to tell a complete name from the beginning of a longer one.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the whole bookmark name

The first name in the list is `lift lobby`. The next is `lift`. If you stop after the first four letters you will open photo 44. The person at the desk asked for photo 30.

## 1. Find where the words part company

Write the two strings on separate lines. Underline the four letters they share. The shorter name ends there. The longer name continues with a space. In C, `strcmp` from `string.h` compares two whole strings. It returns zero when they match.

![The first four letters agree. The two names end in different places.](../../../assets/illustrations/office-video/names-match-a-name-desk.png)

## 2. Save `match-a-name.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *request = "lift";
    const char *names[] = {"lift lobby", "lift", "Lift"};
    for (size_t i = 0; i < 3; ++i) {
        int equal = strcmp(request, names[i]) == 0;
        printf("[%s]  %s\n", names[i], equal ? "Match" : "Different");
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra match-a-name.c -o match-a-name.exe
.\match-a-name.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra match-a-name.c -o match-a-name
./match-a-name
```

## 4. Check the result

Compare your terminal with this example.

```text
[lift lobby]  Different
[lift]  Match
[Lift]  Different
```

`strcmp` compares the text. Comparing the two pointers with `==` would ask whether they point to the same place in memory. The test `== 0` turns the comparison result into a yes or no. The last name starts with a capital letter, which matters here.

![Only the second entry matches the complete request.](../../../assets/illustrations/office-video/names-match-a-name-result.png)

## 5. Try one change

Try `"lift "` with one space before the closing quotation mark. Predict all three replies. Can you explain why the lobby still fails to match?

[Previous](02-read-the-list.md) · [Next](04-missing-name.md) · [Course contents](index.md) · [Office conversation 315](../../../videos/scripts/meet-umicom/315-match-a-name.md)
