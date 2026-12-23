<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/02-review-click.md

PURPOSE:
Explain step 2 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the result below the button?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 2 of 8

The box arranges its children vertically. Insertion order decides which child appears first.

~~~c
    GtkWidget *label = gtk_label_new("Mean hidden");
    gtk_box_append(GTK_BOX(box), button);
    gtk_box_append(GTK_BOX(box), label);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-2.svg)

**Will moving the result above the button change the calculation?**

Trace the two append calls separately from the signal connection. They place widgets in a vertical box. The callback still receives the same label and reads the same scores.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_box_append(GTK_BOX(box), button);` in `toggle_mean.c`.
3. Exchange the two append lines. Reopen the window.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The result moves above the option. Both controls still work.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 766](../../videos/scripts/meet-umicom/766-review-click.md)

[Previous](01-review-labels.md) · [Next · When is the mean calculated?](03-review-counts.md)

<!-- The original description is retained with the earlier lesson below.

Connect a button click to a callback that changes one label without touching the displayed quantities.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make the Review button answer

The next person at the desk wants to read back the proposed change. Let's give them a button that puts the two numbers in a single sentence.

## 1. Know what should change

The name, reference and both numbers will stay in place. Only the message under the button should change. Point to that message in the first drawing.

![Review is available. The message says Read both quantities.](../../assets/illustrations/visitor-approval/review-click-start.png)

## 2. Save `review-click.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void explain(GtkButton *button, gpointer data)
{
    (void)button;
    GtkLabel *reply = GTK_LABEL(data);
    gtk_label_set_text(reply, "Change from 4 to 5?");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee    R-0137");
    add_reply(column, "Current copies: 4");
    add_reply(column, "Requested total: 5");
    GtkWidget *button = gtk_button_new_with_label("Review");
    gtk_box_append(column, button);
    GtkLabel *reply = add_reply(column, "Read both quantities.");
    g_signal_connect(button, "clicked", G_CALLBACK(explain), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Review a request", build, NULL);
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
gcc -std=c17 -Wall -Wextra review-click.c panel.c -o review-click.exe @flags
$LASTEXITCODE
```

Run `.\review-click.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-click.c panel.c -o review-click $(pkg-config --cflags --libs gtk4) && ./review-click
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Review** once. Leave the window open and compare the sentence under the button with the first drawing.

![Review changes the message to Change from 4 to 5. The labels above stay the same.](../../assets/illustrations/visitor-approval/review-click-result.png)

## 4. Read the result

`explain` is a callback. GTK calls this function when the button is activated. The last argument of `g_signal_connect` is the label we want the function to receive.

The message is still fixed text. If we changed one number above and forgot to change the sentence, the two would disagree. We'll fix that by reading both numbers from one place.

## 5. Try one change

Close the window, run again and use Tab until the button has focus. Press Space. Look for the same sentence as before. Which line in `build` connects the button to the function?

[Previous](01-review-labels.md) · [Next](03-review-counts.md) · [Course contents](index.md) · [Office conversation 766](../../videos/scripts/meet-umicom/766-review-click.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Exchange the two append lines. Reopen the window.
-->
