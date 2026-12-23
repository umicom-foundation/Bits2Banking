<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/05-live-results.md

PURPOSE:
Explain step 5 of Display a score in a GTK window using show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we display the integer?

**Display a score in a GTK window** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The format writes the digits into a bounded buffer.

~~~c
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    GtkWidget *label = gtk_label_new(text);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/show_score/step-5.svg)

**Why is the size passed before the format?**

It gives the capacity of the destination array in bytes, including room for the zero at the end. The format decides how to write the score into that space.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_snprintf(text, sizeof text, "Score: %d", score);` in `show_score.c`.
3. Locate the capacity and format arguments.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The buffer holds 32 bytes including room for the terminator.

[Original window for comparison](../../assets/illustrations/c-workshop/show_score/output.svg) · [Video script 625](../../videos/scripts/meet-umicom/625-live-results.md)

[Previous](04-query-change.md) · [Next · Which widget shows the text?](06-choose-name.md)

<!-- The original description is retained with the earlier lesson below.

Rebuild a short GTK list from the current input and display a clear message when no names match.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show matching names as you type

Can we go from four names to one without closing the window? Use the same three letters as before and watch the rows change as you type.

## 1. Start with a useful empty screen

An empty search field will show a short instruction. A field with letters that don't occur in any name will show `No names found.` Let's keep those two situations separate.

1. Save [match.h and match.c](../visitor-search-c/00-practice.md#matchh).
2. Keep the four names in the program. Clear only the rows on screen when the question changes.
3. Go through the four names again. Add one row per match.
4. Choose the reply after the loop so a later nonmatching name can't erase an earlier success.

![The GTK list for Ali has three entries. Sara has been left out of the results.](../../assets/illustrations/visitor-window/live-results-start.png)

## 2. Save `live-results.c`

Keep `panel.c` and `panel.h` plus `match.c` and `match.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "panel.h"
#include "match.h"

struct View {
    GtkListBox *list;
    GtkLabel *reply;
};

static void edited(GtkEditable *input, gpointer data)
{
    struct View *view = data;
    const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *query = gtk_editable_get_text(input);
    clear_names(view->list);
    if (!query[strspn(query, " \t")]) {
        gtk_label_set_text(view->reply, "Type part of a name.");
        return;
    }
    unsigned count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        struct Match part;
        if (find_part(names[i], query, &part)) {
            add_name(view->list, names[i]);
            ++count;
        }
    }
    if (!count) {
        gtk_label_set_text(view->reply, "No names found.");
        return;
    }
    char *message = g_strdup_printf("Matches: %u", count);
    gtk_label_set_text(view->reply, message);
    g_free(message);
}

static GtkWidget *build(void *data)
{
    struct View *view = data;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    view->list = add_list(column);
    view->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(field, "changed", G_CALLBACK(edited), view);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct View view = {0};
    return show_panel("Matching names", build, &view);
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
gcc -std=c17 -Wall -Wextra live-results.c panel.c match.c -o live-results.exe @flags
$LASTEXITCODE
```

Run `.\live-results.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra live-results.c panel.c match.c -o live-results $(pkg-config --cflags --libs gtk4) && ./live-results
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Try `Ali`, then replace it with `Noor`. Expect three rows and then one. Replace `Noor` with `zzz`. No earlier name should be left on the screen.

![With zzz in the entry there are no rows. The reply is No names found.](../../assets/illustrations/visitor-window/live-results-result.png)

## 4. Read the result

`clear_names` takes the row at index zero out of the list. The next one moves into that position. The helper repeats until there are no rows left. The four names in the program remain available for the next search.

This version just displays the matches. Opening a row doesn't show a ticket yet.

## 5. Try one change

Paste `Ali` over `zzz`, then erase just the final `i`. Count the rows. Now leave just `A`. All four names include an a in one case or the other. Check the message against your count.

[Previous](04-query-change.md) · [Next](06-choose-name.md) · [Course contents](index.md) · [Office conversation 625](../../videos/scripts/meet-umicom/625-live-results.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Locate the capacity and format arguments.
-->
