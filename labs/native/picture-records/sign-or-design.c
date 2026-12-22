/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sign-or-design.c
 *
 * PURPOSE:
 *   Reuse the whole-word search to separate sign from design.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    struct Results answers;
    if (add_mark(&shelf, "east design", 55) != CHANGED) return 1;
    if (add_mark(&shelf, "east sign", 8) != CHANGED) return 1;

    puts("Letters");
    if (find_labels(&shelf, "sign", ANYWHERE, &answers) != SEARCHED) return 1;
    print_results(&answers);
    puts("Word");
    if (find_labels(&shelf, "sign", WHOLE_WORD, &answers) != SEARCHED) return 1;
    print_results(&answers);
    return 0;
}
