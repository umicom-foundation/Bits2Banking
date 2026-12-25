<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/choose-a-callback.md

PURPOSE:
Practise C topics 80 with a worked example and guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Choose how to print each result

[C topic guide](outline.md) · Topics 80

A program prints three measurements on a terminal. You also want to export each value with its position. Keep one loop and let its caller choose how each line looks.

A **callback** is a function your code supplies for another function to call. Both printers here accept an index and an integer. They return no value. The `typedef` gives a short name to a pointer with that signature.

## Type the program

In your practice folder, create `print_values.c`. Type the program and save the file. If you need a compiler, follow [Set up the C tools](../foundations/01-set-up-the-c-tools.md).

```c
#include <stdio.h>

typedef void (*Printer)(size_t, int);

static void line(size_t index, int value)
{
    printf("Reading %zu = %d\n", index, value);
}

static void csv(size_t index, int value)
{
    printf("%zu,%d\n", index, value);
}

static void visit(const int *values, size_t count, Printer print)
{
    for (size_t i = 0; i < count; ++i)
        print(i + 1, values[i]);
}

int main(void)
{
    int readings[] = {6, 7, 8};
    size_t count = sizeof readings / sizeof readings[0];
    visit(readings, count, line);
    visit(readings, count, csv);
    return 0;
}
```

[Open print_values.c](../../../labs/native/c-outline/print_values.c)

## Build and run

Open a terminal in the folder where you saved `print_values.c`. Choose one set of commands. If the first command reports an error, correct it before running the second.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra print_values.c -o print_values.exe
.\print_values.exe
```

**Bash on Linux, macOS or Raspberry Pi OS**

```bash
cc -std=c17 -Wall -Wextra print_values.c -o print_values
./print_values
```

## Follow the result

1. Start at the first `visit` call. The word `line` supplies the address of the printer.
2. At `i = 0` the loop calls that printer with 1 and 6. Follow two more calls to finish the first pass.
3. Now use `csv`. It receives the same values and separates them with a comma.

<figure style="margin:1.3em 0;border:1px solid #456078;border-radius:9px;overflow:hidden;background:#102033"><figcaption style="padding:.65em 1em;background:#1b364f;color:#f4faff;text-align:left;font-style:normal"><strong>Terminal</strong> · mock-up</figcaption><pre style="color:#cefae8;background:#102033;line-height:1.55;overflow-x:auto;white-space:pre;margin:0;padding:1em;border:none;text-align:left">Reading 1 = 6
Reading 2 = 7
Reading 3 = 8
1,6
2,7
3,8</pre></figure>

The outer loop owns the order of the readings. Each printer owns only the appearance of one line. A GTK button also takes a callback, with a signature chosen by GTK.

### If your result is different

If a printer has the wrong number or types of parameters, fix its declaration to match `Printer`. Pass the name `line`, without a call such as `line()`.

## Practise

**1.** Change the first reading to 12. How many lines should change?

<details markdown="1"><summary>Check your answer</summary>

<p>Two lines change. Both passes read the same element.</p>

</details>

**2.** Make the CSV printer use a tab. Which part of the loop needs to change?

<details markdown="1"><summary>Check your answer</summary>

<p>Leave the loop alone. In <code>csv</code> change the comma in the format string to <code>\t</code>.</p>

</details>

[Previous · Pass a row or a whole table to a function](pass-a-row.md) · [All 120 topics](outline.md) · [Next workshop · Which file mode keeps the earlier entries?](file-modes.md)
