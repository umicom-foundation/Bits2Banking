<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/04-file-shortlist.md

PURPOSE:
Explain step 4 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What makes the callback run later?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The selected property records the current position. GTK notifies listeners when that property changes.

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-4.svg)

**What if I open the menu and close it without choosing a different item?**

The connection watches the selected property. Simply opening the list gives us no new position. Choose a different item so you can see the change in the label.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);` in `select_index.c`.
3. Select the second score and then the first. Read the index after each change.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The index goes to 1 and then 0. No loop in the application has to poll the menu.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 712](../../videos/scripts/meet-umicom/712-file-shortlist.md)

[Previous](03-clear-slip.md) · [Next · How can I distinguish equal labels?](05-reverse-slips.md)

<!-- The original description is retained with the earlier lesson below.

Keep each visible name connected to its original position in the file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Fill the window from six saved requests

Until now we typed the ticket labels into the program. If someone asks for a different quantity, we shouldn't have to change the source code.

## 1. Find the matches on paper

1. Save [the list helper](00-practice.md#keep-a-row-number-for-each-entry) and check `twins.txt`.
2. Count the pairs of lines in the file, beginning with ticket 1.
3. Mark the pairs for Sam Lee. The helper will use rows 1 and 4 for those two matches.

![Six requests are read, two exact matches are found, and positions one and four are kept in the same order.](../../assets/illustrations/visitor-pick/file-shortlist-start.png)

## 2. Save `file-shortlist.c`

Keep `panel.c` and `panel.h` plus `ticket_list.c` and `ticket_list.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "ticket_list.h"

struct Choice {
    struct Desk desk;
    struct TicketList list;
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

static GtkWidget *build(void *data)
{
    struct Choice *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee");
    app->list.box = add_list(column);
    gtk_list_box_set_selection_mode(app->list.box, GTK_SELECTION_SINGLE);
    fill_tickets(&app->list, &app->desk, "Sam Lee", 0);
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
gcc -std=c17 -Wall -Wextra file-shortlist.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o file-shortlist.exe @flags
$LASTEXITCODE
```

Run `.\file-shortlist.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra file-shortlist.c panel.c ticket_list.c desk.c request.c answer.c copies.c -o file-shortlist $(pkg-config --cflags --libs gtk4) && ./file-shortlist
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose the lower request and read the number under the list. If the window doesn't open, check the terminal for a message from the file reader.

![The second line is ticket five with three copies. The message says Ticket 5 has 3.](../../assets/illustrations/visitor-pick/file-shortlist-result.png)

## 4. Read the result

Open `ticket_list.c`. `fill_tickets` remembers the original position just before it adds each label. When a selection changes, `selected_ticket` asks GTK for the current row and looks up the saved position.

If you change the file while this program is open, it keeps showing what it read at startup. Close the window before editing the practice file.

## 5. Try one change

Change line 10 of the sample file from three to four. Reopen the program without recompiling. Check the second label and the message after you click it. Restore three for the next lesson.

[Previous](03-clear-slip.md) · [Next](05-reverse-slips.md) · [Course contents](index.md) · [Office conversation 712](../../videos/scripts/meet-umicom/712-file-shortlist.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Select the second score and then the first. Read the index after each change.
-->
