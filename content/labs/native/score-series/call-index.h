/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/call-index.h
 *
 * PURPOSE:
 *   Keep a function name together with its occurrence in the average program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_CALL_INDEX_H
#define BTB_CALL_INDEX_H
#include <stddef.h>

struct call {
    const char *name;
    size_t number;
};

enum { CALL_COUNT = 3 };
extern const struct call calls[CALL_COUNT];
int compare_call(const void *left, const void *right);
void index_calls(const struct call *source, size_t count, struct call *out);
#endif
