<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/02-copy-delta.md

PURPOSE:
Explain step 2 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the number on top?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The box arranges its children vertically. The program adds the control first and the label second.

~~~c
    GtkWidget *label = gtk_label_new("");
    gtk_box_append(GTK_BOX(box), spin);
    gtk_box_append(GTK_BOX(box), label);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-2.svg)

**If I change their order, will the control still update the label?**

The append calls determine placement in the vertical box. The signal connection still refers to the same two widgets, so changing their positions leaves that connection in place.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_box_append(GTK_BOX(box), spin);` in `score_range.c`.
3. Reverse the two append calls. Close the original window and run the rebuilt example.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label moves above the control. Changing the layout leaves the calculation unchanged.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 686](../../videos/scripts/meet-umicom/686-copy-delta.md)

[Previous](01-copy-step.md) · [Next · How does the label know I clicked?](03-limit-buttons.md)

<!-- The original description is retained with the earlier lesson below.

Apply a signed change and reject values beyond the allowed range.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Increase or decrease the current number

What should happen if Alison needs three copies, then someone else asks to join her group? This time the buttons will change the current number one step at a time.

## 1. Write down the steps

1. Start at three. Write a plus sign for **One more** and a minus sign for **One fewer**.
2. Follow `+ + + −`. Stop at five whenever another plus would take you over the limit.
3. Keep your final answer for the window.

![The value starts at three, reaches five after two clicks and stays there after the third.](../../assets/illustrations/visitor-review/copy-delta-start.png)

## 2. Save `copy-delta.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Counter {
    int value;
    GtkLabel *label;
    GtkWidget *more;
};

static void display(struct Counter *state)
{
    char line[64];
    g_snprintf(line, sizeof line, "Copies: %d", state->value);
    gtk_label_set_text(state->label, line);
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
    struct Counter state = {.value = 3};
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
gcc -std=c17 -Wall -Wextra copy-delta.c panel.c -o copy-delta.exe @flags
$LASTEXITCODE
```

Run `.\copy-delta.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra copy-delta.c panel.c -o copy-delta $(pkg-config --cflags --libs gtk4) && ./copy-delta
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **One more** three times. The label should still say five. Click **One fewer** once.

![After trying to pass five and stepping down once, the window shows four.](../../assets/illustrations/visitor-review/copy-delta-result.png)

## 4. Read the result

`by` is the amount to add. It holds either one or minus one. When the current value is five, another increase proposes six. The function returns before assigning that six to `state->value`.

## 5. Try one change

Try to go below one. What does the button look like when clicking has no effect? Make a note of it. We'll give the next person a clearer clue.

[Previous](01-copy-step.md) · [Next](03-limit-buttons.md) · [Course contents](index.md) · [Office conversation 686](../../videos/scripts/meet-umicom/686-copy-delta.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Reverse the two append calls. Close the original window and run the rebuilt example.
-->
