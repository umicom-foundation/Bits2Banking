<!--
Umicom Bits2Banking
File: content/start/visitor-approval-c/05-review-open.md

PURPOSE:
Explain step 5 of Display a mean on request using toggle_mean.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why return so early?

**Display a mean on request** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 5 of 8

The exclamation mark reverses the check. Clearing the option sets the hidden text and exits immediately.

~~~c
    GtkLabel *label = GTK_LABEL(data);
    if (!gtk_check_button_get_active(button)) {
        gtk_label_set_text(label, "Mean hidden");
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/toggle_mean/step-5.svg)

**Would the hidden message stay there if we left out the return?**

Continue down the function on paper. The calculation would still run and the last call would replace the hidden message with the mean. The return keeps those outcomes separate.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `if (!gtk_check_button_get_active(button)) {` in `toggle_mean.c`.
3. Find the first line that the unchecked path skips after returning.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The score array and the sum are only needed on the checked path.

[Original window for comparison](../../assets/illustrations/c-workshop/toggle_mean/output.svg) · [Video script 769](../../videos/scripts/meet-umicom/769-review-open.md)

[Previous](04-review-back.md) · [Next · Why use a floating-point sum?](06-review-reread.md)

<!-- The original description is retained with the earlier lesson below.

Open a checked register before displaying a specific visitor and keep the original entry for later comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Put the saved quantity in the window

So far the current quantity has come from a line in the C program. Now it will come from `later.txt`. Can you change the number in the window without touching the C file?

## 1. Find the starting quantity

Use [the later list](00-practice.md#prepare-the-later-list). The first three lines should be `R-0137`, `Sam Lee` and `4`. The program checks the whole file and looks for that reference before it displays the fixed heading.

This exercise just reads the file. The buttons stay unavailable.

![The reference and name must match the heading. The quantity comes from the checked entry.](../../assets/illustrations/visitor-approval/review-open-start.png)

## 2. Save `review-open.c`

Keep `review_form.c` and `review_form.h` plus `panel.c` and `panel.h` plus `register_file.c` and `register_file.h` plus `reference.c` and `reference.h` plus `request.c` and `request.h` plus `copies.c` and `copies.h` plus `answer.c` and `answer.h` in the [same folder](00-practice.md). You also need `quantity_note.h`. Save this listing in its own plain text file.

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

static GtkWidget *build(void *data)
{
    struct DeskView *view = data;
    return review_form(&view->form, view->note.original.order.copies,
                       view->note.requested);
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
gcc -std=c17 -Wall -Wextra review-open.c review_form.c panel.c register_file.c reference.c request.c copies.c answer.c -o review-open.exe @flags
$LASTEXITCODE
```

Run `.\review-open.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra review-open.c review_form.c panel.c register_file.c reference.c request.c copies.c answer.c -o review-open $(pkg-config --cflags --libs gtk4) && ./review-open
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Start the program from your terminal. If the window doesn't appear, look for a message in that terminal before changing the code.

![The window shows four from the file and five from the proposal. All actions are unavailable.](../../assets/illustrations/visitor-approval/review-open-result.png)

## 4. Read the result

`open_slip` stores a copy of the complete entry in `view->note`. The local list inside that function can go away when the function returns. The copied name and quantity remain available.

The heading in this small exercise is fixed. Checking the spelling prevents the window from showing somebody else's order beneath that heading.

## 5. Try one change

Close the window. Change line 3 to 2, save the file, then start the same program again. The current quantity should say 2. Restore the 4 and save it for the next exercise.

[Previous](04-review-back.md) · [Next](06-review-reread.md) · [Course contents](index.md) · [Office conversation 769](../../videos/scripts/meet-umicom/769-review-open.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Find the first line that the unchecked path skips after returning.
-->
