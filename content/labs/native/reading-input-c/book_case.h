/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book_case.h
 *
 * PURPOSE:
 *   Describe one file-reading exercise with exact input bytes and an expected decision.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_BOOK_CASE_H
#define VISITOR_BOOK_CASE_H

#include "book_file.h"

/* A sample may contain a zero byte, so pass the length separately.
   All accepted examples here expect either an empty book or order 41. */
int check_book_case(const char *label, const char *path, const char *sample,
                    size_t length, enum BookResult expected, size_t rows);

#endif
