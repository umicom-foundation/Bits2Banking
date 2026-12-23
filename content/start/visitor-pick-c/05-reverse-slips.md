<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/05-reverse-slips.md

PURPOSE:
Explain step 5 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I distinguish equal labels?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

A label describes what you see. An index identifies one entry in this list.

~~~c
    (void)property;
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-5.svg)

**Why can I see the same number at two different positions?**

The menu stores separate entries even when their text is identical. The selected position identifies which entry you chose. Reading the displayed text alone loses that distinction.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));` in `select_index.c`.
3. Replace the second label with 72. Choose the first 72 and then the second.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The displayed digits stay the same. The index changes from 0 to 1.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 713](../../videos/scripts/meet-umicom/713-reverse-slips.md)

[Previous](04-file-shortlist.md) · [Next · Can a selection be absent?](06-hold-ticket.md)

<!-- The original description is retained with the earlier lesson below.

Rebuild the position list with the labels and discard an earlier selection.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Reverse the display without changing the tickets

A visitor asks for the most recent request. You put the last matching line at the top. How can you check that the quantity underneath still belongs to the right ticket?

## 1. Predict both screen positions

1. Start with ticket 2 above ticket 5. Select ticket 5.
2. Write down its quantity. On the original file that's three.
3. Imagine putting ticket 5 at the top. Its position changes. Its number and quantity should stay together.

![The lower row is ticket five with three copies. Reverse order is available.](../../assets/illustrations/visitor-pick/reverse-slips-start.png)

## 2. Save `reverse-slips.c`

Keep `panel.c` and `panel.h` plus `ticket_list.c` and `ticket_list.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_list.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
    GtkWidget *action;
    int reverse;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    (void)item;
    size_t row;
    int chosen = selected_ticket(&app->list, &row);
    if (!chosen) {
        gtk_label_set_text(app->reply, "Choose a ticket.");
        return;
    }
    char text[72];
    g_snprintf(text, sizeof text, "Ticket %zu has %d.", row + 1,
               app->desk.rows[row].copies);
    gtk_label_set_text(app->reply, text);
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    app->reverse = !app->reverse;
    fill_tickets(&app->list, &app->desk, "Sam Lee", app->reverse);
    gtk_label_set_text(app->reply, "Choose a ticket.");
}

static GtkWidget *build(void *data)
{
    struct Choice *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee");
    app->list.box = add_list(column);
    gtk_list_box_set_selection_mode(app->list.box, GTK_SELECTION_SINGLE);
    fill_tickets(&app->list, &app->desk, "Sam Lee", 0);
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    gtk_box_append(column, line);
    app->action = gtk_button_new_with_label("Reverse order");
    gtk_box_append(GTK_BOX(line), app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    app->reply = add_reply(column, "Choose a ticket.");
    g_signal_connect(app->list.box, "row-selected", G_CALLBACK(selected), app);
    if (app->list.count == 0) {
        gtk_label_set_text(app->reply, "No matching tickets.");
        gtk_widget_set_sensitive(app->action, FALSE);
    }
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Choice app = {0};
    if (!load_desk("twins.txt", &app.desk)) {
        return 1;
    }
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
gcc -std=c17 -Wall -Wextra reverse-slips.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o reverse-slips.exe @flags
$LASTEXITCODE
```

Run `.\reverse-slips.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra reverse-slips.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o reverse-slips $(pkg-config --cflags --libs gtk4) && ./reverse-slips
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **Reverse order**. Check that the old reply clears. Select the top line now.

![The top line now holds ticket five. The reply still says Ticket 5 has 3.](../../assets/illustrations/visitor-pick/reverse-slips-result.png)

## 4. Read the result

`app->reverse = !app->reverse` switches between two directions. Reading backwards begins at the last occupied position. `fill_tickets` clears the old selection and rebuilds the visible labels and positions in the same pass.

A click on position zero now refers to a different request. Remembering the old line number across a rebuild would be a mistake.

## 5. Try one change

Reverse the order twice and click ticket 2 each time. Look for `Ticket 2 has 1.` Now open `twins.txt`. Its order should still start with Nura.

[Previous](04-file-shortlist.md) · [Next](06-hold-ticket.md) · [Course contents](index.md) · [Office conversation 713](../../videos/scripts/meet-umicom/713-reverse-slips.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace the second label with 72. Choose the first 72 and then the second.
-->
