/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lower-fragment.c
 *
 * PURPOSE:
 *   Convert a search key to lowercase in a separate array.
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
    const char key[] = "AvE";
    char lower[sizeof key];
    size_t i = 0;
    while (key[i]) {
        lower[i] = (char)tolower((unsigned char)key[i]);
        ++i;
    }
    lower[i] = '\0';
    printf("%s -> %s\n", key, lower);
    printf("Prefix: %d\n", strncmp("average", lower, i) == 0);
    return 0;
}
