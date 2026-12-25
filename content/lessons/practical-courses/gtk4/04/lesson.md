<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/gtk4/04/lesson.md

PURPOSE:
  Explain the worked example in Show feedback after a GTK button click · GTK4.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# GTK4 04 · Show feedback after a GTK button click

[Video script](script.md) · [feedback.c](feedback.c) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**I ticked Enable. Why does the message still say Waiting?**

The checkbox from lesson 03 controls whether we can press Apply. This time put a status label under the button. The label should change only when we actually press it.

## 1. Before you run it

![Create a label · Waiting. Connect a click · clicked. Update the label · Applied](trace.svg)

1. **Create a label.** Give the label an initial message and place it below Apply in the vertical box.
2. **Connect a click.** Connect the Apply button to its own function. Supply the label as the extra argument to that connection.
3. **Update the label.** When the click arrives, change the text on the existing label. The window stays open.

**Why keep the two functions separate?**

One answers whether the button is available. The other reports that the action was requested. A change to the checkbox alone should never report a click.

## 2. Try it on your computer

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

### Follow the example

1. Find `gtk_label_new` and follow its result into the vertical box.
2. Find the clicked connection and match its last argument to `target` in the callback.
3. Locate `gtk_label_set_text`. Only that line changes the visible message.

**Does the click function have to find the label by searching the window?**

No. We gave the connection the label pointer when we built the window. The callback receives that same pointer.

![GTK4 example with the expected result](screen.svg)

### Expected result

```text
Enable checked
Apply enabled
Waiting
```

## 3. What should happen now when I press Apply?

Click Apply once. Read the text directly below it. Then clear Enable and see whether the message stays visible.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Enable checked
Apply enabled
Applied
```

The second screen captures the instant after the click. Clearing Enable afterwards disables the button again. The label keeps the last message because the toggle callback only controls sensitivity.

### If your result differs

If clicking changes nothing, check the signal name on Apply and the fourth argument to `g_signal_connect`. That argument must point to the label.

## 4. Check your understanding

Does Applied mean a setting was saved to disk?

**Worked answer.** No. We only set the text of a label. Closing the window and reopening the program starts with Waiting again.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
