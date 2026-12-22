<!--
Umicom Bits2Banking
File: content/start/visitor-pick-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for select_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare select_index.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save select_index.c](../../labs/native/c-workshop/select_index.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>

static void changed(GObject *source, GParamSpec *property, gpointer data)
{
    (void)property;
    guint pos = gtk_drop_down_get_selected(GTK_DROP_DOWN(source));
    if (pos == GTK_INVALID_LIST_POSITION) {
        gtk_label_set_text(GTK_LABEL(data), "No selection");
        return;
    }
    char line[48];
    g_snprintf(line, sizeof line, "Index %u", pos);
    gtk_label_set_text(GTK_LABEL(data), line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    const char *items[] = {"72", "73", "33", NULL};
    GtkWidget *menu = gtk_drop_down_new_from_strings(items);
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), menu);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Select a position in GTK");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(menu, "notify::selected", G_CALLBACK(changed), label);
    changed(G_OBJECT(menu), NULL, label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.SelectIndex", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra -Wpedantic select_index.c -o select_index.exe @flags
.\select_index.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic select_index.c -o select_index $(pkg-config --cflags --libs gtk4)
./select_index
echo $?
```

## Expected window

```text
72
Index 0
```

![Expected initial window for select_index.c](../../assets/illustrations/c-workshop/select_index/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-slip-window.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

You'll need a desktop, a C compiler and the GTK 4 development files. The drawings show expected results. Each drawing uses a simple window with notes alongside it. Your own title bar, colours, field placement and row spacing can vary. The notes aren't controls in the program.

## Set up the tools

1. If this is your first GTK program, [prepare the GTK libraries](../first-workspace/07-prepare-gtk.md) and [open the small welcome window](../first-workspace/08-visitor-window.md). If PowerShell can't find GCC, [compare the two compiler screens](../visitor-search-c/00-practice.md#when-powershell-cant-find-gcc).
2. Keep the terminal that found the tools. Move to your practice folder. The commands below assume the name from [the ticket exercises](../visitor-choice-c/00-practice.md).
3. Check that you can see a version for each library. Use GTK 4 with GLib 2.74 or newer for this series. The commands assume the standard UCRT64 installation on Windows or Ubuntu 24.04 with a desktop.

**PowerShell**

```powershell
Set-Location "$HOME\TicketChoice"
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

## Prepare the examples

1. Put [panel.c and panel.h](../visitor-window-c/00-practice.md) in the practice folder. The first three programs use those files and two fixed labels. Use the complete commands in each lesson.
2. Before exercise 4 save [twins.txt](../visitor-choice-c/00-practice.md#make-the-six-request-file) and the four pairs for `desk`, `request`, `answer` and `copies`. Save the two listings below as well.
3. For the last two examples add [the change files](../visitor-amend-c/00-practice.md#a-change-in-two-parts). The last example also needs [the shared file writer](../visitor-save-c/00-practice.md#the-shared-writer).

## Keep a row number for each entry

These controls show the exact name Sam Lee from the practice file. The two ticket numbers come from the original file order. An entry can move on screen without changing that number. Keep the underlying list unchanged while a choice is open. If the file itself changes, close the window and start the search again.

### ticket_list.h

```c
#ifndef VISITOR_TICKET_LIST_H
#define VISITOR_TICKET_LIST_H

#include "panel.h"
#include "desk.h"

struct TicketList {
    GtkListBox *box;
    size_t positions[DESK_LIMIT];
    size_t count;
};

/* The desk stays in file order. Rebuild the view after changing
   the order of its entries, and clear the previous choice. */
void fill_tickets(struct TicketList *view, const struct Desk *desk,
                  const char *name, int reverse);
int selected_ticket(const struct TicketList *view, size_t *row);

#endif
```

### ticket_list.c

```c
#include <string.h>
#include "ticket_list.h"

void fill_tickets(struct TicketList *view, const struct Desk *desk,
                  const char *name, int reverse)
{
    /* Clearing the selection can run a callback immediately. Invalidate
       the old positions before GTK sends that notification. */
    view->count = 0;
    gtk_list_box_select_row(view->box, NULL);
    clear_names(view->box);
    if (desk->used > DESK_LIMIT) {
        return;
    }
    for (size_t step = 0; step < desk->used; ++step) {
        size_t row = reverse ? desk->used - 1 - step : step;
        const struct Request *request = &desk->rows[row];
        if (strcmp(request->name, name) != 0) {
            continue;
        }
        char line[96];
        g_snprintf(line, sizeof line, "Ticket %zu   %s   Copies %d",
                   row + 1, name, request->copies);
        view->positions[view->count++] = row;
        add_name(view->box, line);
    }
}

int selected_ticket(const struct TicketList *view, size_t *row)
{
    GtkListBoxRow *item = gtk_list_box_get_selected_row(view->box);
    if (!item) {
        return 0;
    }
    int index = gtk_list_box_row_get_index(item);
    if (index < 0 || (size_t)index >= view->count) {
        return 0;
    }
    *row = view->positions[index];
    return 1;
}
```

## Check the folder before saving

The last example can create a separate file named `window.txt`. Use a folder where that name is free. If you already have a copy, keep it and choose a different unused filename in the C source. The program uses the same path for writing and reading it back. The two existing practice tickets should have one and three copies.

**PowerShell**

```powershell
Get-Content -LiteralPath .\twins.txt
Test-Path -LiteralPath .\window.txt
```

**Bash on Ubuntu**

```bash
cat twins.txt
ls window.txt
```

Expect False in PowerShell or a message in Bash for the missing output file. If the program says it couldn't create a file, check the folder and the name before trying again. A failure during writing may leave an incomplete file. Keep the original and investigate the problem before using another name.

[Show two requests](01-slip-window.md) · [Chapter contents](index.md)

-->
