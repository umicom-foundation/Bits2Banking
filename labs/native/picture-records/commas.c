/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/commas.c
 *
 * PURPOSE:
 *   Follow a comma inside a quoted title without splitting it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

/* These examples have balanced quotes. Trace each comma without yet
   deciding whether the whole row follows the picture format. */
static void trace(const char *line)
{
    int quoted = 0;
    puts(line);
    for (size_t i = 0; line[i] != '\0'; ++i) {
        if (line[i] == '"') {
            quoted = !quoted;
        } else if (line[i] == ',') {
            printf("Column %zu: %s\n", i + 1, quoted ? "text" : "separator");
        }
    }
}

int main(void)
{
    trace("8,East, door");
    trace("8,\"East, door\"");
    return 0;
}
