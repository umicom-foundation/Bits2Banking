<!--
Umicom Bits2Banking
File: content/lessons/learning-c/add-a-gtk4-help-menu.md

PURPOSE:
Arrange a GTK4 report and add a window-scoped Help action with a modal dialog.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Lay out a window and add a Help menu

A person opening a report for the first time may need to know what
the count means. Keep the count visible and put the explanation in
a **Help** menu. In this exercise the menu opens a small dialog.

## 1. Plan what the user will see

The count is on the left of a horizontal box. The **Help** button is
on the right. Selecting **About this report** opens the dialog below.

![Window mock-up showing the Help menu entry and the About Check report dialog with a Close button](../../assets/illustrations/learning-c/gtk4-report-help-dialog.png)

## 2. Save the example

Create `report_help.c` in your practice folder.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/report_help.c
 *
 * PURPOSE:
 *   Arrange a GTK4 report and add a window-scoped Help action with a modal dialog.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <gtk/gtk.h>

static void close_about(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_window_destroy(GTK_WINDOW(data));
}

static void show_about(GSimpleAction *action, GVariant *parameter, gpointer data)
{
    (void)action;
    (void)parameter;

    GtkWidget *dialog = gtk_window_new();
    gtk_window_set_title(GTK_WINDOW(dialog), "About Check report");
    gtk_window_set_default_size(GTK_WINDOW(dialog), 420, 150);
    gtk_window_set_transient_for(GTK_WINDOW(dialog), GTK_WINDOW(data));
    gtk_window_set_modal(GTK_WINDOW(dialog), TRUE);
    gtk_window_set_destroy_with_parent(GTK_WINDOW(dialog), TRUE);

    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    gtk_widget_set_margin_top(box, 18);
    gtk_widget_set_margin_bottom(box, 18);
    gtk_widget_set_margin_start(box, 18);
    gtk_widget_set_margin_end(box, 18);
    GtkWidget *message = gtk_label_new("This practice report starts with three pending checks.");
    gtk_label_set_wrap(GTK_LABEL(message), TRUE);
    gtk_label_set_xalign(GTK_LABEL(message), 0.0F);

    GtkWidget *close = gtk_button_new_with_label("Close");
    gtk_widget_set_halign(close, GTK_ALIGN_START);
    g_signal_connect_object(close, "clicked", G_CALLBACK(close_about), dialog, 0);
    gtk_box_append(GTK_BOX(box), message);
    gtk_box_append(GTK_BOX(box), close);
    gtk_window_set_child(GTK_WINDOW(dialog), box);
    gtk_window_present(GTK_WINDOW(dialog));
}

static void open_report(GtkApplication *application, gpointer data)
{
    (void)data;

    GtkWidget *window = gtk_application_window_new(application);
    gtk_window_set_title(GTK_WINDOW(window), "Check report");
    gtk_window_set_default_size(GTK_WINDOW(window), 400, 130);

    GSimpleAction *about = g_simple_action_new("about", NULL);
    g_signal_connect_object(about, "activate", G_CALLBACK(show_about), window, 0);
    g_action_map_add_action(G_ACTION_MAP(window), G_ACTION(about));
    g_object_unref(about);

    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 12);
    gtk_widget_set_margin_start(row, 18);
    gtk_widget_set_margin_end(row, 18);
    gtk_widget_set_valign(row, GTK_ALIGN_CENTER);

    GtkWidget *status = gtk_label_new("Pending checks: 3");
    gtk_label_set_xalign(GTK_LABEL(status), 0.0F);
    gtk_widget_set_hexpand(status, TRUE);
    GtkWidget *help = gtk_menu_button_new();
    gtk_menu_button_set_label(GTK_MENU_BUTTON(help), "Help");
    GMenu *menu = g_menu_new();
    g_menu_append(menu, "About this report", "win.about");
    gtk_menu_button_set_menu_model(GTK_MENU_BUTTON(help), G_MENU_MODEL(menu));
    g_object_unref(menu);

    gtk_box_append(GTK_BOX(row), status);
    gtk_box_append(GTK_BOX(row), help);
    gtk_window_set_child(GTK_WINDOW(window), row);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char *argv[])
{
    GtkApplication *application = gtk_application_new(
        "org.umicom.Bits2Banking.CheckReportHelp", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(application, "activate", G_CALLBACK(open_report), NULL);

    int result = g_application_run(G_APPLICATION(application), argc, argv);
    g_object_unref(application);
    return result;
}
```

Start reading in `open_report`. The horizontal box holds both controls.
The status label takes the extra width, leaving Help at the other end.
`GMenu` describes the item the user sees and the action it calls.

The item runs `win.about`. The `win.` prefix means the action belongs
to this window. GTK calls `show_about` when the item is selected.
The dialog is **modal**, which means you deal with it before continuing
in its parent window. The Close button destroys the dialog and leaves
the report window open.

## 3. Build and check both windows

PowerShell:

```powershell
$libraryFlags = (pkg-config --cflags --libs gtk4) -split '\s+'
gcc -std=c23 -Wall -Wextra -Wpedantic report_help.c -o report_help.exe @libraryFlags
.\report_help.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic report_help.c $(pkg-config --cflags --libs gtk4) -o report_help
./report_help
```

1. Check that **Help** is next to the count.
2. Open **Help** and select **About this report**.
3. Read the message and click **Close**.
4. Check that the main window still displays three pending checks.

If the menu opens but the item does nothing, look for the action name.
The menu refers to `win.about`, and the action it expects on the window
is named `about`.

## Open Help twice without closing the report

A menu label tells you what you can choose. The action name connects that choice to code. Follow both names before changing either.

1. Open **Help** and select **About this report**. Read the title of the new window.
2. Try interacting with the original report while the dialog is open. The dialog is modal, so close it first.
3. Click **Close**. Check the report count and open the dialog once again.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>GTK4 · window relationship</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Check report                        [Help]
    └─ About this report
          └─ About Check report
                    [Close]</pre></figure>

The call to `gtk_window_set_transient_for` identifies the parent. Closing the dialog leaves the original report available.

### Try it yourself

Change only the visible menu item to `"About"`. Why should it still open the same dialog?

<details markdown="1">
<summary>Check your answer</summary>

The action remains `win.about`. The label changed, but the menu still requests the same action. If it stops working, compare the action name with the name registered on the window.

</details>

## Exercise and explanation

Change the sentence inside `show_about` and rebuild. The dialog shows the
new sentence, while the count on the main window stays the same. The help
text and the count are separate widgets with separate purposes.

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
when the user chooses Help, show the report explanation
```

**C:**

```c
g_menu_append(menu, "About this report", "win.about");
```

**Java:**

```java
String help = "About this report";
```

**Umicom C:**

```c
print("About this report")
```

**Python:**

```python
help_label = 'About this report'
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $1, %eax
    ret
```

Result: The complete C example opens the report dialog. The short examples identify the same menu item or selection.

</details>

[Previous · Change a report when a button is clicked](complete-a-check-with-a-gtk4-button.md) · [Course contents](index.md) · [Next · Read a check count from SQLite in C](read-a-check-count-with-sqlite.md)
