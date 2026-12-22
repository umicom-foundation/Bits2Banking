/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shorter-list.c
 *
 * PURPOSE:
 *   Shorten a temporary list by one record and compare its count with the unchanged original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"

int main(void)
{
    struct Sheet full;
    if (load_csv_sheet("walk.csv", &full) != 0) return 1;
    struct Sheet proof = full;
    if (proof.count == 0) return 1;
    struct Picture held = proof.items[proof.count - 1];
    --proof.count;
    printf("Set aside %d: %s\n", held.id, held.title);
    printf("Proof %zu of %d\n", proof.count, PLACES);
    printf("Original %zu of %d\n", full.count, PLACES);
    for (size_t i = 0; i < proof.count; ++i)
        puts(proof.items[i].title);
    return 0;
}
