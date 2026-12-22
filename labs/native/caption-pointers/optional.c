/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/optional.c
 *
 * PURPOSE:
 *   Check for a null pointer before using an optional selection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const int *selection)
{
    if (selection == NULL) {
        puts("No picture selected");
        return;
    }
    printf("Bay %d\n", *selection);
}

int main(void)
{
    int bay = 2;
    const int *selected = NULL;

    show(selected);
    selected = &bay;
    show(selected);
    return 0;
}
