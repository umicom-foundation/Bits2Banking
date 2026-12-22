/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/csv-sheet.h
 *
 * PURPOSE:
 *   Declare the stream and file operations for a complete picture sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CSV_SHEET_H
#define BTB_CSV_SHEET_H

#include "sheet.h"
#include <stdio.h>

/* Zero means success, one means invalid data, two means file trouble.
   The stream stays with its caller. The path version also checks close. */
int read_csv_sheet(FILE *file, struct Sheet *out);
int load_csv_sheet(const char *path, struct Sheet *out);

#endif
