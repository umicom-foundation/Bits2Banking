/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-label.c
 *
 * PURPOSE:
 *   Keep only the labels that occur in both lists of matches.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results east, sign;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    if (find_labels(&desk, "east", WHOLE_WORD, &east) != SEARCHED) return 1;
    if (find_labels(&desk, "sign", WHOLE_WORD, &sign) != SEARCHED) return 1;
    printf("East %zu  Sign %zu\n", east.count, sign.count);
    for (size_t i = 0; i < east.count; ++i) {
        const char *name = east.row[i].mark.name;
        for (size_t j = 0; j < sign.count; ++j) {
            if (strcmp(name, sign.row[j].mark.name) == 0) {
                puts(name);
                break;
            }
        }
    }
    return 0;
}
