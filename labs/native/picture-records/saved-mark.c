/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/saved-mark.c
 *
 * PURPOSE:
 *   Accept one complete two-line reception bookmark before changing the caller’s number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved-mark.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

static enum MarkRead decode(FILE *file, int *candidate)
{
    struct Row row;
    enum RowResult result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    if (result != ROW_OK || strcmp(row.text, "reception") != 0)
        return MARK_GUIDE;
    result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    if (result != ROW_OK || !mark_number(row.text, candidate))
        return MARK_NUMBER;
    result = read_row(file, &row);
    if (result == ROW_ERROR) return MARK_ACCESS;
    return result == ROW_END ? MARK_OK : MARK_EXTRA;
}

enum MarkRead read_mark(const char *name, int *id)
{
    FILE *file = fopen(name, "rb");
    if (!file) return MARK_ACCESS;
    int candidate;
    enum MarkRead result = decode(file, &candidate);
    if (fclose(file) != 0) return MARK_ACCESS;
    /* Even a valid ID may be followed by an unexpected third row. */
    if (result == MARK_OK) *id = candidate;
    return result;
}

const char *mark_message(enum MarkRead result)
{
    switch (result) {
    case MARK_OK:     return "Ready";
    case MARK_ACCESS: return "Check file access";
    case MARK_GUIDE:  return "Expected reception";
    case MARK_NUMBER: return "Check line 2";
    case MARK_EXTRA:  return "Check line 3";
    }
    return "Check bookmark";
}
