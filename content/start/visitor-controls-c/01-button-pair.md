<!--
Umicom Bits2Banking
File: content/start/visitor-controls-c/01-button-pair.md

PURPOSE:
Explain step 1 of Move through an array with a button using step_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which values survive a click?

**Move through an array with a button** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The structure keeps the label pointer and current index together.

~~~c

struct view { GtkWidget *label; size_t index; };
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/step_array/step-1.svg)

**Does the program remember the number or its position?**

The structure holds an index and a pointer to a label. The index tells us where to read next after we advance. The label is where we display the value.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `struct view { GtkWidget *label; size_t index; };` in `step_array.c`.
3. Name the field that changes on a click.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The index changes while the label object stays the same.

[Original window for comparison](../../assets/illustrations/c-workshop/step_array/output.svg) · [Video script 661](../../videos/scripts/meet-umicom/661-button-pair.md)

[Set up the program](00-practice.md) · [Next · Why does the first position start at zero?](02-page-heading.md)

<!-- The original description is retained with the earlier lesson below.

Use the button supplied by a GTK signal to distinguish two actions in the same window.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Tell two buttons apart in one function

You already know what `n` and `p` do at the terminal. Let's put both choices on the screen. Before moving a single name, check which button sent the message.

## 1. Read the controls from left to right

1. Place Previous on the left and Next on the right.
2. Use a horizontal box to keep the buttons side by side. The outer column still puts the reply below them.
3. Give both buttons the same function, `which`.
4. Save the address of Next. When GTK calls `which`, compare the button you received with that address.

![Previous and Next are both available. The program asks the learner to choose a direction.](../../assets/illustrations/visitor-controls/button-pair-start.png)

## 2. Save `button-pair.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

struct Controls {
    GtkWidget *forward;
    GtkLabel *reply;
};

static void which(GtkButton *button, gpointer data)
{
    struct Controls *controls = data;
    int forward = GTK_WIDGET(button) == controls->forward;
    gtk_label_set_text(controls->reply, forward ? "Next clicked." : "Previous clicked.");
}

static GtkWidget *build(void *data)
{
    struct Controls *controls = data;
    GtkBox *column = new_column();
    GtkWidget *line = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 8);
    gtk_box_set_homogeneous(GTK_BOX(line), TRUE);
    GtkWidget *back = gtk_button_new_with_mnemonic("_Previous");
    controls->forward = gtk_button_new_with_mnemonic("_Next");
    gtk_box_append(GTK_BOX(line), back);
    gtk_box_append(GTK_BOX(line), controls->forward);
    gtk_box_append(column, line);
    controls->reply = add_reply(column, "Choose a direction.");
    g_signal_connect(back, "clicked", G_CALLBACK(which), controls);
    g_signal_connect(controls->forward, "clicked", G_CALLBACK(which), controls);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Controls controls = {0};
    return show_panel("Page controls", build, &controls);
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
gcc -std=c17 -Wall -Wextra button-pair.c panel.c -o button-pair.exe @flags
$LASTEXITCODE
```

Run `.\button-pair.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra button-pair.c panel.c -o button-pair $(pkg-config --cflags --libs gtk4) && ./button-pair
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click Next. Check the reply. Click Previous. Then press Tab to move the keyboard focus to a button and press Space. Compare the reply with the button that had focus.

![Next clicked appears below the two buttons.](../../assets/illustrations/visitor-controls/button-pair-result.png)

## 4. Read the result

When you call `g_signal_connect`, the last argument supplies the extra information the function needs. GTK supplies the button itself. Those two pieces of information let one function answer both buttons.

The underscore in `"_Next"` marks a keyboard mnemonic. The label reads Next. Whether a letter appears underlined depends on the desktop and input method.

## 5. Try one change

Change `"_Next"` in the label to `"_Forward"`. Leave the callback as it is. Click Forward. You should still see `Next clicked.` The comparison uses the button's address. Restore the original label.

[Previous](00-practice.md) · [Next](02-page-heading.md) · [Course contents](index.md) · [Office conversation 661](../../videos/scripts/meet-umicom/661-button-pair.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Name the field that changes on a click.
-->
