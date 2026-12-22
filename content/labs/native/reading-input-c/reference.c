/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reference.c
 *
 * PURPOSE:
 *   Check a fixed reference format and withhold the row when a reference repeats.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "reference.h"

int valid_reference(const char *text)
{
    if (!text || text[0] != 'R' || text[1] != '-') {
        return 0;
    }
    for (size_t i = 2; i < REFERENCE_SIZE - 1; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
    }
    return text[REFERENCE_SIZE - 1] == '\0';
}

int distinct_references(const struct Register *list)
{
    if (!list || list->used > DESK_LIMIT) {
        return 0;
    }
    for (size_t i = 0; i < list->used; ++i) {
        const char *key = list->entries[i].reference;
        if (!valid_reference(key)) {
            return 0;
        }
        /* The register holds at most ten entries. Compare each new
           reference with the entries already checked. */
        for (size_t j = 0; j < i; ++j) {
            if (strcmp(key, list->entries[j].reference) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

enum Lookup locate_entry(const struct Register *list, const char *reference,
                         size_t *row)
{
    if (!valid_reference(reference)) {
        return BAD_REFERENCE;
    }
    if (!list || list->used > DESK_LIMIT) {
        return INVALID_REGISTER;
    }
    size_t found = list->used;
    for (size_t i = 0; i < list->used; ++i) {
        const char *key = list->entries[i].reference;
        if (!valid_reference(key)) {
            return INVALID_REGISTER;
        }
        if (strcmp(key, reference) == 0) {
            if (found != list->used) {
                return REPEATED_ENTRY;
            }
            found = i;
        }
    }
    if (found == list->used) {
        return NO_ENTRY;
    }
    *row = found;
    return UNIQUE_ENTRY;
}
