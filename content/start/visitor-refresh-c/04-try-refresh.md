<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/04-try-refresh.md

PURPOSE:
Explain step 4 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which event changes the display?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The clicked signal is connected to show.

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(show), label);
    gtk_window_present(GTK_WINDOW(win));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-4.svg)

**Which of these four arguments says what will happen?**

Read the name inside the callback macro. It points to the function called show. The signal name tells GTK when to call it, and the final argument supplies the label.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(button, "clicked", G_CALLBACK(show), label);` in `refresh_score.c`.
3. Activate the button once.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Ready changes to Score followed by 72.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 632](../../videos/scripts/meet-umicom/632-try-refresh.md)

[Previous](03-enable-clear.md) · [Next · Why does the callback receive a button?](05-check-name-lines.md)

<!-- The original description is retained with the earlier lesson below.

Compare a known request with the data left in memory after a file read.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a replacement list before you use it

Suppose you have one request on the desk. A colleague hands you a replacement list. Halfway down the page there's a quantity you can't read. Would you throw away the first request before you've checked the new list?

## 1. Set up two different answers

1. Close any earlier practice window. Open the [file instructions](00-practice.md) and make sure you have the original four requests.
2. Find `Sammy` in the program below. That's the only request in memory at the start of each run.
3. Find `Islam Ali` on the first line of `search.txt`. That will be the first name if the replacement succeeds.
4. Save the two [refresh files](00-practice.md#two-checks-before-a-replacement). You'll compile them with the program below.

![Before reading, Sammy has one request. The replacement list begins with Islam Ali and contains four requests.](../../assets/illustrations/visitor-refresh/try-refresh-start.png)

## 2. Save `try-refresh.c`

Keep `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "refresh.h"

int main(void)
{
    struct Desk current = {.rows = {{"Sammy", 1}}, .used = 1};
    printf("Before: %s\n", current.rows[0].name);
    int ok = refresh_desk("search.txt", &current);
    puts(ok ? "Replacement accepted." : "Previous list retained.");
    printf("After: %s\n", current.rows[0].name);
    printf("Requests: %zu\n", current.used);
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
gcc -std=c17 -Wall -Wextra try-refresh.c refresh.c desk.c request.c answer.c copies.c -o try-refresh.exe @flags
$LASTEXITCODE
```

Run `.\try-refresh.exe` only if the compiler returned zero. Read the terminal report.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra try-refresh.c refresh.c desk.c request.c answer.c copies.c -o try-refresh $(pkg-config --cflags --libs gtk4) && ./try-refresh
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Start with the unmodified file. This is a terminal exercise. The compiler options give us access to GLib for checking the names. No window should open.

![PowerShell shows Sammy before the read and Islam Ali afterwards, with four requests.](../../assets/illustrations/visitor-refresh/try-refresh-result.png)

## 4. Read the result

Look inside `refresh_desk`. An extra variable called `draft` holds the incoming list. The file reader checks each pair, then `invalid_name_line` checks whether the names are valid UTF-8. Only after both checks does `*current = draft` replace the whole list.

The request structure contains its own array of characters. Copying the desk copies those characters too. A structure containing pointers into a temporary buffer would need a different design.

## 5. Try one change

In the practice file change line 6 to `1x`. Save it and run again. Look for a warning about line 6, `Previous list retained.`, `After: Sammy` and a count of one. A failure status is expected here. Restore the original `1`. Every run starts with Sammy again.

[Previous](03-enable-clear.md) · [Next](05-check-name-lines.md) · [Course contents](index.md) · [Office conversation 632](../../videos/scripts/meet-umicom/632-try-refresh.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Activate the button once.
-->
