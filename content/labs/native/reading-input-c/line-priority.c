/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-priority.c
 *
 * PURPOSE:
 *   Check that two defects on one complete line do not replace the first rejection reason.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "line_sample.h"

int main(void)
{
    const unsigned char bytes[] = {
        '1', '2', '3', 0, '\n',
        '1', 0, '2', '3', '\n'
    };
    FILE *in = sample_input("priority.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer a = read_answer(in, text, sizeof text);
    int empty_a = text[0] == '\0';
    enum Answer b = read_answer(in, text, sizeof text);
    int empty_b = text[0] == '\0';
    printf("First reason: %s\n", answer_name(a));
    printf("Second reason: %s\n", answer_name(b));
    printf("Both cleared: %d\n", empty_a && empty_b);
    int wrong = a != TOO_LONG || b != ZERO_BYTE || !empty_a || !empty_b;
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
