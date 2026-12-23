<!--
Umicom Bits2Banking
File: content/start/visitor-refresh-c/06-count-again.md

PURPOSE:
Explain step 6 of Update a label in a GTK callback using refresh_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does the function reach the result?

**Update a label in a GTK callback** · [Chapter contents](index.md) · [Complete program and commands](00-practice.md)

## Step 6 of 8

The last connection argument becomes callback data.

~~~c
    (void)button;
    gtk_label_set_text(GTK_LABEL(data), "Score: 72");
}
~~~

![Code excerpt with the line for this step highlighted](../../assets/illustrations/c-workshop/refresh_score/step-6.svg)

**What does data point to when this function runs?**

Go back to the last argument in the connection. We passed the label there. Inside the callback we use the GTK label cast to access that same object.

## Try it

1. Use the unchanged [complete program](00-practice.md) as your starting point. Close the window before recompiling. Open the program again after each change.
2. Find `gtk_label_set_text(GTK_LABEL(data), "Score: 72");` in `refresh_score.c`.
3. Match label in the connection to data in show.
4. Compare your prediction with the relevant value or message.

## Check your reasoning

The cast gives access to the result label.

[Original window for comparison](../../assets/illustrations/c-workshop/refresh_score/output.svg) · [Video script 634](../../videos/scripts/meet-umicom/634-count-again.md)

[Previous](05-check-name-lines.md) · [Next · Is another label created each time?](07-repeat-filter.md)

<!-- The original description is retained with the earlier lesson below.

Update a count in an open window and report an unsuccessful read separately from an empty list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read the file when someone clicks Reload

Save the file in your editor. Leave the program window open. The count on screen won't change until you ask the program to look at the file again.

## 1. Keep both windows where you can see them

1. Open the practice copy of `search.txt` in a plain text editor. Check that the last two lines contain `Ali Hassan` and `4`.
2. Start the new program below. Put it beside the editor.
3. Click Reload once. The program should report four requests.
4. Leave the program running. You'll make your next change in the editor.

![The Count requests window shows a Reload button with four requests loaded.](../../assets/illustrations/visitor-refresh/count-again-start.png)

## 2. Save `count-again.c`

Keep `panel.c` and `panel.h` plus `refresh.c` and `refresh.h` plus `desk.c` and `desk.h` plus `request.c` and `request.h` plus `answer.c` and `answer.h` plus `copies.c` and `copies.h` in the [same folder](00-practice.md). Save this listing in its own plain text file.

```c
#include "panel.h"
#include "refresh.h"

struct Counter {
    struct Desk desk;
    GtkLabel *notice;
};

static void reload(GtkButton *button, gpointer data)
{
    (void)button;
    struct Counter *page = data;
    if (!refresh_desk("search.txt", &page->desk)) {
        gtk_label_set_text(page->notice, "Read failed. Check the terminal.");
        return;
    }
    char *text = g_strdup_printf("Requests loaded: %zu", page->desk.used);
    gtk_label_set_text(page->notice, text);
    g_free(text);
}

static GtkWidget *build(void *data)
{
    struct Counter *page = data;
    GtkBox *column = new_column();
    GtkWidget *button = gtk_button_new_with_label("Reload");
    gtk_box_append(column, button);
    page->notice = add_reply(column, "Click Reload to read search.txt.");
    g_signal_connect(button, "clicked", G_CALLBACK(reload), page);
    return GTK_WIDGET(column);
}

int main(void)
{
    struct Counter page = {0};
    return show_panel("Count requests", build, &page);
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
gcc -std=c17 -Wall -Wextra count-again.c panel.c refresh.c desk.c request.c answer.c copies.c -o count-again.exe @flags
$LASTEXITCODE
```

Run `.\count-again.exe` only if the compiler returned zero. Close the window to return to the prompt.

**Bash on Ubuntu 24.04 desktop**

```bash
gcc -std=c17 -Wall -Wextra count-again.c panel.c refresh.c desk.c request.c answer.c copies.c -o count-again $(pkg-config --cflags --libs gtk4) && ./count-again
```

[If a header or library is missing](../first-workspace/08-visitor-window.md#if-the-window-does-not-open).

Append `Mona` on line 9 and `2` on line 10. Press Enter once after the 2. Save. Look at the count before clicking Reload. It should still be four. Now click Reload.

![The same Count requests window now reports five requests.](../../assets/illustrations/visitor-refresh/count-again-result.png)

## 4. Read the result

`main` keeps a single counter page alive while the window is open. Each click gives the same page to `reload`. A successful read replaces the list and the function builds a message using the new count.

If you still see four, check the file's folder and save it again. The program reads the saved copy, so it can't see unsaved changes in an editor.

## 5. Try one change

Change Mona's quantity to `0` and save. Click Reload. Expect a warning, even though the previous four names are fine. Correct it to `2`, save and click again. Restore the original four pairs in your practice copy before the next exercise.

[Previous](05-check-name-lines.md) · [Next](07-repeat-filter.md) · [Course contents](index.md) · [Office conversation 634](../../videos/scripts/meet-umicom/634-count-again.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
3. Predict the result of this experiment. Match label in the connection to data in show.
-->
