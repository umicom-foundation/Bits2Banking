<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/26-release-every-draft.md

PURPOSE:
Explain how to release each completed allocation using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Release each completed allocation

We’ll make independent copies of three short strings. If one allocation fails, the earlier copies still belong to us. A count tells the cleanup loop exactly which pointers can be used.

## 1. Count completed copies

The local array `copies` has space for three pointers. The variable `used` begins at zero. A place becomes usable only after its allocation succeeds and the pointer is stored.

### copies.c

[Save copies.c](../../../labs/native/score-series/copies.c)

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char *input[] = {"72", "73", "33"};
    char *copies[3];
    size_t used = 0;
    while (used < 3) {
        size_t bytes = strlen(input[used]) + 1;
        char *copy = malloc(bytes);
        if (!copy)
            break;
        memcpy(copy, input[used], bytes);
        copies[used] = copy;
        ++used;
    }
    printf("Copies: %zu\n", used);
    for (size_t i = 0; i < used; ++i)
        free(copies[i]);
    return used == 3 ? 0 : 1;
}
```

## 2. Keep track of ownership

Follow the order inside the loop. Copy the text, save the pointer, then increase `used`. A failed request breaks out of the loop before the count changes.

![Keep track of ownership. The count changes after the pointer has been stored.](../../../assets/illustrations/c-workshop/score-series/pointer-26-trace.svg)

The final loop visits indices below `used` and releases those allocations. The local pointer array itself was never allocated by `malloc` and needs no separate release.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copies.c -o copies.exe
.\copies.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copies.c -o copies
./copies
echo $?
```

![Trace the partial stop. The program releases only the two completed copies.](../../../assets/illustrations/c-workshop/score-series/pointer-26-result.svg)

Expect `Copies: 3` and status 0 on a normal run. To rehearse partial cleanup, use a separate copy of the source and put `if (used == 2) break;` just inside the first loop. It should report two copies and status 1. This simulates an early stop without forcing a real allocation failure.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](25-keep-the-selection.md) · [Episode 110](../../../videos/scripts/meet-umicom/110-close-the-review.md) · [Next](27-change-the-selection.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Release each owned string on both success and early exit.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Release every completed draft

We can now keep up to three drafts. Suppose the first title is fine and the second starts with an unwanted space. We'll stop accepting titles at that point. The first one still needs to be released.

## 1. Count what we own

`char *drafts[3]` creates three slots for pointers. The strings themselves will be allocated individually. Initially `used` is zero. We increase it only after a successful copy is in its slot.

![Each completed copy raises used by one.](../../../assets/illustrations/office-video/draft-list.png)

## 2. Save drafts.c

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *copy_title(const char *title)
{
    size_t bytes = strlen(title) + 1;
    char *copy = malloc(bytes);
    if (copy != NULL) {
        memcpy(copy, title, bytes);
    }
    return copy;
}

int main(int argc, char *argv[])
{
    char *drafts[3];
    size_t used = 0;
    int result = 0;

    if (argc < 2 || argc > 4) {
        puts("Supply one to three titles");
        return 1;
    }
    for (int i = 1; i < argc; ++i) {
        if (argv[i][0] == '\0' || argv[i][0] == ' ') {
            puts("Title missing or starts with a space");
            result = 1;
            break;
        }
        char *copy = copy_title(argv[i]);
        if (copy == NULL) {
            puts("No space for the next draft");
            result = 1;
            break;
        }
        drafts[used] = copy;
        ++used;
    }

    /* Only the first used slots hold allocations we must release. */
    for (size_t i = 0; i < used; ++i) {
        printf("Draft %zu: %s\n", i + 1, drafts[i]);
        free(drafts[i]);
    }
    printf("Released: %zu\n", used);
    return result;
}
```

The first loop stops on an empty title, a leading ordinary space or an allocation failure. `break` leaves that loop and takes us to the same final steps used by a complete review. The second loop visits only the first `used` pointers. Each gets printed and released once.

## 3. Try a complete and an interrupted review

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra drafts.c -o drafts.exe
.\drafts.exe "Bay 2" "West door" "North entry"
.\drafts.exe "Bay 2" " West door" "North entry"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra drafts.c -o drafts
./drafts "Bay 2" "West door" "North entry"
./drafts "Bay 2" " West door" "North entry"
```

![After a leading space stops the second draft, the first is still released.](../../../assets/illustrations/office-video/draft-unwind.png)

Keep the extra space just inside the opening quote of the second title in the last command. The first run ends with `Released: 3`. The second ends with `Released: 1` and returns an unsuccessful status.

## 4. Move the mistake

Put the leading space inside the first title instead. Expect `Released: 0`. If a draft appears, check that you increment `used` only after storing the pointer.

The printed count tells you how many entries the loop visited. To check the ownership, follow each successful `copy_title` to its matching `free`. The array of pointers itself is local. It needs no separate release.

[Previous](25-keep-the-selection.md) · [Next · Review several drafts](../../../simple-steps/review-drafts.md) · [Course contents](index.md)

[Read the office conversation for episode 110](../../../videos/scripts/meet-umicom/110-close-the-review.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

[Continue · Change the selection without changing the picture number](27-change-the-selection.md)

-->
