<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/08-save-selected.md

PURPOSE:
Explain step 8 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will the index stay with a score if I reorder the list?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

The position belongs to the current list. It can describe a different entry in another arrangement.

~~~c
    char line[48];
    g_snprintf(line, sizeof line, "Index %u", pos);
    gtk_label_set_text(GTK_LABEL(data), line);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-8.svg)

**Can I use the old position after moving an item?**

The position describes the current order. When the strings move, the same position can identify different text. Check the visible item and its new index together.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_snprintf(line, sizeof line, "Index %u", pos);` in `select_index.c`.
3. Restore the original strings. Swap the first and last strings and reopen the window. Select 72.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The same score now has index 2. A saved index alone cannot identify an item after reordering.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 716](../../videos/scripts/meet-umicom/716-save-selected.md)

[Previous](07-try-extra.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Create a new file from a GTK proposal and verify it against the original ticket.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save and verify the request you chose

Now put the phone call and the file check together. Keep the original orders on screen, read the correction aloud and save only if the caller agrees.

## 1. Practise changing your mind

1. Check that [window.txt is an unused name](00-practice.md#check-the-folder-before-saving).
2. Select ticket 2. Choose **Try one more**. Read the reply. You should see one changing to two.
3. Choose **Cancel**. The caller has ticket 5. Select that line instead and ask for one more.
4. Check the reply for ticket 5 before you touch **Save copy**.

![The screen proposes three to four on ticket five. Cancel and Save copy are available.](../../assets/illustrations/visitor-pick/save-selected-start.png)

## 2. Save `save-selected.c`

Keep `panel.c` and `panel.h` plus `ticket_list.c` and `ticket_list.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` plus `order_change.c` and `order_change.h` plus `desk_save.c` and `desk_save.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_list.h"
#include "order_change.h"
#include "desk_save.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
    GtkWidget *action;
    GtkWidget *cancel;
    int reviewing;
    struct Change edit;
    struct Desk draft;
    GtkWidget *save;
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
    gtk_widget_set_sensitive(app->save, TRUE);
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
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_widget_set_sensitive(app->cancel, FALSE);
    gtk_list_box_select_row(app->list.box, NULL);
    gtk_widget_set_sensitive(GTK_WIDGET(app->list.box), TRUE);
    gtk_widget_set_sensitive(app->action, FALSE);
    gtk_label_set_text(app->reply, "Choose a ticket.");
}

static void save_review(GtkButton *button, gpointer data)
{
    (void)button;
    struct Choice *app = data;
    if (!app->reviewing) {
        return;
    }
    const char *path = "window.txt";
    enum SaveResult result = save_new_list(path, &app->draft);
    if (result != SAVED_NEW) {
        const char *message = "The copy may be incomplete.";
        if (result == CANNOT_CREATE) {
            message = "Cannot create a new file.";
        } else if (result == INVALID_LIST) {
            message = "Check the proposed list.";
        }
        gtk_label_set_text(app->reply, message);
        return;
    }
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_widget_set_sensitive(app->cancel, FALSE);
    struct Desk saved = {0};
    if (!load_desk(path, &saved) ||
        !matches_change(&app->desk, app->edit, &saved)) {
        gtk_label_set_text(app->reply, "Saved but could not verify.");
        return;
    }
    char text[80];
    g_snprintf(text, sizeof text, "Verified ticket %zu. Others unchanged.",
               app->edit.row + 1);
    gtk_label_set_text(app->reply, text);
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
    app->save = gtk_button_new_with_label("Save copy");
    gtk_widget_set_sensitive(app->save, FALSE);
    gtk_box_append(GTK_BOX(line), app->save);
    g_signal_connect(app->save, "clicked", G_CALLBACK(save_review), app);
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
gcc -std=c17 -Wall -Wextra save-selected.c panel.c ticket_list.c desk.c request.c answer.c copies.c order_change.c desk_save.c -o save-selected.exe @flags
$LASTEXITCODE
```

Run `.\save-selected.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra save-selected.c panel.c ticket_list.c desk.c request.c answer.c copies.c order_change.c desk_save.c -o save-selected $(pkg-config --cflags --libs gtk4) && ./save-selected
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Save copy**. Look for a reply about verification. The program creates `window.txt` and reads that file back in the same folder.

![Ticket five is still visible and the final reply says Verified ticket 5. Others unchanged.](../../assets/illustrations/visitor-pick/save-selected-result.png)

## 4. Read the result

A successful write makes Save copy and Cancel unavailable. The program then compares the saved file with the original and the proposed change. It only reports success if every name, quantity and position agrees.

If the reply says `Saved but could not verify.`, keep the two files and check the terminal. An existing output name causes a different message, `Cannot create a new file.` No earlier file is treated as the new result.

## 5. Try one change

Open `window.txt` beside `twins.txt`. Check both Sam Lee requests. Start the window again and select ticket 2. Try saving to the same filename. The earlier copy should still have four on ticket 5.

[Previous](07-try-extra.md) · [Course contents](index.md) · [Office conversation 716](../../videos/scripts/meet-umicom/716-save-selected.md)

## Can I use ticket 5 tomorrow?

Take a sheet of paper and write the six names in their original order. Next to the fifth name, write “three copies”. Draw a line above the first name and write a new request on it.

Count from the top again. Ticket 5 now points to Dana. You still have both Sam Lee requests, but the one for three copies has moved down to sixth place. The number in the window described a position in the original list.

[Give a request a number it can keep](../visitor-reference-c/01-moving-slip.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Restore the original strings. Swap the first and last strings and reopen the window. Select 72.
-->
