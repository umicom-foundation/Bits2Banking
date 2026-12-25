<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/text-and-pointers.md

PURPOSE:
Practise C topics 51–54, 77 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Which part of a string can I change?

[C topic guide](outline.md) · Topics 51–54, 77

A program needs to change a report heading. Both `char title[] = "Mean";` and `const char *label = "Mean";` display the same word. Which one gives you a place to edit the letters?

An array initialised from a string literal holds its own copy. A pointer can refer directly to the literal. The literal must stay unchanged. Use `const char *` when the receiving code only reads characters.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Memory · one copy and one reference</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">title          [M][e][a][n][0]
                ↑
start ──────────┘
label ───────→ "Mean"    string literal</pre></figure>

The last box represents a zero byte. The pointer `start` below points to the first character of the array.

## Type the program

In your practice folder, create `label.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

static void display(const char *text)
{
    puts(text);
}

int main(void)
{
    char title[] = "Mean";
    char *start = title;
    const char *label = "Mean";

    start[0] = 'm';
    display(title);
    display(label);
    label = "Total";
    display(label);
    return 0;
}
```

[Open label.c](../../../labs/native/c-outline/label.c)

## Build and run

Open a terminal in the folder where you saved `label.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra label.c -o label.exe
.\label.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra label.c -o label
./label
```

## Follow the result

1. Find which object `start` points to. The assignment writes one letter at index 0.
2. Read both strings after that write. Only the copy in `title` changed.
3. Find the second assignment to `label`. This changes which string the pointer reaches.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">mean
Mean
Total</pre></figure>

The parameter in `display` lets the function read both kinds of string. It receives the address of the first character. It needs a terminating zero because `puts` keeps reading until it finds one.

### If your result is different

Use single quotes for the one character assigned to `start[0]`. Double quotes give you a string. Never attempt to change a literal by casting away `const`.

## Practise

**1.** Pass `title + 1` to the first call. What will it display?

<details markdown="1"><summary>Check your answer</summary>

<p>The address starts at the second character, so you see <code>ean</code>. The original zero still ends the string.</p>

</details>

**2.** How many elements does `title` have? Can it hold `"Total"`?

<details markdown="1"><summary>Check your answer</summary>

<p>There are five elements, including the zero. Total needs six. Reassigning the pointer does not enlarge the array.</p>

</details>

[Previous · Use one exit path to close a file](leave-a-function.md) · [All 120 topics](outline.md) · [Next workshop · Allocate enough space for a copy](allocate-a-string.md)
