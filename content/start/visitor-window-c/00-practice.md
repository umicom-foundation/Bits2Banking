<!--
Umicom Bits2Banking
File: content/start/visitor-window-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for show_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare show_score.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save show_score.c](../../labs/native/c-workshop/show_score.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>


static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const int score = 72;
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    GtkWidget *label = gtk_label_new(text);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Display a score in a GTK window");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);

    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ShowScore", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra -Wpedantic show_score.c -o show_score.exe @flags
.\show_score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic show_score.c -o show_score $(pkg-config --cflags --libs gtk4)
./show_score
echo $?
```

## Expected window

```text
Score: 72
```

![Expected initial window for show_score.c](../../assets/illustrations/c-workshop/show_score/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-visitor-list.md) · [Chapter contents](index.md)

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

## Before the first lesson

Save `panel.h` and `panel.c` as separate plain text files. You can use the examples supplied with the learning pack. The header tells the compiler what each function expects. The C file keeps the parts of a window that we'll reuse. Start by reading the short listings in the lessons. Come back here when you want to follow a call into its implementation.

### panel.h

```c
#ifndef VISITOR_PANEL_H
#define VISITOR_PANEL_H

#include <gtk/gtk.h>

typedef GtkWidget *(*MakePanel)(void *state);
int show_panel(const char *title, MakePanel build, void *state);
GtkBox *new_column(void);
GtkListBox *add_list(GtkBox *column);
GtkEntry *add_query(GtkBox *column);
GtkLabel *add_reply(GtkBox *column, const char *text);
void add_name(GtkListBox *list, const char *text);
void clear_names(GtkListBox *list);

#endif
```

### panel.c

```c
#include "panel.h"

struct Lesson {
    const char *title;
    MakePanel build;
    void *state;
};

static void open_window(GtkApplication *app, gpointer data)
{
    struct Lesson *lesson = data;
    GtkWindow *window = gtk_application_get_active_window(app);
    if (!window) {
        window = GTK_WINDOW(gtk_application_window_new(app));
        gtk_window_set_title(window, lesson->title);
        gtk_window_set_default_size(window, 480, 360);
        gtk_window_set_child(window, lesson->build(lesson->state));
    }
    gtk_window_present(window);
}

int show_panel(const char *title, MakePanel build, void *state)
{
    /* The caller and its state remain alive until the GTK loop ends. */
    struct Lesson lesson = {title, build, state};
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.VisitorList", G_APPLICATION_NON_UNIQUE);
    g_signal_connect(app, "activate", G_CALLBACK(open_window), &lesson);
    int status = g_application_run(G_APPLICATION(app), 0, NULL);
    g_object_unref(app);
    return status;
}

GtkBox *new_column(void)
{
    GtkWidget *column = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(column, 18);
    gtk_widget_set_margin_bottom(column, 18);
    gtk_widget_set_margin_start(column, 18);
    gtk_widget_set_margin_end(column, 18);
    return GTK_BOX(column);
}

GtkListBox *add_list(GtkBox *column)
{
    GtkWidget *scroll = gtk_scrolled_window_new();
    GtkWidget *list = gtk_list_box_new();
    gtk_list_box_set_activate_on_single_click(GTK_LIST_BOX(list), TRUE);
    gtk_widget_set_vexpand(scroll, TRUE);
    gtk_scrolled_window_set_child(GTK_SCROLLED_WINDOW(scroll), list);
    gtk_box_append(column, scroll);
    return GTK_LIST_BOX(list);
}

GtkEntry *add_query(GtkBox *column)
{
    GtkWidget *label = gtk_label_new_with_mnemonic("_Find a name");
    GtkWidget *entry = gtk_entry_new();
    gtk_label_set_mnemonic_widget(GTK_LABEL(label), entry);
    gtk_widget_set_halign(label, GTK_ALIGN_START);
    gtk_entry_set_max_length(GTK_ENTRY(entry), 31);
    gtk_box_append(column, label);
    gtk_box_append(column, entry);
    return GTK_ENTRY(entry);
}

GtkLabel *add_reply(GtkBox *column, const char *text)
{
    GtkWidget *reply = gtk_label_new(text);
    gtk_label_set_wrap(GTK_LABEL(reply), TRUE);
    gtk_box_append(column, reply);
    return GTK_LABEL(reply);
}

void add_name(GtkListBox *list, const char *text)
{
    GtkWidget *label = gtk_label_new(text);
    gtk_label_set_xalign(GTK_LABEL(label), 0.0f);
    gtk_widget_set_margin_top(label, 7);
    gtk_widget_set_margin_bottom(label, 7);
    gtk_widget_set_margin_start(label, 12);
    gtk_list_box_append(list, label);
}

void clear_names(GtkListBox *list)
{
    /* Removing a row shifts the remaining rows towards index zero. */
    GtkListBoxRow *first;
    while ((first = gtk_list_box_get_row_at_index(list, 0)) != NULL) {
        gtk_list_box_remove(list, GTK_WIDGET(first));
    }
}
```

## Trace the window

- `show_panel` starts GTK. It keeps a title, a function to build the controls and a pointer to any information that function needs. The call to `g_application_run` waits while the application is open.
- `open_window` creates the window when GTK activates the application. `lesson->build` calls the function from the current exercise.
- `add_list` puts a list inside a scrollable area. `add_name` appends one label at a time. GTK places the label inside a list row.
- `add_query` creates a label and a text entry. The underscore before F in the label marks a keyboard shortcut. Try Alt+F where supported or use Tab to reach the field.
- `clear_names` removes the first row until the list is empty. The next search can now display its own rows.

[Build the first list](01-visitor-list.md)

## Before the live search

Save [match.c and match.h](../visitor-search-c/00-practice.md#matchh) for lesson 5. For lesson 6, add [results.c and results.h](../visitor-results-c/00-practice.md#resultsh), [desk.h](../visitor-files-c/00-practice.md#deskh) and [request.h](../visitor-rows-c/00-practice.md#requesth). Save the two picker files below for the window that opens a result.

### picker.h

```c
#ifndef VISITOR_PICKER_H
#define VISITOR_PICKER_H

#include "panel.h"
#include "results.h"

struct Picker {
    struct Desk desk;
    struct Results visible;
    GtkListBox *list;
    GtkLabel *reply;
};

/* The caller owns a populated desk of valid UTF-8 names and keeps
   this structure alive throughout show_panel. */
GtkWidget *build_picker(void *data);

#endif
```

### picker.c

```c
#include <string.h>
#include "picker.h"

static void edited(GtkEditable *field, gpointer data)
{
    struct Picker *page = data;
    const char *query = gtk_editable_get_text(field);

    /* Each edit invalidates the previous choice, even if the same
       number of visitors match the new text. */
    gtk_label_set_text(page->reply, "Type part of a name.");
    clear_names(page->list);
    collect(&page->desk, query, &page->visible);
    if (!query[strspn(query, " \t")]) {
        return;
    }
    for (size_t i = 0; i < page->visible.count; ++i) {
        size_t pos = page->visible.index[i];
        const struct Request *entry = &page->desk.rows[pos];
        char *line = g_strdup_printf("%s (ticket %zu)", entry->name, pos + 1);
        add_name(page->list, line);
        g_free(line);
    }
    gtk_label_set_text(page->reply, page->visible.count
                       ? "Choose a name." : "No names found.");
}

static void opened(GtkListBox *list, GtkListBoxRow *row, gpointer data)
{
    (void)list;
    struct Picker *page = data;
    int index = gtk_list_box_row_get_index(row);
    size_t pos;
    if (index < 0 || !original_index(&page->desk, &page->visible,
                                     (size_t)index + 1, &pos)) {
        gtk_label_set_text(page->reply, "Please search again.");
        return;
    }
    const struct Request *entry = &page->desk.rows[pos];
    char *text = g_strdup_printf("Ticket %zu / copies %d", pos + 1, entry->copies);
    gtk_label_set_text(page->reply, text);
    g_free(text);
}

GtkWidget *build_picker(void *data)
{
    struct Picker *page = data;
    GtkBox *column = new_column();
    GtkEntry *query = add_query(column);
    page->list = add_list(column);
    page->reply = add_reply(column, "Type part of a name.");
    g_signal_connect(query, "changed", G_CALLBACK(edited), page);
    g_signal_connect(page->list, "row-activated", G_CALLBACK(opened), page);
    return GTK_WIDGET(column);
}
```

### How the picker keeps track

The program keeps one `Picker` in `main`. The desk holds the original names. The results store their positions. The controls show only the names matching the current question. Each callback receives the address of the same picker. When you change the question, the reply is cleared and the rows are rebuilt before you can open a new request.

[Open a matching visitor](06-choose-name.md)

## Before the last two lessons

Keep the [four file reader modules](../visitor-menu-c/00-practice.md) alongside the GTK examples. Create [search.txt](../visitor-search-c/00-practice.md#make-the-search-list) using the four practice requests and a final newline. Open the terminal in that folder. Seeing the file in an editor doesn't change where the program looks for it.

If the linker reports more than one `main`, check the compiler line. Choose one lesson program and only its supporting files. If GTK opens with a different theme, check the text and actions against the picture instead of measuring the window.

[Check the file](07-check-display.md) · [Open the finished window](08-file-window.md) · [Course contents](index.md)

-->
