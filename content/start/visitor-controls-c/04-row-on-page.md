<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/04-row-on-page.md

PURPOSE:
Explain step 4 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which function receives the stored state?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The connection passes state to advance when the button is activated.

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(advance), state);
    gtk_window_present(GTK_WINDOW(win));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-4.svg)

**Is the last argument copied into the button label?**

The connection keeps the pointer to our state. When the signal arrives, GTK passes that pointer as the callback’s data argument. The callback decides what text to display.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(button, "clicked", G_CALLBACK(advance), state);` in `step_array.c`.
3. Follow the last connection argument into data.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The callback receives the original structure.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 664](../../videos/scripts/meet-umicom/664-row-on-page.md)

[Previous](03-page-labels.md) · [Next · Does the function copy the whole structure?](05-page-question.md)

<!-- The original description is retained with the earlier lesson below.

Convert a row reported by GTK into its position in a longer list and clear the answer after a page change.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which row did I press on this page?

Open the first name on page one. Now open the first name on page two. GTK reports row zero both times. How can we tell which name you chose?

## 1. Count from the start of this page

1. On page one the starting position is 0. Opening row zero gives position 0.
2. On page two the starting position is 2. Add the same row number to that. You get position 2.
3. Before adding, check that the row is still on the page. A row outside the list can have a negative index.
4. Clear the reply every time you move to another page.

![Aisha is the first visible row and the reply says list position zero.](../../assets/illustrations/visitor-controls/row-on-page-start.png)

## 2. Save `row-on-page.c`

Keep `page_bar.c` and `page_bar.h` plus `pager.c` and `pager.h` plus `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "page_bar.h"

struct View {
    struct PageBar bar;
    GtkListBox *list;
    GtkLabel *reply;
    const char *names[5];
};

static void display(void *data)
{
    struct View *view = data;
    const struct Pager *p = &view->bar.pages;
    gtk_label_set_text(view->reply, "Choose a name.");
    clear_names(view->list);
    for (size_t i = 0; i < page_rows(p); ++i) {
        add_name(view->list, view->names[p->start + i]);
    }
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct View *view = data;
    int i = gtk_list_box_row_get_index(row);
    const struct Pager *p = &view->bar.pages;
    if (i < 0 || (size_t)i >= page_rows(p)) {
        return;
    }
    char *text = g_strdup_printf("List position %zu", p->start + (size_t)i);
    gtk_label_set_text(view->reply, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct View *view = data;
    GtkBox *column = new_column();
    add_bar(column, &view->bar, display, view);
    view->list = add_list(column);
    view->reply = add_reply(column, "");
    g_signal_connect(view->list, "row-activated", G_CALLBACK(opened), view);
    set_matches(&view->bar, sizeof view->names / sizeof view->names[0]);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct View view = {
        .names = {"Aisha", "Ali Hassan", "Alina Noor", "Alison", "Amir"}
    };
    return show_panel("Row positions", build, &view);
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
gcc -std=c17 -Wall -Wextra row-on-page.c page_bar.c pager.c panel.c -o row-on-page.exe @flags
$LASTEXITCODE
```

Run `.\row-on-page.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra row-on-page.c page_bar.c pager.c panel.c -o row-on-page $(pkg-config --cflags --libs gtk4) && ./row-on-page
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Open Aisha. Choose Next and read the instruction before clicking anything else. Open Alina Noor and compare her position with Aisha's.

![The first row on page two is Alina Noor. Opening the row gives list position two.](../../assets/illustrations/visitor-controls/row-on-page-result.png)

## 4. Read the result

The return type of `gtk_list_box_row_get_index` is a signed integer. Check for negative results first. After that the cast to `size_t` lets us compare the row with the current page size.

The list control and the pager each have a starting point. Neither number on its own describes which visitor was opened.

## 5. Try one change

Open Alison, then choose Previous without touching another name. Expect `Choose a name.` Next return to page three and click Amir. What two numbers were added to get 4?

[Previous](03-page-labels.md) · [Next](05-page-question.md) · [Course contents](index.md) · [Office conversation 664](../../videos/scripts/meet-umicom/664-row-on-page.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Follow the last connection argument into data.
-->
