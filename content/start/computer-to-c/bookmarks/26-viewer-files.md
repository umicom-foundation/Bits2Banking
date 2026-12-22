<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/26-viewer-files.md

PURPOSE:
Set up a practice viewer and trace its Back, Forward and open commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a viewer for the photographs in the guide

When you press Back, do you expect to see the previous page of the book or the last picture you looked at? Try it on paper first. You will use the same ideas to build a small program that shows a photograph’s page and caption in your terminal.

## 1. Start with a strip of paper

1. Write down the numbers 12, 30 and 17. Each one represents a visit. Keep the order in which you wrote them.
2. Clip the paper over 17. Move the clip back once. You should see 30. Move forward and you should see 17 again.
3. Go back twice and open a different photograph. Draw the strip you would like to see now. Keep the drawing for [the new direction exercise](31-new-direction.md).

![Three numbered photographs with the clip over the third visit](../../../assets/illustrations/office-video/trail-last-view-desk.png)

## 2. Open a new source file

Use the [same practice folder](00-files.md) as before. The [first program](27-last-view.md) needs only the standard library. If you have the recording kit, use the files in a working copy of the source folder. If you are typing the examples yourself, save each file under its heading. Open your editor with **File → Open Folder** and select the practice folder.

![Screenshot of a terminal command that opens average.c in Visual Studio Code](../../../assets/screenshots/c-average-open-command.png)

The earlier screenshot shows how the editor command works. Replace `average.c` with the name of your new file. If the `code` command is available, the following works in both PowerShell and Bash.

```text
code last-view.c
```

If the terminal cannot find `code`, choose **File → New Text File** in the editor and save it as `last-view.c` in the practice folder. Check that the tab has the right name before typing.

## 3. Keep four visits

For [an empty history](28-empty-view.md) and the lessons that follow, save these two files together. A visit is one successful choice. You may visit a picture more than once. We have chosen four places so you can trace every change on paper.

### photo-trail.h

```c
#ifndef BTB_PHOTO_TRAIL_H
#define BTB_PHOTO_TRAIL_H

#include <stddef.h>

enum { TRAIL_LIMIT = 4 };
struct Trail {
    int photo[TRAIL_LIMIT];
    size_t count;
    size_t current;
};

/* Begin with {0}. A guide uses positive IDs, so zero means no visit. */
int on_screen(const struct Trail *trail);
int go_back(struct Trail *trail);
int go_forward(struct Trail *trail);
/* Supply a valid photograph number from the same collection. */
void visit(struct Trail *trail, int id);

#endif
```

### photo-trail.c

```c
#include "photo-trail.h"

int on_screen(const struct Trail *trail)
{
    return trail->count ? trail->photo[trail->current] : 0;
}

int go_back(struct Trail *trail)
{
    if (!trail->current) return 0;
    --trail->current;
    return 1;
}

int go_forward(struct Trail *trail)
{
    if (trail->current + 1 >= trail->count) return 0;
    ++trail->current;
    return 1;
}

void visit(struct Trail *trail, int id)
{
    /* A new choice after Back replaces the unused forward visits. */
    size_t next = trail->count ? trail->current + 1 : 0;
    if (next == TRAIL_LIMIT) {
        /* Copy towards the front before reusing the final place. */
        for (size_t i = 1; i < TRAIL_LIMIT; ++i)
            trail->photo[i - 1] = trail->photo[i];
        --next;
    }
    trail->photo[next] = id;
    trail->current = next;
    trail->count = next + 1;
}
```

Start every new trail with `{0}`. With no visits, `count` is zero. Otherwise `current` is always smaller than `count`. In `visit`, `next` can briefly be four. The loop makes room and subtracts one before using it to write into the array.

## 4. Connect the guide

For [the first four requests](34-open-a-visit.md), add these two files. You will also need the earlier [album, photograph and number helpers](00-files.md). Read the last three lines of `browse` first. What must happen before a new choice takes effect?

### browse-photo.h

```c
#ifndef BTB_BROWSE_PHOTO_H
#define BTB_BROWSE_PHOTO_H

#include "photo-trail.h"
#include "photo-mark.h"

enum BrowseResult { SHOWN, AT_EDGE, BAD_REQUEST, NOT_LISTED };

/* Supply a loaded guide and an initialised trail. Only SHOWN changes
   the trail and fills the photograph. Use a new trail for another guide. */
enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out);
const char *browse_message(enum BrowseResult result);

#endif
```

### browse-photo.c

```c
#include "browse-photo.h"
#include "mark-number.h"
#include <string.h>

enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out)
{
    struct Trail proposed = *trail;
    if (strcmp(request, "b") == 0) {
        if (!go_back(&proposed)) return AT_EDGE;
    } else if (strcmp(request, "f") == 0) {
        if (!go_forward(&proposed)) return AT_EDGE;
    } else {
        int id;
        if (!mark_number(request, &id)) return BAD_REQUEST;
        visit(&proposed, id);
    }
    /* Check the actual page before accepting any change in direction. */
    if (!locate_print(guide, on_screen(&proposed), out)) return NOT_LISTED;
    *trail = proposed;
    return SHOWN;
}

const char *browse_message(enum BrowseResult result)
{
    switch (result) {
    case SHOWN:       return "Picture found";
    case AT_EDGE:     return "No visit in that direction";
    case BAD_REQUEST: return "Type b, f or a photo number";
    case NOT_LISTED:  return "No photo in this guide";
    }
    return "Check the request";
}
```

Keep one history for each open guide. The numbers are meaningful within that guide. Start a fresh history if you choose another collection. [Reopen a saved bookmark](36-resume-the-strip.md) uses `window.txt` from [Save one bookmark](14-save-one-mark.md). [Replay a saved walk](37-replay-the-walk.md) uses the [route reader and files](13-saved-files.md). The [terminal viewer](38-photo-console.md) reads commands and displays text. It keeps the visits in memory while it runs.

[Begin with Back](27-last-view.md) · [Previous](25-save-the-return.md) · [Course contents](index.md)
