/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/stage.c
 *
 * PURPOSE:
 *   Check an entire list in temporary storage and keep the previous list on failure.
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

struct Pair {
    struct Picture items[2];
};

static int replace_pair(const char *first, const char *second, struct Pair *out)
{
    struct Pair next;
    if (parse_record(first, &next.items[0]) != VALID ||
        parse_record(second, &next.items[1]) != VALID ||
        next.items[0].id == next.items[1].id) {
        return 0;
    }
    *out = next;
    return 1;
}

int main(void)
{
    struct Pair live = {{{5, "Bay 2"}, {7, "North entry"}}};
    if (!replace_pair("8: East door", "12: ", &live)) {
        printf("Kept %d and %d\n", live.items[0].id, live.items[1].id);
    }
    if (replace_pair("8: East door", "12: South gate", &live)) {
        printf("Now %d and %d\n", live.items[0].id, live.items[1].id);
    }
    return 0;
}
