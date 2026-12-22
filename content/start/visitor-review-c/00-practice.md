<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare score_range.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save score_range.c](../../labs/native/c-workshop/score_range.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>

static void display(GtkSpinButton *spin, gpointer data)
{
    int score = gtk_spin_button_get_value_as_int(spin);
    char text[32];
    g_snprintf(text, sizeof text, "Score: %d", score);
    gtk_label_set_text(GTK_LABEL(data), text);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *spin = gtk_spin_button_new_with_range(0, 100, 1);
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), spin);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Set the limits of a GTK control");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ScoreRange", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra -Wpedantic score_range.c -o score_range.exe @flags
.\score_range.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic score_range.c -o score_range $(pkg-config --cflags --libs gtk4)
./score_range
echo $?
```

## Expected window

```text
72
Score: 72
```

![Expected initial window for score_range.c](../../assets/illustrations/c-workshop/score_range/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-copy-step.md) · [Chapter contents](index.md)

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

## Files for the window

- For exercises 1 to 3, keep [panel.c and panel.h](../visitor-window-c/00-practice.md) in your practice folder. That pair starts the GTK application, lays out a vertical column and keeps the window open for you.
- Exercise 4 adds the two listings below. Keep `quantity_view.c` and `quantity_view.h` together. The view keeps the number on screen and tells the rest of the window when you change it.

### quantity_view.h

```c
#ifndef VISITOR_QUANTITY_VIEW_H
#define VISITOR_QUANTITY_VIEW_H

#include "panel.h"

struct QuantityView {
    int value;
    GtkWidget *less;
    GtkWidget *more;
    GtkLabel *label;
    void (*changed)(int value, void *owner);
    void *owner;
};

/* The view and owner must live until the window closes. */
void add_quantity(GtkBox *column, struct QuantityView *view, int original,
                  void (*changed)(int, void *), void *owner);
void show_quantity(struct QuantityView *view, int proposed);

#endif
```

### quantity_view.c

```c
#include "quantity_view.h"

void show_quantity(struct QuantityView *view, int proposed)
{
    if (proposed < 1 || proposed > 5) {
        return;
    }
    view->value = proposed;
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", proposed);
    gtk_label_set_text(view->label, line);
    gtk_widget_set_sensitive(view->less, proposed > 1);
    gtk_widget_set_sensitive(view->more, proposed < 5);
    if (view->changed) {
        view->changed(proposed, view->owner);
    }
}

static void step(GtkButton *button, gpointer data)
{
    struct QuantityView *view = data;
    int by = GTK_WIDGET(button) == view->more ? 1 : -1;
    show_quantity(view, view->value + by);
}

void add_quantity(GtkBox *column, struct QuantityView *view, int original,
                  void (*changed)(int, void *), void *owner)
{
    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(row), TRUE);
    view->less = gtk_button_new_with_label("One fewer");
    view->more = gtk_button_new_with_label("One more");
    gtk_box_append(GTK_BOX(row), view->less);
    gtk_box_append(GTK_BOX(row), view->more);
    gtk_box_append(column, row);
    view->label = add_reply(column, "");
    view->changed = changed;
    view->owner = owner;
    g_signal_connect(view->less, "clicked", G_CALLBACK(step), view);
    g_signal_connect(view->more, "clicked", G_CALLBACK(step), view);
    /* Publish the initial state by exactly the same route as a click.
       Callers supply a checked original quantity between one and five. */
    show_quantity(view, original);
}
```

## Files for the list

From exercise 5, use the [seven requests](../visitor-pages-c/00-practice.md#make-the-longer-list). You need the four pairs for `desk`, `request`, `answer` and `copies` and [the tally files](../visitor-counts-c/00-practice.md#save-the-common-counting-code). Keep one badge for Alison in `pages.txt`. From exercise 7 add [the shared file writer](../visitor-save-c/00-practice.md#the-shared-writer).

The last two programs create separate files. Use the same folder and check for these names before starting.

**PowerShell**

```powershell
Test-Path -LiteralPath .\review.txt
Test-Path -LiteralPath .\checked.txt
```

**Bash on Ubuntu**

```bash
ls review.txt checked.txt
```

Two False results in PowerShell, or a message in Bash for each missing file, mean the names are available at the time you check. If a name is taken, keep your earlier copy. Change that filename in the C program to a fresh one, save and compile again. The writer also checks at the moment it tries to create the file.

The drawings use a blue button for an available action and a grey button for an unavailable action. Look at the wording and try the control on your system. Its shape and colour depend on the desktop theme. The notes beside each window are there to help you follow the example.

[Start with a change of one](01-copy-step.md) · [Chapter contents](index.md)

-->
