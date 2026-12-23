<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/07-check-display.md

PURPOSE:
Explain step 7 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do we need a box?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

A window accepts one main child. The box can contain several widgets.

~~~c
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-7.svg)

**Couldn’t the label go straight into this window?**

It could be the window’s single child. We use a box as that child so the next example can arrange a button and a label together. Trace the two parent connections.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_window_set_child(GTK_WINDOW(win), box);` in `show_score.c`.
3. Trace the label into the box and the box into the window.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label is visible through this parent chain.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 627](../../videos/scripts/meet-umicom/627-check-display.md)

[Previous](06-choose-name.md) · [Next · When is the window shown?](08-file-window.md)

<!-- The original description is retained with the earlier lesson below.

Read a practice file and check that its names are valid UTF-8 before passing them to a GTK label.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a saved name before showing it in GTK

Your file contains the right number of lines. All the quantities are valid. Is the text ready for a GTK window?

## 1. Check what the window needs

A file holds bytes. A text encoding tells us how bytes represent characters. GTK expects text in an encoding called **UTF-8**. A file saved in another encoding can contain a sequence that isn't valid UTF-8.

1. Open [the four practice requests](../visitor-search-c/00-practice.md#make-the-search-list) in your editor. Check that the file is named `search.txt`.
2. Keep the example's original spellings for the first run. Save the file as UTF-8 without a byte order mark.
3. Read the pairs with `load_desk`. This checks the name and quantity lines.
4. Use `g_utf8_validate` on each stored name before displaying any of them.

This program uses a function from GLib, a library supplied with the GTK setup. Its report goes to the terminal.

![The loader first checks the requests. GLib then checks the text before GTK receives it.](../../assets/illustrations/visitor-window/check-display-start.png)

## 2. Save `check-display.c`

Keep `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <glib.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    printf("Requests: %zu\n", desk.used);
    for (size_t i = 0; i < desk.used; ++i) {
        if (!g_utf8_validate(desk.rows[i].name, -1, NULL)) {
            printf("Check the text encoding on line %zu.\n", 2 * i + 1);
            return 1;
        }
    }
    puts("All names are valid UTF-8.");
    return 0;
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
gcc -std=c17 -Wall -Wextra check-display.c desk.c request.c answer.c copies.c -o check-display.exe @flags
$LASTEXITCODE
```

Run `.\check-display.exe` only if the compiler returned zero. Read the terminal report.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra check-display.c desk.c request.c answer.c copies.c -o check-display $(pkg-config --cflags --libs gtk4) && ./check-display
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Use the GTK compiler options above. They also supply the GLib include directories and libraries. Read the two lines in your terminal. You shouldn't see a new window for this check.

![The PowerShell example reports four requests and valid UTF-8 for all names.](../../assets/illustrations/visitor-window/check-display-result.png)

## 4. Read the result

The second argument `-1` tells GLib that the name is a string ending with a zero byte. The reader already provides that terminator. We don't need the address of the first invalid byte, so the final argument is `NULL`.

A valid encoding doesn't prove the spelling is correct. It also doesn't make our simple English-letter comparison work for every alphabet. If the check reports a line, open a copy with the correct source encoding before saving it as UTF-8.

## 5. Try one change

In a separate practice copy change the name on the third request. Which line would you inspect for that name? Its array index is 2. Twice 2 plus 1 gives line 5. Try a short accented name typed in a UTF-8 editor and repeat the check.

[Previous](06-choose-name.md) · [Next](08-file-window.md) · [Course contents](index.md) · [Office conversation 627](../../videos/scripts/meet-umicom/627-check-display.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the label into the box and the box into the window.
-->
