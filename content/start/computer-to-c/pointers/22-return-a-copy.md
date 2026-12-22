<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/22-return-a-copy.md

PURPOSE:
Explain how to return an allocated copy to the caller using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Return an allocated copy to the caller

An array declared inside a function usually ends its lifetime when the call finishes. An allocation returned by `malloc` stays available until it is released. These are different storage lifetimes.

## 1. Trace the return value

The helper measures the string, allocates a block and copies the bytes when allocation succeeds. The local pointer variable goes away when the helper returns. Its value has been returned to the caller.

### keep.c

[Save keep.c](../../../labs/native/score-series/keep.c)

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* On success the caller owns the returned allocation. */
char *duplicate(const char *text)
{
    size_t bytes = strlen(text) + 1;
    char *copy = malloc(bytes);
    if (copy)
        memcpy(copy, text, bytes);
    return copy;
}

int main(void)
{
    char text[] = "hello, world";
    char *saved = duplicate(text);
    if (!saved) {
        fputs("Allocation failed\n", stderr);
        return 1;
    }
    text[0] = 'H';
    printf("Current: %s\nSaved: %s\n", text, saved);
    free(saved);
    return 0;
}
```

## 2. Separate the pointer from the storage

In `main`, `saved` receives the result. Check it before printing. If the allocation failed, there is no string to read and the program reports the problem.

![Separate the pointer from the storage. The caller keeps the returned pointer value.](../../../assets/illustrations/c-workshop/score-series/pointer-22-trace.svg)

Change the first letter in the original array. The allocated copy still holds the lowercase h. The caller is now responsible for calling `free(saved)` once after its last use.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keep.c -o keep.exe
.\keep.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keep.c -o keep
./keep
echo $?
```

![Release the copy in the caller. Only the independently allocated block needs free.](../../../assets/illustrations/c-workshop/score-series/pointer-22-result.svg)

Expect two different initial letters. If you move the copy operation after the change, both lines will begin with a capital H. Never return the address of a helper’s ordinary local array as a substitute for this allocation.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](21-allocate-a-draft.md) · [Episode 106](../../../videos/scripts/meet-umicom/106-keep-the-draft.md) · [Next](23-start-with-zero.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Return a separately allocated caption and identify who releases it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Return a copy that the caller can keep

Earlier we [gave a helper an array](12-keep-storage-alive.md) because the helper's own local array would disappear when it returned. What if the helper asks for the space using `malloc`?

## 1. Decide who releases it

An **owner** is the part of the program responsible for releasing an allocation. Our agreement is simple. `copy_title` borrows a valid string. On success it returns a new copy that the caller owns. On failure it returns `NULL`.

![The helper returns a pointer to newly allocated text that main owns on success.](../../../assets/illustrations/office-video/draft-return.png)

## 2. Save keep.c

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

int main(void)
{
    char title[] = "Bay 2";
    char *draft = copy_title(title);
    if (draft == NULL) {
        puts("No draft");
        return 1;
    }
    title[4] = '3';
    printf("List:  %s\nDraft: %s\n", title, draft);
    free(draft);
    return 0;
}
```

Find the two names for the address. Inside the helper it's `copy`. The return statement passes that pointer value back. In `main` we call it `draft`. The local variable `copy` goes away. The allocated storage continues to exist.

## 3. Change the original

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep.c -o keep.exe
.\keep.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep.c -o keep
./keep
```

![Changing the local title leaves the allocated draft reading Bay 2.](../../../assets/illustrations/office-video/draft-release.png)

The list reads `Bay 3`. The draft still reads `Bay 2`. If they both read 3, check that your helper copies the bytes into the new area and returns its address.

## 4. Read the release line aloud

“I'm finished with the allocation that starts at draft.” We call `free` once in `main`. Don't free the ordinary local array `title`. Don't release the copy inside the helper and then return it.

For a second experiment, leave the title alone and change the assignment to `draft[4] = '7';` after the null check. With this exact five-character title you should see `Bay 2` in the list and `Bay 7` on the draft.

[Previous](21-allocate-a-draft.md) · [Next · How many times did we review each picture?](23-start-with-zero.md) · [Course contents](index.md)

[Read the office conversation for episode 106](../../../videos/scripts/meet-umicom/106-keep-the-draft.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
