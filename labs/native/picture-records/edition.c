/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edition.c
 *
 * PURPOSE:
 *   Write a checked sheet to a new file and report both creation and close failures.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edition.h"
#include "csv-picture.h"

int print_sheet(FILE *file, const struct Sheet *sheet)
{
    if (fputs("id,title\r\n", file) == EOF) return 0;
    for (size_t i = 0; i < sheet->count; ++i) {
        if (!write_picture(file, &sheet->items[i])) return 0;
    }
    return 1;
}

enum SaveStatus save_copy(const char *path, const struct Sheet *sheet)
{
    /* Ask the runtime to create and open together. Never retry with "wb". */
    FILE *copy = fopen(path, "wbx");
    if (!copy) return NOT_CREATED;
    int written = print_sheet(copy, sheet);
    /* Close even if writing failed. A buffered write may fail at close. */
    int closed = fclose(copy);
    return written && closed == 0 ? SAVED : INCOMPLETE;
}
