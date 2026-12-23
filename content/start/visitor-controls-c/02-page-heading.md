<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/02-page-heading.md

PURPOSE:
Explain step 2 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the first position start at zero?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The allocation zeroes the stored bytes. The integer field begins at zero.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-2.svg)

**I can’t see a separate assignment of zero. Where does it happen?**

Look at the zero on the end of the allocation function’s name. The allocated bytes start at zero. The integer index therefore begins at zero, and we assign the label pointer separately.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `struct view *state = g_new0(struct view, 1);` in `step_array.c`.
3. Find the initial label that corresponds to index zero.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first visible score is 72.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 662](../../videos/scripts/meet-umicom/662-page-heading.md)

[Previous](01-button-pair.md) · [Next · Who releases the structure?](03-page-labels.md)

<!-- The original description is retained with the earlier lesson below.

Use the existing page counter to update the visible page number and the available directions.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the page heading and buttons together

Leave the names off the screen for a moment. We want to see whether the heading and the two buttons agree before adding a list.

## 1. Predict the three headings

1. Save [the page bar files](00-practice.md#save-the-page-bar). They connect the C pager to the buttons you just made.
2. Start with five results and a width of two. At the beginning you can only go forward.
3. On the middle page both directions are available.
4. On the last page you can only go back. Check the number of rows as well as the heading.

![Page one of three shows two available rows. Previous is inactive and Next is available.](../../assets/illustrations/visitor-controls/page-heading-start.png)

## 2. Save `page-heading.c`

Keep `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "page_bar.h"

struct Counter {
    struct PageBar bar;
    GtkLabel *reply;
};

static void report(void *data)
{
    struct Counter *view = data;
    size_t rows = page_rows(&view->bar.pages);
    char *text = g_strdup_printf("Visible rows: %zu", rows);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct Counter *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, report, view);
    view->reply = add_reply(column, "");
    set_matches(&view->bar, 5);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter view = {0};
    return show_panel("Page heading", build, &view);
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
gcc -std=c17 -Wall -Wextra page-heading.c page_bar.c pager.c panel.c -o page-heading.exe @flags
$LASTEXITCODE
```

Run `.\page-heading.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra page-heading.c page_bar.c pager.c panel.c -o page-heading $(pkg-config --cflags --libs gtk4) && ./page-heading
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose Next twice. Pause on the second page and check that both directions are available. Compare the final page with the second picture. Go back one page and check the number of rows.

![Page three of three shows one visible row. Previous is available and Next is inactive.](../../assets/illustrations/visitor-controls/page-heading-result.png)

## 4. Read the result

`add_bar` records which function to call after a move. Here we supply `report`. `set_matches` resets the page and immediately asks `report` to display its count. The reply label must exist before that call.

Notice how the buttons and the reply read the same `Pager`. There is only one current position to keep track of.

## 5. Try one change

Change 5 to 2. Run again. Both buttons should be inactive because both visitors fit on one page. Change it to zero. Expect `No pages` and a visible row count of zero.

[Previous](01-button-pair.md) · [Next](03-page-labels.md) · [Course contents](index.md) · [Office conversation 662](../../videos/scripts/meet-umicom/662-page-heading.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the initial label that corresponds to index zero.
-->
