<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/02-selected-slip.md

PURPOSE:
Explain step 2 of Select a position in GTK using select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do the strings become choices?

**Select a position in GTK** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The constructor creates a drop-down with a model containing the strings. The widget shows one selection at a time.

~~~c
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
    GtkWidget *label = gtk_label_new("");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/select_index/step-2.svg)

**Why does the answer underneath look different from the item I chose?**

The menu displays the string. The label reports its position. Read from the first item using zero and check the position of the item you chose.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *menu = gtk_drop_down_new_from_strings(items);` in `select_index.c`.
3. Open the menu and choose 33. Check the label below it.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

You should see 33 and Index 2. Selecting an item leaves the source array alone.

[Original window for comparison](../../assets/illustrations/c-workshop/select_index/output.svg) · [Video script 710](../../videos/scripts/meet-umicom/710-selected-slip.md)

[Previous](01-slip-window.md) · [Next · Why call the function at startup?](03-clear-slip.md)

<!-- The original description is retained with the earlier lesson below.

Use the selected screen position to look up a printed ticket number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the ticket behind the highlight

Sara says, “I clicked the second line. Why does the debugger say one?” Let's put the line number and the ticket on the screen together.

## 1. Count the lines from zero

1. Write `2, 5` side by side. These are the ticket numbers.
2. Under them write `0, 1`. These are their positions in the small list.
3. Draw a line from position one to the number above it.

![Position zero holds ticket two. Position one holds ticket five.](../../assets/illustrations/visitor-pick/selected-slip-start.png)

## 2. Save `selected-slip.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Choice {
    GtkListBox *box;
    GtkLabel *reply;
};

static void selected(GtkListBox *box, GtkListBoxRow *item, gpointer data)
{
    (void)box;
    struct Choice *app = data;
    if (!item) {
        gtk_label_set_text(app->reply, "Choose a request.");
        return;
    }
    int line = gtk_list_box_row_get_index(item);
    const int tickets[] = {2, 5};
    if (line < 0 || line >= 2) {
        return;
    }
    char text[64];
    g_snprintf(text, sizeof text, "Screen row %d, ticket %d.", line, tickets[line]);
    gtk_label_set_text(app->reply, text);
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
    app->reply = add_reply(column, "Choose a request.");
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
gcc -std=c17 -Wall -Wextra selected-slip.c panel.c -o selected-slip.exe @flags
$LASTEXITCODE
```

Run `.\selected-slip.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra selected-slip.c panel.c -o selected-slip $(pkg-config --cflags --libs gtk4) && ./selected-slip
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click the lower line. Read the message that appears below the list.

![Ticket five is selected. The message reads Screen row 1, ticket 5.](../../assets/illustrations/visitor-pick/selected-slip-result.png)

## 4. Read the result

GTK sends a `row-selected` signal when the choice changes. The function `selected` receives the selected row. `gtk_list_box_row_get_index` tells you where that row is in this list.

The fixed array `tickets` supplies the printed number. We check the position before using it. If the selection is cleared, GTK can pass a null row. Handle that first.

## 5. Try one change

Change just the message to `Position %d carries ticket %d.` Compile again. Confirm that ticket 5 still appears for screen row 1. The next examples will replace the fixed pair of numbers with positions from the actual file.

[Previous](01-slip-window.md) · [Next](03-clear-slip.md) · [Course contents](index.md) · [Office conversation 710](../../videos/scripts/meet-umicom/710-selected-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Open the menu and choose 33. Check the label below it.
-->
