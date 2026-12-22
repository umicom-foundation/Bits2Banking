<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare step_array.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save step_array.c](../../labs/native/c-workshop/step_array.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>

struct view { GtkWidget *label; size_t index; };

static void advance(GtkButton *button, gpointer data)
{
    (void)button;
    struct view *state = data;
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    state->index = (state->index + 1) % n;
    char line[32];
    g_snprintf(line, sizeof line, "%d", a[state->index]);
    gtk_label_set_text(GTK_LABEL(state->label), line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    struct view *state = g_new0(struct view, 1);
    g_object_set_data_full(G_OBJECT(win), "view", state, g_free);
    GtkWidget *button = gtk_button_new_with_label("Next");
    state->label = gtk_label_new("72");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), state->label);
    gtk_window_set_title(GTK_WINDOW(win), "Move through an array with a button");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(advance), state);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.StepArray", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. Close the window before reading the exit status. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
pkg-config --modversion gtk4
$flags = (pkg-config --cflags --libs gtk4) -split '\s+'
gcc -std=c17 -Wall -Wextra -Wpedantic step_array.c -o step_array.exe @flags
.\step_array.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic step_array.c -o step_array $(pkg-config --cflags --libs gtk4)
./step_array
echo $?
```

## Expected window

```text
Next
72
```

![Expected initial window for step_array.c](../../assets/illustrations/c-workshop/step_array/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-button-pair.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

You'll need a desktop, a C compiler and the GTK 4 development files. The drawings show expected results. Each drawing uses a simple window with notes alongside it. Your own title bar, colours, field placement and row spacing can vary. The notes aren't controls in the program.

## Set up the tools

1. If this is your first GTK program, [prepare the GTK libraries](../first-workspace/07-prepare-gtk.md) and [open the small welcome window](../first-workspace/08-visitor-window.md). If PowerShell can't find GCC, [compare the two compiler screens](../visitor-search-c/00-practice.md#when-powershell-cant-find-gcc).
2. Keep the terminal that found the tools. Move to your practice folder. The commands below assume the name from [the search exercises](../visitor-search-c/00-practice.md).
3. Check that you can see a version for each library. Use GTK 4 with GLib 2.74 or newer for this series. The commands assume the standard UCRT64 installation on Windows or Ubuntu 24.04 with a desktop.

**PowerShell**

```powershell
Set-Location "$HOME\VisitorSearch"
gcc --version
pkg-config --modversion gtk4
pkg-config --modversion glib-2.0
Get-Location
```

**Bash on Ubuntu**

```bash
cd "$HOME/VisitorSearch"
gcc --version
pkg-config --modversion gtk4
pkg-config --modversion glib-2.0
pwd
```

If you see a message about a missing package, stop at that step and [check the installation](../first-workspace/07-prepare-gtk.md). If a program appears to be waiting in the terminal, look for the open window. Closing the window normally returns you to the prompt.

## Start with the controls

Keep `panel.c` and `panel.h` from [the first list window](../visitor-window-c/00-practice.md). The first example needs just that pair and one new source file. Each picture shows an illustrative window on the left. The notes on the right point out what to check.

[Connect two buttons](01-button-pair.md)

## Save the page bar

Before lesson 2, put [pager.c and pager.h](../visitor-pages-c/00-practice.md#save-the-pager) in your working folder. Save these two additional files there. They keep the heading and both buttons in step with the current page. Read `update` first. Which function receives the new position after a move?

### page_bar.h

```c
#ifndef VISITOR_PAGE_BAR_H
#define VISITOR_PAGE_BAR_H

#include "panel.h"
#include "pager.h"

typedef void (*ShowRows)(void *state);

struct PageBar {
    struct Pager pages;
    GtkLabel *heading;
    GtkWidget *back;
    GtkWidget *forward;
    ShowRows show;
    void *state;
};

/* The caller retains the bar and its state throughout show_panel.
   Set the total only after constructing the controls used by show. */
void add_bar(GtkBox *column, struct PageBar *bar, ShowRows show, void *state);
void set_matches(struct PageBar *bar, size_t count);

#endif
```

### page_bar.c

```c
#include "page_bar.h"

static void update(struct PageBar *bar)
{
    size_t number = page_number(&bar->pages);
    size_t total = page_total(&bar->pages);
    if (number) {
        char *title = g_strdup_printf("Page %zu of %zu", number, total);
        gtk_label_set_text(bar->heading, title);
        g_free(title);
    } else {
        gtk_label_set_text(bar->heading, "No pages");
    }
    gtk_widget_set_sensitive(bar->back, number > 1);
    gtk_widget_set_sensitive(bar->forward, number < total);
    bar->show(bar->state);
}

static void move_page(GtkButton *button, gpointer data)
{
    struct PageBar *bar = data;
    int moved = GTK_WIDGET(button) == bar->forward
        ? next_page(&bar->pages) : previous_page(&bar->pages);
    if (moved) {
        update(bar);
    }
}

