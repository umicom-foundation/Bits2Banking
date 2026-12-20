/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/space.c
 *
 * PURPOSE:
 *   Reserve room for a terminator when measuring unused caption space.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Leave space for the terminating zero as well as the caption. */
    char label[12] = "Bay 2";
    size_t used = strlen(label);
    printf("Capacity %zu\n", sizeof label);
    printf("Text %zu\n", used);
    printf("Space left %zu\n", sizeof label - used - 1);
    return 0;
}
