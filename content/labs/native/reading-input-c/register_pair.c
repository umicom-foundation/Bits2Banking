/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_pair.c
 *
 * PURPOSE:
 *   Compare the fields of the same request independently of their row positions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "register_pair.h"

static int load_side(const char *file, struct Register *list)
{
    struct Report r = load_register(file, list);
    if (r.status == REGISTER_OK) {
        return 1;
    }
    fprintf(stderr, "%s: %s", file, register_message(r.status));
    if (r.line) {
        fprintf(stderr, " (line %zu)", r.line);
    }
    if (r.earlier) {
        fprintf(stderr, " (also line %zu)", r.earlier);
    }
    fputc('\n', stderr);
    return 0;
}

int open_pair(const char *old_path, const char *new_path, struct Pair *pair)
{
    struct Pair draft;
    if (!load_side(old_path, &draft.before) ||
        !load_side(new_path, &draft.after)) {
        return 0;
    }
    *pair = draft;
    return 1;
}

enum Comparison compare_entry(const struct Entry *original,
                              const struct Register *after, size_t *position)
{
    size_t row;
    enum Lookup result = locate_entry(after, original->reference, &row);
    if (result == NO_ENTRY) {
        return NO_COUNTERPART;
    }
    if (result != UNIQUE_ENTRY) {
        return CANNOT_COMPARE;
    }
    const struct Request *a = &original->order;
    const struct Request *b = &after->entries[row].order;
    int renamed = strcmp(a->name, b->name) != 0;
    int recounted = a->copies != b->copies;
    *position = row;
    if (renamed && recounted) {
        return BOTH_FIELDS;
    }
    if (renamed) {
        return DIFFERENT_NAME;
    }
    return recounted ? DIFFERENT_COUNT : SAME_ORDER;
}
