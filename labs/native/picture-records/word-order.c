/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/word-order.c
 *
 * PURPOSE:
 *   Compare one continuous phrase with two separate searches.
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
    const char *name = "east sign";
    if (strstr(name, "sign east") == NULL)
        puts("Phrase missing");

    int sign = strstr(name, "sign") != NULL;
    int east = strstr(name, "east") != NULL;
    printf("sign %d  east %d\n", sign, east);
    if (sign && east) puts(name);
    return 0;
}
