/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-query.c
 *
 * PURPOSE:
 *   Choose a command, validate its arguments and reuse the reader to list, total or find orders.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk_files.h"

int main(int argc, char *argv[])
{
    int list = argc == 3 && strcmp(argv[1], "list") == 0;
    int total = argc == 3 && strcmp(argv[1], "total") == 0;
    int find = argc == 4 && strcmp(argv[1], "find") == 0;
    if (!list && !total && !find) {
        puts("desk-query list FILE");
        puts("desk-query total FILE");
        puts("desk-query find FILE NUMBER");
        return 1;
    }
    struct Book desk = {0};
    if (!desk_open(argv[2], &desk)) {
        return 1;
    }
    if (find) {
        return desk_find(&desk, argv[3]) ? 0 : 1;
    }
    if (list) {
        desk_list(&desk);
    } else {
        desk_totals(&desk);
    }
    return 0;
}
