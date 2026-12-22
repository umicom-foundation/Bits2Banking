/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/wrong-bookmark.c
 *
 * PURPOSE:
 *   Compare the number on a saved photograph with the one on the same page in a later edition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const int original[] = {12, 30, 8, 17};
    const int revised[] = {8, 30, 17, 42};
    size_t page = 4;
    size_t index = page - 1;
    printf("Saved picture %d\n", original[index]);
    printf("Page %zu now shows %d\n", page, revised[index]);
    if (original[index] != revised[index])
        puts("Find the saved number");
    return 0;
}
