/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/explain-action.c
 *
 * PURPOSE:
 *   Use a switch to explain each comparison result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "resolve-score.h"
#include <stdio.h>

static const char *explain(enum action a)
{
    switch (a) {
    case AGREE: return "Agree";
    case KEEP:  return "Keep current";
    case TAKE:  return "Take incoming";
    case CHECK: return "Review both";
    }
    return "Unknown decision";
}

int main(void)
{
    puts(explain(decide(72, 33, 33)));
    puts(explain(decide(72, 73, 72)));
    puts(explain(decide(72, 72, 33)));
    puts(explain(decide(72, 73, 33)));
    return 0;
}
