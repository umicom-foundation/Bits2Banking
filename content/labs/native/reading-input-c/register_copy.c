/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_copy.c
 *
 * PURPOSE:
 *   Validate every entry before opening a new file and check every stored field on read-back.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "register_copy.h"

int writable_register(const struct Register *list)
{
    if (!distinct_references(list) || list->used == 0) {
        return 0;
    }
    for (size_t i = 0; i < list->used; ++i) {
        const struct Request *order = &list->entries[i].order;
        const char *name = order->name;
        /* Bound the string before scanning it. Reserve newlines for
           fields and avoid the Windows text-mode end marker. */
        if (!memchr(name, '\0', sizeof order->name) ||
            !name[strspn(name, " \t")] || strpbrk(name, "\r\n\x1a") ||
            order->copies < 1 || order->copies > 5) {
            return 0;
        }
    }
    return 1;
}

enum CopyStatus create_register(const char *path, const struct Register *list)
{
    if (!writable_register(list)) {
        return COPY_INVALID;
    }
    if (!path || !path[0]) {
        return COPY_NOT_CREATED;
    }
    FILE *output = fopen(path, "wx");
    if (!output) {
        return COPY_NOT_CREATED;
    }
    enum CopyStatus result = COPY_COMPLETE;
    for (size_t i = 0; i < list->used; ++i) {
        const struct Entry *e = &list->entries[i];
        if (fprintf(output, "%s\n%s\n%d\n", e->reference,
                    e->order.name, e->order.copies) < 0) {
            result = COPY_INCOMPLETE;
            break;
        }
    }
    /* Always close the stream. An earlier successful write can still
       leave buffered data that cannot be written at close. */
    if (fclose(output) != 0) {
        result = COPY_INCOMPLETE;
    }
    return result;
}

const char *copy_message(enum CopyStatus status)
{
    switch (status) {
    case COPY_COMPLETE:    return "Copy written.";
    case COPY_INVALID:     return "Check the entries.";
    case COPY_NOT_CREATED: return "Could not create a new file.";
    case COPY_INCOMPLETE:  return "The file may be incomplete.";
    }
    return "Unknown copy result.";
}

int same_register(const struct Register *expected, const struct Register *actual)
{
    if (!writable_register(expected) || !writable_register(actual) ||
        expected->used != actual->used) {
        return 0;
    }
    for (size_t i = 0; i < expected->used; ++i) {
        const struct Entry *a = &expected->entries[i];
        const struct Entry *b = &actual->entries[i];
        if (strcmp(a->reference, b->reference) != 0 ||
            strcmp(a->order.name, b->order.name) != 0 ||
            a->order.copies != b->order.copies) {
            return 0;
        }
    }
    return 1;
}
