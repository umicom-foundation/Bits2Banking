<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/03/lesson.md

PURPOSE:
  Guide the learner through Let a GTK check button control Apply · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 03 · Let a GTK check button control Apply

**Continue this course** · [Next lesson · Show feedback after a GTK button click](../04/lesson.md)

[Video script](script.md) · [enable.c](enable.c) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How does one GTK widget change what another widget lets us do?**

Keep the window from the last exercise. Give it a check button and an Apply button. The check button stores the choice and the other button reflects that choice by becoming available.

## 1. Before you run it

![Create · Enable and Apply. Connect · toggled. Synchronise · sensitive = active](trace.svg)

1. **Create.** Put the two controls in a vertical box. The window holds the box as its single child.
2. **Connect.** Pass the Apply button to the callback so the function knows which widget to update.
3. **Synchronise.** Read the check button and copy its state into the sensitivity of the Apply button.

**When does the first signal arrive?**

A user change will send the signal. To get the initial display right, call the same function once before showing the window.

### Trace the initial call and the next change

![The application calls sync_apply to initialise Apply. A subsequent toggled signal calls the same function with a checked state and turns sensitivity on.](diagram.svg)

## 2. Try it on your computer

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

**Will clicking Apply save anything?**

No. This example teaches availability. Saving would need a separate action with its own behaviour.

### Read the callback from left to right

1. Locate the `g_signal_connect` call. The first argument is the check button that reports a change. The final argument is Apply.
2. Match those two widgets to the parameters of `sync_apply`. Read the inner function call first. It returns the current checked state.
3. Follow that value to `gtk_widget_set_sensitive`. The target is Apply. Click twice and watch the control return to its original state.

![GTK4 example with the expected result](screen.svg)

### Expected result

```text
Enable unchecked
Apply disabled
```

## 3. Will it follow the checkbox in both directions?

Select Enable once. Compare Apply with the first screen. Then clear Enable to return to the start.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
```

The callback reads the current choice on both changes. Apply becomes available when checked and unavailable again when cleared. We have not attached an action to Apply.

### If your result differs

If Apply starts enabled, check the call just before presenting the window. Connecting the signal does not initialise the second widget.

## 4. Check your understanding

Why do we pass Apply to the signal connection?

**Worked answer.** GTK supplies the check button as the sender. The extra argument gives our function the specific widget it needs to change.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
