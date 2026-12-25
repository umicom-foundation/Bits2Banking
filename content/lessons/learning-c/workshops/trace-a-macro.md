<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/trace-a-macro.md

PURPOSE:
Practise C topics 3, 17, 21 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Follow a macro through the preprocessor

[C topic guide](outline.md) · Topics 3, 17, 21

Why does doubling 2 plus 3 sometimes give 8? A macro can place your expression in a calculation you did not intend. Look at the line the compiler receives.

The preprocessor reads directives beginning with `#`. An included header such as `<stdio.h>` supplies declarations. A function-like macro replaces a sequence of tokens before C expressions are evaluated.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Editor · substitution on paper</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Input          2 + 3
Without ()     2 + 3 * 2       gives 8
With ()        ((2 + 3) * 2)   gives 10</pre></figure>

## Type the program

In your practice folder, create `scale.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

#define UNGROUPED(x) x * 2
#define TWICE(x) ((x) * 2)

int main(void)
{
    printf("First: %d\n", UNGROUPED(2 + 3));
    printf("Second: %d\n", TWICE(2 + 3));
    return 0;
}
```

[Open scale.c](../../../labs/native/c-outline/scale.c)

## Build and run

Open a terminal in the folder where you saved `scale.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra scale.c -o scale.exe
.\scale.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra scale.c -o scale
./scale
```

## Follow the result

1. Replace `x` in the first definition with the three tokens `2 + 3`. Multiplication groups first.
2. Copy those tokens into the second definition. Notice the parentheses around `x`.
3. Run the program and compare the two lines.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">First: 8
Second: 10</pre></figure>

The inner pair keeps the argument together. The outer pair keeps the replacement together inside a larger expression. Parentheses cannot prevent a macro from using an argument more than once.

## Inspect the compiler input

Use GCC in your practice folder. The options `-E` and `-P` stop after preprocessing and omit line markers.

```text
gcc -std=c17 -E -P scale.c -o scale.i
```

Open `scale.i` and search for `Second:`. In a complete build the compiler then parses the expanded expressions, checks their types and generates code. Edit `scale.c` for the next experiment. Generating the file again replaces `scale.i`.

### If your result is different

If you see a very long file after preprocessing, search near the end for `First:`. Most of the earlier text comes from headers.

## Practise

**1.** Try `20 / TWICE(2)`. Why does the outer pair matter?

<details markdown="1"><summary>Check your answer</summary>

<p>The expression becomes <code>20 / ((2) * 2)</code>, which gives 5. Without the outer pair, <code>20 / (2) * 2</code> would give 20.</p>

</details>

**2.** Why avoid giving `i++` to a macro defined as `((x) + (x))`?

<details markdown="1"><summary>Check your answer</summary>

<p>It modifies the same object twice without sequencing. That has undefined behaviour. An ordinary function can receive the value once.</p>

</details>

[Previous · Follow a calculation through GCC and Clang](inside-the-compiler.md) · [All 120 topics](outline.md) · [Next workshop · Which operator goes first?](group-expressions.md)
