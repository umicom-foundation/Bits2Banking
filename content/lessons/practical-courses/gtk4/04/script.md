<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/04/script.md

PURPOSE:
  Record the example for Show feedback after a GTK button click · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 04 · Show feedback after a GTK button click

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [feedback.c](feedback.c) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `feedback.c` on the Linux GTK4 desktop. In Bash run `gcc -Wall -Wextra feedback.c -o feedback $(pkg-config --cflags --libs gtk4)`. After a successful build start `./feedback`. Select Enable once and pause before pressing Apply.

```c
#include <gtk/gtk.h>

static void sync_apply(GtkCheckButton *box, gpointer target) {
    gtk_widget_set_sensitive(GTK_WIDGET(target),
                             gtk_check_button_get_active(box));
}

static void applied(GtkButton *button, gpointer target) {
    (void)button;
    gtk_label_set_text(GTK_LABEL(target), "Applied");
}

static void start(GtkApplication *app, gpointer data) {
    (void)data;
    GtkWidget *w = gtk_application_window_new(app);
    GtkWidget *panel = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *box = gtk_check_button_new_with_label("Enable");
    GtkWidget *apply = gtk_button_new_with_label("Apply");
    GtkWidget *status = gtk_label_new("Waiting");
    gtk_box_append(GTK_BOX(panel), box);
    gtk_box_append(GTK_BOX(panel), apply);
    gtk_box_append(GTK_BOX(panel), status);
    gtk_window_set_child(GTK_WINDOW(w), panel);
    g_signal_connect(box, "toggled", G_CALLBACK(sync_apply), apply);
    g_signal_connect(apply, "clicked", G_CALLBACK(applied), status);
    sync_apply(GTK_CHECK_BUTTON(box), apply);
    gtk_window_present(GTK_WINDOW(w));
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new(
        "org.example.ApplyStatus", (GApplicationFlags)0);
    g_signal_connect(app, "activate", G_CALLBACK(start), NULL);
    int rc = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return rc;
}
```

**Demonstration notes**

1. Find `gtk_label_new` and follow its result into the vertical box.
2. Find the clicked connection and match its last argument to `target` in the callback.
3. Locate `gtk_label_set_text`. Only that line changes the visible message.

## 0:00–0:28 · Create a label

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** I ticked Enable. Why does the message still say Waiting?

**Sammy.** The checkbox from lesson 03 controls whether we can press Apply. This time put a status label under the button. The label should change only when we actually press it.

## 0:28–1:13 · Connect a click

![Create a label · Waiting. Connect a click · clicked. Update the label · Applied](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Give the label an initial message and place it below Apply in the vertical box.

**Sammy.** Connect the Apply button to its own function. Supply the label as the extra argument to that connection.

**Sammy.** When the click arrives, change the text on the existing label. The window stays open.

**Islam.** Why keep the two functions separate?

**Sammy.** One answers whether the button is available. The other reports that the action was requested. A change to the checkbox alone should never report a click.

## 1:13–2:02 · Update the label

![GTK4 example with the expected result](screen.svg)

*Hold the mouse over Apply while the label still says Waiting. Click once and zoom in on the label.*

**Islam.** Does the click function have to find the label by searching the window?

**Sammy.** No. We gave the connection the label pointer when we built the window. The callback receives that same pointer.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Enable checked
Apply enabled
Waiting
```

**Islam.** What should happen now when I press Apply?

**Sammy.** Click Apply once. Read the text directly below it. Then clear Enable and see whether the message stays visible.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

**Sammy.** The second screen captures the instant after the click. Clearing Enable afterwards disables the button again. The label keeps the last message because the toggle callback only controls sensitivity.

**Islam.** Does Applied mean a setting was saved to disk?

**Sammy.** No. We only set the text of a label. Closing the window and reopening the program starts with Waiting again.

**If the demonstration differs** · If clicking changes nothing, check the signal name on Apply and the fourth argument to `g_signal_connect`. That argument must point to the label.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
