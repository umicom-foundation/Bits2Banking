/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/answer.c
 *
 * PURPOSE:
 *   Consume one complete answer and keep invalid text out of the next field.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

enum Answer read_answer(FILE *in, char *out, size_t capacity)
{
    size_t used = 0;
    int seen = 0;
    enum Answer result = COMPLETE;
    out[0] = '\0';

    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            out[0] = '\0';
            if (ferror(in)) {
                return IO_FAILURE;
            }
            return seen ? UNFINISHED : END_OF_INPUT;
        }
        if (ch == '\n') {
            if (result != COMPLETE) {
                out[0] = '\0';
                return result;
            }
            out[used] = '\0';
            return COMPLETE;
        }
        seen = 1;

        /* Keep the first rejection reason, but finish this line before
           returning so the next call begins with a fresh answer. */
        if (result != COMPLETE) {
            continue;
        }
        if (ch == 0) {
            result = ZERO_BYTE;
        } else if (used == capacity - 1) {
            result = TOO_LONG;
        } else {
            ((unsigned char *)out)[used++] = (unsigned char)ch;
        }
    }
}
