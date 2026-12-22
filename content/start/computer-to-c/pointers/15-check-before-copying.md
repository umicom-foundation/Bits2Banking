<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/15-check-before-copying.md

PURPOSE:
Explain how to check capacity before changing a string using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Check capacity before changing a string

The formatting exercise checked a result after writing. For an edit we may need to leave the original completely unchanged when a replacement is too long. We’ll measure the proposed string first.

## 1. Measure before writing

The destination has twelve places and initially contains `hello`. The proposed greeting contains twelve text bytes. The function receives a writable destination, its true capacity and a valid terminated source string.

### replace.c

[Save replace.c](../../../labs/native/score-series/replace.c)

```c
#include <stdio.h>
#include <string.h>

int replace(char *out, size_t capacity, const char *text)
{
    size_t length = strlen(text);
    if (length >= capacity)
        return 0;
    memmove(out, text, length + 1);
    return 1;
}

int main(void)
{
    char text[12] = "hello";
    int changed = replace(text, sizeof text, "hello, world");
    printf("Changed: %d\nText: %s\n", changed, text);
    return 0;
}
```

## 2. Measure the proposed edit

The condition `length >= capacity` rejects the request before any write. Equality matters because the terminating zero also needs a place. A length of twelve needs thirteen places.

![Measure the proposed edit. The source string needs one more byte than its visible text.](../../../assets/illustrations/c-workshop/score-series/pointer-15-trace.svg)

If there is enough room, `memmove` copies the text and its zero together. The function returns 1 for a completed edit and 0 for a refusal.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra replace.c -o replace.exe
.\replace.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra replace.c -o replace
./replace
```

![Try both capacities. With twelve places the original must remain unchanged.](../../../assets/illustrations/c-workshop/score-series/pointer-15-result.svg)

Expect `Changed: 0` and `Text: hello`. Repeat with `char text[13]`. Expect `Changed: 1` and the complete greeting. If the old text changes on failure, check which operation happens first.

[Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](14-find-a-picture.md) · [Episode 101](../../../videos/scripts/meet-umicom/101-caption-too-long.md) · [Next](16-move-overlapping-text.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a replacement before copying it into a fixed-size member.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a proposed caption before copying it

A user has typed **East entrance** over **Bay 2**. The field holds twelve bytes. We want to leave the saved caption alone if the proposed one won't fit.

## 1. Decide what counts as a valid edit

For this exercise we accept a terminated string with one to eleven text bytes. We leave one byte for the final zero. A blank string with no characters is rejected. A space still counts as a byte.

![North entry fits in twelve bytes including the terminator. East entrance needs fourteen.](../../../assets/illustrations/office-video/record-room.png)

## 2. Save replace.c

```c
#include <stdio.h>
#include <string.h>

struct Picture {
    int id;
    char caption[12];
};

static int set_caption(struct Picture *picture, const char *text)
{
    if (picture == NULL || text == NULL) {
        return 0;
    }
    size_t length = strlen(text);
    if (length == 0 || length >= sizeof picture->caption) {
        return 0;
    }
    /* A proposed title can be a suffix of the current one. */
    memmove(picture->caption, text, length + 1);
    return 1;
}

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    if (!set_caption(&picture, "East entrance")) {
        puts("Rejected");
    }
    puts(picture.caption);
    return 0;
}
```

The first check handles a missing picture or missing text. Only call `strlen` with a valid terminated string. The next check decides whether to accept it. Both early returns happen before any write. `memmove` can also handle a proposal that starts inside the current caption.

## 3. Check the old caption

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra replace.c -o replace.exe
.\replace.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra replace.c -o replace
./replace
```

![The guard rejects the proposal and the original Bay 2 is printed.](../../../assets/illustrations/office-video/record-preserve.png)

Expect `Rejected` followed by `Bay 2`. If you see part of the long proposal, look for a write happening before the length check. A partial copy has already changed the old caption.

## 4. Find the exact limit

Replace the proposal with `"North entry"` and rebuild. Eleven text bytes leave exactly one free. The only line should be `North entry`. Add an exclamation mark inside the quotes and rebuild. This time expect the rejection and the original `Bay 2`. Each run starts with a fresh record.

These examples use ASCII. With UTF-8, a visible character can take several bytes. The limit here is a byte limit.

[Previous](14-find-a-picture.md) · [Next · Can we remove the prefix without losing the caption?](16-move-overlapping-text.md) · [Course contents](index.md)

[Read the office conversation for episode 101](../../../videos/scripts/meet-umicom/101-caption-too-long.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
