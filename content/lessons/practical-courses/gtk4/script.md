<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/script.md

PURPOSE:
  Record a demonstration for GTK4. Connect a GTK button to a C callback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Connect a GTK button to a C callback · GTK4

**Continue this course** · [Next script · Read a GTK toggle button](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [check.c](check.c).

Use a Linux desktop with GTK4 development files, GCC and pkg-config. Save `check.c`. In Bash run `gcc check.c -o check $(pkg-config --cflags --libs gtk4)`. If successful run `./check`. Find Check and click once. Close the window to finish.

```c
#include <gtk/gtk.h>
static void show_result(GtkButton *b, gpointer data) {
    (void)data;
    gtk_button_set_label(b, "Ready");
}
static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *b = gtk_button_new_with_label("Check");
    g_signal_connect(b, "clicked",
                     G_CALLBACK(show_result), NULL);
    gtk_window_set_child(GTK_WINDOW(w), b);
    gtk_window_present(GTK_WINDOW(w));
}
int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.Check", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
```

## 0:00–0:28 · Create the window

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Which line of C runs when I press the button?

**Sammy.** A widget is a visible part of a window. A signal announces that something happened. We’ll connect the clicked signal of a GTK4 button to a C function and watch that same button change its label.

## 0:28–1:20 · Connect the signal

![Create the window · Activate → window. Connect the signal · clicked → show_result. Update the label · Ready](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Find the activate handler. It creates a window for the application and a button labelled Check. The button becomes the child of the window.

**Sammy.** Follow the signal name to the callback. The connection registers the function. The function body runs later when you click.

**Sammy.** The callback receives the button that emitted the signal. Change its label and return control to the event loop. The window stays open.

**Sara.** Why can’t I just call the function when I create the window?

**Sammy.** You could call it then, but the first screen would already show the result. Registering the callback lets the person using the program decide when the change should happen.

## 1:20–1:58 · Update the label

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Ready
```

**Sara.** How do I change the message after a click and keep the opening label?

**Sammy.** Replace `"Ready"` with `"Checked"` in the callback. Rebuild, reopen and click once.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Checked
```

**Sammy.** The first label is still Check. Only the callback assigns the second label. You can now distinguish the code that creates the screen from the code that responds to a click.

**Sara.** Why do repeated clicks leave the same label?

**Sammy.** The callback always assigns the same text.

**Sammy.** If gtk4 cannot be found, enter `pkg-config --modversion gtk4`. The compiler needs the development package and its search path in this same terminal.

[Return to the lesson](index.md)
