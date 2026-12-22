/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/cases-on-paper.c
 *
 * PURPOSE:
 *   Change English capitals in a copy and keep the original request visible.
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
    const char typed[] = "East";
    char copy[sizeof typed];
    memcpy(copy, typed, sizeof typed);
    for (size_t i = 0; copy[i]; ++i) {
        char c = copy[i];
        if (c >= 'A' && c <= 'Z')
            copy[i] = (char)('a' + (c - 'A'));
    }
    const char *name = "east entry";
    printf("Typed [%s]  Copy [%s]\n", typed, copy);
    puts(strstr(name, typed) ? "Found" : "Try again");
    puts(strstr(name, copy) ? "Found" : "Try again");
    return 0;
}
