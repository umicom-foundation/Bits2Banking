<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/03/script.md

PURPOSE:
  Record the example for Let a GTK check button control Apply · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 03 · Let a GTK check button control Apply

**Continue this course** · [Next script · Show feedback after a GTK button click](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [enable.c](enable.c) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the Linux GTK4 environment from lesson 02. Save `enable.c`. In Bash run `gcc -Wall enable.c -o enable $(pkg-config --cflags --libs gtk4)`. After it compiles, run `./enable`. Look at Apply before you tick anything. The caption in the drawing describes the state.

```c
#include <gtk/gtk.h>

static void sync_apply(GtkCheckButton *box, gpointer target) {
    gtk_widget_set_sensitive(GTK_WIDGET(target),
                             gtk_check_button_get_active(box));
}

static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *panel = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *box = gtk_check_button_new_with_label("Enable");
    GtkWidget *apply = gtk_button_new_with_label("Apply");
    gtk_box_append(GTK_BOX(panel), box);
    gtk_box_append(GTK_BOX(panel), apply);
    gtk_window_set_child(GTK_WINDOW(w), panel);
    g_signal_connect(box, "toggled", G_CALLBACK(sync_apply), apply);
    sync_apply(GTK_CHECK_BUTTON(box), apply);
    gtk_window_present(GTK_WINDOW(w));
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.Sensitivity", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
```

## 0:00–0:28 · Create

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How does one GTK widget change what another widget lets us do?

**Sammy.** Keep the window from the last exercise. Give it a check button and an Apply button. The check button stores the choice and the other button reflects that choice by becoming available.

## 0:28–1:13 · Connect

![Create · Enable and Apply. Connect · toggled. Synchronise · sensitive = active](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put the two controls in a vertical box. The window holds the box as its single child.

**Sammy.** Pass the Apply button to the callback so the function knows which widget to update.

**Sammy.** Read the check button and copy its state into the sensitivity of the Apply button.

**Adam.** When does the first signal arrive?

**Sammy.** A user change will send the signal. To get the initial display right, call the same function once before showing the window.

*Show the diagram on @image1. Trace the first row before ticking anything. Follow the second row after the click.*

![The application calls sync_apply to initialise Apply. A subsequent toggled signal calls the same function with a checked state and turns sensitivity on.](diagram.svg)

## 1:13–2:02 · Synchronise

![GTK4 example with the expected result](screen.svg)

*Hold on the unchecked window, then tick Enable and point to the button shading.*

**Adam.** Will clicking Apply save anything?

**Sammy.** No. This example teaches availability. Saving would need a separate action with its own behaviour.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable unchecked
Apply disabled
```

**Adam.** Will it follow the checkbox in both directions?

**Sammy.** Select Enable once. Compare Apply with the first screen. Then clear Enable to return to the start.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

**Sammy.** The callback reads the current choice on both changes. Apply becomes available when checked and unavailable again when cleared. We have not attached an action to Apply.

**Adam.** Why do we pass Apply to the signal connection?

**Sammy.** GTK supplies the check button as the sender. The extra argument gives our function the specific widget it needs to change.

**If the demonstration differs** · If Apply starts enabled, check the call just before presenting the window. Connecting the signal does not initialise the second widget.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
