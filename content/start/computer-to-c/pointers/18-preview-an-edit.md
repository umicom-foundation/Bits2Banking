<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/18-preview-an-edit.md

PURPOSE:
Explain how to preview an edit in a separate array using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Preview an edit in a separate array

A preview lets us compare two strings. This program puts the proposed edit in a separate array. The original remains available whether the request succeeds or fails.

## 1. Choose a separate destination

Save `preview.c` alongside `edit.c` and `edit.h`. The program expects one argument. Use quotation marks to keep the space in the greeting.

Use [edit.h](../../../labs/native/score-series/edit.h) and [edit.c](../../../labs/native/score-series/edit.c) from the previous lesson. The standalone program in lesson 15 has its own main function. Keep it out of this build.

### preview.c

[Save preview.c](../../../labs/native/score-series/preview.c)

```c
#include <stdio.h>
#include <string.h>
#include "edit.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Expected one string\n", stderr);
        return 2;
    }
    char text[13] = "hello";
    char preview[sizeof text];
    memcpy(preview, text, sizeof text);
    if (!replace(preview, sizeof preview, argv[1])) {
        printf("Too long. Original: %s\n", text);
        return 1;
    }
    printf("Original: %s\nPreview: %s\n", text, preview);
    return 0;
}
```

## 2. Keep the original separate

Both arrays have thirteen places. First the program copies the original into the preview. It then passes only the preview array to the replacement function. If the request is rejected, the original is still available.

![Keep the original separate. The function receives the address of the preview array.](../../../assets/illustrations/c-workshop/score-series/pointer-18-trace.svg)

Follow the successful call with `hello, world`. It uses twelve text bytes and a zero. The program prints both versions so you can compare them.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra preview.c edit.c -o preview.exe
.\preview.exe "hello, world"
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra preview.c edit.c -o preview
./preview "hello, world"
echo $?
```

![Try one more byte. The exclamation mark takes the text beyond the available capacity.](../../../assets/illustrations/c-workshop/score-series/pointer-18-result.svg)

Add an exclamation mark inside the quotes. Expect `Too long. Original: hello` and status 1. Omitting the argument gives status 2. Run again with the original greeting to see the two lines and status 0.

[Repeat the preview exercise](../../../simple-steps/preview-one-caption.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](17-test-the-editor.md) · [Episode 104](../../../videos/scripts/meet-umicom/104-preview-a-caption.md) · [Next](21-allocate-a-draft.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Build a local preview from a selected picture number and a proposed caption.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Preview a caption without changing the list

Picture 5 still says **Bay 2**. How would you show a replacement beside it for approval? We'll find the picture, copy the record and change the copy. Nothing in this program writes to a file.

## 1. Pass a picture number and a title

![Both commands pass the same picture number and one two-word caption.](../../../assets/illustrations/office-video/record-cli.png)

A command line supplies words to `main`. `argc` counts them, including the name used to run the program. `argv[1]` is our one-digit picture ID and `argv[2]` holds the proposed text. Quoting `"West door"` keeps both words together.

## 2. Save preview.c

Keep [editor.h and editor.c](17-test-the-editor.md) in the same folder. Use a separate source file for this program because it has its own `main`.

```c
#include "editor.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    struct Picture pictures[] = {{8, "East door"}, {5, "Bay 2"}};
    size_t count = sizeof pictures / sizeof pictures[0];
    if (argc != 3 || argv[1][0] < '0' || argv[1][0] > '9'
        || argv[1][1] != '\0') {
        puts("Use one digit and a quoted caption");
        return 1;
    }

    int id = argv[1][0] - '0';
    struct Picture *match = find_picture(pictures, count, id);
    if (match == NULL) {
        puts("Picture missing");
        return 1;
    }
    /* Try the edit in a copy so the list still shows the original. */
    struct Picture preview = *match;
    if (!set_caption(&preview, argv[2])) {
        printf("Rejected. Still: %s\n", match->caption);
        return 1;
    }
    printf("Picture %d\n", id);
    printf("List:    %s\n", match->caption);
    printf("Preview: %s\n", preview.caption);
    return 0;
}
```

The checks run left to right. A missing argument stops the expression before we read it. After checking for one digit, subtracting `'0'` gives its integer value. The search then returns the address of a record or `NULL`.

Find `struct Picture preview = *match;`. The structure contains its own character array. Copying the structure copies those bytes. A structure that held only a pointer to separate text would need more work to keep the text independent.

## 3. Make two proposals

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra preview.c editor.c -o preview.exe
.\preview.exe 5 "West door"
.\preview.exe 5 "East entrance"
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra preview.c editor.c -o preview
./preview 5 "West door"
./preview 5 "East entrance"
```

![A preview shows West door beside Bay 2. A longer proposal is rejected.](../../../assets/illustrations/office-video/record-preview.png)

The first run shows `List:    Bay 2` beside `Preview: West door`. The second refuses the longer caption. The refusal deliberately returns an unsuccessful exit status.

## 4. Trace the copy

Run again with picture 8 and `"Bay 3"`. The list line should say `East door`. If both lines change together, check which address you passed to `set_caption`. The preview needs `&preview`. Passing `match` would change the list itself.

[Previous](17-test-the-editor.md) · [Next · Try the caption preview](../../../simple-steps/preview-one-caption.md) · [Course contents](index.md)

[Read the office conversation for episode 104](../../../videos/scripts/meet-umicom/104-preview-a-caption.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

[Continue after the preview · Keep a longer working draft](21-allocate-a-draft.md)

-->
