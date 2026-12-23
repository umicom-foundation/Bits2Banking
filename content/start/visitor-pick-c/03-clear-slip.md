<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/03-clear-slip.md

PURPOSE:
Explain step 3 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why call the function at startup?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The first selection may already exist when we connect the signal. Calling the function displays that selection immediately.

~~~c
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
    gtk_window_present(GTK_WINDOW(win));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-3.svg)

**Shouldn’t the first selection send a signal automatically?**

The menu can already have a selection when we connect. Calling the same function once fills in the label from the current state without waiting for a later change.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `changed(G_OBJECT(menu), NULL, label);` in `select_index.c`.
3. Comment out only the direct call to changed. Inspect the label before and after choosing 73.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label starts empty and appears after a change. Restore the initial call.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 711](../../videos/scripts/meet-umicom/711-clear-slip.md)

[Previous](02-selected-slip.md) · [Next · What makes the callback run later?](04-file-shortlist.md)

<!-- The original description is retained with the earlier lesson below.

Clear the GTK selection and reset the message and button together.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Let the caller withdraw a choice

Someone reads the number from an old slip, then asks you to wait. Give them a way to clear the highlight without closing the window.

## 1. Decide what should disappear

1. Select the lower request. Check the message underneath.
2. Picture the screen with the highlight removed. Would the message still make sense?
3. Plan what to do with **Clear** when no request is selected.

![Ticket five is selected. Clear is available and the message shows the ticket number.](../../assets/illustrations/visitor-pick/clear-slip-start.png)

## 2. Save `clear-slip.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Choice {
    GtkListBox *box;
    GtkWidget *action;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    if (!item) {
        gtk_label_set_text(app->reply, "Choose a ticket.");
        gtk_widget_set_sensitive(app->action, FALSE);
        return;
    }
    int line = gtk_list_box_row_get_index(item);
    const int tickets[] = {2, 5};
    if (line < 0 || line >= 2) {
        return;
    }
    gtk_widget_set_sensitive(app->action, TRUE);
    char text[64];
    g_snprintf(text, sizeof text, "Screen row %d, ticket %d.", line, tickets[line]);
    gtk_label_set_text(app->reply, text);
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    gtk_list_box_select_row(app->box, NULL);
}

static GtkWidget *build(void *data)
{
    struct Choice *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee");
    app->box = add_list(column);
    gtk_list_box_set_selection_mode(app->box, GTK_SELECTION_SINGLE);
    add_name(app->box, "Ticket 2   Sam Lee   Copies 1");
    add_name(app->box, "Ticket 5   Sam Lee   Copies 3");
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    gtk_box_append(column, line);
    app->action = gtk_button_new_with_label("Clear");
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_box_append(GTK_BOX(line), app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    app->reply = add_reply(column, "Choose a ticket.");
    g_signal_connect(app->box, "row-selected", G_CALLBACK(selected), app);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Choice app = {0};
    return show_panel("Visitor requests", build, &app);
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
gcc -std=c17 -Wall -Wextra clear-slip.c panel.c -o clear-slip.exe @flags
$LASTEXITCODE
```

Run `.\clear-slip.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra clear-slip.c panel.c -o clear-slip $(pkg-config --cflags --libs gtk4) && ./clear-slip
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click ticket 5, then **Clear**. Check the three changes you predicted.

![Both tickets remain visible. Neither is highlighted. Clear is unavailable and the message asks for a choice.](../../assets/illustrations/visitor-pick/clear-slip-result.png)

## 4. Read the result

Passing `NULL` to `gtk_list_box_select_row` requests an empty selection. The `selected` function recognises the empty row, restores the prompt and makes Clear unavailable. There's no need to remove either name.

## 5. Try one change

Choose ticket 2, clear it and choose ticket 2 again. The same number should appear again. If the old reply stayed visible after Clear, check the first branch of `selected`.

[Previous](02-selected-slip.md) · [Next](04-file-shortlist.md) · [Course contents](index.md) · [Office conversation 711](../../videos/scripts/meet-umicom/711-clear-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Comment out only the direct call to changed. Inspect the label before and after choosing 73.
-->
