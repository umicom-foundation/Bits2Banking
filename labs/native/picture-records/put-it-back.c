/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/put-it-back.c
 *
 * PURPOSE:
 *   Restore a saved value at its former index before making any other change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet proof;
    struct Cut held;
    if (load_csv_sheet("walk.csv", &proof) != 0) return 1;
    if (set_aside(&proof, 5, &held) != 1) return 1;

    /* Undo immediately, while the saved position still belongs to this edit. */
    if (held.index > proof.count || proof.count >= PLACES) return 1;
    for (size_t i = proof.count; i > held.index; --i) {
        printf("Move %zu to %zu\n", i - 1, i);
        proof.items[i] = proof.items[i - 1];
    }
    proof.items[held.index] = held.picture;
    ++proof.count;
    for (size_t i = 0; i < proof.count; ++i)
        printf("%d  %s\n", proof.items[i].id, proof.items[i].title);
    return 0;
}
