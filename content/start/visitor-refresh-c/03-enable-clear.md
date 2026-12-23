<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/03-enable-clear.md

PURPOSE:
Explain step 3 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What controls the order of the widgets?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

The vertical box lays out its children in insertion order.

~~~c
    GtkWidget *label = gtk_label_new("Ready");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-3.svg)

**Does the order of the declarations decide which comes first?**

Follow the two append calls. The box is vertical. The first widget appended occupies the top position, even if its variable was declared later in the source.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_box_append(GTK_BOX(box), button);` in `refresh_score.c`.
3. Trace which widget enters the box first.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The button appears above the result.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 631](../../videos/scripts/meet-umicom/631-enable-clear.md)

[Previous](02-clear-entry.md) · [Next · Which event changes the display?](04-try-refresh.md)

<!-- The original description is retained with the earlier lesson below.

Use the current contents of a field to control whether a button accepts input.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make Clear available only when there is text

The previous window lets you press Clear on an empty field. Nothing happens. Someone using it for the first time may wonder whether the button works.

GTK calls a control **sensitive** when you can interact with it. We can make Clear available as soon as the first character appears.

## 1. Look at the state before typing

1. Find the button in the illustration. It should look inactive when the field is empty.
2. Type a single letter. The control becomes available.
3. Clear the letter. The button returns to its starting state.
4. Look for the first call to `update_button` in `build`. We need the right state even before the first edit.

![Clear is inactive and the instruction says to type a name.](../../assets/illustrations/visitor-refresh/enable-clear-start.png)

## 2. Save `enable-clear.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void update_button(GtkEditable *field, gpointer data)
{
    GtkWidget *button = data;
    gboolean has_text = gtk_editable_get_text(field)[0] != '\0';
    gtk_widget_set_sensitive(button, has_text);
}

static void clear(GtkButton *button, gpointer data)
{
    (void)button;
    gtk_editable_set_text(GTK_EDITABLE(data), "");
    gtk_widget_grab_focus(GTK_WIDGET(data));
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Clear");
    gtk_box_append(column, button);
    GtkEntry *field = add_query(column);
    add_reply(column, "Type a name to enable Clear.");
    g_signal_connect(field, "changed", G_CALLBACK(update_button), button);
    g_signal_connect(button, "clicked", G_CALLBACK(clear), field);
    update_button(GTK_EDITABLE(field), button);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Available actions", build, NULL);
}
```

## 3. Compile and run

Use the [GTK 4 desktop setup](../first-workspace/07-prepare-gtk.md) with GLib 2.74 or newer. The PowerShell example uses the standard UCRT64 installation path without spaces. Check that `pkg-config` can find GTK before compiling.

**PowerShell**

```powershell
$options = pkg-config --cflags --libs gtk4
$LASTEXITCODE
```

Continue when you have the options and a zero status.

```powershell
$flags = $options -split '\s+' | Where-Object { $_ }
gcc -std=c17 -Wall -Wextra enable-clear.c panel.c -o enable-clear.exe @flags
$LASTEXITCODE
```

Run `.\enable-clear.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra enable-clear.c panel.c -o enable-clear $(pkg-config --cflags --libs gtk4) && ./enable-clear
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Try to activate Clear before typing. Then click in the entry and type `S`. Click Clear and immediately type `A` without clicking in the entry again. Where did the letter go?

![The letter S makes Clear available while the instruction stays in place.](../../assets/illustrations/visitor-refresh/enable-clear-result.png)

## 4. Read the result

Changing sensitivity doesn't remove the button. The entry's `changed` signal lets us use the same test after typing, pasting or clearing. `gtk_widget_grab_focus` asks GTK to direct typing back to the entry.

If the button starts active but behaves correctly later, look at the direct call just before `build` returns. Connecting a signal alone doesn't tell us the initial state.

## 5. Try one change

Paste a name, select all the letters, then replace them with a single space. Should Clear be enabled? Yes. It still has one character to remove.

[Previous](02-clear-entry.md) · [Next](04-try-refresh.md) · [Course contents](index.md) · [Office conversation 631](../../videos/scripts/meet-umicom/631-enable-clear.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace which widget enters the box first.
-->
