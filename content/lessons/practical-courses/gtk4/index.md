<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/index.md

PURPOSE:
  Guide the learner through GTK4. Connect a GTK button to a C callback.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 · Connect a GTK button to a C callback

**Continue this course** · [Next lesson · Read a GTK toggle button](02/lesson.md)

[03 · Let a GTK check button control Apply](03/lesson.md) · [Video script 03](03/script.md)

[04 · Show feedback after a GTK button click](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Widgets and the event loop](../../06-umicom/learning-gtk4/01-widgets-and-the-event-loop.md)

**Which line of C runs when I press the button?**

A widget is a visible part of a window. A signal announces that something happened. We’ll connect the clicked signal of a GTK4 button to a C function and watch that same button change its label.

## 1. Follow the first three passes

1. **Create the window.** Find the activate handler. It creates a window for the application and a button labelled Check. The button becomes the child of the window.
2. **Connect the signal.** Follow the signal name to the callback. The connection registers the function. The function body runs later when you click.
3. **Update the label.** The callback receives the button that emitted the signal. Change its label and return control to the event loop. The window stays open.

![Create the window · Activate → window. Connect the signal · clicked → show_result. Update the label · Ready](trace.svg)

**Why can’t I just call the function when I create the window?**

You could call it then, but the first screen would already show the result. Registering the callback lets the person using the program decide when the change should happen.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Ready
```

## 3. Change one thing

Replace `"Ready"` with `"Checked"` in the callback. Rebuild, reopen and click once.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Checked
```

The first label is still Check. Only the callback assigns the second label. You can now distinguish the code that creates the screen from the code that responds to a click.

### If your answer is different

If gtk4 cannot be found, enter `pkg-config --modversion gtk4`. The compiler needs the development package and its search path in this same terminal.

## 4. Distinguish creation from a click

Set the constructor label to `Start` and restore the callback label to `Ready`. Build again. Record the label before clicking and after each of two clicks.

**Worked answer.** The sequence is Start, Ready, Ready. Creating the widget sets the first label once. Each later click runs the same callback.

### Check your understanding

Why do repeated clicks leave the same label?

**Answer.** The callback always assigns the same text.

[Previous · Kotlin](../kotlin/index.md) · [Course directory](../index.md) · [Next · Qt](../qt/index.md)