void add_bar(GtkBox *column, struct PageBar *bar, ShowRows show, void *state)
{
    bar->show = show;
    bar->state = state;
    bar->heading = add_reply(column, "No pages");
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    bar->back = gtk_button_new_with_mnemonic("_Previous");
    bar->forward = gtk_button_new_with_mnemonic("_Next");
    gtk_box_append(GTK_BOX(line), bar->back);
    gtk_box_append(GTK_BOX(line), bar->forward);
    gtk_box_append(column, line);
    g_signal_connect(bar->back, "clicked", G_CALLBACK(move_page), bar);
    g_signal_connect(bar->forward, "clicked", G_CALLBACK(move_page), bar);
}

void set_matches(struct PageBar *bar, size_t count)
{
    /* A fresh question always begins at the first page. */
    begin_pages(&bar->pages, count, 2);
    update(bar);
}
```

[Compare the heading and the two buttons](02-page-heading.md)

## Save the search controls

For lesson 5 bring in the [prefix functions](../visitor-prefix-c/00-practice.md#save-the-two-prefix-files), [name index](../visitor-index-c/00-practice.md#make-an-index-of-positions) and [reader headers](../visitor-menu-c/00-practice.md).

For lessons 6 to 8, save the next two files. Look for `original` in both `display` and `opened`. For the keyboard exercise follow `open_only_match` down to the shared opening function.

### suggestions.h

```c
#ifndef VISITOR_SUGGESTIONS_H
#define VISITOR_SUGGESTIONS_H

#include "page_bar.h"
#include "prefix.h"

struct Suggestions {
    struct Desk desk;
    struct NameIndex index;
    struct Range group;
    struct PageBar bar;
    GtkEntry *field;
    GtkListBox *list;
    GtkLabel *reply;
};

/* Supply a desk of checked UTF-8 names before creating the view. */
GtkWidget *build_suggestions(void *data);
void open_only_match(GtkEntry *entry, gpointer data);

#endif
```

### suggestions.c

```c
#include "suggestions.h"

static size_t original(const struct Suggestions *view, size_t i)
{
    size_t position = view->group.first + view->bar.pages.start + i;
    return view->index.positions[position];
}

static void display(void *data)
{
    struct Suggestions *view = data;
    const char *text = gtk_editable_get_text(GTK_EDITABLE(view->field));
    const size_t count = page_rows(&view->bar.pages);
    clear_names(view->list);
    for (size_t i = 0; i < count; ++i) {
        size_t row = original(view, i);
        char *line = g_strdup_printf("%s (ticket %zu)", view->desk.rows[row].name, row + 1);
        add_name(view->list, line);
        g_free(line);
    }
    const char *instruction = count ? "Choose a name." : "No matching names.";
    gtk_label_set_text(view->reply, *text ? instruction : "Type the first letters.");
}

static void changed(GtkEditable *field, gpointer data)
{
    struct Suggestions *view = data;
    view->group = prefix_range(&view->desk, &view->index, gtk_editable_get_text(field));
    set_matches(&view->bar, view->group.end - view->group.first);
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Suggestions *view = data;
    int i = gtk_list_box_row_get_index(row);
    if (i < 0 || (size_t)i >= page_rows(&view->bar.pages)) {
        return;
    }
    size_t pos = original(view, (size_t)i);
    char *answer = g_strdup_printf("Ticket %zu / copies %d", pos + 1,
                                   view->desk.rows[pos].copies);
    gtk_label_set_text(view->reply, answer);
    g_free(answer);
}

void open_only_match(GtkEntry *entry, gpointer data)
{
    (void)entry;
    struct Suggestions *view = data;
    /* A short last page can still belong to a larger result group. */
    if (view->bar.pages.total != 1) {
        if (view->bar.pages.total > 1) {
            gtk_label_set_text(view->reply, "Several matches. Choose a name.");
        }
        return;
    }
    GtkListBoxRow *row = gtk_list_box_get_row_at_index(view->list, 0);
    if (row) {
        gtk_list_box_select_row(view->list, row);
        opened(view->list, row, view);
    }
}

GtkWidget *build_suggestions(void *data)
{
    struct Suggestions *view = data;
    index_names(&view->desk, &view->index);
    GtkBox *column = new_column();
    view->field = add_query(column);
    add_bar(column, &view->bar, display, view);
    view->list = add_list(column);
    view->reply = add_reply(column, "");
    g_signal_connect(view->field, "changed", G_CALLBACK(changed), view);
    g_signal_connect(view->list, "row-activated", G_CALLBACK(opened), view);
    changed(GTK_EDITABLE(view->field), view);
    return GTK_WIDGET(column);
}
```

[Open a row on page two](06-page-search.md)

## Use the file for the final exercise

Check that you have the [seven requests](../visitor-pages-c/00-practice.md#make-the-longer-list), the [two refresh files](../visitor-refresh-c/00-practice.md#two-checks-before-a-replacement) and all four C files for the visitor reader alongside their headers. Compile only the files on the lesson's command line. If you include another program with its own `main`, the linker will report more than one definition.

[Compare the two programs](08-paged-file.md) · [Chapter contents](index.md)

-->
