/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-the-door.c
 *
 * PURPOSE:
 *   Check the first save, refuse replacement and read back the original number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-note.h"
#include "saved-mark.h"
#include <stdio.h>

int main(void)
{
    const char *name = "desk.txt";
    struct Trail trail = {0};
    puts(note_message(keep_note(name, &trail)));
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    enum NoteResult first = keep_note(name, &trail);
    puts(note_message(first));
    if (first != NOTE_SAVED) return 1;

    go_forward(&trail);
    enum NoteResult second = keep_note(name, &trail);
    puts(note_message(second));
    int saved;
    if (read_mark(name, &saved) != MARK_OK) {
        puts("Check desk.txt");
        return 1;
    }
    printf("Viewing %d  Saved %d\n", on_screen(&trail), saved);
    return second != NOTE_CREATE || saved != 12;
}
