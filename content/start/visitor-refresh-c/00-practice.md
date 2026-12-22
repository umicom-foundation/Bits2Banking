<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare refresh_score.c

Use [the GTK setup instructions](../first-workspace/07-prepare-gtk.md) first. Use GTK 4 with GLib 2.74 or later. Check that the compiler and pkg-config use the same installation. In PowerShell use an installation path without spaces for the flag splitting below.

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save refresh_score.c](../../labs/native/c-workshop/refresh_score.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <gtk/gtk.h>

static void show(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_label_set_text(GTK_LABEL(data), "Score: 72");
}

static void open_window(GtkApplication *app, gpointer data)
{
    (void)data;
    GtkWidget *win = gtk_application_window_new(app);
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_button_new_with_label("Show score");
    GtkWidget *label = gtk_label_new("Ready");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
    gtk_window_set_title(GTK_WINDOW(win), "Update a label in a GTK callback");
    gtk_window_set_default_size(GTK_WINDOW(win), 400, 180);
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "clicked", G_CALLBACK(show), label);
    gtk_window_present(GTK_WINDOW(win));
}

int main(int argc, char **argv)
{
    GtkApplication *app = gtk_application_new(
        "org.umicom.Bits2Banking.RefreshScore", G_APPLICATION_DEFAULT_FLAGS);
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
gcc -std=c17 -Wall -Wextra -Wpedantic refresh_score.c -o refresh_score.exe @flags
.\refresh_score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
pkg-config --modversion gtk4
gcc -std=c17 -Wall -Wextra -Wpedantic refresh_score.c -o refresh_score $(pkg-config --cflags --libs gtk4)
./refresh_score
echo $?
```

## Expected window

```text
Show score
Ready
```

![Expected initial window for refresh_score.c](../../assets/illustrations/c-workshop/refresh_score/output.svg)

## If the result differs

If GTK headers are missing, check the package version line and the development files. If the window does not open, check you are in a graphical desktop session. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-ask-button.md) · [Chapter contents](index.md)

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

## Files for the buttons

1. Start with the two [panel files](../visitor-window-c/00-practice.md). Keep them in the same folder as your program.
2. Use a separate C file for each exercise. Compile the files listed in that exercise. Including two lesson programs will give you two functions called `main`.
3. For the first three exercises you can leave your visitor file alone. [Make a button reply](01-ask-button.md).

## Two checks before a replacement

For the fourth exercise, use the [four pairs in search.txt](../visitor-search-c/00-practice.md#make-the-search-list). Use a practice copy you can edit. Save it as UTF-8 without a byte order mark. Keep the last newline. Alongside it, keep the [reader files](../visitor-menu-c/00-practice.md) for `desk`, `request`, `copies` and `answer`. Each has a `.c` file and a `.h` file.

Save the next two listings in the same folder. The first declares the functions other files can use. The second contains their instructions. GLib checks that the bytes form valid UTF-8. A misspelt name can still be valid text.

### refresh.h

```c
#ifndef VISITOR_REFRESH_H
#define VISITOR_REFRESH_H

#include "desk.h"

/* The desk reader checks the file format and quantities first.
   A nonzero result identifies the first name line unsuitable for GTK. */
size_t invalid_name_line(const struct Desk *draft);
int refresh_desk(const char *path, struct Desk *current);

#endif
```

### refresh.c

```c
#include <glib.h>
#include "refresh.h"

size_t invalid_name_line(const struct Desk *draft)
{
    for (size_t i = 0; i < draft->used; ++i) {
        if (!g_utf8_validate(draft->rows[i].name, -1, NULL)) {
            return 2 * i + 1;
        }
    }
    return 0;
}

int refresh_desk(const char *path, struct Desk *current)
{
    /* A complete list may still contain text GTK cannot display.
       Stage the read here so neither check can affect the old desk. */
    struct Desk draft = {0};
    if (!load_desk(path, &draft)) {
        return 0;
    }
    size_t line = invalid_name_line(&draft);
    if (line != 0) {
        fprintf(stderr, "Check UTF-8 on line %zu.\n", line);
        return 0;
    }
    *current = draft;
    return 1;
}
```

[Compare two lists in memory](04-try-refresh.md)

## Add the search controls

For the last two exercises use the [matching functions](../visitor-search-c/00-practice.md) and [result positions](../visitor-results-c/00-practice.md). For the final window keep both [picker files](../visitor-window-c/00-practice.md) as well.

If a window reports a read error, leave the editor open. Check the file name, the current folder in the terminal and the line number in the message. Save your correction before clicking Reload. If the result hasn't changed, check which of the example programs is running. The earlier one reads only at startup.

[See all eight exercises](index.md)

-->
