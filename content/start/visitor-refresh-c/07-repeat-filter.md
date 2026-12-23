<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/07-repeat-filter.md

PURPOSE:
Explain step 7 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is another label created each time?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The setter changes an existing widget.

~~~c
    (void)button;
    gtk_label_set_text(GTK_LABEL(data), "Score: 72");
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-7.svg)

**Would I notice a second click if the result stayed the same?**

Each activation asks the same label to display the same text. Counting visible labels tells us about the widgets. It doesn’t tell us how many times the callback ran.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_label_set_text(GTK_LABEL(data), "Score: 72");` in `refresh_score.c`.
3. Click three times and count the displayed results.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

There is still one result label.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 635](../../videos/scripts/meet-umicom/635-repeat-filter.md)

[Previous](06-count-again.md) · [Next · What happens when I restart?](08-reload-window.md)

<!-- The original description is retained with the earlier lesson below.

Repeat a search using the current entry and clear rows that no longer describe the saved file.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the search text when the file changes

You’re looking for `Noor`. A colleague corrects a spelling in the file. Would you want to type your question all over again?

This version keeps the field in place. The button reads the file and applies the current question. Each row is a preview only. In the next exercise you'll open a request again.

## 1. Separate your question from the answers

1. Start with the four original requests. Type `Noor`. The program waits for the button.
2. Choose `Reload and find`. Look for Alina Noor.
3. Leave `Noor` in the field. In the practice file change just the name on line 5 to `Alina Nouri`. The two spellings are deliberately different.
4. Save the file. What do you expect the next search to show?

![The entry contains Noor and the only result is Alina Noor.](../../assets/illustrations/visitor-refresh/repeat-filter-start.png)

## 2. Save `repeat-filter.c`

Keep `panel.c` and `panel.h` plus `results.c` and `results.h` plus `match.c` and `match.h` plus `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "panel.h"
#include "refresh.h"
#include "results.h"

struct Search {
    struct Desk desk;
    GtkEntry *field;
    GtkListBox *list;
    GtkLabel *reply;
};

static void reset_rows(GtkEditable *field, gpointer data)
{
    (void)field;
    struct Search *page = data;
    clear_names(page->list);
    gtk_label_set_text(page->reply, "Choose Reload and find.");
}

static void repeat(GtkButton *button, gpointer data)
{
    (void)button;
    struct Search *page = data;
    const char *query = gtk_editable_get_text(GTK_EDITABLE(page->field));
    clear_names(page->list);
    if (!query[strspn(query, " \t")]) {
        gtk_label_set_text(page->reply, "Type part of a name.");
        return;
    }
    if (!refresh_desk("search.txt", &page->desk)) {
        gtk_label_set_text(page->reply, "Read failed. Check the terminal.");
        return;
    }
    struct Results shown = {0};
    collect(&page->desk, query, &shown);
    for (size_t i = 0; i < shown.count; ++i) {
        add_name(page->list, page->desk.rows[shown.index[i]].name);
    }
    char *message = g_strdup_printf("Matches: %zu", shown.count);
    gtk_label_set_text(page->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct Search *page = data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload and find");
    gtk_box_append(column, button);
    page->field = add_query(column);
    page->list = add_list(column);
    gtk_list_box_set_selection_mode(page->list, GTK_SELECTION_NONE);
    page->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(page->field, "changed", G_CALLBACK(reset_rows), page);
    g_signal_connect(button, "clicked", G_CALLBACK(repeat), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Search page = {0};
    return show_panel("Repeat a search", build, &page);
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
gcc -std=c17 -Wall -Wextra repeat-filter.c panel.c results.c match.c refresh.c desk.c request.c answer.c copies.c -o repeat-filter.exe @flags
$LASTEXITCODE
```

Run `.\repeat-filter.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra repeat-filter.c panel.c results.c match.c refresh.c desk.c request.c answer.c copies.c -o repeat-filter $(pkg-config --cflags --libs gtk4) && ./repeat-filter
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Once you've saved the new spelling, choose Reload and find again without typing. Check both the list and the letters in the field. Now change your question to `Nour` and choose the button again.

![Noor remains in the field and the program reports zero matches after the change to Nouri.](../../assets/illustrations/visitor-refresh/repeat-filter-result.png)

## 4. Read the result

The field lives in `page`. The short list of positions called `shown` lives only for the duration of a click. By the time `repeat` returns, GTK has copied the names into labels. The next click calculates the positions again.

Each edit clears the old preview. A failed read clears it too. We don't want results from the previous question or the previous file to look current.

## 5. Try one change

With `Nour` still in the field, put the original `Alina Noor` back on line 5. Save and click again. Expect zero matches. Type `Ali`, click and count the three names. If Alina appears twice, check where you cleared the old list.

[Previous](06-count-again.md) · [Next](08-reload-window.md) · [Course contents](index.md) · [Office conversation 635](../../videos/scripts/meet-umicom/635-repeat-filter.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Click three times and count the displayed results.
-->
