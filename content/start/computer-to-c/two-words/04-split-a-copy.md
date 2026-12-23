<!--
Umicom Bits2Banking
File: content/start/computer-to-c/two-words/04-split-a-copy.md

PURPOSE:
Identify two word boundaries without modifying the request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read two parts of a request without changing it

**What happens if I press the space bar three times?**

## 1. Locate the next word

Write `numbers` followed by three spaces and then `three`. Number the positions from zero. Mark where the first word ends and where the second begins. How far apart are those marks?

![Count the separators. Skip      7 letters then 3 spaces](../../../assets/illustrations/c-workshop/score-series/prompt-words-04-trace.svg)

## 2. Read `split-request.c`

Save [split-request.c](../../../labs/native/score-series/split-request.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char text[] = "numbers   three";
    size_t n = strcspn(text, " \t");
    const char *second = text + n;
    second += strspn(second, " \t");
    printf("First: %.*s\n", (int)n, text);
    printf("Rest: %s\n", second);
    printf("Original: %s\n", text);
    return 0;
}
```

`strcspn` counts bytes up to the first space or tab. Starting there, `strspn` counts consecutive separators. Adding those two distances gives the start of the remaining text. Neither operation writes to the original array.

## 3. Build and check the result

Choose one terminal in the folder containing `split-request.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra split-request.c -o split-request.exe
.\split-request.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra split-request.c -o split-request
./split-request
echo $?
```

**Expected result**

![Check the original spacing. Original: numbers   three](../../../assets/illustrations/c-workshop/score-series/prompt-words-04-result.svg)

Count the three spaces after `numbers` in the original. The split leaves them intact.

**Try it yourself.** Change the three spaces to one tab using `\t` in the string literal. The two displayed words should stay the same. Add a third word to see why the program calls the second part the rest.

[Practice guide](../../../simple-steps/search-the-envelope.md) · [File and compiler reference](../../../wiki/two-words.md)

[Previous](03-one-label.md) · [Episode 396](../../../videos/scripts/meet-umicom/396-split-a-copy.md) · [Next](05-two-different-words.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find the word boundary without changing the original request.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Split a writable copy at a space

The viewer needs two words. You can type them both on one line. The program will keep the line you typed and split a second copy into two shorter strings.

## 1. Locate the space

Write `sign east` and number its characters from zero. The space is at position 4. The first e is at 5. Draw a line through the space and leave every other letter where it is.

![The second word begins at position 5.](../../../assets/illustrations/office-video/pair-split-a-copy-desk.png)

## 2. Save `split-a-copy.c`

Open the [practice folder](00-files.md). Only the standard library is needed.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char original[] = "sign east";
    char copy[sizeof original];
    memcpy(copy, original, sizeof original);
    char *gap = strchr(copy, ' ');
    if (!gap) {
        puts("A second word is missing");
        return 1;
    }
    *gap = '\0';
    const char *second = gap + 1;
    printf("First [%s]\n", copy);
    printf("Second [%s]\n", second);
    printf("Original [%s]\n", original);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra split-a-copy.c -o split-a-copy.exe
.\split-a-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra split-a-copy.c -o split-a-copy
./split-a-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
First [sign]
Second [east]
Original [sign east]
```

Here `original` is an array, so `sizeof original` includes the final zero byte. `strchr` finds the first space. Check the pointer before writing through it. The new zero byte ends the first string. The second still ends at the original zero. Both readings depend on `copy` staying in scope.

![The second word still uses the original end marker.](../../../assets/illustrations/office-video/pair-split-a-copy-result.png)

## 5. Try one change

Use `"sign"` alone. The message should appear and the example ends early. Now try `"sign  east"` with two spaces. Notice the extra space after the opening bracket. We’ll handle that next.

[Previous](03-one-label.md) · [Next](05-two-different-words.md) · [Course contents](index.md) · [Office conversation 396](../../../videos/scripts/meet-umicom/396-split-a-copy.md)

-->
