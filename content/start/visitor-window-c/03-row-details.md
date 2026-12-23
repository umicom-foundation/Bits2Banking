<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/03-row-details.md

PURPOSE:
Explain step 3 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How is the window associated with the application?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The constructor takes the active application pointer.

~~~c
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-3.svg)

**How does the window know which application it belongs to?**

Follow the first parameter of the activation function. The very same application pointer goes into the call that creates the window. We don’t need a second application.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *win = gtk_application_window_new(app);` in `show_score.c`.
3. Match the app argument in both functions.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The same application owns the new window.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 623](../../videos/scripts/meet-umicom/623-row-details.md)

[Previous](02-row-action.md) · [Next · Where does the label value originate?](04-query-change.md)

<!-- The original description is retained with the earlier lesson below.

Give a callback the information it needs for a row without making a temporary local variable outlive its function.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show a ticket when a name is opened

The window says “Opened row 2”. The next question is which request we opened. Let's put the name, original ticket and quantity together and pass them to the window.

## 1. Keep the details available

1. A structure called `Entry` describes one result.
2. A second structure called `Page` holds three results and the label we'll update.
3. Find `page` in `main`. The program waits inside `show_panel` until the window closes. The page is still there when someone clicks.
4. Follow the address `&page` into `build` and then into `opened`.

If we made the page as an ordinary local variable inside `build`, it would expire when `build` returned. We need the information later.

![The page stays in main while the window is open. Build connects the page to the callback.](../../assets/illustrations/visitor-window/row-details-start.png)

## 2. Save `row-details.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Entry {
    const char *name;
    unsigned ticket;
    unsigned copies;
};

struct Page {
    struct Entry entries[3];
    GtkLabel *reply;
};

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Page *page = data;
    int index = gtk_list_box_row_get_index(row);
    if (index < 0 || index >= 3) {
        return;
    }
    const struct Entry *e = &page->entries[index];
    char *message = g_strdup_printf("Ticket %u / copies %u", e->ticket, e->copies);
    gtk_label_set_text(page->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct Page *page = data;
    GtkBox *column = new_column();
    GtkListBox *list = add_list(column);
    for (int i = 0; i < 3; ++i) {
        add_name(list, page->entries[i].name);
    }
    page->reply = add_reply(column, "Choose a name.");
    g_signal_connect(list, "row-activated", G_CALLBACK(opened), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Page page = {
        .entries = {{"Islam Ali", 1, 2}, {"Alina Noor", 3, 1},
                    {"Ali Hassan", 4, 4}}
    };
    return show_panel("Request details", build, &page);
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
gcc -std=c17 -Wall -Wextra row-details.c panel.c -o row-details.exe @flags
$LASTEXITCODE
```

Run `.\row-details.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra row-details.c panel.c -o row-details $(pkg-config --cflags --libs gtk4) && ./row-details
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click the second name. Compare the ticket with the row number in the last exercise. Now click the final row and compare the quantity with the values in `main`.

![The selected second row is Alina Noor and the message shows ticket 3 and one copy.](../../assets/illustrations/visitor-window/row-details-result.png)

## 4. Read the result

The same `entries` array supplies the labels and the quantities. Clicking the second visible row gives index one. We use `entries[1]` to retrieve ticket three. The index never has to double as the original ticket.

This three-row list is fixed. When the results can change, we'll rebuild the list and the link to each request together.

## 5. Try one change

In the last entry replace its name with `"Alina Noor"`. Leave the ticket and quantity as they were. Open both rows with that spelling and compare their replies. Then restore the original name.

[Previous](02-row-action.md) · [Next](04-query-change.md) · [Course contents](index.md) · [Office conversation 623](../../videos/scripts/meet-umicom/623-row-details.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Match the app argument in both functions.
-->
