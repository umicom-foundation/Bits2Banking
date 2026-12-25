<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/02/script.md

PURPOSE:
  Record the example for Read a GTK toggle button · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 02 · Read a GTK toggle button

**Continue this course** · [Next script · Let a GTK check button control Apply](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [toggle.c](toggle.c) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

On the Linux desktop from the first exercise save `toggle.c`. In Bash run `gcc toggle.c -o toggle $(pkg-config --cflags --libs gtk4)`. On success launch `./toggle`. Click Off once.

```c
#include <gtk/gtk.h>
static void changed(GtkToggleButton *b, gpointer data) {
    (void)data;
    gboolean active = gtk_toggle_button_get_active(b);
    gtk_button_set_label(GTK_BUTTON(b), active ? "On" : "Off");
}
static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *b = gtk_toggle_button_new_with_label("Off");
    g_signal_connect(b, "toggled", G_CALLBACK(changed), NULL);
    gtk_window_set_child(GTK_WINDOW(w), b);
    gtk_window_present(GTK_WINDOW(w));
}
int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.Toggle", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
```

## 0:00–0:28 · Start inactive

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** How can a button remember its selection between clicks?

**Sammy.** Our first GTK button always changed its caption to the same word. A toggle button also stores whether it is active. Use that state as the source of the caption.

## 0:28–1:13 · Read the new state

![Start inactive · Off. Read the new state · active = true. Click again · Off](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Create a toggle button. Its initial label describes its inactive state. Connect the toggled signal before showing the window.

**Sammy.** Click once. The callback asks GTK for the current state. A true result selects the label On.

**Sammy.** The second transition calls the same function. This time the getter returns false. The caption follows the widget state.

**Sara.** Why read the state instead of comparing the label?

**Sammy.** The label is meant for the reader. You can change its wording or translate it without changing how the program decides whether the button is active.

## 1:13–1:53 · Click again

![GTK4 example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Highlight the getter before the assignment to the label.*

**Sara.** What if I wanted the button to say Enabled instead?

**Sammy.** Change the label for the true branch. The state still comes from the toggle button. The decision has no dependency on the English words we chose.

```text
On
```

**Sara.** Can we switch it back without reopening the window?

**Sammy.** Click the same button a second time.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Off
```

**Sammy.** The signal runs the same callback after each change. The value read from GTK determines which branch supplies the text.

**Sara.** Does closing the application save this selection for the next launch?

**Sammy.** This program stores it only in the current widget. A new widget begins inactive.

**If the demonstration differs** · If the caption never switches, check the toggle button constructor and the signal name `toggled`.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
