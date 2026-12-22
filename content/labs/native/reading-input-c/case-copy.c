/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/case-copy.c
 *
 * PURPOSE:
 *   Compare lower-case copies of two short strings while keeping the original name for display.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Islam Ali";
    const char name[] = "Input Arg";
//     const char query[] = "aLi";
    const char query[] = "aRg";
    char lower_name[sizeof name];
    char lower_query[sizeof query];

    for (size_t i = 0; i < sizeof name; ++i) {
        lower_name[i] = (char)tolower((unsigned char)name[i]);
    }
    for (size_t i = 0; i < sizeof query; ++i) {
        lower_query[i] = (char)tolower((unsigned char)query[i]);
    }
    printf("Compare [%s] with [%s]\n", lower_name, lower_query);
    if (strstr(lower_name, lower_query)) {
        printf("Badge: %s\n", name);
    } else {
        puts("No match.");
    }
    return 0;
}
