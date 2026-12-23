<!--
Umicom Bits2Banking
File: content/start/visitor-review-c/08-check-group.md

PURPOSE:
Explain step 8 of Set the limits of a GTK control using score_range.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I check both boundaries?

**Set the limits of a GTK control** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

A useful boundary check includes a valid move towards the end and an attempted move beyond it. Check the lower limit separately.

~~~c

static void display(GtkSpinButton *spin, gpointer data)
{
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/score_range/step-8.svg)

**How do I separate a limit from a failed update?**

Start one step inside the range. Watch the control and the label change together on the first step. At the limit another step in the same direction should leave both unchanged.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `static void display(GtkSpinButton *spin, gpointer data)` in `score_range.c`.
3. Set 1, decrease twice, then set 99 and increase twice. Write down each displayed value.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The first pair is 0 and 0. The second is 100 and 100. A control that wraps would give a different result.

[Original window for comparison](../../assets/illustrations/c-workshop/score_range/output.svg) · [Video script 692](../../videos/scripts/meet-umicom/692-check-group.md)

[Previous](07-save-group.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Display independent outcomes for writing a file and checking its saved fields.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read back the order before confirming the save

When a window says it created a file, what else could you check? Read the requests back and compare them with the proposal still on screen.

## 1. Pick a different quantity

1. Check that [checked.txt is an unused name](00-practice.md#files-for-the-list).
2. Raise Alison's quantity to three. The group should need eighteen badges.
3. Read the button. This time one click will write the file and then read it back.

![Save to checked.txt, reopen the new file and compare all names and quantities.](../../assets/illustrations/visitor-review/check-group-start.png)

## 2. Save `check-group.c`

Keep `quantity_view.c` and `quantity_view.h` plus `panel.c` and `panel.h` plus `tally.c` and `tally.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` plus `desk_save.c` and `desk_save.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include <string.h>
#include "quantity_view.h"
#include "tally.h"
#include "desk_save.h"

struct Review {
    struct Desk original;
    struct Desk draft;
    struct QuantityView view;
    GtkLabel *total;
    GtkWidget *action;
    GtkLabel *message;
};

static void update(int value, void *owner)
{
    struct Review *app = owner;
    app->draft = app->original;
    app->draft.rows[5].copies = value;
    struct Tally count;
    if (!tally_requests(&app->draft, &count)) {
        gtk_label_set_text(app->total, "Check the list.");
        gtk_widget_set_sensitive(app->action, FALSE);
        return;
    }
    char line[80];
    g_snprintf(line, sizeof line, "Badges for the group: %zu", count.copies);
    gtk_label_set_text(app->total, line);
    gtk_widget_set_sensitive(app->action, value != app->original.rows[5].copies);
    gtk_label_set_text(app->message, value == 1 ? "Original quantity." : "Preview only.");
}

static int matches(const struct Desk *expected)
{
    struct Desk saved = {0};
    if (!load_desk("checked.txt", &saved) || saved.used != expected->used) {
        return 0;
    }
    for (size_t i = 0; i < saved.used; ++i) {
        if (strcmp(saved.rows[i].name, expected->rows[i].name) != 0 ||
            saved.rows[i].copies != expected->rows[i].copies) {
            return 0;
        }
    }
    return 1;
}

static void act(GtkButton *button, gpointer data)
{
    (void)button;
    struct Review *app = data;
    if (app->view.value == app->original.rows[5].copies) {
        return;
    }
    enum SaveResult result = save_new_list("checked.txt", &app->draft);
    if (result == SAVED_NEW) {
        gtk_widget_set_sensitive(app->action, FALSE);
        gtk_widget_set_sensitive(app->view.less, FALSE);
        gtk_widget_set_sensitive(app->view.more, FALSE);
        gtk_label_set_text(app->message, matches(&app->draft) ?
                           "Checked every ticket." : "Saved but could not verify.");
    } else if (result == CANNOT_CREATE) {
        gtk_label_set_text(app->message, "Cannot create checked.txt.");
    } else if (result == INVALID_LIST) {
        gtk_label_set_text(app->message, "Check the list.");
    } else {
        gtk_label_set_text(app->message, "The copy may be incomplete.");
    }
}

static GtkWidget *build(void *data)
{
    struct Review *app = data;
    GtkBox *column = new_column();
    add_reply(column, "Ticket 6: Alison");
    app->total = GTK_LABEL(gtk_label_new(""));
    app->action = gtk_button_new_with_label("Save and check");
    app->message = GTK_LABEL(gtk_label_new(""));
    add_quantity(column, &app->view, app->original.rows[5].copies, update, app);
    gtk_box_append(column, GTK_WIDGET(app->total));
    gtk_box_append(column, app->action);
    g_signal_connect(app->action, "clicked", G_CALLBACK(act), app);
    gtk_box_append(column, GTK_WIDGET(app->message));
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
gcc -std=c17 -Wall -Wextra check-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c desk_save.c -o check-group.exe @flags
$LASTEXITCODE
```

Run `.\check-group.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra check-group.c quantity_view.c panel.c tally.c desk.c request.c answer.c copies.c desk_save.c -o check-group $(pkg-config --cflags --libs gtk4) && ./check-group
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Save and check**. Look for the result under the button.

![The group total is eighteen. The confirmation says Checked every ticket.](../../assets/illustrations/visitor-review/check-group-result.png)

## 4. Read the result

Only a successful save calls `matches`. That function opens the new file and compares the number of rows first. It then compares each name and quantity in order.

If you see `Saved but could not verify.`, keep both copies. Look at any reader message in the terminal. Check the new file in your editor before relying on it.

## 5. Try one change

Open the program again. Choose a different quantity and try saving to the same name. Expect `Cannot create checked.txt.` You shouldn't get a message confirming the previous copy. Open it separately and check that Alison still has three.

[Previous](07-save-group.md) · [Course contents](index.md) · [Office conversation 692](../../videos/scripts/meet-umicom/692-check-group.md)

## Could you use this window for anyone on the list?

Look at the check for ticket 6 in `main`. You know the name and quantity you expect on that ticket. Now imagine the person at the desk gives you just a name.

| Ticket | Name | Copies |
| ---: | --- | ---: |
| 2 | Sam Lee | 1 |
| 5 | Sam Lee | 3 |

If you always open the first Sam Lee, you'll have no way to change the second request. Ask which number is printed on the slip. Keep the two requests separate even if their quantities happen to agree.

[Follow both slips from the beginning](../visitor-choice-c/01-same-name.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Set 1, decrease twice, then set 99 and increase twice. Write down each displayed value.
-->
