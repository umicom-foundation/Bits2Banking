/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name-preview.c
 *
 * PURPOSE:
 *   Show how a line of keyboard input replaces a name fixed in the program.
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
    char name[64];
    puts("Type a name and press Enter.");
    if (fgets(name, sizeof name, stdin) == NULL) {
        puts("No name could be read.");
        return 1;
    }
    printf("Preview: %s", name);
    return 0;
}
