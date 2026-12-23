<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/08-reload-window.md

PURPOSE:
Explain step 8 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when I restart?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

A new run creates a fresh label with its original text.

~~~c
    g_signal_connect(button, "clicked", G_CALLBACK(show), label);
    gtk_window_present(GTK_WINDOW(win));
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-8.svg)

**Where is the previous score saved when I close the program?**

This example only changes a widget in memory. Start a fresh run and follow the constructor again. It creates a new label using the initial text.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_window_present(GTK_WINDOW(win));` in `refresh_score.c`.
3. Close and reopen the program.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The initial message is Ready again.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 636](../../videos/scripts/meet-umicom/636-reload-window.md)

[Previous](07-repeat-filter.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep Reload available, hide an outdated search after a failed read and open the corrected list in the same window.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Recover from a file error without closing the window

What happens if the file is saved halfway through a correction? A message asking you to restart the program would interrupt your work. Let's leave Reload where you can reach it.

## 1. Give the window a permanent part

1. At the top, put the Reload button and a message. They stay in place for the whole session.
2. Below them put the [search controls](../visitor-window-c/06-choose-name.md) once the file has passed both checks.
3. If a later read fails, hide those controls. The data in memory survives, but nobody should mistake an earlier quantity for the current one.
4. After a successful read, give the corrected list a fresh search field. Unlike the preview, this window lets you open a request. Starting a fresh search avoids accidentally reusing an old selection.

![Reload is available after a failed read. The earlier search controls are hidden.](../../assets/illustrations/visitor-refresh/reload-window-start.png)

## 2. Save `reload-window.c`

Keep `picker.c` and `picker.h` plus `panel.c` and `panel.h` plus `results.c` and `results.h` plus `match.c` and `match.h` plus `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "picker.h"
#include "refresh.h"

struct Station {
    GtkBox *column;
    GtkLabel *status;
    GtkWidget *controls;
    struct Picker page;
};

static void reload(GtkButton *button, gpointer data)
{
    (void)button;
    struct Station *desk = data;
    if (!refresh_desk("search.txt", &desk->page.desk)) {
        if (desk->controls) {
            gtk_widget_set_visible(desk->controls, FALSE);
        }
        gtk_label_set_text(desk->status, "Check search.txt and the terminal.");
        return;
    }

    /* The button lives outside the replaceable group. Discard its
       old rows and callbacks together before showing new requests. */
    if (desk->controls) {
        gtk_box_remove(desk->column, desk->controls);
        desk->controls = NULL;
    }
    desk->page.visible = (struct Results){0};
    desk->controls = build_picker(&desk->page);
    gtk_box_append(desk->column, desk->controls);
    gtk_label_set_text(desk->status, "List loaded.");
}

static GtkWidget *build(void *data)
{
    struct Station *desk = data;
    desk->column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload");
    gtk_box_append(desk->column, button);
    desk->status = add_reply(desk->column, "Click Reload to begin.");
    g_signal_connect(button, "clicked", G_CALLBACK(reload), desk);
    return GTK_WIDGET(desk->column);
}

int main(void)
{
    struct Station desk = {0};
    return show_panel("Visitor requests", build, &desk);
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
gcc -std=c17 -Wall -Wextra reload-window.c picker.c panel.c results.c match.c refresh.c desk.c request.c answer.c copies.c -o reload-window.exe @flags
$LASTEXITCODE
```

Run `.\reload-window.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra reload-window.c picker.c panel.c results.c match.c refresh.c desk.c request.c answer.c copies.c -o reload-window $(pkg-config --cflags --libs gtk4) && ./reload-window
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click Reload, type `Noor` and open Alina. Expect one copy. With the window still open, change line 6 in the practice file to `2x` and save. Click Reload. Compare the notice with the first picture.

Correct that line to `2`, save, then click Reload again. Type `Noor` in the fresh field and open Alina. The second picture shows what to expect.

![After a successful reload the list is available again. Opening Alina shows ticket three and two copies.](../../assets/illustrations/visitor-refresh/reload-window-result.png)

## 4. Read the result

The first time you click, `controls` is null. There's nothing to hide or remove. A later successful click removes the previous group before adding the new one. The button stays in its own column and has just one connection.

The examples read a tiny local file on the desktop thread. If the file is slow to open, the window has to wait. Use the small practice file here. A program reading large or remote files would need to keep that waiting away from the interface.

## 5. Try one change

1. Close the window. Leave an invalid `2x` in the practice copy for the first click of a new session. Check that Reload stays visible even when there's never been a good list.
2. Restore the original `1`, save and click Reload twice. Count the search fields. You should see just one.
3. Type `Noor`, open Alina and check the quantity. Open the same file with [the first window](../visitor-window-c/08-file-window.md) and compare the two answers.

[Previous](07-repeat-filter.md) · [Course contents](index.md) · [Office conversation 636](../../videos/scripts/meet-umicom/636-reload-window.md)

## How much work does each question take?

The window reads the practice file when you press Reload. Once it has a list, typing in the field asks a different question. Which of the saved names contain these letters?

1. Load the original file and type `Ali`. Find the letters in `Islam Ali`, `Alina Noor` and `Ali Hassan`. They can occur at either end of a name.
2. Now imagine you know the complete spelling `Sara`. Can you find her sooner if the names are in order?
3. Try [counting the comparisons in a terminal](../visitor-index-c/01-count-lookups.md). Use a sorted list for the exact question. Keep the window's partial search when you only know a few letters.

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Close and reopen the program.
-->
