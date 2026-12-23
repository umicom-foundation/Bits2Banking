<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/04-quantity-note.md

PURPOSE:
Explain step 4 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who supplies the first score?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

Setting 72 changes the initial value of zero. The callback is already connected when that happens.

~~~c
    g_signal_connect(spin, "value-changed", G_CALLBACK(display), label);
    gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);
    gtk_window_present(GTK_WINDOW(win));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-4.svg)

**Why would the number be visible but the label underneath be empty?**

The label starts empty. If you connect after setting the initial value, the earlier change has already happened. The next change gives the callback its first chance to fill the label.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_spin_button_set_value(GTK_SPIN_BUTTON(spin), 72);` in `score_range.c`.
3. Move the initial value assignment just before the connection. Inspect the window before touching the control.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The button shows 72 but the initially empty label has missed the change. Restore the original order.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 688](../../videos/scripts/meet-umicom/688-quantity-note.md)

[Previous](03-limit-buttons.md) · [Next · Why read from the control again?](05-group-total.md)

<!-- The original description is retained with the earlier lesson below.

Use a callback to explain whether a proposed quantity differs from the original.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell the rest of the window what changed

If Alison chooses one again, there's nothing to save. Give her a message that says so.

## 1. Read the two jobs

1. Save [the quantity controls](00-practice.md#files-for-the-window).
2. The controls manage the number and buttons. A separate function decides which sentence to show underneath.
3. Find the name `describe` in the program below. It is passed to the controls as a callback, a function they can call after each change.

![An accepted value updates the label and then calls the function that explains the choice.](../../assets/illustrations/visitor-review/quantity-note-start.png)

## 2. Save `quantity-note.c`

Keep `quantity_view.c` and `quantity_view.h` plus `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "quantity_view.h"

struct Notice {
    struct QuantityView view;
    GtkLabel *message;
};

static void describe(int value, void *owner)
{
    struct Notice *notice = owner;
    gtk_label_set_text(notice->message, value == 1 ?
                       "Original quantity." : "Proposed change.");
}

static GtkWidget *build(void *data)
{
    struct Notice *notice = data;
    GtkBox *column = new_column();
    add_reply(column, "Alison");
    notice->message = GTK_LABEL(gtk_label_new(""));
    add_quantity(column, &notice->view, 1, describe, notice);
    gtk_box_append(column, GTK_WIDGET(notice->message));
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Notice notice = {0};
    return show_panel("Check a change", build, &notice);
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
gcc -std=c17 -Wall -Wextra quantity-note.c quantity_view.c panel.c -o quantity-note.exe @flags
$LASTEXITCODE
```

Run `.\quantity-note.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra quantity-note.c quantity_view.c panel.c -o quantity-note $(pkg-config --cflags --libs gtk4) && ./quantity-note
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Before clicking, check that the window says `Original quantity.` Click **One more**.

![Two copies are selected and the message says Proposed change.](../../assets/illustrations/visitor-review/quantity-note-result.png)

## 4. Read the result

`add_quantity` sends the first value to `describe` as soon as the controls are ready. That's why we create the message label before calling `add_quantity`. We put it underneath the controls afterwards.

`owner` is the address of the same `Notice` that lives in `main` while the window is open.

## 5. Try one change

Change the proposed message to `Preview only.` and recompile just as before. Click twice to reach three. You can change the wording without editing the shared controls.

[Previous](03-limit-buttons.md) · [Next](05-group-total.md) · [Course contents](index.md) · [Office conversation 688](../../videos/scripts/meet-umicom/688-quantity-note.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Move the initial value assignment just before the connection. Inspect the window before touching the control.
-->
