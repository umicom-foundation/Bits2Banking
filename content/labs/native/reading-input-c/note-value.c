/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-value.c
 *
 * PURPOSE:
 *   Demonstrate the difference between copying a structure and keeping its address.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "reference.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     struct Entry current = {"R-0137", {"Sam Lee", 3}};
    struct Entry current = {"R-0137", {"Set One", 3}};
    struct Entry original = current;
    const struct Entry *view = &current;

    current.order.copies = 4;
    printf("Copy: %d\n", original.order.copies);
    printf("Through the pointer: %d\n", view->order.copies);
    return 0;
}
