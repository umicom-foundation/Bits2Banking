/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/listing.h
 *
 * PURPOSE:
 *   Describe a bounded source listing and the outcomes of a whole-line search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LISTING_H
#define BTB_LISTING_H
#include <stddef.h>

enum { LINE_BYTES = 96, MAX_LINES = 20 };
struct listing {
    char text[MAX_LINES][LINE_BYTES];
    size_t count;
};

enum search_result { ABSENT, UNIQUE, AMBIGUOUS };
int read_listing(const char *path, struct listing *out);
const char *line_at(const struct listing *src, size_t number);
enum search_result find_text(const struct listing *src, const char *key,
                             size_t *number);
#endif
