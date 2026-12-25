<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/104/script.md

PURPOSE:
Record a practical demonstration of GTK4 widgets, callbacks and the event loop in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 104 · GTK4 widgets, callbacks and the event loop

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [GTK4 widgets, callbacks and the event loop](../../../../../lessons/learning-c/open-a-first-gtk4-window.md)

**Before recording** · Open `first_window.c` and locate open_report. Use the GTK4 build instructions in the lesson. Show the label and the title bar together after activation.

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** The message is on the screen. Why hasn’t the program finished?

**Sammy.** A window still has work to do. It may need to redraw itself or respond when we close it. Start with the application’s activate signal and find the function called open_report.

## 0:22–0:58 · Activate

*Frame the editor and the window together. Move the pointer from the code to the matching control. Allow about 15 seconds for the close-up.*

![GTK4 widgets, callbacks and the event loop — worked example and result](screen.svg)

```c
GtkWidget *label =
    gtk_label_new("Pending checks: 3");
gtk_window_set_child(GTK_WINDOW(window), label);
gtk_window_present(GTK_WINDOW(window));
```

**Sammy.** Inside that callback we create a window, give it a title and put a label inside. Present the window. When the callback returns, the application’s event loop can handle the next event. Point to the title and the message separately.

## 0:58–1:40 · Add child

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Activate — open_report. Add child — label. Present — window](trace.svg)

**Sammy.** Which text belongs to the window and which belongs to the widget inside it?

**Sara.** Check report is the title. The pending count is a label inside the window.

*Sara turns back to the example.*

**Sara.** Which line would I change to display two pending checks?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Present

**Sammy.** Change the text passed to gtk_label_new. Save and rebuild using the GTK4 lesson. The message changes while the title stays Check report. Close the window to finish.

*Hold on the result while Sara checks it against the example.*

```text
Pending checks: 3
```

**Pause and practise** · Find where the application creates a window and begins waiting for input.

[Previous · 103](../103/script.md) · [C video guide](../index.md) · [Next · 105](../105/script.md)
