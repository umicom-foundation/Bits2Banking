<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/06-review-reread.md

PURPOSE:
Explain step 6 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why use a floating-point sum?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The three scores total 178. Dividing a floating-point sum by three retains the fractional part.

~~~c
    const int scores[] = {72, 73, 33};
    double sum = 0;
    size_t n = sizeof scores / sizeof scores[0];
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-6.svg)

**Does adding integers to a double really make a difference?**

All three scores add to a whole number. The difference appears at division. With a floating-point sum the quotient retains its fractional part before the display rounds it.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `double sum = 0;` in `toggle_mean.c`.
3. Work out the quotient to three places and then check the option.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label shows 59.33 in a locale with a decimal point.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 770](../../videos/scripts/meet-umicom/770-review-reread.md)

[Previous](05-review-open.md) · [Next · Can we show another decimal place?](07-review-again.md)

<!-- The original description is retained with the earlier lesson below.

Read the register on Review and stop when the order differs from what the window originally displayed.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check for a change while the window is open

Leave the window open with four on the screen. Someone changes the quantity to two in the file. Does your window know?

## 1. Give yourself two places to work

Open [later.txt](00-practice.md#prepare-the-later-list) in an editor beside the terminal. Check the first quantity is 4. Save the file. Start the program below and wait until you can see both numbers.

Leave the window open. In the editor, change the 4 to a 2 and save. Don't press Review until you've saved that change.

![The window opened at four. The practice file now contains two. Review is available.](../../assets/illustrations/visitor-approval/review-reread-start.png)

## 2. Save `review-reread.c`

Keep `review_form.c` and `review_form.h` plus `panel.c` and `panel.h` plus `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include <string.h>
#include "review_form.h"
#include "register_file.h"
#include "quantity_note.h"

struct DeskView {
    struct ReviewForm form;
    struct QuantityNote note;
};

static int open_slip(struct DeskView *view)
{
    struct Register list;
    struct Report r = load_register("later.txt", &list);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 0;
    }
    size_t row;
    if (locate_entry(&list, "R-0137", &row) != UNIQUE_ENTRY ||
        strcmp(list.entries[row].order.name, "Sam Lee") != 0) {
        puts("Check the reference and name.");
        return 0;
    }
    view->note = (struct QuantityNote){list.entries[row], 5};
    return 1;
}

static void review(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    struct Register latest, draft;
    struct Report report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(report.status));
        return;
    }
    enum NoteResult decision = propose_note(&view->note, &latest, &draft);
    if (decision != NOTE_READY) {
        gtk_label_set_text(view->form.reply, note_message(decision));
        review_buttons(&view->form, 0, 0, 0);
        return;
    }
    gtk_label_set_text(view->form.reply, "Draft ready.");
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
    struct ReviewForm *form = &view->form;
    GtkWidget *panel = review_form(form, view->note.original.order.copies,
                                   view->note.requested);
    g_signal_connect(form->review, "clicked", G_CALLBACK(review), view);
    g_signal_connect(form->cancel, "clicked", G_CALLBACK(cancel), view);
    review_buttons(form, 1, 0, 0);
    return panel;
}

int main(void)
{
    struct DeskView view = {0};
    if (!open_slip(&view)) {
        return 1;
    }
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
gcc -std=c17 -Wall -Wextra review-reread.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o review-reread.exe @flags
$LASTEXITCODE
```

Run `.\review-reread.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-reread.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o review-reread $(pkg-config --cflags --libs gtk4) && ./review-reread
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Review**. Check the message below the buttons. The 4 is still the value you saw at the start. Close and reopen to see the new 2.

![The labels still show four and five, but the reply asks for a review of the changed quantity and no actions remain available.](../../assets/illustrations/visitor-approval/review-reread-result.png)

## 4. Read the result

`open_slip` made the original note. The callback opens the file again into `latest`. Only after that succeeds does it ask `propose_note` for a draft.

The displayed number is a snapshot from the time the window opened. Here the reply warns you that the snapshot is old. The draft used for this check is local to the callback. Nothing is saved.

## 5. Try one change

Close the program. Restore 4, save and start again. This time leave the file alone. Choose Review and look for `Draft ready.` Choose Cancel. Explain why the two runs produced different replies.

[Previous](05-review-open.md) · [Next](07-review-again.md) · [Course contents](index.md) · [Office conversation 770](../../videos/scripts/meet-umicom/770-review-reread.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Work out the quotient to three places and then check the option.
-->
