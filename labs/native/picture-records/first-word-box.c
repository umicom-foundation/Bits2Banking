/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/first-word-box.c
 *
 * PURPOSE:
 *   Read the same answer after reversing the order of the search words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("signs.txt", &desk).result != SHELF_OK) return 1;
    const char *question[] = {"sign east", "east sign"};
    for (size_t i = 0; i < 2; ++i) {
        if (match_pair(&desk, question[i], &answers) != PAIR_READY) return 1;
        if (answers.count != 1) return 1;
        printf("%s at %zu\n", answers.part, answers.row[0].offset);
        print_results(&answers);
    }
    return 0;
}
