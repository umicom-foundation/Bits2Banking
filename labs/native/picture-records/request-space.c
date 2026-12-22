/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/request-space.c
 *
 * PURPOSE:
 *   Allocate a new block for the records actually read and one extra picture, then release it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include <stdint.h>
#include <stdlib.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (find_id(&book, 21)) return 1;

    size_t places = book.count + 1;  /* The sheet holds at most four. */
    struct Picture *proof;
    if (places > SIZE_MAX / sizeof *proof) return 1;
    proof = malloc(places * sizeof *proof);
    if (proof == NULL) {
        puts("Could not prepare a proof");
        return 1;
    }
    for (size_t i = 0; i < book.count; ++i)
        proof[i] = book.items[i];
    proof[book.count] = (struct Picture){21, "Side ramp"};
    printf("%zu places, last title %s\n", places, proof[book.count].title);
    free(proof);
    return 0;
}
