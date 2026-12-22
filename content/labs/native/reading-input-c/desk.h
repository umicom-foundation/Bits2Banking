/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk.h
 *
 * PURPOSE:
 *   Describe a ten-request desk and the conditions for replacing its contents.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_LIST_DESK_H
#define VISITOR_LIST_DESK_H

#include <stddef.h>
#include "request.h"

enum { DESK_LIMIT = 10 };
struct Desk {
    struct Request rows[DESK_LIMIT];
    size_t used;
};

/* Supply a local filename and an existing desk. An empty list or a
   failure leaves that desk unchanged. A successful load replaces it. */
int load_desk(const char *filename, struct Desk *desk);

#endif
