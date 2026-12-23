<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/06-reset-group.md

PURPOSE:
Explain step 6 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where is the word Score added?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The formatter writes text into a local array. The size argument limits how much it writes, including the terminating byte.

~~~c
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-6.svg)

**Can I change the wording without altering the number?**

Look inside the format string. Its fixed characters appear exactly as written. The integer conversion brings in the current value. Edit just the fixed text to separate those two jobs.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_snprintf(text, sizeof text, "Score: %d", score);` in `score_range.c`.
3. Change the label format from Score: %d to %d. Leave the score itself unchanged.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label now displays just 72 at startup. The spin button still behaves the same way.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 690](../../videos/scripts/meet-umicom/690-reset-group.md)

[Previous](05-group-total.md) · [Next · Is the text still available after the function returns?](07-save-group.md)

<!-- The original description is retained with the earlier lesson below.

Reset the value, labels and button availability through the same update function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Restore the original quantity with one click

Alison changes her mind. How can she get back to the original order without remembering the starting number?

## 1. Plan what Reset should do

1. Raise the quantity to four. Read the group total.
2. Imagine you changed just the first label back to one. The total would still say nineteen.
3. Use the same function that already updates the number and both buttons.

![Four badges for Alison make nineteen for the group. Reset is available.](../../assets/illustrations/visitor-review/reset-group-start.png)

## 2. Save `reset-group.c`

Keep `quantity_view.c` and `quantity_view.h` plus `panel.c` and `panel.h` plus `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "quantity_view.h"
#include "tally.h"

struct Review {
    struct Desk original;
    struct Desk draft;
    struct QuantityView view;
    GtkLabel *total;
    GtkWidget *action;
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
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Review *app = data;
    show_quantity(&app->view, app->original.rows[5].copies);
}

static GtkWidget *build(void *data)
{
    struct Review *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Ticket 6: Alison");
    app->total = GTK_LABEL(gtk_label_new(""));
    app->action = gtk_button_new_with_label("Reset");
    add_quantity(column, &app->view, app->original.rows[5].copies, update, app);
    gtk_box_append(column, GTK_WIDGET(app->total));
    gtk_box_append(column, app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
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
gcc -std=c17 -Wall -Wextra reset-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c -o reset-group.exe @flags
$LASTEXITCODE
```

Run `.\reset-group.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra reset-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c -o reset-group $(pkg-config --cflags --libs gtk4) && ./reset-group
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **One more** three times and choose **Reset**. Compare the new state with the opening screen.

![One copy and sixteen badges are restored. Reset and One fewer are unavailable.](../../assets/illustrations/visitor-review/reset-group-result.png)

## 4. Read the result

`act` gets the original quantity from the saved list in memory. It calls `show_quantity`. That function changes the buttons and calls `update` to prepare a fresh report. The reset action never needs its own arithmetic.

## 5. Try one change

Go straight to five and press Reset. Try **One more** once. If you see two and seventeen, the control changed its internal number as well as the text.

[Previous](05-group-total.md) · [Next](07-save-group.md) · [Course contents](index.md) · [Office conversation 690](../../videos/scripts/meet-umicom/690-reset-group.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Change the label format from Score: %d to %d. Leave the score itself unchanged.
-->
