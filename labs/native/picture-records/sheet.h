/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sheet.h
 *
 * PURPOSE:
 *   Describe a four-picture sheet and its transactional load operation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PICTURE_SHEET_H
#define BTB_PICTURE_SHEET_H

#include "record.h"
#include <stddef.h>

enum { PLACES = 4 };
struct Sheet {
    struct Picture items[PLACES];
    size_t count;
};

/* Matches are borrowed from the caller and last until the sheet changes. */
const struct Picture *find_id(const struct Sheet *sheet, int id);

/* A complete nonempty load returns 0. Bad data returns 1, file trouble 2.
   A failure always leaves the caller's existing sheet unchanged. */
int load_sheet(const char *path, struct Sheet *out);

#endif
