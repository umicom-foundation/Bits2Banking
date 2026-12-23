<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/07-try-extra.md

PURPOSE:
Explain step 7 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the middle argument describe?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

Notification passes the object, a description of the property and our extra data. Here we already know which property to read.

~~~c

static void changed(GObject *source, GParamSpec *property, gpointer data)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-7.svg)

**Does the middle parameter contain the score?**

It describes the property that sent the notification. This function already knows which property it watches. It reads the selection from the first argument and updates the label through the last.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `static void changed(GObject *source, GParamSpec *property, gpointer data)` in `select_index.c`.
3. Trace the three parameters into the function. Identify the one deliberately ignored.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The property parameter is unused. The source supplies the position and data points to the label.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 715](../../videos/scripts/meet-umicom/715-try-extra.md)

[Previous](06-hold-ticket.md) · [Next · Will the index stay with a score if I reorder the list?](08-save-selected.md)

<!-- The original description is retained with the earlier lesson below.

Prepare a checked draft while keeping both original quantities visible.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Preview one more badge for the selected visitor

The caller confirms ticket 5 and asks for one extra badge. The window can show the proposed change underneath the original two orders. What should the lines above it still say?

## 1. Calculate before clicking

1. Read the two quantities in the list. Check that the second one is three.
2. Add one to the quantity on ticket 5 only.
3. Decide what should happen if the caller asks for a sixth badge. This desk accepts at most five on one request.

![Ticket five has three. Adding one makes four. A proposal does not write to the file.](../../assets/illustrations/visitor-pick/try-extra-start.png)

## 2. Save `try-extra.c`

Keep `panel.c` and `panel.h` plus `ticket_list.c` and `ticket_list.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` plus `order_change.c` and `order_change.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_list.h"
#include "order_change.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
    GtkWidget *action;
    GtkWidget *cancel;
    int reviewing;
    struct Change edit;
    struct Desk draft;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    (void)item;
    if (app->reviewing) {
        return;
    }
    size_t row;
    int chosen = selected_ticket(&app->list, &row);
    gtk_widget_set_sensitive(app->action, chosen);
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
    size_t row;
    if (app->reviewing || !selected_ticket(&app->list, &row)) {
        return;
    }
    int current = app->desk.rows[row].copies;
    app->edit = (struct Change){.row = row, .copies = current + 1};
    if (propose_copies(&app->desk, app->edit, &app->draft) != PROPOSED) {
        gtk_label_set_text(app->reply, "Already at the limit of five.");
        return;
    }
    app->reviewing = 1;
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), FALSE);
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_widget_set_sensitive(app->cancel, TRUE);
    char text[80];
    g_snprintf(text, sizeof text, "Ticket %zu: %d to %d.", row + 1,
               current, app->edit.copies);
    gtk_label_set_text(app->reply, text);
}

static void cancel_review(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    app->reviewing = 0;
    gtk_widget_set_sensitive(app->cancel, FALSE);
    gtk_list_box_select_row(app->list.box, NULL);
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), TRUE);
    gtk_widget_set_sensitive(app->action, FALSE);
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
    app->action = gtk_button_new_with_label("Try one more");
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_box_append(GTK_BOX(line), app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    app->cancel = gtk_button_new_with_label("Cancel");
    gtk_widget_set_sensitive(app->cancel, FALSE);
    gtk_box_append(GTK_BOX(line), app->cancel);
    g_signal_connect(app->cancel, "clicked", G_CALLBACK(cancel_review), app);
    app->reply = add_reply(column, "Choose a ticket.");
    g_signal_connect(app->list.box, "row-selected", G_CALLBACK(selected), app);
    if (app->list.count == 0) {
        gtk_label_set_text(app->reply, "No matching tickets.");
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
gcc -std=c17 -Wall -Wextra try-extra.c panel.c ticket_list.c desk.c request.c answer.c copies.c order_change.c -o try-extra.exe @flags
$LASTEXITCODE
```

Run `.\try-extra.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra try-extra.c panel.c ticket_list.c desk.c request.c answer.c copies.c order_change.c -o try-extra $(pkg-config --cflags --libs gtk4) && ./try-extra
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose ticket 5. Click **Try one more**. Compare the reply with the highlighted line.

![The highlighted ticket still shows three. The proposed change underneath says Ticket 5: 3 to 4.](../../assets/illustrations/visitor-pick/try-extra-result.png)

## 4. Read the result

`current` comes from the chosen row. `current + 1` goes into the proposed change. Only when `propose_copies` returns `PROPOSED` does the program enter review.

There is no save action here. Cancelling leaves the loaded list untouched. A later proposal is made afresh from that original list.

## 5. Try one change

Close the window. In the practice file only, put five on line 10. Run again and try adding one to ticket 5. Look for `Already at the limit of five.` The other row should still be available. Restore the three.

[Previous](06-hold-ticket.md) · [Next](08-save-selected.md) · [Course contents](index.md) · [Office conversation 715](../../videos/scripts/meet-umicom/715-try-extra.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the three parameters into the function. Identify the one deliberately ignored.
-->
