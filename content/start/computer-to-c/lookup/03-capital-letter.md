<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/03-capital-letter.md

PURPOSE:
Compare the original titles with temporary lower-case keys while preserving the printed text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a capital letter change a match?

Sara searches for `lift` on her phone. Two captions begin with a capital L and the third begins with a small l. The words look alike to her. An exact comparison sees a difference.

## 1. Read the request exactly as typed

Write the three original captions in one column. In a second column copy each word using small letters. That second column contains the search keys. These are values we compare while keeping the originals for display.

![Two capitalised headings and one lower-case heading give the same lower-case key.](../../../assets/illustrations/office-video/desk-capital-letter-desk.png)

## 2. Save `capital-letter.c`

Use the [practice folder and support files](00-files.md). Only the standard library is needed here.

```c
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *title[] = {"Lift", "Lift", "lift"};
    const char *wanted = "lift";
    size_t exact = 0, folded = 0;
    for (size_t i = 0; i < 3; ++i) {
        char key[12];
        size_t length = strlen(title[i]);
        if (length >= sizeof key) return 1;
        for (size_t j = 0; j < length; ++j)
            key[j] = (char)tolower((unsigned char)title[i][j]);
        key[length] = '\0';
        if (strcmp(title[i], wanted) == 0) ++exact;
        if (strcmp(key, wanted) == 0) ++folded;
        printf("%s -> %s\n", title[i], key);
    }
    printf("Original %zu  Lower case %zu\n", exact, folded);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra capital-letter.c -o capital-letter.exe
.\capital-letter.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra capital-letter.c -o capital-letter
./capital-letter
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift -> lift
Lift -> lift
lift -> lift
Original 1  Lower case 3
```

The byte that marks the end of a C string also needs a place. For twelve places, the longest permitted title here is eleven bytes. Pass each input byte through `unsigned char` so it is a valid argument to `tolower`. We use the default C locale and printable ASCII. This is a small exercise in letter case. Names written in other alphabets need different rules.

![A lower-case request finds all three keys. An unconverted upper-case request misses them.](../../../assets/illustrations/office-video/desk-capital-letter-result.png)

## 5. Try one change

Change only `wanted` to `"LIFT"`. Both counts now read zero. The program converted the titles but left the request untouched. We will give both sides the same treatment in the next exercise.

[Previous](02-empty-guide.md) · [Next](04-same-key.md) · [Course contents](index.md) · [Office conversation 246](../../../videos/scripts/meet-umicom/246-capital-letter.md)
