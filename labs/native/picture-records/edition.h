/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/edition.h
 *
 * PURPOSE:
 *   Declare the stream writer and the results of a separate file export.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_EDITION_H
#define BTB_EDITION_H
#include "sheet.h"
#include <stdio.h>

enum SaveStatus { SAVED, NOT_CREATED, INCOMPLETE };

/* Supply a checked sheet. The caller still owns the stream. */
int print_sheet(FILE *file, const struct Sheet *sheet);
/* Use a fresh path in a private practice folder on a C17 runtime with x mode. */
enum SaveStatus save_copy(const char *path, const struct Sheet *sheet);
#endif
