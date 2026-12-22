<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/21-allocate-a-draft.md

PURPOSE:
Explain how to allocate enough space for a string using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Allocate enough space for a string

In the preview, `hello, world!` needed fourteen bytes and the array had thirteen. This time the program measures the argument before requesting storage. This is called dynamic allocation.

## 1. Pass the whole greeting as one argument

Supply the greeting inside double quotes. The check on `argc` comes first so the program uses `argv[1]` only when you have supplied one argument.

### draft.c

[Save draft.c](../../../labs/native/score-series/draft.c)

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
        return 2;
    size_t bytes = strlen(argv[1]) + 1;
    char *text = malloc(bytes);
    if (!text) {
        fputs("Allocation failed\n", stderr);
        return 1;
    }
    memcpy(text, argv[1], bytes);
    printf("Bytes: %zu\nText: %s\n", bytes, text);
    free(text);
    return 0;
}
```

## 2. Count the final byte

The function `strlen` counts thirteen text bytes in this ASCII greeting. Add one for the terminating zero. `malloc` requests that many bytes and returns a pointer to the storage or a null pointer on failure.

![Count the final byte. The exclamation mark is part of the text.](../../../assets/illustrations/c-workshop/score-series/pointer-21-trace.svg)

Check the result before copying. The new block starts without useful string contents. The call to `memcpy` writes all fourteen bytes, including the zero. After printing, `free` releases the block.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra draft.c -o draft.exe
.\draft.exe "hello, world!"
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra draft.c -o draft
./draft 'hello, world!'
echo $?
```

![Check the allocated copy. The argument remains separate from the allocated string.](../../../assets/illustrations/c-workshop/score-series/pointer-21-result.svg)

Expect `Bytes: 14` and `Text: hello, world!`. Try just `hello` and expect six bytes. If you see no message, check the argument count. This example returns 2 when the command supplies the wrong number.

[Trace the allocations](../../../simple-steps/review-drafts.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](18-preview-an-edit.md) · [Episode 105](../../../videos/scripts/meet-umicom/105-space-for-a-draft.md) · [Next](22-return-a-copy.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Request enough memory for a caption supplied on the command line.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Allocate space for a working draft

The [picture preview](18-preview-an-edit.md) refused **East entrance**. That was the right decision for a twelve-byte picture field. We'd still like to keep the full suggestion on screen while someone thinks of a shorter caption.

## 1. Work out the request

Count thirteen bytes of ASCII text and add one for the end marker. You know the length only after someone supplies the title. **Dynamic allocation** lets the running program ask for that much storage.

![A thirteen-byte title needs fourteen bytes in the draft.](../../../assets/illustrations/office-video/draft-size.png)

In `<stdlib.h>`, `malloc` asks for a number of bytes. If the request succeeds, it returns a pointer to the space. There is no usable string in that space yet. If the request fails, it returns a null pointer.

## 2. Save draft.c

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one quoted draft");
        return 1;
    }
    size_t bytes = strlen(argv[1]) + 1;
    char *draft = malloc(bytes);
    if (draft == NULL) {
        puts("No space for the draft");
        return 1;
    }
    memcpy(draft, argv[1], bytes);
    printf("Bytes: %zu\nDraft: %s\n", bytes, draft);
    free(draft);
    return 0;
}
```

Read from `argc` down. With one title supplied, `argv[1]` is a terminated string. We can measure it. After the null check, `memcpy` fills the new area, including the terminating zero. Only then do we print it.

## 3. Try two lengths

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra draft.c -o draft.exe
.\draft.exe "East entrance"
.\draft.exe "Bay 2"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra draft.c -o draft
./draft "East entrance"
./draft "Bay 2"
```

![The draft stores East entrance. Release the allocation after printing.](../../../assets/illustrations/office-video/draft-owned.png)

Expect 14 bytes for the first draft and 6 for the second. If you see `Supply one quoted draft`, check the quotes around both words.

## 4. Find the last use

Put your finger on `free(draft);`. This releases the storage we obtained from `malloc`. We do it once, after printing. From that line on, leave the old pointer alone. `argv[1]` came from the program's startup arguments and doesn't belong to us to release.

Run the command with no title. Which line prevents the allocation? The argument check returns before we try to measure anything.

[Previous](18-preview-an-edit.md) · [Next · Can a helper give me a caption I can keep?](22-return-a-copy.md) · [Course contents](index.md)

[Read the office conversation for episode 105](../../../videos/scripts/meet-umicom/105-space-for-a-draft.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
