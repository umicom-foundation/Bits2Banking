<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/10-find-a-space.md

PURPOSE:
Explain how to find the text after a space using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Find the text after a space

Return to `hello, world`. A function can display a string starting at a position inside the original array, provided a terminating zero remains accessible.

## 1. Find the space

The library function `strchr` searches a string for the first occurrence of one character. We pass the space character in single quotes. The search returns a pointer to that space or a null pointer.

### suffix.c

[Save suffix.c](../../../labs/native/score-series/suffix.c)

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "hello, world";
    const char *space = strchr(text, ' ');
    if (space == NULL) {
        puts("No space");
        return 0;
    }
    puts(space + 1);
    return 0;
}
```

## 2. Locate the separator

Check for `NULL` first. If a space was found, `space + 1` points to the character after it. In this greeting the next character is w.

![Locate the separator. The comma occupies index 5. The space follows it.](../../../assets/illustrations/c-workshop/score-series/pointer-10-trace.svg)

The function `puts` starts there and reads up to the existing zero. It writes the text followed by a newline. No second string has been allocated.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra suffix.c -o suffix.exe
.\suffix.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra suffix.c -o suffix
./suffix
```

![Start printing inside the string. The pointer selects the starting position. The zero marks the end.](../../../assets/illustrations/c-workshop/score-series/pointer-10-result.svg)

Expect `world`. Try the greeting without the space and expect `No space`. With a space at the very end, the next position is the terminating zero. In that case `puts` prints an empty line.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](09-stop-at-the-end.md) · [Episode 96](../../../videos/scripts/meet-umicom/96-after-the-space.md) · [Next](11-own-a-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use a checked search result to read a suffix of a caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the text after the first space

The caption reads **East door**. A compact view should show just **door**. We can start printing in the middle of a string if we know where the second word begins.

## 1. Locate the separator

A C string ends with a zero byte, written `'\0'`. The function `strchr` in `<string.h>` looks for a character in a string. It returns a pointer to the first match or a null pointer when there is no match.

![In East door the space has index 4 and the suffix starts at 5.](../../../assets/illustrations/office-video/word-match.png)

Count from zero. The space has index 4. Moving one character past it takes us to the letter d.

## 2. Save suffix.c

```c
#include <stdio.h>
#include <string.h>

static void show_suffix(const char *text)
{
    const char *space = strchr(text, ' ');
    if (space == NULL) {
        puts("No space");
        return;
    }
    const char *rest = space + 1;
    if (*rest == '\0') {
        puts("Empty suffix");
        return;
    }
    puts(rest);
}

int main(void)
{
    show_suffix("East door");
    show_suffix("Entrance");
    show_suffix("Bay ");
    return 0;
}
```

Check the result before adding one. The space, if present, is part of a terminated string. The character after it can therefore be the final zero itself. That is why the second check is safe.

## 3. Compare the three cases

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra suffix.c -o suffix.exe
.\suffix.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra suffix.c -o suffix
./suffix
```

![No space in Entrance is different from the empty suffix in Bay followed by a space.](../../../assets/illustrations/office-video/word-absent.png)

Read the lines in order. `door` is the remaining text, or **suffix**. `No space` means the search failed. `Empty suffix` means the search succeeded but there was no text after the space. Keep the space inside the last pair of quotes or you will see `No space` twice.

## 4. Try a longer caption

Add `show_suffix("East side door");` before `return 0;`. Expect `side door`. The function finds the first space and prints everything remaining up to the terminating zero. It doesn't allocate a second string.

[Previous](09-stop-at-the-end.md) · [Next · How do I keep the original caption?](11-own-a-copy.md) · [Course contents](index.md)

[Read the office conversation for episode 96](../../../videos/scripts/meet-umicom/96-after-the-space.md) · [Compare the search for a width in five languages](20-compare-search.md)

-->
