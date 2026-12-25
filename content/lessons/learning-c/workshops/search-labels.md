<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/search-labels.md

PURPOSE:
Practise C topics 56, 58, 77 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Find a substring in an array of labels

[C topic guide](outline.md) · Topics 56, 58, 77

A check report groups entries under headings. You want to find the word “hold” even when it appears after a prefix. A prefix test checks only the start. A substring search can find it further along.

The table below holds pointers to three separate strings. `strstr` returns the address of the first match in a string, or a null pointer when the text is absent.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Count from the first character</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">index   0 1 2 3 4 5 6 7 8
text    R u n :   h o l d
                  ↑ match</pre></figure>

## Type the program

In your practice folder, create `find_label.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *labels[] = {"Run: hold", "Run: pass", "File: hold"};
    const char *key = "hold";
    size_t count = sizeof labels / sizeof labels[0];

    for (size_t i = 0; i < count; ++i) {
        const char *hit = strstr(labels[i], key);
        if (hit != NULL)
            printf("Row %zu, index %td: %s\n", i + 1, hit - labels[i], hit);
    }
    return 0;
}
```

[Open find_label.c](../../../labs/native/c-outline/find_label.c)

## Build and run

Open a terminal in the folder where you saved `find_label.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra find_label.c -o find_label.exe
.\find_label.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra find_label.c -o find_label
./find_label
```

## Follow the result

1. Count the three pointers in the array. Each one starts a separate search.
2. On the first row count the colon and space as characters. The match starts at index 5.
3. Skip the subtraction on the row with no match. On the last row count the extra letter in File.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Row 1, index 5: hold
Row 3, index 6: hold</pre></figure>

Subtracting two positions in the same array gives a distance of type `ptrdiff_t`. The format `%td` prints that distance. The displayed row numbers start at one, while character indices start at zero.

### If your result is different

If no entries appear, compare the case of each letter. `Hold` and `hold` are different. Subtract positions only after confirming that a match exists.

## Practise

**1.** Search for `"Run"`. Does the last field contain just the matching letters?

<details markdown="1"><summary>Check your answer</summary>

<p>Both matches start at zero. Printing <code>hit</code> with <code>%s</code> displays the entire suffix, so the lines end with Run: hold and Run: pass.</p>

</details>

**2.** Try the empty string as the key. What should an application do with this result?

<details markdown="1"><summary>Check your answer</summary>

<p>An empty string matches at the start of every string. If the intended interface requires a search term, check <code>key[0]</code> before entering the loop.</p>

</details>

[Previous · Allocate enough space for a copy](allocate-a-string.md) · [All 120 topics](outline.md) · [Next workshop · Evaluate a polynomial without a special library](evaluate-a-polynomial.md)
