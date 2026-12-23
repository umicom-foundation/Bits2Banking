<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/01-review-labels.md

PURPOSE:
Explain step 1 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the check button control?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 1 of 8

The button stores a yes or no state. Its label describes the option.

~~~c
    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 12);
    GtkWidget *button = gtk_check_button_new_with_label("Show mean");
    GtkWidget *label = gtk_label_new("Mean hidden");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-1.svg)

**Is the mean already visible as soon as the program starts?**

Read the two strings in the setup. One describes the choice you can make. The other tells you what you’ll see before the check button has been activated.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `GtkWidget *button = gtk_check_button_new_with_label("Show mean");` in `toggle_mean.c`.
3. Open the window and compare the unchecked option with the text below it.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The initial message is Mean hidden.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 765](../../videos/scripts/meet-umicom/765-review-labels.md)

[Set up the program](00-practice.md) · [Next · Why is the result below the button?](02-review-click.md)

<!-- The original description is retained with the earlier lesson below.

Create a read-only GTK window that distinguishes the current and requested quantities.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the numbers before adding a button

If I put the numbers 4 and 5 on a screen, how would you know which one came from the file? A short label beside each number can answer that question before you click anything.

## 1. Draw the window on paper

[Prepare GTK and the panel files](00-practice.md#check-the-desktop-tools). Draw a rectangle on paper. At the top write Sam Lee and the reference. Under it put the two quantities on separate lines.

This first window uses fixed text. You won't need a data file yet.

![The top identifies the request. The next two labels describe four currently and five requested.](../../assets/illustrations/visitor-approval/review-labels-start.png)

## 2. Save `review-labels.c`

Keep `panel.c` and `panel.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"

static GtkWidget *build(void *data)
{
    (void)data;
    GtkBox *column = new_column();
    add_reply(column, "Sam Lee    R-0137");
    add_reply(column, "Current copies: 4");
    add_reply(column, "Requested total: 5");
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
gcc -std=c17 -Wall -Wextra review-labels.c panel.c -o review-labels.exe @flags
$LASTEXITCODE
```

Run `.\review-labels.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-labels.c panel.c -o review-labels $(pkg-config --cflags --libs gtk4) && ./review-labels
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Find the heading and both quantities. Leave the window open long enough to compare the labels with your drawing. Close it using the title bar.

![Sam Lee, R-0137, has four current copies and a requested total of five. There are no buttons.](../../assets/illustrations/visitor-approval/review-labels-result.png)

## 4. Read the result

`show_panel` opens the window and calls `build` to supply its contents. `new_column` creates a vertical container. Each call to `add_reply` adds one label underneath the previous one.

`NULL` means this example has no extra information to pass to `build`. Writing `(void)data;` tells the compiler that we have deliberately left that parameter unused.

## 5. Try one change

In the second label change 4 to 2. Save the C file and compile again. The requested total should still be 5. Changing this text has no effect on a saved file.

[Previous](00-practice.md) · [Next](02-review-click.md) · [Course contents](index.md) · [Office conversation 765](../../videos/scripts/meet-umicom/765-review-labels.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Open the window and compare the unchecked option with the text below it.
-->
