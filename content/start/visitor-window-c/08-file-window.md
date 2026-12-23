<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/08-file-window.md

PURPOSE:
Explain step 8 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is the window shown?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The presentation call comes after the widgets have been assembled.

~~~c

    gtk_window_present(GTK_WINDOW(win));
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-8.svg)

**What would I miss if I stopped reading after setting the child?**

You’d know how the window is arranged. Presentation is a separate step. Find the call after the child has been attached, then compare the running window with that arrangement.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_window_present(GTK_WINDOW(win));` in `show_score.c`.
3. Find the line that makes the completed window visible.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

Closing the last window allows the application run to finish.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 628](../../videos/scripts/meet-umicom/628-file-window.md)

[Previous](07-check-display.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect the checked text file to a GTK search and show a useful message when a file cannot be used.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Open the visitor list in a searchable window

Until now the four names in the window were written into the C program. What would happen if Sara corrected the file? Let's read `search.txt` when the application opens and keep the search controls from the previous exercise.

## 1. Plan for two possible windows

1. Run through [the file check](07-check-display.md) first. Use the same practice directory.
2. If a pair is incomplete or a name isn't valid UTF-8, show a message. Leave the search box out of that window so nobody tries to search a partial list.
3. With a good file, pass the completed desk to `build_picker`.
4. Compare the ticket numbers with [the terminal version](../visitor-results-c/08-open-result.md).

The file is read once per launch. Close the window and open the program again after editing the file.

![The Visitor list window says to check search.txt and the terminal. No names or controls are shown.](../../assets/illustrations/visitor-window/file-window-start.png)

## 2. Save `file-window.c`

Keep `picker.c` and `picker.h` plus `panel.c` and `panel.h` plus `results.c` and `results.h` plus `match.c` and `match.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "picker.h"

static GtkWidget *notice(void *data)
{
    const char *reason = data;
    GtkBox *column = new_column();
    add_reply(column, reason);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Picker page = {0};
    char problem[] = "Check search.txt and the terminal.";
    if (!load_desk("search.txt", &page.desk)) {
        show_panel("Visitor list", notice, problem);
        return 1;
    }
    for (size_t i = 0; i < page.desk.used; ++i) {
        if (!g_utf8_validate(page.desk.rows[i].name, -1, NULL)) {
            fprintf(stderr, "Check UTF-8 on line %zu.\n", 2 * i + 1);
            show_panel("Visitor list", notice, problem);
            return 1;
        }
    }
    return show_panel("Visitor list", build_picker, &page);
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
gcc -std=c17 -Wall -Wextra file-window.c picker.c panel.c results.c match.c desk.c request.c answer.c copies.c -o file-window.exe @flags
$LASTEXITCODE
```

Run `.\file-window.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra file-window.c picker.c panel.c results.c match.c desk.c request.c answer.c copies.c -o file-window $(pkg-config --cflags --libs gtk4) && ./file-window
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

With the original four requests, type `Noor`. Click Alina Noor. If you see the recovery window, close it and read the terminal. A missing file, an invalid quantity and a text encoding problem need different fixes.

![The Visitor list window shows Alina Noor on ticket 3. Activating that row displays one copy.](../../assets/illustrations/visitor-window/file-window-result.png)

## 4. Read the result

In the file, the third name and its quantity occupy lines 5 and 6. With only one match it is the first row in the window, but it still belongs to the third request.

`show_panel` can call either `notice` or `build_picker`. Both build a column of controls. Only the second receives a desk. We report the file error separately by returning one after the notice closes.

## 5. Try one change

1. Close the window. In the practice file only, change line 6 to `2`. Keep the newline and save.
2. Start the same executable again without compiling it. Look up `Noor` and open the row. Expect two copies.
3. Close the window. Change line 6 to `2x`. On the next launch, look for the notice and a message about line 6 in the terminal.
4. Restore the original `1` and open the program again. Confirm the search works with the original quantity.

[Previous](07-check-display.md) · [Course contents](index.md) · [Office conversation 628](../../videos/scripts/meet-umicom/628-file-window.md)

## Can I see a correction as soon as I save it?

1. Leave the first window open with Alina's original quantity on screen.
2. In your practice file, change line 6 to `2`. Save it. Search for `Noor` again without closing the window.
3. You should still see one copy. Look for `load_desk` in `main`. It ran before the window opened. Typing in the field searches that copy of the list.
4. Close the window and run the same program again. Now you should see two copies. Restore the original `1` in the file.

If we want to ask for a fresh copy without restarting, we need a way to tell the program when to read it. [Connect a button to a C function](../visitor-refresh-c/01-ask-button.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the line that makes the completed window visible.
-->
