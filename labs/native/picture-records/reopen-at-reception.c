/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reopen-at-reception.c
 *
 * PURPOSE:
 *   Separate a wrong collection, a missing photo and a successful return without losing the current visit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-note.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album pocket = {0};
    size_t line;
    if (load_album("pocket-guide.csv", &pocket, &line) != READ_OK) {
        puts("Check the pocket guide");
        return 1;
    }
    struct Trail trail = {0};
    visit(&trail, 30);
    visit(&trail, 21);
    go_back(&trail);
    const char *notes[] = {"studio-mark.txt", "window.txt", "desk.txt"};
    for (size_t i = 0; i < sizeof notes / sizeof notes[0]; ++i) {
        struct PhotoMark view;
        enum NoteResult result = reopen_note(notes[i], &pocket, &trail, &view);
        printf("%s  Viewing %d\n", note_message(result), on_screen(&trail));
        if (result == NOTE_OPENED)
            printf("Page %zu  %s\n", view.page, view.photo.title);
        struct Trail probe = trail;
        puts(go_forward(&probe) ? "Forward available" : "End of visits");
    }
    release_album(&pocket);
    return 0;
}
