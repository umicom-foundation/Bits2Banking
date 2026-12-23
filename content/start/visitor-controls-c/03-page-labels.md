<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/03-page-labels.md

PURPOSE:
Explain step 3 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who releases the structure?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The window stores the pointer with a cleanup function. The callback borrows it.

~~~c
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
    GtkWidget *button = gtk_button_new_with_label("Next");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-3.svg)

**Why can’t I free the memory when the window first appears?**

The button callback will need it later. The window holds the data and its release function. When that association is destroyed, the release function frees the structure.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_object_set_data_full(G_OBJECT(win), "view", state, g_free);` in `step_array.c`.
3. Identify the final argument.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The cleanup function is g\_free.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 663](../../videos/scripts/meet-umicom/663-page-labels.md)

[Previous](02-page-heading.md) · [Next · Which function receives the stored state?](04-row-on-page.md)

<!-- The original description is retained with the earlier lesson below.

Refresh a GTK list from the current page and leave no old names behind on the short page.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Replace the names when you turn the page

If you draw Amir over the first row of page two, the name Alison might still be visible underneath. We need to replace the entire group of rows.

## 1. Decide what stays

1. Keep the buttons, heading and list container. We'll use them again.
2. Remove the old rows inside the list.
3. Read the start and the row count from the pager. Add that many names.
4. Check page three carefully. Only Amir should be there.

![Page two shows Alina Noor and Alison. Both page buttons are active.](../../assets/illustrations/visitor-controls/page-labels-start.png)

## 2. Save `page-labels.c`

Keep `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "page_bar.h"

struct Preview {
    struct PageBar bar;
    GtkListBox *list;
    const char *names[5];
};

static void draw_names(void *data)
{
    struct Preview *view = data;
    const struct Pager *p = &view->bar.pages;
    clear_names(view->list);
    for (size_t i = 0; i < page_rows(p); ++i) {
        add_name(view->list, view->names[p->start + i]);
    }
}

static GtkWidget *build(void *data)
{
    struct Preview *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, draw_names, view);
    view->list = add_list(column);
    gtk_list_box_set_selection_mode(view->list, GTK_SELECTION_NONE);
    add_reply(column, "Preview only.");
    set_matches(&view->bar, sizeof view->names / sizeof view->names[0]);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Preview view = {
        .names = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"}
    };
    return show_panel("Name preview", build, &view);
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
gcc -std=c17 -Wall -Wextra page-labels.c page_bar.c pager.c panel.c -o page-labels.exe @flags
$LASTEXITCODE
```

Run `.\page-labels.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra page-labels.c page_bar.c pager.c panel.c -o page-labels $(pkg-config --cflags --libs gtk4) && ./page-labels
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose Next once. Check both names in the first picture. Choose Next again. Look in the space where Alison was. Choose Previous and check that she returns exactly once.

![Only Amir is visible on the final page. The space after him contains no old label.](../../assets/illustrations/visitor-controls/page-labels-result.png)

## 4. Read the result

`clear_names` removes the first row repeatedly. Each removal moves the remaining rows towards the front. That is why the helper keeps asking for row zero.

`p->start + i` gives a position in this already prepared list. A search through the original file will need the extra step of following its directory positions.

## 5. Try one change

Visit page two, then page one, then page two again. Count the rows each time. If the names accumulate, check that `clear_names` runs once before the loop that adds the new rows.

[Previous](02-page-heading.md) · [Next](04-row-on-page.md) · [Course contents](index.md) · [Office conversation 663](../../videos/scripts/meet-umicom/663-page-labels.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Identify the final argument.
-->
