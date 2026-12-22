<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare toggle_mean.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save toggle_mean.c](../../labs/native/c-workshop/toggle_mean.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>

static void update(GtkCheckButton *button, gpointer data)
{
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
        gtk_label_set_text(label, "Mean hidden");
        return;
    }
    const int scores[] = {72, 73, 33};
    double sum = 0;
    size_t n = sizeof scores / sizeof scores[0];
    for (size_t i = 0; i < n; ++i) sum += scores[i];
    char line[64];
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_check_button_new_with_label("Show mean");
    GtkWidget *label = gtk_label_new("Mean hidden");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Display a mean on request");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "toggled", G_CALLBACK(update), label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.ToggleMean", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra -Wpedantic toggle_mean.c -o toggle_mean.exe @flags
.\toggle_mean.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic toggle_mean.c -o toggle_mean $(pkg-config --cflags --libs gtk4)
./toggle_mean
echo $?
```

## Expected window

```text
Show mean
Mean hidden
```

![Expected initial window for toggle_mean.c](../../assets/illustrations/c-workshop/toggle_mean/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-review-labels.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use a Windows or Ubuntu desktop. Work in a fresh [ReviewDesk folder](../visitor-recheck-c/00-practice.md#prepare-your-practice-folder) or continue with the same practice files.

## Check the desktop tools

1. [Check GCC in PowerShell](../first-workspace/02-find-gcc.md). On Ubuntu, open a terminal and check `gcc --version`.
2. [Install the GTK 4 development files](../first-workspace/07-prepare-gtk.md) for your system and open [the small welcome window](../first-workspace/08-visitor-window.md). If this is your first window, take time to close and reopen it.
3. At the same terminal run `pkg-config --modversion gtk4` and `pkg-config --modversion glib-2.0`. Expect GTK 4 and GLib 2.74 or newer for these examples. If the first command cannot find GTK, check the desktop setup before compiling.
4. Save `panel.h` and `panel.c` from [the earlier visitor window](../visitor-window-c/00-practice.md). The drawings show the controls and messages to look for. The notes on the right are teaching notes outside the window. Your desktop may use different colours, fonts and spacing.

## Files for the review window

Use just the panel files for the first two exercises. Starting with exercise 3, save these two additional files.

### review_form.h

```c
#ifndef VISITOR_REVIEW_FORM_H
#define VISITOR_REVIEW_FORM_H

#include "panel.h"

struct ReviewForm {
    GtkLabel *current;
    GtkLabel *reply;
    GtkWidget *review;
    GtkWidget *cancel;
    GtkWidget *save;
};

/* The enclosing window owns its widgets. Use the handles while the
   window is open. The examples deal only with Sam Lee, R-0137. */
GtkWidget *review_form(struct ReviewForm *form, int copies, int requested);
void review_count(struct ReviewForm *form, int copies);
void review_buttons(struct ReviewForm *form, int review, int cancel, int save);

#endif
```

### review_form.c

```c
#include "review_form.h"

static GtkWidget *action(GtkBox *line, const char *label)
{
    GtkWidget *button = gtk_button_new_with_label(label);
    gtk_box_append(line, button);
    return button;
}

void review_count(struct ReviewForm *form, int copies)
{
    char text[48];
    g_snprintf(text, sizeof text, "Current copies: %d", copies);
    gtk_label_set_text(form->current, text);
}

void review_buttons(struct ReviewForm *form, int review, int cancel, int save)
{
    gtk_widget_set_sensitive(form->review, review);
    gtk_widget_set_sensitive(form->cancel, cancel);
    gtk_widget_set_sensitive(form->save, save);
}

GtkWidget *review_form(struct ReviewForm *form, int copies, int requested)
{
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee    R-0137");
    form->current = add_reply(column, "");
    review_count(form, copies);
    char text[48];
    g_snprintf(text, sizeof text, "Requested total: %d", requested);
    add_reply(column, text);
    GtkBox *line = GTK_BOX(gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8));
    gtk_box_set_homogeneous(line, TRUE);
    gtk_box_append(column, GTK_WIDGET(line));
    form->review = action(line, "Review");
    form->cancel = action(line, "Cancel");
    form->save = action(line, "Save copy");
    form->reply = add_reply(column, "Check the two numbers.");
    /* A lesson enables only the actions whose callbacks it supplies. */
    review_buttons(form, 0, 0, 0);
    return GTK_WIDGET(column);
}
```

## Prepare the later list

Exercises 5 to 8 use [later.txt](../visitor-confirm-c/00-practice.md#save-both-versions-of-the-list) with Sam Lee on the slip ending in 0137. Set line 3 to 4 before each exercise. Keep the two words in Sam Lee exactly as shown. These examples use a fixed heading and stop if that reference is missing or the spelling differs.

Keep [the register reader](../visitor-register-c/00-practice.md) and [the quantity note](../visitor-recheck-c/00-practice.md) in this folder. You'll need `request.h`, `desk.h`, `register_file.c`, `reference.c`, `quantity_note.c`, `request.c`, `copies.c`, `answer.c` and all their matching headers. For the last exercise include [register_copy.c and register_copy.h](../visitor-write-c/00-practice.md#keep-the-supporting-files-together).

## Before you save

Only the last exercise can create a file. Use `Get-ChildItem -Name` in PowerShell or `ls` in Bash. If `window-review.txt` already exists, keep it and choose a fresh practice folder. The original `later.txt` remains the input.

These are small, local files. The window checks them as part of a button click. A large file or a slow connection could hold up the window. Checking once more narrows the time in which a change could go unnoticed. It cannot lock a file or coordinate several writers.

[Read the two quantities](01-review-labels.md) · [Chapter contents](index.md)

-->
