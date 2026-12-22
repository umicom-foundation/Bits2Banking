/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/greeting-line.c
 *
 * PURPOSE:
 *   Locate a newline and replace it with a string terminator before formatting a greeting.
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
    char name[64];
    puts("Name?");
    if (fgets(name, sizeof name, stdin) == NULL) {
        return 1;
    }
    size_t stop = strcspn(name, "\n");
    if (name[stop] != '\n') {
        puts("A complete short line is required.");
        return 1;
    }

    printf("Before: Welcome, %s!\n", name);
    name[stop] = '\0';
    printf("After: Welcome, %s!\n", name);
    return 0;
}
