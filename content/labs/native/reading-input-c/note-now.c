/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-now.c
 *
 * PURPOSE:
 *   Compare the original and current values before deciding whether a proposal still makes sense.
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
    int original = 3;
    int requested = 5;
    int current = 4;
    printf("Was %d, requested %d, now %d\n", original, requested, current);
    if (current == requested) {
        puts("Already done.");
    } else if (current != original) {
        puts("Ask about the change.");
    } else {
        puts("Prepare a draft.");
    }
    return 0;
}
