<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/39-desk-files.md

PURPOSE:
Prepare a comparison of the last entry, the cursor and the two fields written to a bookmark.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide what to save when you close the program

Go to line 10, visit line 11 and then go back. Which line would you expect to see when you return?

```text
Last request        11     printf("The average is %f\n", average);
Current line        10     average = d / 3.0;
```

## Save what you are reading

1. Open [average-before.txt](../../../labs/native/score-series/average-before.txt) and locate both statements.
2. Compare [division-mark.txt](../../../labs/native/score-series/division-mark.txt) with the current line. Only the name and that statement belong in the bookmark.
3. Open [average-after.txt](../../../labs/native/score-series/average-after.txt). Find the division again. The new history will begin with this one selection.

## Keep the results separate

The first write exercise creates `first-new.txt` and tries to create it again. The last one creates `session-new.txt` and reads it in another run. Use a fresh folder if either name is already in use. If the first write fails, stop before reading anything back. An earlier file could otherwise look like a new result.

[Previous](38-photo-console.md) · [Next](40-which-visit.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Connect a saved reception note to the viewer and plan a second session.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give the viewer a Save button

At the end of [the terminal session](38-photo-console.md) Sara asked what should happen if she tried to save before she had chosen a picture. Here you will give the viewer two new commands. Type `s` to save and `r` to reopen. Both work in the same folder as the guide.

## 1. Check your folder

Use the [original helper files](00-files.md), [the saved note reader](13-saved-files.md) and [the viewer files](26-viewer-files.md). Work in a practice copy. Leave any earlier files intact. If you already have `desk.txt` or `tomorrow.txt`, start with a fresh copy of the supplied source folder.

| Exercise | File | What to check |
| --- | --- | --- |
| [Preview](40-which-visit.md) | None | Back changes which picture you see. |
| [First save](41-keep-the-door.md) | `desk.txt` | The first note survives a second attempt. |
| [Pocket guide](42-reopen-at-reception.md) | `studio-mark.txt`, `window.txt`, `desk.txt` | Only one of the three pictures can be shown. |
| [Two sessions](43-bookmark-viewer.md) | `tomorrow.txt` | A fresh start restores the picture you selected. |

If you have not made `window.txt` yet, use [the earlier writer](14-save-one-mark.md) before the pocket guide exercise. The file should hold reception and 17 on separate lines.

![Previewing the current visit leaves the next one available](../../../assets/illustrations/office-video/note-which-visit-result.png)

## 2. Add the two files

Start with the preview. For the other three examples save the following files alongside `photo-trail.h`. If they are already in your practice copy, read along in your editor.

### desk-note.h

```c
#ifndef BTB_DESK_NOTE_H
#define BTB_DESK_NOTE_H

#include "photo-trail.h"
#include "photo-mark.h"

enum NoteResult {
    NOTE_SAVED, NOTE_OPENED, NOTE_EMPTY, NOTE_CREATE, NOTE_WRITE,
    NOTE_ACCESS, NOTE_GUIDE, NOTE_CONTENT, NOTE_ABSENT
};

/* Use a fresh name in a practice folder. The caller keeps the guide open.
   Only NOTE_OPENED replaces the viewer history and supplies the picture. */
enum NoteResult keep_note(const char *path, const struct Trail *trail);
enum NoteResult reopen_note(const char *path, const struct Album *guide,
                            struct Trail *trail, struct PhotoMark *view);
const char *note_message(enum NoteResult result);

#endif
```

### desk-note.c

```c
#include "desk-note.h"
#include "saved-mark.h"
#include <stdio.h>

enum NoteResult keep_note(const char *path, const struct Trail *trail)
{
    int id = on_screen(trail);
    if (!id) return NOTE_EMPTY;
    FILE *file = fopen(path, "wbx");
    if (!file) return NOTE_CREATE;
    int written = fprintf(file, "reception\n%d\n", id) >= 0;
    int closed = fclose(file) == 0;
    return written && closed ? NOTE_SAVED : NOTE_WRITE;
}

enum NoteResult reopen_note(const char *path, const struct Album *guide,
                            struct Trail *trail, struct PhotoMark *view)
{
    int id;
    enum MarkRead result = read_mark(path, &id);
    if (result == MARK_ACCESS) return NOTE_ACCESS;
    if (result == MARK_GUIDE) return NOTE_GUIDE;
    if (result != MARK_OK) return NOTE_CONTENT;
    /* A missing picture must leave Forward available to the visitor. */
    if (!locate_print(guide, id, view)) return NOTE_ABSENT;
    visit(trail, id);
    return NOTE_OPENED;
}

const char *note_message(enum NoteResult result)
{
    switch (result) {
    case NOTE_SAVED:   return "Bookmark saved";
    case NOTE_OPENED:  return "Bookmark opened";
    case NOTE_EMPTY:   return "Choose a photograph first";
    case NOTE_CREATE:  return "Cannot create a new note";
    case NOTE_WRITE:   return "Check the unfinished note";
    case NOTE_ACCESS:  return "Check the bookmark file";
    case NOTE_GUIDE:   return "Expected a reception note";
    case NOTE_CONTENT: return "Check the bookmark lines";
    case NOTE_ABSENT:  return "Photo absent from this edition";
    }
    return "Check bookmark";
}
```

## 3. Follow the decisions

1. Find `on_screen`. It returns zero when no picture has been selected. We can report that before opening a file.
2. Check the line after `fprintf`. We still have to close the file if the write fails. A file left after a failed attempt may contain incomplete text. Set it aside before working with another copy.
3. Read the end of `reopen_note`. A bad note or missing picture returns early. Only a photograph we can find earns a new place on the strip.
4. The viewer uses one file in a trusted practice folder. It cannot replace the first note, store a collection of named notes or recover an interrupted save. Keep your answers on paper as you go.

[Start the preview](40-which-visit.md) · [Previous](38-photo-console.md) · [Course contents](index.md)

-->
