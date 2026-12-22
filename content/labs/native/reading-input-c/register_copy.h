/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_copy.h
 *
 * PURPOSE:
 *   Expose separate results for checking, creating and writing a new register.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REGISTER_COPY_H
#define VISITOR_REGISTER_COPY_H

#include "reference.h"

enum CopyStatus { COPY_COMPLETE, COPY_INVALID, COPY_NOT_CREATED, COPY_INCOMPLETE };

int writable_register(const struct Register *list);
/* Use an unused path in the practice folder. On an incomplete write
   there may be a partial file. Never reuse that file as an input. */
enum CopyStatus create_register(const char *path, const struct Register *list);
const char *copy_message(enum CopyStatus status);

/* Compare the visible fields of two checked lists in file order. */
int same_register(const struct Register *expected, const struct Register *actual);

#endif
