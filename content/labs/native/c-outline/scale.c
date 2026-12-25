/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/scale.c
 *
 * PURPOSE:
 *   Follow a macro through the preprocessor.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

#define UNGROUPED(x) x * 2
#define TWICE(x) ((x) * 2)

int main(void)
{
    printf("First: %d\n", UNGROUPED(2 + 3));
    printf("Second: %d\n", TWICE(2 + 3));
    return 0;
}
