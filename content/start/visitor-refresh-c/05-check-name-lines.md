<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/05-check-name-lines.md

PURPOSE:
Explain step 5 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the callback receive a button?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The signal supplies the widget that emitted it.

~~~c

static void show(GtkButton *button, gpointer data)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-5.svg)

**Why accept a parameter and then ignore it?**

GTK supplies the button that emitted the signal. Our function needs only the label. The cast to void documents the unused parameter while keeping the expected function signature.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `static void show(GtkButton *button, gpointer data)` in `refresh_score.c`.
3. Locate the first parameter and the cast to void.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The callback accepts the button but does not read it.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 633](../../videos/scripts/meet-umicom/633-check-name-lines.md)

[Previous](04-try-refresh.md) · [Next · How does the function reach the result?](06-count-again.md)

<!-- The original description is retained with the earlier lesson below.

Check the mapping between positions in a C array and name lines in a file using known byte sequences.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Find the exact name line that needs attention

“There is a problem with the text” tells you very little. “Check line 5” gives you somewhere to start. How can we check that our program points to the right line without damaging a practice file?

## 1. Number the names

1. Number the entries in the C array from zero.
2. Number the lines of the file from one.
3. Each request uses two lines. Multiply the entry number by two, then add one to reach the name.
4. For this exercise we'll put a single incomplete UTF-8 sequence into memory. No file is written.

![Array positions zero, one and two correspond to name lines one, three and five.](../../assets/illustrations/visitor-refresh/check-name-lines-start.png)

## 2. Save `check-name-lines.c`

Keep `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "refresh.h"

static int check(const struct Desk *draft, size_t expected)
{
    size_t actual = invalid_name_line(draft);
    printf("Expected %zu, got %zu\n", expected, actual);
    return actual == expected;
}

int main(void)
{
    struct Desk draft = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1}},
        .used = 3
    };
    int ok = check(&draft, 0);

    /* C3 needs a continuation byte. End this small sample early. */
    strcpy(draft.rows[2].name, "\xC3");
    ok &= check(&draft, 5);
    strcpy(draft.rows[0].name, "\xC3");
    ok &= check(&draft, 1);

    /* A complete two-byte letter in a short, fixed test string. */
    strcpy(draft.rows[0].name, "Ren\xC3\xA9");
    ok &= check(&draft, 5);
    return ok ? 0 : 1;
}
```

## 3. Compile and run

Use the [GTK 4 desktop setup](../first-workspace/07-prepare-gtk.md) with GLib 2.74 or newer. The PowerShell example uses the standard UCRT64 installation path without spaces. Check that `pkg-config` can find GTK before compiling.

**PowerShell**

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Continue when you have the options and a zero status.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra check-name-lines.c refresh.c desk.c request.c answer.c copies.c -o check-name-lines.exe @flags
$LASTEXITCODE
```

Run `.\check-name-lines.exe` only if the compiler returned zero. Read the terminal report.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra check-name-lines.c refresh.c desk.c request.c answer.c copies.c -o check-name-lines $(pkg-config --cflags --libs gtk4) && ./check-name-lines
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Read each line of the terminal output in order. The first number is the answer we chose before calling the function. The second comes from the program. Compare all four pairs.

![The expected and actual line numbers agree in the example, in the order zero, five, one and five.](../../assets/illustrations/visitor-refresh/check-name-lines-result.png)

## 4. Read the result

The first check sees three ordinary names. In the next check only the third name is incomplete. When the first name is incomplete as well, the function stops there. Correcting it exposes the remaining problem on line 5.

`ok &= check(...)` runs each check and keeps any earlier failure. Here the checks only return zero or one. Each fixed string fits comfortably in the 32-byte destination, including its terminating zero. Don't use an unchecked copy for keyboard input.

## 5. Try one change

Just before the return, replace the third name with `"Alina Noor"` using the same fixed-string copy. Add `ok &= check(&draft, 0);` on the next line. Can you explain the last zero without running it?

[Previous](04-try-refresh.md) · [Next](06-count-again.md) · [Course contents](index.md) · [Office conversation 633](../../videos/scripts/meet-umicom/633-check-name-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate the first parameter and the cast to void.
-->
