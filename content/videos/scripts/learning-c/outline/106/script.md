<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/106/script.md

PURPOSE:
Record a practical demonstration of Layouts, dialogs and menus in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 106 · Layouts, dialogs and menus

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Layouts, dialogs and menus](../../../../../lessons/learning-c/add-a-gtk4-help-menu.md)

**Before recording** · Prepare `report_help.c`. Show Help and About this report before cutting to the dialog. Keep the parent window visible behind it.

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Why can’t I click back in the main window while this message is open?

**Sammy.** Watch what happens when we choose Help, then About this report. The layout puts the status beside the menu button. The menu item names a window action. That action opens a second window.

## 0:22–0:58 · Menu

*Frame the editor and the window together. Move the pointer from the code to the matching control. Allow about 15 seconds for the close-up.*

![Layouts, dialogs and menus — worked example and result](screen.svg)

```c
g_menu_append(menu, "About this report",
              "win.about");
/* Inside the action handler */
gtk_window_set_modal(GTK_WINDOW(dialog), TRUE);
```

**Sammy.** The handler sets the parent and makes the dialog modal. While it’s open, finish dealing with the dialog before returning to the report. Follow the Close button’s signal. Its callback destroys the dialog.

## 0:58–1:40 · Action

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Menu — Help. Action — win.about. Dialog — About Check report](trace.svg)

**Sammy.** Which window did we give to the Close callback?

**Islam.** The smaller About window. The report window is its parent.

*Islam turns back to the example.*

**Islam.** Does that close the report as well?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Dialog

**Sammy.** Use the Close button in the dialog and watch the window behind it. The original report is still there with three pending checks. Open Help once more and follow the same action.

*Hold on the result while Islam checks it against the example.*

```text
About Check report
This practice report starts
with three pending checks.
Close
```

**Pause and practise** · Open the Help item and close the dialog independently.

[Previous · 105](../105/script.md) · [C video guide](../index.md) · [Next · 107](../107/script.md)
