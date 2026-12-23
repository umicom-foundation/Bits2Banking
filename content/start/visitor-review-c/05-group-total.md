<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/05-group-total.md

PURPOSE:
Explain step 5 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why read from the control again?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The callback receives the control that emitted the signal. Reading it gives the current integer without storing a second running total.

~~~c
{
    int score = gtk_spin_button_get_value_as_int(spin);
    char text[32];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-5.svg)

**Would the original value in the setup function tell me what to print?**

That value only describes the starting point. Read the current control when the signal arrives. The callback then sees the value just confirmed by the user.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `int score = gtk_spin_button_get_value_as_int(spin);` in `score_range.c`.
3. Enter 33 in the control and press Enter. Then increase once.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label should settle on 33 and then 34. It uses the current value even after a jump.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 689](../../videos/scripts/meet-umicom/689-group-total.md)

[Previous](04-quantity-note.md) · [Next · Where is the word Score added?](06-reset-group.md)

<!-- The original description is retained with the earlier lesson below.

Use a copy of the loaded list to recalculate a group total on every click.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Show how one request changes the whole order

Alison is only looking at her own order. The person at the printer needs the total for everyone. Put the two numbers in the same window.

## 1. Find the two starting numbers

1. Prepare [the list and tally files](00-practice.md#files-for-the-list).
2. Open `pages.txt`. Read line 12. It should be one.
3. Add all seven quantities. You should have sixteen. Predict the group total when Alison raises her request to three.

![Alison needs one badge. The group needs sixteen.](../../assets/illustrations/visitor-review/group-total-start.png)

## 2. Save `group-total.c`

Keep `quantity_view.c` and `quantity_view.h` plus `panel.c` and `panel.h` plus `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "quantity_view.h"
#include "tally.h"

struct Review {
    struct Desk original;
    struct Desk draft;
    struct QuantityView view;
    GtkLabel *total;
};

static void update(int value, void *owner)
{
    struct Review *app = owner;
    app->draft = app->original;
    app->draft.rows[5].copies = value;
    struct Tally count;
    if (!tally_requests(&app->draft, &count)) {
        gtk_label_set_text(app->total, "Check the list.");
        return;
    }
    char line[80];
    g_snprintf(line, sizeof line, "Badges for the group: %zu", count.copies);
    gtk_label_set_text(app->total, line);
}

static GtkWidget *build(void *data)
{
    struct Review *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Ticket 6: Alison");
    app->total = GTK_LABEL(gtk_label_new(""));
    add_quantity(column, &app->view, app->original.rows[5].copies, update, app);
    gtk_box_append(column, GTK_WIDGET(app->total));
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Review app = {0};
    if (!load_desk("pages.txt", &app.original)) {
        return 1;
    }
    if (app.original.used < 6 || strcmp(app.original.rows[5].name, "Alison") != 0 ||
        app.original.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    return show_panel("Check the group", build, &app);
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
gcc -std=c17 -Wall -Wextra group-total.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c -o group-total.exe @flags
$LASTEXITCODE
```

Run `.\group-total.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra group-total.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c -o group-total $(pkg-config --cflags --libs gtk4) && ./group-total
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Click **One more** twice. Compare both lines with your prediction.

![Alison now needs three badges. The group total rises by two to eighteen.](../../assets/illustrations/visitor-review/group-total-result.png)

## 4. Read the result

The program loads the file once before opening the window. Each click copies the original list into `draft`. We replace just the quantity at row 5 and ask `tally_requests` to count the badges again.

A fresh draft stops the program from counting earlier clicks as extra orders.

## 5. Try one change

Try three, two, then three again. The totals should read eighteen, seventeen and eighteen. If your window never opens, read the message in the terminal and check the sixth ticket in the file.

[Previous](04-quantity-note.md) · [Next](06-reset-group.md) · [Course contents](index.md) · [Office conversation 689](../../videos/scripts/meet-umicom/689-group-total.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Enter 33 in the control and press Enter. Then increase once.
-->
