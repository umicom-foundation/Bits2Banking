/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/mark-name.c
 *
 * PURPOSE:
 *   Print the text before, inside and after a match while preserving the original name.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Salma Ali";
    const char name[] = "Scale Arg";
//     const char part[] = "alm";
    const char part[] = "cal";
    const char *hit = strstr(name, part);
    if (!hit) {
        puts("No match.");
        return 0;
    }
    for (const char *p = name; p != hit; ++p) {
        putchar(*p);
    }
    printf("[%s]", part);
    puts(hit + strlen(part));
    printf("Stored name: %s\n", name);
    return 0;
}
