/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/selection.c
 *
 * PURPOSE:
 *   Initialise a pointer and compare its value with the address of the selected number.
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
    int bay = 2;
    int *selected = &bay;

    printf("Address of bay: %p\n", (void *)&bay);
    printf("Selected:       %p\n", (void *)selected);
    if (selected == &bay) {
        puts("Bay selected");
    }
    return 0;
}
