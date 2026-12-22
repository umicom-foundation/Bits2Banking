/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-key.c
 *
 * PURPOSE:
 *   Use one lower-case spelling for both sides of a printable ASCII caption search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-key.h"
#include <ctype.h>
#include <stddef.h>

int desk_key(const char *text, struct DeskKey *out)
{
    struct DeskKey next = {0};
    if (!text || !out || !text[0] || text[0] == ' ') return 0;
    size_t i = 0;
    while (text[i]) {
        unsigned char byte = (unsigned char)text[i];
        if (i >= sizeof next.text - 1 || byte < 32 || byte > 126)
            return 0;
        next.text[i++] = (char)tolower(byte);
    }
    if (next.text[i - 1] == ' ') return 0;
    *out = next;
    return 1;
}
