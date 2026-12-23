<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/07-review-again.md

PURPOSE:
Explain step 7 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we show another decimal place?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 7 of 8

The precision in the format controls the displayed digits. The underlying calculation stays the same.

~~~c
    char line[64];
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-7.svg)

**Will changing the format change the calculation?**

Look just after the format string. The same expression supplies the quotient in both builds. The precision tells the formatting function how many places to show after the decimal point.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);` in `toggle_mean.c`.
3. Replace %.2f with %.3f. Rebuild and select Show mean.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label displays 59.333 with a decimal point or the local equivalent.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 771](../../videos/scripts/meet-umicom/771-review-again.md)

[Previous](06-review-reread.md) · [Next · Where does the text live after the call?](08-window-proof.md)

<!-- The original description is retained with the earlier lesson below.

Keep the reviewed register across two button clicks and catch an unrelated edit before copying the whole list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the rest of the list before saving

You have just reviewed Sam's change. Now Nura calls. Someone else changes her quantity from two to three. If you save your earlier draft of the whole list, what happens to Nura?

## 1. Arrange a second change

Start with the [original later file](00-practice.md#prepare-the-later-list). You will also need `register_copy.c` and its header. This exercise uses the comparison function only. No file will be created.

Open the window and choose **Review**. Wait for `Draft ready.` before changing Nura's quantity on line 6 to 3 in the editor. Save the text file.

![Cancel and Check again are available. The file is about to change on Nura’s line.](../../assets/illustrations/visitor-approval/review-again-start.png)

## 2. Save `review-again.c`

Keep `register_copy.c` and `register_copy.h` plus `review_form.c` and `review_form.h` plus `panel.c` and `panel.h` plus `quantity_note.c` and `quantity_note.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `desk.h`. Save this listing in its own plain text file.

```c
#include "register_copy.h"
#include <string.h>
#include "review_form.h"
#include "register_file.h"
#include "quantity_note.h"

struct DeskView {
    struct ReviewForm form;
    struct QuantityNote note;
    struct Register checked;
    struct Register draft;
    int reviewing;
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
    if (view->reviewing) {
        return;
    }
    struct Register latest;
    struct Report report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(report.status));
        return;
    }
    enum NoteResult decision = propose_note(&view->note, &latest, &view->draft);
    if (decision != NOTE_READY) {
        gtk_label_set_text(view->form.reply, note_message(decision));
        review_buttons(&view->form, 0, 0, 0);
        return;
    }
    view->checked = latest;
    view->reviewing = 1;
    gtk_label_set_text(view->form.reply, "Draft ready.");
    review_buttons(&view->form, 0, 1, 1);
}

static void cancel(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    view->reviewing = 0;
    gtk_label_set_text(view->form.reply, "No change made.");
    review_buttons(&view->form, 1, 0, 0);
}

static void finish(GtkButton *button, gpointer data)
{
    (void)button;
    struct DeskView *view = data;
    if (!view->reviewing) {
        return;
    }
    view->reviewing = 0;
    review_buttons(&view->form, 0, 0, 0);
    struct Register now;
    struct Report r = load_register("later.txt", &now);
    if (r.status != REGISTER_OK) {
        gtk_label_set_text(view->form.reply, register_message(r.status));
        return;
    }
    if (!same_register(&view->checked, &now)) {
        gtk_label_set_text(view->form.reply, "List changed. Reopen to review.");
        return;
    }
    gtk_label_set_text(view->form.reply, "List still agrees. No file written.");
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    struct ReviewForm *form = &view->form;
    GtkWidget *panel = review_form(form, view->note.original.order.copies,
                                   view->note.requested);
    g_signal_connect(form->review, "clicked", G_CALLBACK(review), view);
    g_signal_connect(form->cancel, "clicked", G_CALLBACK(cancel), view);
    gtk_button_set_label(GTK_BUTTON(form->save), "Check again");
    g_signal_connect(form->save, "clicked", G_CALLBACK(finish), view);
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
gcc -std=c17 -Wall -Wextra review-again.c register_copy.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o review-again.exe @flags
$LASTEXITCODE
```

Run `.\review-again.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-again.c register_copy.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o review-again $(pkg-config --cflags --libs gtk4) && ./review-again
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Check again**. Read the message. Sam's numbers haven't changed. Look down at Nura's quantity in the file.

![All actions are unavailable and the message says List changed. Reopen to review.](../../assets/illustrations/visitor-approval/review-again-result.png)

## 4. Read the result

The first check concerns one request. At Review we build a draft from the latest list, so any other changes already in that list are kept. We also keep an unedited copy called `checked`.

After Review the draft represents a whole list. The next click compares every entry of `checked` with a fresh read. Comparing the draft itself would always find the change we meant to make.

## 5. Try one change

Restore 2 for Nura and reopen the program. Choose Review and Check again without editing the file. Expect `List still agrees. No file written.` You can now explain why we kept both `checked` and `draft`.

[Previous](06-review-reread.md) · [Next](08-window-proof.md) · [Course contents](index.md) · [Office conversation 771](../../videos/scripts/meet-umicom/771-review-again.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Replace %.2f with %.3f. Rebuild and select Show mean.
-->
