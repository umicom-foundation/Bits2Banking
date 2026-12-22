/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/finish-the-start.c
 *
 * PURPOSE:
 *   Offer only the letters common to all matching names.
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

static size_t shared(const struct Results *r)
{
    if (!r->count) return 0;
    const char *first = r->row[0].mark.name;
    size_t n = strlen(first);
    for (size_t i = 1; i < r->count; ++i) {
        const char *other = r->row[i].mark.name;
        size_t j = 0;
        while (j < n && first[j] == other[j]) ++j;
        n = j;
    }
    while (n && first[n - 1] == ' ') --n;
    return n;
}

int main(void)
{
    struct Shelf s = {0};
    struct Results r;
    if (load_shelf("visit-names.txt", &s).result != SHELF_OK) return 1;
    if (find_labels(&s, "ea", AT_START, &r) != SEARCHED) return 1;
    size_t n = shared(&r);
    if (n > strlen(r.part))
        printf("Offer [%.*s]\n", (int)n, r.row[0].mark.name);
    else
        puts("Keep typing");
    return 0;
}
