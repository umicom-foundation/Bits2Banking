/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/find-an-equals.c
 *
 * PURPOSE:
 *   Use strchr to locate a separator without changing the original text.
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

static void inspect(const char *text)
{
    const char *split = strchr(text, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    printf("Name length %td  Number text [%s]\n", split - text, split + 1);
}

int main(void)
{
    inspect("west door=12");
    inspect("window=");
    inspect("ramp 21");
    inspect("east=8=9");
    return 0;
}
