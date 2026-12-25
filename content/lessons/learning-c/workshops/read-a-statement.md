<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/read-a-statement.md

PURPOSE:
Practise C topics 5–9, 14, 16, 20 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Read a C program one statement at a time

[C topic guide](outline.md) · Topics 5–9, 14, 16, 20

When you read a C program for the first time, find the part that runs first. Then follow the value that reaches the screen. Here the program prints the number of measurements in an average.

## Recognise three kinds of text

<div style="overflow-x:auto"><table style="border-collapse:collapse;width:100%"><thead><tr><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">What you see</th><th style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top" scope="col">How to read it</th></tr></thead><tbody><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>#include &lt;stdio.h&gt;</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Make the declaration of <code>printf</code> available.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>/* ... */</code> or <code>// ...</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Read a note for the next person who opens the file. A line comment runs to the end of that line.</td></tr><tr><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top"><code>int main(void)</code></td><td style="padding:.4em .6em;border-bottom:1px solid #8598a9;text-align:left;vertical-align:top">Define the starting function of this hosted program. It receives no parameters and returns an integer status.</td></tr></tbody></table></div>

A **keyword** has a meaning fixed by the language. You can choose the name `count` for a variable. You cannot choose `int` or `return`. The library supplies `printf`. It is a function name.

## Type the program

In your practice folder, create `report.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

/* Report the number of values used in the mean. */
int main(void)
{
    int count = 3;
    // Include one more measurement.
    count = count + 1;
    printf("Measurements: %d\n", count);
    return 0;
}
```

[Open report.c](../../../labs/native/c-outline/report.c)

## Build and run

Open a terminal in the folder where you saved `report.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra report.c -o report.exe
.\report.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra report.c -o report
./report
```

## Follow the result

1. On the declaration line, draw a box labelled `count` and put 3 inside it.
2. Read the right side of `count = count + 1` first. Cross out 3 in the box and write 4.
3. At `printf`, replace `%d` with the value in the box. The `\n` moves the following output to a new line.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Measurements: 4</pre></figure>

The declaration introduces the name and gives it its first value. The following assignment changes the same object. The last line sends a success status to the system. That zero does not appear in the output.

## A short check before compiling

Use matching parentheses for arguments and braces for the function body. End declarations and expression statements with a semicolon. Put text in double quotes and a single character such as `A` in single quotes. Declare names before using them and check the spelling at every use.

### If your result is different

If the compiler points at `printf`, check the semicolon on the line above it too. A missing semicolon can make the next statement look like part of the previous one.

## Practise

**1.** Put `//` before the assignment only. What gets printed?

<details markdown="1"><summary>Check your answer</summary>

<p>The assignment becomes a comment. The declaration still gives the variable the value 3.</p>

</details>

**2.** Replace `count` with `Count` only inside the print call. Why does the build stop?

<details markdown="1"><summary>Check your answer</summary>

<p>C distinguishes upper and lower case. The name in the call has no matching declaration. Restore <code>count</code>.</p>

</details>

[Previous · Which C standard is my compiler using?](check-the-compiler.md) · [All 120 topics](outline.md) · [Next workshop · How big is an int on this computer?](measure-c-types.md)
