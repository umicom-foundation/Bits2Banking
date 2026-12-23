<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/05-page-question.md

PURPOSE:
Explain step 5 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the function copy the whole structure?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The pointer refers to existing storage. The next click sees the previous index.

~~~c
    (void)button;
    struct view *state = data;
    const int a[] = {72, 73, 33};
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-5.svg)

**How do two separate calls pick up the same position?**

Both receive a pointer to the same structure. A local pointer lasts only for this call. The index it refers to remains in the structure for the next call.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `struct view *state = data;` in `step_array.c`.
3. Click twice and record the values.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The displayed scores change to 73 and then 33.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 665](../../videos/scripts/meet-umicom/665-page-question.md)

[Previous](04-row-on-page.md) · [Next · How do we return to the start?](06-page-search.md)

<!-- The original description is retained with the earlier lesson below.

Calculate a fresh prefix range on a field edit and reset the page buttons to match the new count.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Change the page count while typing

Try this before adding rows to the search window. Use the heading to predict how many pages we should be able to visit. Does the window come back to page one when the question changes?

## 1. Follow the counts

1. Type a capital `A`. Five names start that way, so there are three pages.
2. Go to the last page. Leave the letter A where it is.
3. Click at the end of the field and type a lowercase `l`. Only three names now match.
4. Look for page one of two. Both the total and the starting page should have changed.

![With A in the entry the counter shows five matches. The visitor is looking at the last of three pages.](../../assets/illustrations/visitor-controls/page-question-start.png)

## 2. Save `page-question.c`

Keep `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` plus `prefix.c` and `prefix.h` plus `name_index.c` and `name_index.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "page_bar.h"
#include "prefix.h"

struct Counter {
    struct Desk desk;
    struct NameIndex index;
    struct PageBar bar;
    GtkLabel *reply;
};

static void report(void *data)
{
    struct Counter *view = data;
    char *text = g_strdup_printf("Matching names: %zu", view->bar.pages.total);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static void changed(GtkEditable *field, gpointer data)
{
    struct Counter *view = data;
    struct Range r = prefix_range(&view->desk, &view->index,
                                  gtk_editable_get_text(field));
    set_matches(&view->bar, r.end - r.first);
}

static GtkWidget *build(void *data)
{
    struct Counter *view = data;
    GtkBox *column = new_column();
    GtkEntry *field = add_query(column);
    add_bar(column, &view->bar, report, view);
    view->reply = add_reply(column, "");
    g_signal_connect(field, "changed", G_CALLBACK(changed), view);
    changed(GTK_EDITABLE(field), view);
    return GTK_WIDGET(column);
}

int main(void)
{
    const struct Desk desk = {
        .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
                 {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
        .used = 7
    };
    struct Counter view = {.desk = desk};
    index_names(&view.desk, &view.index);
    return show_panel("Match count", build, &view);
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
gcc -std=c17 -Wall -Wextra page-question.c page_bar.c pager.c panel.c prefix.c name_index.c -o page-question.exe @flags
$LASTEXITCODE
```

Run `.\page-question.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra page-question.c page_bar.c pager.c panel.c prefix.c name_index.c -o page-question $(pkg-config --cflags --libs gtk4) && ./page-question
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Try the sequence in the picture. Keep the capital A when adding the l. Go to the second page and delete the l. The number of pages grows again. Where are you now?

![Al produces three names. The page heading returns to page one of two and Previous is inactive.](../../assets/illustrations/visitor-controls/page-question-result.png)

## 4. Read the result

`changed` takes the two boundaries of the prefix group and subtracts them. The count is all we need for this exercise. We'll keep the group itself when we put the names back on the screen.

`index_names` runs once. Typing another letter changes which entries we want to see. It doesn't change the order of the stored names.

## 5. Try one change

Try `S` and then `I`. Each gives one match. Both directions should be inactive. Clear the field. The heading should read `No pages` and the count should be zero.

[Previous](04-row-on-page.md) · [Next](06-page-search.md) · [Course contents](index.md) · [Office conversation 665](../../videos/scripts/meet-umicom/665-page-question.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Click twice and record the values.
-->
