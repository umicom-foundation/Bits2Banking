/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-names.h
 *
 * PURPOSE:
 *   Keep names and line numbers together for one fixed version of a source file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LINE_NAMES_H
#define BTB_LINE_NAMES_H
#include <stddef.h>

enum { NAME_BYTES = 9, NAME_LIMIT = 4 };
struct label { char name[NAME_BYTES]; size_t line; };
struct table { struct label rows[NAME_LIMIT]; size_t count; };

/* Start with {0}. The count is also the position returned on a miss.
   Supply terminated names and the line count of this table's listing. */
int valid_name(const char *text);
size_t locate(const struct table *t, const char *key);
int append_name(struct table *t, const char *key, size_t line, size_t last);
#endif
