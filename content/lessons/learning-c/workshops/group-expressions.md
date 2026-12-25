<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/group-expressions.md

PURPOSE:
Practise C topics 30–36 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Which operator goes first?

[C topic guide](outline.md) · Topics 30–36

To calculate the mean, do you divide the last measurement by three or divide the sum by three? One pair of parentheses tells C which calculation you want.

## Read the table from the top

**Precedence** tells you which parts group more tightly. **Associativity** tells you how operators at the same level group. Neither promises that one function call will run before another.

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Priority</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Operators in C17</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">Grouping</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">1</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>()</code> call, <code>[]</code>, <code>.</code>, <code>-&gt;</code>, postfix <code>++ --</code>, compound literals</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">2</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Prefix <code>++ --</code>, unary <code>+ - ! ~</code>, dereference <code>*</code>, address <code>&amp;</code>, <code>sizeof</code>, <code>_Alignof</code>, cast <code>(type)</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Right</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">3</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>* / %</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">4</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>+ -</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">5</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>&lt;&lt; &gt;&gt;</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">6</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>&lt; &lt;= &gt; &gt;=</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">7</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>== !=</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">8</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Bitwise AND <code>&amp;</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">9</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Bitwise exclusive OR <code>^</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">10</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Bitwise OR <code>|</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">11</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Logical AND <code>&amp;&amp;</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">12</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Logical OR <code>||</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">13</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Conditional <code>? :</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Right</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">14</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>= += -= *= /= %= &lt;&lt;= &gt;&gt;= &amp;= ^= |=</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Right</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">15</td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Comma operator <code>,</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Left</td></tr></tbody></table></div>

A left grouping makes `12 / 3 * 2` mean `(12 / 3) * 2`. A right grouping makes `a = b = 3` mean `a = (b = 3)`. A comma separating arguments is punctuation. The middle expression of `?:` groups as if enclosed in parentheses.

## Type the program

In your practice folder, create `grouping.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

int main(void)
{
    int a = 6, b = 9, c = 12;
    int total = a;
    total += b;
    total += c;
    printf("Without grouping: %d\n", a + b + c / 3);
    printf("With grouping: %d\n", (a + b + c) / 3);
    printf("Check: %s\n", total / 3 == 9 ? "pass" : "review");
    return 0;
}
```

[Open grouping.c](../../../labs/native/c-outline/grouping.c)

## Build and run

Open a terminal in the folder where you saved `grouping.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra grouping.c -o grouping.exe
.\grouping.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra grouping.c -o grouping
./grouping
```

## Follow the result

1. Replace `c / 3` with 4. Add 6 and 9 to get the first result.
2. In the next line add 6, 9 and 12 before dividing.
3. Trace the two compound assignments. `total` becomes 15 and then 27. Equality selects the first word after the question mark.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Without grouping: 19
With grouping: 9
Check: pass</pre></figure>

Each `+=` reads the current value, adds the amount and stores the new value. The left operand is evaluated just once. The last line uses `==` to compare values without changing them.

### If your result is different

If you see 19 for the second line, check that the opening parenthesis comes before `a` and the closing one comes after `c`.

## Practise

**1.** Evaluate `-a + b * 2`. Then move the minus outside the entire expression.

<details markdown="1"><summary>Check your answer</summary>

<p>The first gives 12. The unary minus changes only 6. The expression <code>-(a + b * 2)</code> gives -24.</p>

</details>

**2.** Which tests bit 1 correctly, `flags & 2U == 0` or `(flags & 2U) == 0`?

<details markdown="1"><summary>Check your answer</summary>

<p>Use the second expression to test whether that bit is clear. Equality groups more tightly than bitwise AND. The first would combine flags with the false result of <code>2U == 0</code>.</p>

</details>

[Previous · Follow a macro through the preprocessor](trace-a-macro.md) · [All 120 topics](outline.md) · [Next workshop · Does register make a loop faster?](inspect-a-loop.md)
