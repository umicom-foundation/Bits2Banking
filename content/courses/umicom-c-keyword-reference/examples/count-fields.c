/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/courses/umicom-c-keyword-reference/examples/count-fields.c
 *
 * PURPOSE:
 *   Count fields in a five-character, unquoted statement row using a supplied format.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "format.h"

int main(void)
{
    /* The practice row is A,7,9. Its two punctuation positions are the
     * only possible boundaries in this fixed example. */
    int first_boundary = ',';
    int second_boundary = ',';

    /* A nonempty row starts with one field. Each recognised separator
     * adds one more. Equality contributes either one or zero. */
    return 1 + (first_boundary == FIELD_SEPARATOR)
             + (second_boundary == FIELD_SEPARATOR);
}
