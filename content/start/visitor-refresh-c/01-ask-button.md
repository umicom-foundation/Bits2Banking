<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/01-ask-button.md

PURPOSE:
Explain step 1 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which text can I click?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The button has a caption describing the action.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_button_new_with_label("Show score");
    GtkWidget *label = gtk_label_new("Ready");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-1.svg)

**Why are there two pieces of text on the screen?**

Read the argument in the button constructor first. It names the action. The label is a separate widget below the button and holds the result of that action.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *button = gtk_button_new_with_label("Show score");` in `refresh_score.c`.
3. Find Show score before clicking.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The caption belongs to the button.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 629](../../videos/scripts/meet-umicom/629-ask-button.md)

[Set up the program](00-practice.md) · [Next · Why does the result say Ready?](02-clear-entry.md)

<!-- The original description is retained with the earlier lesson below.

Connect a button to one label and trace the moment GTK runs the callback.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a button reply

Imagine you've corrected a visitor's name in the file. You want a button you can press when you're ready to read the file again. First let's see whether a click reaches our C function. Leave the file closed for this exercise.

## 1. Find the three parts

1. Read the word `Check` on the button. That's the action you can take.
2. Read the words `Waiting for a click.` underneath. That's the label the program can change.
3. Find `clicked` in the C listing. It names the signal, the notification GTK sends when you activate the button.
4. Follow `G_CALLBACK` to `confirm`. This is the function GTK will call. You supply its name without the parentheses used to call it yourself.

![Check is available. The label is waiting for a click.](../../assets/illustrations/visitor-refresh/ask-button-start.png)

## 2. Save `ask-button.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static void confirm(GtkButton *button, gpointer data)
{
    (void)button;
    GtkLabel *reply = data;
    gtk_label_set_text(reply, "The button replied.");
}

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Check");
    gtk_box_append(column, button);
    GtkLabel *reply = add_reply(column, "Waiting for a click.");
    g_signal_connect(button, "clicked", G_CALLBACK(confirm), reply);
    return GTK_WIDGET(column);
}

int main(void)
{
    return show_panel("Button check", build, NULL);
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
gcc -std=c17 -Wall -Wextra ask-button.c panel.c -o ask-button.exe @flags
$LASTEXITCODE
```

Run `.\ask-button.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra ask-button.c panel.c -o ask-button $(pkg-config --cflags --libs gtk4) && ./ask-button
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Start the program and wait a few seconds. Has the message changed? Click `Check` once. Compare the reply with the one in the picture.

![The button still reads Check and the reply says The button replied.](../../assets/illustrations/visitor-refresh/ask-button-result.png)

## 4. Read the result

`gtk_box_append` gives the button a place in our column. The last argument to `g_signal_connect` gives `confirm` the address of the label. GTK passes that address back as `data`. That's how the function knows which text to change.

The line `(void)button` tells the compiler we deliberately leave the button itself alone. The function still needs that parameter because GTK supplies it.

## 5. Try one change

Change just the last word in the new reply. Save the C file, close the previous window and compile again. If you see the old word after clicking, compare the program name you ran with the one after `-o`.

[Previous](00-practice.md) · [Next](02-clear-entry.md) · [Course contents](index.md) · [Office conversation 629](../../videos/scripts/meet-umicom/629-ask-button.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find Show score before clicking.
-->
