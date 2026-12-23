<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/03-limit-buttons.md

PURPOSE:
Explain step 3 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the label know I clicked?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

GTK emits a signal when the value changes. The connection supplies both the function to call and the label to update.

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-3.svg)

**What happens if I change the number from the keyboard?**

The signal is about the value. Confirm the new value with Enter. When the control’s value changes, the same display function can run without a click on either arrow.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);` in `score_range.c`.
3. Click the increase control and watch the two displayed numbers together.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The number in the spin button and the number in the label advance together.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 687](../../videos/scripts/meet-umicom/687-limit-buttons.md)

[Previous](02-copy-delta.md) · [Next · Who supplies the first score?](04-quantity-note.md)

<!-- The original description is retained with the earlier lesson below.

Set each button’s sensitivity whenever the displayed number changes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show when a button is unavailable

A visitor clicks **One fewer** at one. Nothing happens. How can we make that limit clear before the visitor clicks?

## 1. Decide which button should work

1. At one, there is only one possible direction. You can increase the quantity.
2. At two, three or four, either direction is possible.
3. At five, only a decrease is possible.

![One fewer is unavailable at one. One more is available.](../../assets/illustrations/visitor-review/limit-buttons-start.png)

## 2. Save `limit-buttons.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Counter {
    int value;
    GtkLabel *label;
    GtkWidget *more;
    GtkWidget *less;
};

static void display(struct Counter *state)
{
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", state->value);
    gtk_label_set_text(state->label, line);
    gtk_widget_set_sensitive(state->less, state->value > 1);
    gtk_widget_set_sensitive(state->more, state->value < 5);
}

static void change(GtkButton *button, gpointer data)
{
    struct Counter *state = data;
    int by = GTK_WIDGET(button) == state->more ? 1 : -1;
    int next = state->value + by;
    if (next < 1 || next > 5) {
        return;
    }
    state->value = next;
    display(state);
}

static GtkWidget *build(void *data)
{
    struct Counter *state = data;
    GtkBox *column = new_column();
    add_reply(column, "Alison");
    GtkWidget *row = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(row), TRUE);
    GtkWidget *less = gtk_button_new_with_label("One fewer");
    state->more = gtk_button_new_with_label("One more");
    state->less = less;
    gtk_box_append(GTK_BOX(row), less);
    gtk_box_append(GTK_BOX(row), state->more);
    gtk_box_append(column, row);
    state->label = add_reply(column, "");
    display(state);
    g_signal_connect(less, "clicked", G_CALLBACK(change), state);
    g_signal_connect(state->more, "clicked", G_CALLBACK(change), state);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter state = {.value = 1};
    return show_panel("Badge quantity", build, &state);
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
gcc -std=c17 -Wall -Wextra limit-buttons.c panel.c -o limit-buttons.exe @flags
$LASTEXITCODE
```

Run `.\limit-buttons.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra limit-buttons.c panel.c -o limit-buttons $(pkg-config --cflags --libs gtk4) && ./limit-buttons
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **One more** four times. Compare both ends of the range. On your computer the theme may use a different colour or a faded label.

![One fewer is available and One more is unavailable at five.](../../assets/illustrations/visitor-review/limit-buttons-result.png)

## 4. Read the result

GTK calls a button sensitive when it can respond to the user. `gtk_widget_set_sensitive` takes a widget and a true or false value. The comparison `state->value < 5` supplies exactly that answer.

The limits in `change` still protect the number. The new lines in `display` show the same rule to the visitor.

## 5. Try one change

Change the initial `.value` to `5` and recompile. Before your first click, **One more** should already be unavailable. If it is available, check where `display` is called in `build`.

[Previous](02-copy-delta.md) · [Next](04-quantity-note.md) · [Course contents](index.md) · [Office conversation 687](../../videos/scripts/meet-umicom/687-limit-buttons.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Click the increase control and watch the two displayed numbers together.
-->
