/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/placement.h
 *
 * PURPOSE:
 *   Describe a request to place a photograph on a numbered page.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PICTURE_PLACEMENT_H
#define BTB_PICTURE_PLACEMENT_H
#include "sheet.h"

enum Placement { MOVED, IN_PLACE, NO_PAGE, NO_PICTURE };

/* Use a checked sheet with distinct picture IDs and one-based page numbers.
   A refused or unnecessary move leaves all records in their original order. */
enum Placement place_picture(struct Sheet *book, int id, size_t page);
#endif
