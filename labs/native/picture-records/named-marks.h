/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/named-marks.h
 *
 * PURPOSE:
 *   Describe a small set of labelled bookmarks for a single photograph collection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_NAMED_MARKS_H
#define BTB_NAMED_MARKS_H

#include <stddef.h>

enum { NAME_LIMIT = 12, MARK_LIMIT = 4 };
struct NamedMark {
    char name[NAME_LIMIT + 1];
    int photo;
};

struct Shelf {
    struct NamedMark card[MARK_LIMIT];
    size_t count;
};

enum Change {
    CHANGED, BAD_NAME, BAD_PHOTO_NUMBER, NAME_TAKEN,
    NO_PLACE, NO_SUCH_NAME, SAME_CHOICE, BAD_LINE
};

/* Start with {0}. Pass complete strings and a shelf maintained by these
   functions. A search returns count if the name is absent. */
int usable_name(const char *name);
size_t position_of(const struct Shelf *shelf, const char *name);
enum Change add_mark(struct Shelf *shelf, const char *name, int photo);
const char *change_message(enum Change result);

#endif
