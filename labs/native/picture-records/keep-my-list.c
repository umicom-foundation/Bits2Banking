/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-my-list.c
 *
 * PURPOSE:
 *   Read into a temporary shelf and replace the current one only on success.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf current = {0};
    if (add_mark(&current, "side", 21) != CHANGED) return 1;
    const char *files[] = {"desk-clash.txt", "front-desk.txt", "desk-letter.txt"};
    for (size_t i = 0; i < 3; ++i) {
        struct Report r = load_shelf(files[i], &current);
        printf("%s  %s\n", files[i], shelf_message(r.result));
        for (size_t j = 0; j < current.count; ++j)
            printf("  %s=%d\n", current.card[j].name, current.card[j].photo);
    }
    return 0;
}
