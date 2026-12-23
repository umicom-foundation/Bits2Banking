<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/04-review-back.md

PURPOSE:
Explain step 4 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the function find the right label?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 4 of 8

The connection passes the label as extra data. The callback uses it to update an existing widget.

~~~c
{
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-4.svg)

**Why does the function need data as well as the button?**

It reads the selection from the button and writes the answer to a different widget. The last argument of the connection gives the callback a way to reach that label.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkLabel *label = GTK_LABEL(data);` in `toggle_mean.c`.
3. Trace the last argument of g\_signal\_connect to the first line of update.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The same label receives the hidden message and the number.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 768](../../videos/scripts/meet-umicom/768-review-back.md)

[Previous](03-review-counts.md) · [Next · Why return so early?](05-review-open.md)

<!-- The original description is retained with the earlier lesson below.

Switch the available buttons when review begins and return to the original choices on cancellation.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Cancel without closing the window

You notice the caller gave the wrong reference. You want to back out before saving anything. Having to close the whole program is inconvenient.

## 1. Try the two steps with a pencil

Circle **Review** on a drawing of the window. After you select it, cross it out and circle **Cancel**. When you select Cancel, reverse those marks.

The grey buttons in the mock-ups are unavailable. The labels above them remain visible.

![Cancel is available while Review and Save copy are unavailable.](../../assets/illustrations/visitor-approval/review-back-start.png)

## 2. Save `review-back.c`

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
    review_buttons(&view->form, 0, 1, 0);
}

static void cancel(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    gtk_label_set_text(view->form.reply, "No change made.");
    review_buttons(&view->form, 1, 0, 0);
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    GtkWidget *panel = review_form(&view->form, view->copies, view->wanted);
    g_signal_connect(view->form.review, "clicked", G_CALLBACK(review), view);
    review_buttons(&view->form, 1, 0, 0);
    g_signal_connect(view->form.cancel, "clicked", G_CALLBACK(cancel), view);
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
gcc -std=c17 -Wall -Wextra review-back.c review_form.c panel.c -o review-back.exe @flags
$LASTEXITCODE
```

Run `.\review-back.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-back.c review_form.c panel.c -o review-back $(pkg-config --cflags --libs gtk4) && ./review-back
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Review**, then **Cancel**. Check the message, then try the same two steps once more without closing the window.

![Review becomes available again. The reply says No change made.](../../assets/illustrations/visitor-approval/review-back-result.png)

## 4. Read the result

The three numbers passed to `review_buttons` follow the order of the buttons on screen. A 1 makes a button available. A 0 makes it unavailable. The helper uses `gtk_widget_set_sensitive` for each button.

`cancel` changes only the controls and the message. The two quantities have never been written back to a file.

## 5. Try one change

Use Tab and Space to go from Review to Cancel. If a button seems to do nothing, check which one has focus and which one is currently available. What would happen if both calls to `review_buttons` passed three zeros?

[Previous](03-review-counts.md) · [Next](05-review-open.md) · [Course contents](index.md) · [Office conversation 768](../../videos/scripts/meet-umicom/768-review-back.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Trace the last argument of g\_signal\_connect to the first line of update.
-->
