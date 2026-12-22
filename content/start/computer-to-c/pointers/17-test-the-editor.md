<!--
Umicom Bits2Banking
File: content/start/computer-to-c/pointers/17-test-the-editor.md

PURPOSE:
Explain how to test a successful edit and a refusal using a concrete trace.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Test a successful edit and a refusal

We’ll check two results for each request. What did the function return, and what is in the array afterwards? A correct status alone cannot answer the second question.

## 1. Decide what the test must prove

Save the declaration, implementation and test below. Keep the earlier standalone `replace.c` separate. It has its own `main` and its own copy of the function.

### edit.h

[Save edit.h](../../../labs/native/score-series/edit.h)

```c
#ifndef EDIT_H
#define EDIT_H

#include <stddef.h>

/* Supply a writable array, its actual capacity and a terminated source. */
int replace(char *out, size_t capacity, const char *text);

#endif
```

### edit.c

[Save edit.c](../../../labs/native/score-series/edit.c)

```c
#include "edit.h"
#include <string.h>

int replace(char *out, size_t capacity, const char *text)
{
    size_t length = strlen(text);
    if (length >= capacity)
        return 0;
    memmove(out, text, length + 1);
    return 1;
}
```

### check-edits.c

[Save check-edits.c](../../../labs/native/score-series/check-edits.c)

```c
#include <stdio.h>
#include <string.h>
#include "edit.h"

int main(void)
{
    char exact[13] = "hello";
    char short_text[12] = "hello";
    int ok = replace(exact, sizeof exact, "hello, world");
    int refused = !replace(short_text, sizeof short_text, "hello, world");
    int fits = ok && strcmp(exact, "hello, world") == 0;
    int kept = refused && strcmp(short_text, "hello") == 0;
    printf("Exact fit: %d\nOriginal kept: %d\n", fits, kept);
    return !(fits && kept);
}
```

## 2. Check status and content

The first array has thirteen places. Its replacement should succeed. The second has twelve places. Its replacement should fail without changing `hello`.

![Check status and content. Read the expected text before you run the program.](../../../assets/illustrations/c-workshop/score-series/pointer-17-trace.svg)

The function `strcmp` returns zero when the two strings have the same contents. `fits` requires a successful edit and the full greeting. `kept` requires refusal and the original text. The program succeeds only if both checks pass.

## 3. Build and run

Use one terminal in the folder containing the source. Stop if the compiler reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-edits.c edit.c -o check-edits.exe
.\check-edits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-edits.c edit.c -o check-edits
./check-edits
echo $?
```

![Verify the two expectations. A successful test of a refusal still reports 1.](../../../assets/illustrations/c-workshop/score-series/pointer-17-result.svg)

Expect `Exact fit: 1` and `Original kept: 1` with status 0. To check the test itself, change just the expected original from `"hello"` to `"Hello"` in the second comparison. Expect the last check to fail. Restore the expectation.

[Repeat the preview exercise](../../../simple-steps/preview-one-caption.md) · [Read pointer expressions](../../../wiki/reading-pointer-code.md) · [Compare a shared edit in five languages](19-compare-selection.md)

[Previous](16-move-overlapping-text.md) · [Episode 103](../../../videos/scripts/meet-umicom/103-second-edit.md) · [Next](18-preview-an-edit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the return value and stored caption across a sequence of edits.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check an edit and the text it leaves behind

A program reports “Rejected” but clears the old caption. A check that looks only at the message would miss the problem. Let's check both the decision and the record.

## 1. Write down the expected results

![Only the eleven-byte title and the shorter suffix are accepted.](../../../assets/illustrations/office-video/record-cases.png)

Begin with `Bay 2`. Keep the same record for all four calls. The second and third calls must leave `North entry` in place. That gives us the word `entry` for the last call.

## 2. Save three files in the same folder

First save **editor.h**. This header describes the structure and the functions that two programs will share. The lines starting with `#ifndef` and `#define` keep the compiler from reading these declarations twice in one translation unit.

```c
#ifndef BTB_CAPTION_EDITOR_H
#define BTB_CAPTION_EDITOR_H

#include <stddef.h>

struct Picture {
    int id;
    char caption[12];
};

/* Supply count live elements. A match belongs to the caller's array. */
struct Picture *find_picture(struct Picture *pictures, size_t count, int id);

/* Provide terminated text. A rejected edit leaves the picture intact. */
int set_caption(struct Picture *picture, const char *text);

#endif
```

Save **editor.c**. Putting each definition here lets both programs use the same checks. The double quotes around `editor.h` tell the compiler to look for our own header.

```c
#include "editor.h"
#include <string.h>

struct Picture *find_picture(struct Picture *pictures, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (pictures[i].id == id) {
            return &pictures[i];
        }
    }
    return NULL;
}

int set_caption(struct Picture *picture, const char *text)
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
```

Finally save **check-edits.c**. `strcmp` returns zero when the two strings are equal. We report an error if the decision differs **or** the caption differs.

```c
#include "editor.h"
#include <stdio.h>
#include <string.h>

static int check(struct Picture *p, const char *text,
                 int expected, const char *caption)
{
    int accepted = set_caption(p, text);
    if (accepted != expected || strcmp(p->caption, caption) != 0) {
        printf("Unexpected result %d with [%s]\n", accepted, p->caption);
        return 1;
    }
    printf("%s [%s]\n", accepted ? "Saved" : "Kept", p->caption);
    return 0;
}

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    int errors = check(&picture, "North entry", 1, "North entry");
    errors += check(&picture, "North entry!", 0, "North entry");
    errors += check(&picture, "", 0, "North entry");
    errors += check(&picture, picture.caption + 6, 1, "entry");
    return errors != 0;
}
```

## 3. Build the two C files together

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-edits.c editor.c -o check-edits.exe
.\check-edits.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-edits.c editor.c -o check-edits
./check-edits
```

![Two rejected edits retain North entry before the suffix is accepted.](../../../assets/illustrations/office-video/record-results.png)

Expect four lines beginning `Saved`, `Kept`, `Kept` and `Saved`. Count six places from N to the e in `entry`. The last call supplies a pointer to that e, so the two ranges overlap. This is why the shared helper uses `memmove`.

## 4. Make sure the check can spot an error

In a practice copy change only the expected text of the last call from `"entry"` to `"Entry"`. Rebuild. Look for `Unexpected result 1 with [entry]`. Restore the lowercase e and repeat. The program returns zero only if every comparison agrees.

If the linker cannot find `set_caption`, check that `editor.c` appears in your command. The header declares the function. Its definition is in the second C file.

[Previous](16-move-overlapping-text.md) · [Next · Can I preview a new caption before changing the list?](18-preview-an-edit.md) · [Course contents](index.md)

[Read the office conversation for episode 103](../../../videos/scripts/meet-umicom/103-second-edit.md) · [Compare the effect of a shared edit in five languages](19-compare-selection.md)

-->
