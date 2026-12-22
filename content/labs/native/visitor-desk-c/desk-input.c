/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-input.c
 *
 * PURPOSE:
 *   Read a bounded line with spaces and distinguish empty input, an incomplete line and an unavailable stream.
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
    puts("Name for the badge?");
    if (fgets(name, sizeof name, stdin) == NULL) {
        puts("No line received.");
        return 1;
    }

    char *end = strchr(name, '\n');
    if (end == NULL) {
        puts("Use at most 62 bytes and press Enter.");
        return 1;
    }
    *end = '\0';
    if (name[0] == '\0') {
        puts("Please enter a name.");
        return 1;
    }
    printf("Welcome, %s!\n", name);
    return 0;
}
