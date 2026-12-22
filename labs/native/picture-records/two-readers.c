/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-readers.c
 *
 * PURPOSE:
 *   Give each reader a separate menu and history while sharing one photograph guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "finder-session.h"
#include "album-file.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct SearchDesk first = {0};
    struct Album book = {0};
    size_t line;
    if (load_shelf("visit-names.txt", &first.desk).result != SHELF_OK) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    struct SearchDesk second = {0};
    second.desk = first.desk;
    request_photo(&first, &book, "/lobby");
    request_photo(&second, &book, "/north");
    request_photo(&first, &book, "#1");
    request_photo(&second, &book, "#1");
    printf("Islam %d  Adam %d\n",
           on_screen(&first.visits), on_screen(&second.visits));
    int correct = on_screen(&first.visits) == 44 &&
                  on_screen(&second.visits) == 17 &&
                  first.visits.count == 1 && second.visits.count == 1;
    release_album(&book);
    return correct ? 0 : 1;
}
