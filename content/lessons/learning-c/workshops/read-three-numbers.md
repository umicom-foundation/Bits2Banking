<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/read-three-numbers.md

PURPOSE:
Practise C topics 15, 25 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Read three numbers with scanf

[C topic guide](outline.md) · Topics 15, 25

You can change the measurements without editing your program each time. Let the program ask for three numbers, then check whether it received all three before calculating the mean.

## Open a new file

Make a fresh practice folder for this example so you keep any earlier `average.c`. Open a terminal there. If you use Visual Studio Code, type `code average.c` and press Enter.

![Terminal screenshot with the command code average.c ready to run.](../../../assets/screenshots/c-average-open-command.png)

If the command is unavailable, use **File → New File** in your editor and save it as `average.c`. Here is the empty tab. The dot beside its name means there is an unsaved change.

![Visual Studio Code shows an empty average.c tab and a white dot beside its name.](../../../assets/screenshots/c-average-empty-editor.png)

## Read the input line first

A **format** tells `scanf` what to expect. Each `%f` here asks for a floating-point number. The three addresses tell it where to store the numbers. Read `&a` as “the address of a”. The spaces let you separate the numbers with whitespace.

## Type the program

Type this listing, then save with **Ctrl+S**. On macOS use **Command+S**. The program uses `int main(void)` and checks the input before adding.

```c
#include <stdio.h>

/* Calculate Averages */
int main(void)
{
    float a, b, c, d, average;

    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        return 1;
    }

    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

[Open average.c](../../../labs/native/average/average.c)

## Build and run

Open a terminal in the folder where you saved `average.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra average.c -o average.exe
.\average.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra average.c -o average
./average
```

## Follow the result

1. When the program asks for three numbers, type `6 7.5 9` and press Enter. A decimal point separates the whole and fractional parts.
2. Check the assignment count. All three conversions succeed, so the condition `!= 3` is false.
3. Add 6, 7.5 and 9. The sum in `d` is 22.5. Divide by 3.0, then compare your result with the output.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Enter three numbers: 6 7.5 9
The average is 7.500000</pre></figure>

The six digits after the point come from the default `%f` output precision. In `printf`, a `float` argument is promoted to `double`. When reading, `scanf` needs the correct pointer. Use `%f` for a `float *` and `%lf` for a `double *`.

## See the failed check

Start the program again and type `6 x 9`. As soon as the prompt returns, check the exit status. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>PowerShell · incomplete input</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">PS&gt; .\average.exe
Enter three numbers: 6 x 9
PS&gt; $LASTEXITCODE
1</pre></figure>

The number 1 on the final line comes from `return 1;`. To see the assignment count instead, save the return from `scanf` in an `int` variable and print it before checking it.

### If your result is different

If you see no mean after entering `6 x 9`, the program stops at the second field. Only one assignment succeeded. If you enter just two numbers followed by Enter, it can wait for the third on another line. Only try small, representable numbers here. For unchecked input, read a bounded line first and use checked conversion.

## Practise

**1.** Change only the output format to `%.2f`. What changes?

<details markdown="1"><summary>Check your answer</summary>

<p>The answer appears as 7.50. The calculation and the input fields are unchanged.</p>

</details>

**2.** Enter `6 7 8 9`. Does success mean the whole line contained exactly three numbers?

<details markdown="1"><summary>Check your answer</summary>

<p>No. The first three values give 7.000000. No fourth conversion was requested. A strict line reader also checks what remains after the third value.</p>

</details>

[Previous · Why did the average lose its decimal places?](division-and-conversion.md) · [All 120 topics](outline.md) · [Next workshop · Set the width and precision of a report](format-a-report.md)
