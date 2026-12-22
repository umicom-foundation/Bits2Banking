/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/name-the-view.c
 *
 * PURPOSE:
 *   Read the selected ID after Back and pair it with the label from the keyboard.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include "photo-trail.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Trail trail = {0};
    struct Shelf s = {0};
    visit(&trail, 12);
    visit(&trail, 17);
    go_back(&trail);
    int photo = on_screen(&trail);
    if (!photo) {
        puts("Choose a photo first");
        return 1;
    }
    printf("Name for photo %d\n", photo);
    struct Row line;
    if (read_row(stdin, &line) != ROW_OK) {
        puts("Check input");
        return 1;
    }
    enum Change r = add_mark(&s, line.text, photo);
    if (r != CHANGED) {
        puts(change_message(r));
        return 1;
    }
    printf("%s=%d\n", s.card[0].name, s.card[0].photo);
    return 0;
}
