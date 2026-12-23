/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/empty-field.c
 *
 * PURPOSE:
 *   Measure both unquoted fields without discarding empty fields.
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

static void sizes(const char *text)
{
    const char *comma = strchr(text, ',');
    if (!comma || strchr(comma + 1, ',')) {
        puts("Expected two plain fields");
        return;
    }
    printf("[%s] Left: %td  Right: %zu\n", text, comma - text,
           strlen(comma + 1));
}

int main(void)
{
    sizes("1,72");
    sizes("1,");
    sizes(",72");
    sizes(",");
    return 0;
}
