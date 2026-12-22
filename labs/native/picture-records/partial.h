/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/partial.h
 *
 * PURPOSE:
 *   Describe a short search request and take a copy of each matching name and photo.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PARTIAL_H
#define BTB_PARTIAL_H

#include "named-marks.h"

enum Scope { AT_START, ANYWHERE, WHOLE_WORD };
enum FindReply { SEARCHED, NEED_TEXT, TOO_WIDE, BAD_LETTER, SINGLE_WORD, BAD_SCOPE };

struct Choice {
    struct NamedMark mark;
    size_t offset;
};

struct Results {
    char part[NAME_LIMIT + 1];
    struct Choice row[MARK_LIMIT];
    size_t count;
};

/* Use complete C strings. The spelling rules are for the course's
   English photo labels on an ASCII-compatible system. */
enum FindReply prepare_part(const char *input, char out[NAME_LIMIT + 1]);
const char *find_reply(enum FindReply result);

/* A fresh request clears the previous results even when refused.
   The caller supplies a shelf maintained by the named bookmark functions. */
enum FindReply find_labels(const struct Shelf *s, const char *input,
                           enum Scope scope, struct Results *out);
void print_results(const struct Results *results);

#endif
