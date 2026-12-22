/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/bookmark-viewer.c
 *
 * PURPOSE:
 *   Connect the Save and Reopen commands to an interactive viewer and verify the result in a second session.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-note.h"
#include "browse-photo.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

static void command(const char *text, const struct Album *guide,
                    struct Trail *trail)
{
    const char *name = "tomorrow.txt";
    struct PhotoMark view;
    if (strcmp(text, "s") == 0) {
        puts(note_message(keep_note(name, trail)));
        return;
    }
    if (strcmp(text, "r") == 0) {
        enum NoteResult result = reopen_note(name, guide, trail, &view);
        if (result != NOTE_OPENED) {
            puts(note_message(result));
            return;
        }
    } else {
        enum BrowseResult result = browse(guide, trail, text, &view);
        if (result != SHOWN) {
            puts(result == BAD_REQUEST ? "Use a number, b, f, s or r"
                                      : browse_message(result));
            return;
        }
    }
    printf("%zu of %zu  Page %zu  %s\n", trail->current + 1,
           trail->count, view.page, view.photo.title);
}

int main(void)
{
    struct Album guide = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    puts("Photo number, b Back, f Forward, s Save, r Reopen, Enter to end");
    int status = 0;
    for (;;) {
        struct Row input;
        enum RowResult row = read_row(stdin, &input);
        if (row == ROW_END) break;
        if (row == ROW_ERROR) {
            puts("Cannot read the request");
            status = 1;
            break;
        }
        if (row != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (input.text[0] == '\0') break;
        command(input.text, &guide, &trail);
    }
    release_album(&guide);
    return status;
}
