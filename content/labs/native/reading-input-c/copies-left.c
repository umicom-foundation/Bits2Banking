/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copies-left.c
 *
 * PURPOSE:
 *   Compute a shared remaining capacity only after an entire answer has passed validation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "copies.h"

/* The caller supplies an accepted quantity between one and five. */
static int remaining(int requested)
{
    return 5 - requested;
}

int main(void)
{
    char text[48];
    int count;
    puts("Copies requested?");
    if (read_answer(stdin, text, sizeof text) != COMPLETE ||
        !parse_copies(text, &count)) {
        puts("No calculation. Check the answer.");
        return 1;
    }
    printf("Additional copies available: %d\n", remaining(count));
    return 0;
}
