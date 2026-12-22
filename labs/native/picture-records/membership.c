/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/membership.c
 *
 * PURPOSE:
 *   Look in both directions to distinguish added and removed pictures.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sheet.h"
#include <stdio.h>

static size_t missing(const struct Sheet *from, const struct Sheet *in,
                      const char *label)
{
    size_t count = 0;
    for (size_t i = 0; i < from->count; ++i) {
        const struct Picture *photo = &from->items[i];
        if (find_id(in, photo->id) == NULL) {
            printf("%s %d: %s\n", label, photo->id, photo->title);
            ++count;
        }
    }
    return count;
}

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    size_t removed = missing(&before, &after, "Removed");
    size_t added = missing(&after, &before, "Added");
    printf("%zu removed, %zu added\n", removed, added);
    return 0;
}
