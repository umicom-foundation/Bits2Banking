<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/allocate-a-string.md

PURPOSE:
Practise C topics 55, 82 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Allocate enough space for a copy

[C topic guide](outline.md) · Topics 55, 82

A report title arrives as a string. You want to edit a separate copy and leave the original available for comparison. How many bytes should you ask for?

`strlen` counts the bytes up to the first zero. Add one for the zero itself. The copy must include that byte if another function will read it as a string.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Copy plan · source and new storage</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">source         T   o   t   a   l   0
index          0   1   2   3   4   5
               └─ five letters ┘   ↑
                              terminator</pre></figure>

## Type the program

In your practice folder, create `copy_title.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char *title = "Total";
    size_t bytes = strlen(title) + 1;
    char *copy = malloc(bytes);
    if (copy == NULL) {
        fputs("No space for title\n", stderr);
        return EXIT_FAILURE;
    }
    memcpy(copy, title, bytes);
    if (bytes > 1)
        copy[0] = 't';
    printf("Bytes: %zu\nOriginal: %s\nCopy: %s\n", bytes, title, copy);
    free(copy);
    return EXIT_SUCCESS;
}
```

[Open copy_title.c](../../../labs/native/c-outline/copy_title.c)

## Build and run

Open a terminal in the folder where you saved `copy_title.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra copy_title.c -o copy_title.exe
.\copy_title.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra copy_title.c -o copy_title
./copy_title
```

## Follow the result

1. Calculate the allocation size before calling `malloc`. Count the letters in Total, then count the terminator.
2. Check the returned pointer before copying. `memcpy` copies exactly the requested bytes between the two separate areas.
3. Change the first character only if the string contains a letter. Finally release the allocated area with `free`.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Bytes: 6
Original: Total
Copy: total</pre></figure>

The local variable `copy` holds an address. Copying that address alone would leave both names referring to the same text. Allocating and copying the bytes gives you independent storage.

### If your result is different

If the program reports that allocation failed, follow the early return. There is no valid destination on that path. If output contains unexpected characters, check that both the allocation and the copy include the terminator.

## Practise

**1.** Replace the original with `""`. Does the program still need to allocate anything?

<details markdown="1"><summary>Check your answer</summary>

<p>Yes. The empty string occupies one byte. The guard skips the edit and both output fields are empty.</p>

</details>

**2.** Why is `sizeof copy` the wrong way to decide how many letters to copy?

<details markdown="1"><summary>Check your answer</summary>

<p>It measures the pointer. It does not measure the allocated block or the string it contains.</p>

</details>

[Previous · Which part of a string can I change?](text-and-pointers.md) · [All 120 topics](outline.md) · [Next workshop · Find a substring in an array of labels](search-labels.md)
