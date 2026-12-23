/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/quoted-comma.c
 *
 * PURPOSE:
 *   Trace delimiters and commas inside a correctly quoted greeting.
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
    const char line[] = "1,\"hello, world\"";
    int inside = 0;
    int fields = 1;
    for (size_t i = 0; line[i]; ++i) {
        if (line[i] == '"')
            inside = !inside;
        if (line[i] == ',') {
            printf("Index %zu: %s\n", i, inside ? "text" : "separator");
            if (!inside)
                ++fields;
        }
    }
    printf("Fields: %d\n", fields);
    return inside;
}
