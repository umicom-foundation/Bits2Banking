/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/duplicate-id.c
 *
 * PURPOSE:
 *   Find an earlier occurrence by ID and retain its source line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>

static size_t position(const struct Picture *items, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (items[i].id == id) {
            return i;
        }
    }
    return count;
}

int main(void)
{
    const char *rows[] = {"5: Bay 2", "7: North entry", "5: Bay 3"};
    struct Picture kept[3];
    size_t lines[3];
    size_t used = 0;

    for (size_t i = 0; i < 3; ++i) {
        struct Picture next;
        if (parse_record(rows[i], &next) != VALID) {
            printf("Check line %zu\n", i + 1);
            continue;
        }
        size_t found = position(kept, used, next.id);
        if (found != used) {
            printf("Line %zu repeats ID %d from line %zu\n",
                   i + 1, next.id, lines[found]);
            continue;
        }
        kept[used] = next;
        lines[used] = i + 1;
        ++used;
    }
    printf("Kept %zu pictures\n", used);
    return 0;
}
