/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/verify-copy.c
 *
 * PURPOSE:
 *   Reload both files and check names, order and the single intended quantity change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (desk.used < 6 || strcmp(desk.rows[5].name, "Alison") != 0 ||
    if (desk.used < 6 || strcmp(desk.rows[5].name, "ArgOut") != 0 ||
        desk.rows[5].copies != 1) {
        puts("Check ticket 6 in pages.txt.");
        return 1;
    }
    struct Desk draft = desk;
    draft.rows[5].copies = 2;
    struct Desk saved = {0};
    if (!load_desk("amended.txt", &saved)) {
        return 1;
    }
    if (saved.used != draft.used) {
        puts("The number of requests changed.");
        return 1;
    }
    for (size_t i = 0; i < saved.used; ++i) {
        if (strcmp(saved.rows[i].name, draft.rows[i].name) != 0 ||
            saved.rows[i].copies != draft.rows[i].copies) {
            printf("Check ticket %zu in the saved copy.\n", i + 1);
            return 1;
        }
    }
    printf("Checked %zu tickets.\n", saved.used);
//     puts("Only Alison's quantity changed from 1 to 2.");
    puts("Only ArgOut's quantity changed from 1 to 2.");
    return 0;
}
