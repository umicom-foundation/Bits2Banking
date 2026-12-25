<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/108/script.md

PURPOSE:
Record a practical demonstration of SQLite, libcurl, SDL2 and ncurses in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 108 · SQLite, libcurl, SDL2 and ncurses

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [SQLite, libcurl, SDL2 and ncurses](../../../../../lessons/learning-c/read-a-check-count-with-sqlite.md) · [Read a local HTTP reply with libcurl](../../../../../lessons/learning-c/read-a-local-http-response-with-libcurl.md) · [Draw a check progress bar with SDL2](../../../../../lessons/learning-c/draw-check-progress-with-sdl2.md) · [Update a terminal checklist with ncurses](../../../../../lessons/learning-c/update-a-report-with-ncurses.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · Use the complete `sqlite_report.c` for the database step. The other three links open independent examples. Show each library’s own result separately.

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** Which part of the program knows there are three pending checks?

**Sammy.** Open the SQLite lesson first. The four stored values are zero, one, zero and zero. Zero means incomplete. Count them by hand before asking the database to count the matching rows.

## 0:22–0:58 · SQLite

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![SQLite, libcurl, SDL2 and ncurses — worked example and result](screen.svg)

```c
/* After preparing the COUNT query */
int rc = sqlite3_step(query);
if (rc == SQLITE_ROW) {
    int pending = sqlite3_column_int(query, 0);
    printf("Pending checks: %d\n", pending);
}
```

**Sammy.** Check the step result before reading column zero. Finish the statement as shown in the lesson. Now compare three separate labs. Libcurl passes reply bytes to a callback. SDL2 draws a progress bar. Ncurses updates a text display.

## 0:58–1:58 · libcurl

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![SQLite — query row. libcurl — reply bytes. SDL2 / ncurses — display](trace.svg)

**Sammy.** When the count query returns one row, does that mean there’s only one pending check?

**Adam.** No. The row contains a count. We have to read its first column to get three.

*Adam turns back to the example.*

**Adam.** Which line actually makes each display visible?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · SDL2 / ncurses

**Sammy.** Find SDL_RenderPresent after drawing the bar and refresh after changing the terminal contents. In the libcurl lab, check the callback’s byte count. Each library has its own way to signal progress.

*Hold on the result while Adam checks it against the example.*

```text
Stored: 0 1 0 0
Pending checks: 3
```

**Pause and practise** · Read a database result, handle a reply, draw a bar and refresh a terminal.

[Previous · 107](../107/script.md) · [C video guide](../index.md) · [Next · 109](../109/script.md)
