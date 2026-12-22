/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_files.h
 *
 * PURPOSE:
 *   Provide shared file operations for a small command-line receipt desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_DESK_FILES_H
#define VISITOR_DESK_FILES_H

#include "book_file.h"

/* Use only desk books filled by submission or by the checked loader. */
int desk_open(const char *path, struct Book *book);
void desk_list(const struct Book *book);
void desk_totals(const struct Book *book);
int desk_find(const struct Book *book, const char *text);
int desk_verify_copy(const struct Book *source, const char *path);
int desk_add_copy(const struct Book *source, const char *path,
                  const char *id, const char *name, const char *qty);
int desk_same(const struct Ticket *a, const struct Ticket *b);

#endif
