<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/08-window-proof.md

PURPOSE:
Explain step 8 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the text live after the call?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 8 of 8

GTK copies the string into the label. The local buffer can go out of scope when the callback returns.

~~~c
    g_snprintf(line, sizeof line, "Mean: %.2f", sum / n);
    gtk_label_set_text(label, line);
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-8.svg)

**Can I still see the answer once the local array is gone?**

The label takes a copy of the text. Repainting the window uses the label’s contents. Clearing the tick then replaces them with a different message.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_label_set_text(label, line);` in `toggle_mean.c`.
3. Keep the result visible. Move the window and then clear the option.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The label keeps the number until the next update replaces the text.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 772](../../videos/scripts/meet-umicom/772-window-proof.md)

[Previous](07-review-again.md) · [Return to the chapter](index.md)

<!-- The original description is retained with the earlier lesson below.

Recheck a reviewed list, write a separate file and verify its fields before displaying success.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save the reviewed copy from a window

It's your turn to leave a checked copy for the next person at the desk. The original file should keep its four. The new one should show five.

## 1. Make a trial run without saving

Check [the input and output names](00-practice.md#before-you-save). Use `later.txt` with four for Sam Lee and two for Nura. The file `window-review.txt` must be unused if you want to make a new copy.

Open the window. Choose **Review**, then **Cancel**. Look in the folder. You should still have no new file.

![The screen shows four to five. Cancel and Save copy are available after Review.](../../assets/illustrations/visitor-approval/window-proof-start.png)

## 2. Save `window-proof.c`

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
    gtk_label_set_text(view->form.reply, "Ready to save a separate copy.");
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
    const char *path = "window-review.txt";
    enum CopyStatus outcome = create_register(path, &view->draft);
    if (outcome != COPY_COMPLETE) {
        gtk_label_set_text(view->form.reply, copy_message(outcome));
        return;
    }
    struct Register saved;
    r = load_register(path, &saved);
    if (r.status != REGISTER_OK || !same_register(&view->draft, &saved)) {
        gtk_label_set_text(view->form.reply, "Copy written but not verified.");
        return;
    }
    gtk_label_set_text(view->form.reply, "Verified window-review.txt.");
}

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    struct ReviewForm *form = &view->form;
    GtkWidget *panel = review_form(form, view->note.original.order.copies,
                                   view->note.requested);
    g_signal_connect(form->review, "clicked", G_CALLBACK(review), view);
    g_signal_connect(form->cancel, "clicked", G_CALLBACK(cancel), view);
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
gcc -std=c17 -Wall -Wextra window-proof.c register_copy.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o window-proof.exe @flags
$LASTEXITCODE
```

Run `.\window-proof.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra window-proof.c register_copy.c review_form.c panel.c quantity_note.c register_file.c reference.c request.c copies.c answer.c -o window-proof $(pkg-config --cflags --libs gtk4) && ./window-proof
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Choose **Review** again. Without editing the file, choose **Save copy**. Read the message. Close the window and compare both files with your editor.

![The program reports Verified window-review.txt after writing and checking the new copy. The input quantity remains four.](../../assets/illustrations/visitor-approval/window-proof-result.png)

## 4. Read the result

`finish` first checks that a review is in progress. It consumes that choice and disables the buttons. To make another attempt, close and reopen the program.

The next read checks that the file still agrees with the reviewed list. Then the program creates a separate file and reads it back against the draft. The last label is reached only if those steps agree.

There is still time between checking the input and finishing the copy. A different program could edit the input during that interval. Keeping a separate output means this example never writes over the original.

## 5. Try one change

Open the program again. Leave the verified file where it is. Choose Review and Save copy. You should get `Could not create a new file.` Open the existing copy yourself. Why would showing the earlier success message here be misleading?

[Previous](07-review-again.md) · [Course contents](index.md) · [Office conversation 772](../../videos/scripts/meet-umicom/772-window-proof.md)

## Can we check the rule without opening the window?

Think back to the moment you clicked Review. If the order on file was still four and the request was for five, the program could prepare a draft. If someone had changed the quantity to two, you needed another conversation with Sam.

Write down those two cases. Cover the button labels and read the cases again. What details would a C function need to make the decision? It needs the original order, the requested total and the current list. It can answer that question without a mouse or a keyboard.

[Write a small program to check one answer](../visitor-tests-c/01-check-ready.md).

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Keep the result visible. Move the window and then clear the option.
-->
