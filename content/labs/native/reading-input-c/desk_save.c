/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_save.c
 *
 * PURPOSE:
 *   Check the entire list before opening a new file and report late write errors.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk_save.h"

static int can_store(const struct Request *row)
{
    /* Check for a terminator before treating the fixed array as a string.
       Reserve line breaks and the Windows text-mode end marker. */
    return memchr(row->name, '\0', sizeof row->name) != NULL &&
           row->name[strspn(row->name, " \t")] != '\0' &&
           !strpbrk(row->name, "\r\n\x1a") &&
           row->copies >= 1 && row->copies <= 5;
}

enum SaveResult save_new_list(const char *filename, const struct Desk *desk)
{
    if (!desk || desk->used == 0 || desk->used > DESK_LIMIT) {
        return INVALID_LIST;
    }
    for (size_t i = 0; i < desk->used; ++i) {
        if (!can_store(&desk->rows[i])) {
            return INVALID_LIST;
        }
    }
    if (!filename || !*filename) {
        return CANNOT_CREATE;
    }
    FILE *file = fopen(filename, "wx");
    if (!file) {
        return CANNOT_CREATE;
    }
    enum SaveResult status = SAVED_NEW;
    for (size_t i = 0; i < desk->used; ++i) {
        const struct Request *row = &desk->rows[i];
        if (fprintf(file, "%s\n%d\n", row->name, row->copies) < 0) {
            status = INCOMPLETE_FILE;
            break;
        }
    }
    /* Always close the stream, even after an earlier write error. */
    if (fclose(file) != 0) {
        status = INCOMPLETE_FILE;
    }
    return status;
}
