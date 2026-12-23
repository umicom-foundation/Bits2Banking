<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/03-review-counts.md

PURPOSE:
Explain step 3 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is the mean calculated?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 3 of 8

Changing the check state emits a signal. GTK calls the function connected to that signal.

~~~c
    gtk_window_set_child(GTK_WINDOW(win), box);
    g_signal_connect(button, "toggled", G_CALLBACK(update), label);
    gtk_window_present(GTK_WINDOW(win));
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-3.svg)

**Does clearing the tick calculate the mean again?**

Both changes can trigger the callback. Follow the test of the active state. Clearing the tick takes the early return before the addition loop.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_signal_connect(button, "toggled", G_CALLBACK(update), label);` in `toggle_mean.c`.
3. Check the option, clear it and check it again.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The result appears, disappears and reappears.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 767](../../videos/scripts/meet-umicom/767-review-counts.md)

[Previous](02-review-click.md) · [Next · How does the function find the right label?](04-review-back.md)

<!-- The original description is retained with the earlier lesson below.

Read labels and the confirmation sentence from one structure that stays alive during the window loop.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Use the same numbers in the question and the labels

This morning the desk needed five badges. Suppose the visitor calls back to ask for just two. You don't want to hunt through three pieces of screen text and hope you remembered to change them all.

## 1. Find the two numbers in the program

[Save the review form](00-practice.md#files-for-the-review-window). Look at `main` first. It puts 4 and 5 into a structure. Follow them through `build` to the two labels. Then look for those same field names in `review`.

Only **Review** is available in this exercise. We'll connect the other buttons as we need them.

![Four and five are displayed. Review is available. Cancel and Save copy are unavailable.](../../assets/illustrations/visitor-approval/review-counts-start.png)

## 2. Save `review-counts.c`

Keep `review_form.c` and `review_form.h` plus `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "review_form.h"

struct DeskView {
    struct ReviewForm form;
    int copies;
    int wanted;
};

static void review(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    char text[64];
    g_snprintf(text, sizeof text, "Change from %d to %d?",
               view->copies, view->wanted);
    gtk_label_set_text(view->form.reply, text);
    review_buttons(&view->form, 0, 0, 0);
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    GtkWidget *panel = review_form(&view->form, view->copies, view->wanted);
    g_signal_connect(view->form.review, "clicked", G_CALLBACK(review), view);
    review_buttons(&view->form, 1, 0, 0);
    return panel;
}

int main(void)
{
    struct DeskView view = {.copies = 4, .wanted = 5};
    return show_panel("Review a request", build, &view);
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
gcc -std=c17 -Wall -Wextra review-counts.c review_form.c panel.c -o review-counts.exe @flags
$LASTEXITCODE
```

Run `.\review-counts.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-counts.c review_form.c panel.c -o review-counts $(pkg-config --cflags --libs gtk4) && ./review-counts
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Review** and read the sentence. Now try to activate Review again. In this example you can read the reply and close the window.

![All three buttons are unavailable while the message asks about a change from four to five.](../../assets/illustrations/visitor-approval/review-counts-result.png)

## 4. Read the result

The window and the callback both use the same `DeskView`. This structure lives in `main` while `show_panel` runs. When GTK calls `review`, the address still points to a live object.

`g_snprintf` puts a sentence in the local array. `gtk_label_set_text` copies that sentence into the label. The array can go away when the callback returns.

## 5. Try one change

Change just `.wanted = 5` to `.wanted = 2`. Compile and open the window. Both the label and the question should now say 2. Notice that this is a reduction.

[Previous](02-review-click.md) · [Next](04-review-back.md) · [Course contents](index.md) · [Office conversation 767](../../videos/scripts/meet-umicom/767-review-counts.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Check the option, clear it and check it again.
-->
