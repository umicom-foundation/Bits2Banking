/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shelf-file.h
 *
 * PURPOSE:
 *   Report the outcome and first problem line when exchanging a reception bookmark list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SHELF_FILE_H
#define BTB_SHELF_FILE_H

#include "named-marks.h"

enum ShelfResult {
    SHELF_OK, SHELF_ACCESS, SHELF_HEADER, SHELF_ROW,
    SHELF_EXISTS_OR_BLOCKED, SHELF_UNFINISHED
};

struct Report {
    enum ShelfResult result;
    size_t line;
    enum Change detail;
};

/* Use an initialised shelf. Only a complete read replaces the destination.
   The first line names the collection. A header on its own means no cards. */
struct Report load_shelf(const char *path, struct Shelf *out);
enum ShelfResult save_shelf(const char *path, const struct Shelf *s);
const char *shelf_message(enum ShelfResult result);

#endif
