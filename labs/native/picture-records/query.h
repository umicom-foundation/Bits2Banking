/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/query.h
 *
 * PURPOSE:
 *   Define a search request and a result containing matching positions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PICTURE_QUERY_H
#define BTB_PICTURE_QUERY_H

#include "sheet.h"

enum Mode { BY_ID, EXACT_TITLE, CONTAINS };
enum SearchStatus { FOUND, NO_MATCH, BAD_QUERY, BAD_FILE };

struct Query {
    enum Mode mode;
    int id;
    char text[12];
};

struct Matches {
    size_t index[PLACES];
    size_t count;
};

/* Use a checked sheet. Positions refer to its current order. */
int make_query(const char *mode, const char *value, struct Query *out);
enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out);

#endif
