<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/return-two-results.md

PURPOSE:
Practise C topics 74–76 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Return two values through pointers

[C topic guide](outline.md) · Topics 74–76

A report can fit four entries on a page. Eleven entries fill two pages and leave three entries over. A function can return a status and write both answers into variables belonging to its caller.

`&full` gives the address of a variable. The function receives a copy of that address in a parameter named `pages`. The expression `*pages` refers to the caller’s variable at that address.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Call diagram · before the assignments</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Caller                 Function
full     = 99  ←────── *pages
left     = 99  ←────── *extra</pre></figure>

## Type the program

In your practice folder, create `split_count.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

static int split(unsigned count, unsigned size,
                 unsigned *pages, unsigned *extra)
{
    if (size == 0 || pages == NULL || extra == NULL || pages == extra)
        return 0;
    *pages = count / size;
    *extra = count % size;
    return 1;
}

int main(void)
{
    unsigned full = 99, left = 99;
    if (!split(11, 4, &full, &left)) {
        puts("Cannot split the count");
        return 1;
    }
    printf("Full pages: %u\nEntries left: %u\n", full, left);
    return 0;
}
```

[Open split_count.c](../../../labs/native/c-outline/split_count.c)

## Build and run

Open a terminal in the folder where you saved `split_count.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra split_count.c -o split_count.exe
.\split_count.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra split_count.c -o split_count
./split_count
```

## Follow the result

1. Find the two addresses in the call. Draw a separate box for each output.
2. Check the guard. Both destinations must be writable, valid and distinct. The code can detect null and equal addresses.
3. Write 2 in the first box and 3 in the second. Verify that `2 * 4 + 3` equals 11.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Full pages: 2
Entries left: 3</pre></figure>

The integer returned by `split` answers “did the calculation succeed?” The two values written through pointers answer the original question. Using 99 at the start makes an accidental missing assignment easy to see.

### If your result is different

A warning about converting an integer to a pointer usually means a missing `&` at the call. Keep the `*` at the two assignments inside the function.

## Practise

**1.** Try eight entries. Is a remainder of zero a failure?

<details markdown="1"><summary>Check your answer</summary>

<p>No. Two full pages and no leftover entries give a successful return of 1.</p>

</details>

**2.** Use `&full` for both destinations. What happens before the first division?

<details markdown="1"><summary>Check your answer</summary>

<p>The addresses compare equal. The function rejects the call before writing either result. This prevents the remainder from replacing the quotient.</p>

</details>

[Previous · Which file owns the counter?](scope-and-lifetime.md) · [All 120 topics](outline.md) · [Next workshop · Pass a row or a whole table to a function](pass-a-row.md)
