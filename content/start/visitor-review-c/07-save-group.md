<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/07-save-group.md

PURPOSE:
Explain step 7 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the text still available after the function returns?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The label takes a copy of the string. The local array only needs to exist while we format and pass it to the label.

~~~c
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-7.svg)

**Does the label keep a pointer into this local array?**

The label setter copies the text. Once the callback finishes, the local array is no longer available, but the label has its own text to display.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_label_set_text(GTK_LABEL(data), text);` in `score_range.c`.
3. Select 100. Try to increase it once more. Check the label after the pointer leaves the control.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The display stays at 100. The upper limit prevents an additional increment.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 691](../../videos/scripts/meet-umicom/691-save-group.md)

[Previous](06-reset-group.md) · [Next · How can I check both boundaries?](08-check-group.md)

<!-- The original description is retained with the earlier lesson below.

Enable a separate save action only after the quantity changes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the proposed order from the window

Looking at a proposal should leave the saved list alone. Give the operator a separate button that says exactly which file it will create.

## 1. Read the destination

1. Add the writer and check that [review.txt is available](00-practice.md#files-for-the-list).
2. Before changing the quantity, try to choose **Save review.txt**. It should be unavailable.
3. Click **One more** once. Check the two numbers before you decide whether to save.

![Alison has two and the group has seventeen. Save review.txt is available. The message says Preview only.](../../assets/illustrations/visitor-review/save-group-start.png)

## 2. Save `save-group.c`

Keep `quantity_view.c` and `quantity_view.h` plus `panel.c` and `panel.h` plus `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` plus `desk_save.c` and `desk_save.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "quantity_view.h"
#include "tally.h"
#include "desk_save.h"

struct Review {
    struct Desk original;
    struct Desk draft;
    struct QuantityView view;
    GtkLabel *total;
    GtkWidget *action;
    GtkLabel *message;
};

static void update(int value, void *owner)
{
    struct Review *app = owner;
    app->draft = app->original;
    app->draft.rows[5].copies = value;
    struct Tally count;
    if (!tally_requests(&app->draft, &count)) {
        gtk_label_set_text(app->total, "Check the list.");
        gtk_widget_set_sensitive(app->action, FALSE);
        return;
    }
    char line[80];
    g_snprintf(line, sizeof line, "Badges for the group: %zu", count.copies);
    gtk_label_set_text(app->total, line);
    gtk_widget_set_sensitive(app->action, value != app->original.rows[5].copies);
    gtk_label_set_text(app->message, value == 1 ? "Original quantity." : "Preview only.");
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Review *app = data;
    if (app->view.value == app->original.rows[5].copies) {
        return;
    }
    enum SaveResult result = save_new_list("review.txt", &app->draft);
    if (result == SAVED_NEW) {
        gtk_widget_set_sensitive(app->action, FALSE);
        gtk_widget_set_sensitive(app->view.less, FALSE);
        gtk_widget_set_sensitive(app->view.more, FALSE);
        gtk_label_set_text(app->message, "Created review.txt.");
    } else if (result == CANNOT_CREATE) {
        gtk_label_set_text(app->message, "Cannot create review.txt.");
    } else if (result == INVALID_LIST) {
        gtk_label_set_text(app->message, "Check the list.");
    } else {
        gtk_label_set_text(app->message, "The copy may be incomplete.");
    }
}

static GtkWidget *build(void *data)
{
    struct Review *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Ticket 6: Alison");
    app->total = GTK_LABEL(gtk_label_new(""));
    app->action = gtk_button_new_with_label("Save review.txt");
    app->message = GTK_LABEL(gtk_label_new(""));
    add_quantity(column, &app->view, app->original.rows[5].copies, update, app);
    gtk_box_append(column, GTK_WIDGET(app->total));
    gtk_box_append(column, app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    gtk_box_append(column, GTK_WIDGET(app->message));
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Review app = {0};
    if (!load_desk("pages.txt", &app.original)) {
        return 1;
    }
    if (app.original.used < 6 || strcmp(app.original.rows[5].name, "Alison") != 0 ||
        app.original.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    return show_panel("Check the group", build, &app);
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
gcc -std=c17 -Wall -Wextra save-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c desk_save.c -o save-group.exe @flags
$LASTEXITCODE
```

Run `.\save-group.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra save-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c desk_save.c -o save-group $(pkg-config --cflags --libs gtk4) && ./save-group
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

When the group total is seventeen, choose **Save review.txt**. Wait for the message at the bottom of the window.

![The message confirms creation of review.txt. The buttons are unavailable after saving.](../../assets/illustrations/visitor-review/save-group-result.png)

## 4. Read the result

`update` makes the save action available only while the proposed value differs from the original. `act` asks the writer to create a fresh file. After success, it disables the controls so the displayed proposal stays in step with the saved copy.

This example reports creation. In the next exercise we'll check what a reader actually gets.

## 5. Try one change

Compare line 12 of `review.txt` with line 12 of `pages.txt`. The new file should have two, the original one. Try the same save again after reopening the window. The writer should refuse the existing destination.

[Previous](06-reset-group.md) · [Next](08-check-group.md) · [Course contents](index.md) · [Office conversation 691](../../videos/scripts/meet-umicom/691-save-group.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Select 100. Try to increase it once more. Check the label after the pointer leaves the control.
-->
