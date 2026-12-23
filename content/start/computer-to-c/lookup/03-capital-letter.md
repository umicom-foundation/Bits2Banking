<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/03-capital-letter.md

PURPOSE:
Compare the exact spelling of the output function with two variations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare uppercase and lowercase letters

Read the spelling inside each pair of quotation marks. The program treats these as strings. Only the first matches the standard output function name exactly.

## 1. Separate text from a function call

In `"Printf"` the capital P is part of the text. In a call such as `printf("...")` the spelling outside the quotation marks is an identifier. C treats uppercase and lowercase letters as distinct.

![Compare the first character. Second string     Printf](../../../assets/illustrations/c-workshop/score-series/lookup-03-trace.svg)

## 2. Read `exact-case.c`

Save [exact-case.c](../../../labs/native/score-series/exact-case.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *words[] = {"printf", "Printf", "PRINTF"};
    for (size_t i = 0; i < 3; ++i)
        printf("%s: %d\n", words[i], strcmp(words[i], "printf") == 0);
    return 0;
}
```

`strcmp` returns zero when its arguments have the same contents. The program prints the value of `== 0`, so a printed 1 marks an exact match.

## 3. Build and check the result

Choose one terminal in the folder containing `exact-case.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra exact-case.c -o exact-case.exe
.\exact-case.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra exact-case.c -o exact-case
./exact-case
echo $?
```

![Read the three comparisons. Printf: 0](../../../assets/illustrations/c-workshop/score-series/lookup-03-result.svg)

Make the second spelling lowercase inside the quotes. Expect two ones followed by a zero. If the compiler mentions an undeclared function, check whether you changed the call itself. The name declared in `stdio.h` is `printf`.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](02-empty-guide.md) · [Episode 246](../../../videos/scripts/meet-umicom/246-capital-letter.md) · [Next](04-same-key.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the original titles with temporary lower-case keys while preserving the printed text.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
