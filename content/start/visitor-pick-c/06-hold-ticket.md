<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/06-hold-ticket.md

PURPOSE:
Explain step 6 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a selection be absent?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

GTK reserves a special value for the absence of a selection. Check for it before formatting an index.

~~~c
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
        gtk_label_set_text(GTK_LABEL(data), "No selection");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-6.svg)

**Is zero the code for no selection?**

Zero is the position of the first item. GTK reserves a separate value for an invalid position. Handle that value before trying to display an index.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `if (pos == GTK_INVALID_LIST_POSITION) {` in `select_index.c`.
3. Use a list containing only the final NULL in a separate build.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The message is No selection. A large unsigned number would mean the special case reached the formatter.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 714](../../videos/scripts/meet-umicom/714-hold-ticket.md)

[Previous](05-reverse-slips.md) · [Next · What does the middle argument describe?](07-try-extra.md)

<!-- The original description is retained with the earlier lesson below.

Separate choosing a request from reviewing a particular ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the selection still during a review

You read back the name and are about to make a correction. Somebody clicks another row while you're speaking. Which request is on the screen now?

## 1. Make the two steps visible

1. While you're choosing, both rows should respond. Review needs a selection.
2. Once you choose **Review**, keep that ticket in view. Let the caller step back with **Cancel**.
3. After cancelling, ask for a fresh choice.

![Ticket five is selected. Review can be used and Cancel is unavailable.](../../assets/illustrations/visitor-pick/hold-ticket-start.png)

## 2. Save `hold-ticket.c`

Keep `panel.c` and `panel.h` plus `ticket_list.c` and `ticket_list.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_list.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
    GtkWidget *action;
    GtkWidget *cancel;
    int reviewing;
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
    app->reviewing = 1;
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), FALSE);
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_widget_set_sensitive(app->cancel, TRUE);
    char text[80];
    g_snprintf(text, sizeof text, "Reviewing ticket %zu.", row + 1);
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
    app->action = gtk_button_new_with_label("Review");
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
gcc -std=c17 -Wall -Wextra hold-ticket.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o hold-ticket.exe @flags
$LASTEXITCODE
```

Run `.\hold-ticket.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra hold-ticket.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o hold-ticket $(pkg-config --cflags --libs gtk4) && ./hold-ticket
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose ticket 5, then **Review**. Try clicking ticket 2. Read the message. Finally choose **Cancel**.

![The reply stays on ticket five. The list and Review are unavailable until Cancel is chosen.](../../assets/illustrations/visitor-pick/hold-ticket-result.png)

## 4. Read the result

`reviewing` records which step you're in. The program disables the list during review. It also checks the flag in the selection function so an unexpected notification cannot replace the review message.

Cancel clears the choice, restores the list and keeps Review unavailable until the next selection.

## 5. Try one change

Choose the first ticket and review it. Cancel, then select the second ticket. Check that the new reply refers to ticket 5. This exercise doesn't yet prepare a new order.

[Previous](05-reverse-slips.md) · [Next](07-try-extra.md) · [Course contents](index.md) · [Office conversation 714](../../videos/scripts/meet-umicom/714-hold-ticket.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Use a list containing only the final NULL in a separate build.
-->
