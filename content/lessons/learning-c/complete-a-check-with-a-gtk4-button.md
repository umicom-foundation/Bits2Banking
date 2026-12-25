<!--
Umicom Bits2Banking
File: content/lessons/learning-c/complete-a-check-with-a-gtk4-button.md

PURPOSE:
Connect the button signal to a count owned by the report label.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Change a report when a button is clicked

The first window could only show its starting count. In this example you
will click **Complete one** and see the count go from three to two. This is
the same kind of action as recording a completed check in a test tool.

## 1. Decide what one click should do

Start with three pending checks. One click reduces the number by one,
then changes the label. After the third click the number is zero and
the button stops accepting clicks.

![Window mock-up comparing Pending checks: 3 before clicking and Pending checks: 2 after one click](../../assets/illustrations/learning-c/gtk4-report-button-states.png)

## 2. Type the complete program

Create `report_button.c` in your practice folder. Leave the file for the first
window there so you can compare the two programs.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_button.c
 *
 * PURPOSE:
 *   Connect the button signal to a count owned by the report label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void complete_one(GtkButton *button, gpointer data)
{
    GtkLabel *label = GTK_LABEL(data);
    unsigned *pending = g_object_get_data(G_OBJECT(label), "pending-checks");
    if (*pending == 0U) {
        return;
    }

    --*pending;
    char message[48];
    g_snprintf(message, sizeof message, "Pending checks: %u", *pending);
    gtk_label_set_text(label, message);
    gtk_widget_set_sensitive(GTK_WIDGET(button), *pending != 0U);
}

static void open_report(GtkApplication *application, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(application);
    gtk_window_set_title(GTK_WINDOW(window), "Check report");
    gtk_window_set_default_size(GTK_WINDOW(window), 360, 160);

    GtkWidget *layout = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(layout, 20);
    gtk_widget_set_margin_bottom(layout, 20);
    gtk_widget_set_margin_start(layout, 20);
    gtk_widget_set_margin_end(layout, 20);

    GtkWidget *label = gtk_label_new("Pending checks: 3");
    gtk_label_set_xalign(GTK_LABEL(label), 0.0F);
    unsigned *pending = g_new(unsigned, 1);
    *pending = 3U;
    /* The label owns its count for as long as its click connection can use it. */
    g_object_set_data_full(G_OBJECT(label), "pending-checks", pending, g_free);

    GtkWidget *button = gtk_button_new_with_label("Complete one");
    gtk_widget_set_halign(button, GTK_ALIGN_START);
    g_signal_connect_object(button, "clicked", G_CALLBACK(complete_one), label, 0);

    gtk_box_append(GTK_BOX(layout), label);
    gtk_box_append(GTK_BOX(layout), button);
    gtk_window_set_child(GTK_WINDOW(window), layout);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    GtkApplication *application = gtk_application_new(
        "org.umicom.Bits2Banking.CheckReportButton", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(application, "activate", G_CALLBACK(open_report), NULL);

    int result = g_application_run(G_APPLICATION(application), argc, argv);
    g_object_unref(application);
    return result;
}
```

In `open_report`, the vertical box holds the label above the button.
`g_signal_connect_object` connects the button's `clicked` signal to
`complete_one`. It passes the label to the callback and disconnects
the connection when that label is destroyed.

The count is an unsigned value attached to the label.
`g_object_set_data_full` supplies `g_free` as its cleanup function.
The count still exists when you click later, after `open_report` has returned.

## 3. Build and try one click at a time

PowerShell:

```powershell
$libraryFlags = (pkg-config --cflags --libs gtk4) -split '\s+'
gcc -std=c23 -Wall -Wextra -Wpedantic report_button.c -o report_button.exe @libraryFlags
.\report_button.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic report_button.c $(pkg-config --cflags --libs gtk4) -o report_button
./report_button
```

1. Open the window and check that you can see three pending checks.
2. Click **Complete one**. The label should show two.
3. Click twice more. The label should show zero and the button should be insensitive.
4. Close the window, launch the program again, and check that it starts at three.

If the button has no effect, check that the signal is spelled `"clicked"`
and that you compiled the saved file.

## Follow one click from the button to the label

The window starts with three pending checks. The label and the number stored by the program must agree after every click.

1. Click **Complete one** just once. Find `--*pending` in the callback. It changes the stored count before the program formats the message.
2. Click again. Read the number before clicking a third time.
3. When the label shows zero, look at the button. Find the condition passed to `gtk_widget_set_sensitive`.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>GTK4 · three clicks</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Opened      Pending checks: 3   [Complete one]
Click 1     Pending checks: 2   [Complete one]
Click 2     Pending checks: 1   [Complete one]
Click 3     Pending checks: 0   [disabled]</pre></figure>

The button still has its original caption. The final row describes its state. The early return also guards the count before subtraction.

### Try it yourself

Set the starting count to one. Which two places must agree before the first click?

<details markdown="1">
<summary>Check your answer</summary>

Change the stored value and the initial text in `gtk_label_new`. If only the text changes, the first click can make the number look as though it increased. With both set to one, a single click should reach zero.

</details>

## Exercise and explanation

Why check for zero before subtracting one? An unsigned value cannot hold
a negative result. Leaving the count at zero keeps the displayed number
meaningful even if this callback is called again.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
if pending is greater than zero, subtract one
```

**C:**

```c
if (pending > 0U) --pending;
```

**Java:**

```java
if (pending > 0) --pending;
```

**Umicom C:**

```c
int main(void) { int pending = 3; if (pending > 0) { pending -= 1; } return pending; }
```

**Python:**

```python
if pending > 0:
    pending -= 1
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    testl %eax, %eax
    jz .Ldone
    decl %eax
.Ldone:
    ret
```

Result: 2 after the first click.

</details>

[Previous · Write your first GTK4 window](open-a-first-gtk4-window.md) · [Course contents](index.md) · [Next · Lay out a window and add a Help menu](add-a-gtk4-help-menu.md)
