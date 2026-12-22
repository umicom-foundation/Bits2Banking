/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/card-text.c
 *
 * PURPOSE:
 *   Read the name and complete decimal number before changing a bookmark list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "card-text.h"
#include "mark-number.h"
#include <string.h>

enum Change accept_card(struct Shelf *s, const char *text)
{
    const char *equals = strchr(text, '=');
    if (!equals) return BAD_NAME;
    size_t n = (size_t)(equals - text);
    if (n == 0 || n > NAME_LIMIT) return BAD_NAME;
    char name[NAME_LIMIT + 1];
    memcpy(name, text, n);
    name[n] = '\0';
    int id;
    if (!mark_number(equals + 1, &id)) return BAD_PHOTO_NUMBER;
    return add_mark(s, name, id);
}
