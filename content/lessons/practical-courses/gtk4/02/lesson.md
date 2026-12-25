<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/02/lesson.md

PURPOSE:
  Guide the learner through Read a GTK toggle button · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 02 · Read a GTK toggle button

**Continue this course** · [Next lesson · Let a GTK check button control Apply](../03/lesson.md)

[Video script](script.md) · [toggle.c](toggle.c) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can a button remember its selection between clicks?**

Our first GTK button always changed its caption to the same word. A toggle button also stores whether it is active. Use that state as the source of the caption.

## 1. Before you run it

![Start inactive · Off. Read the new state · active = true. Click again · Off](trace.svg)

1. **Start inactive.** Create a toggle button. Its initial label describes its inactive state. Connect the toggled signal before showing the window.
2. **Read the new state.** Click once. The callback asks GTK for the current state. A true result selects the label On.
3. **Click again.** The second transition calls the same function. This time the getter returns false. The caption follows the widget state.

**Why read the state instead of comparing the label?**

The label is meant for the reader. You can change its wording or translate it without changing how the program decides whether the button is active.

## 2. Try it on your computer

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

![GTK4 example with the expected result](screen.svg)

**What if I wanted the button to say Enabled instead?**

Change the label for the true branch. The state still comes from the toggle button. The decision has no dependency on the English words we chose.

### Expected result

```text
On
```

## 3. Can we switch it back without reopening the window?

Click the same button a second time.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Off
```

The signal runs the same callback after each change. The value read from GTK determines which branch supplies the text.

### If your result differs

If the caption never switches, check the toggle button constructor and the signal name `toggled`.

## 4. Check your understanding

Does closing the application save this selection for the next launch?

**Worked answer.** This program stores it only in the current widget. A new widget begins inactive.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
