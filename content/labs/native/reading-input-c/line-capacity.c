/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line-capacity.c
 *
 * PURPOSE:
 *   Check exactly how much space a C string needs for its terminator.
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
    const unsigned char bytes[] = {'0', '5', '\n', '0', '0', '5', '\n'};
    FILE *in = sample_input("limit.in", bytes, sizeof bytes);
    if (in == NULL) {
        return 2;
    }

    char text[3];
    enum Answer first = read_answer(in, text, sizeof text);
    printf("Two digits: %s\n", answer_name(first));
    int wrong = first != COMPLETE || strcmp(text, "05") != 0;
    enum Answer second = read_answer(in, text, sizeof text);
    printf("Three digits: %s\n", answer_name(second));
    if (second != TOO_LONG || text[0] != '\0') {
        wrong = 1;
    }
    if (fclose(in) != 0) {
        return 2;
    }
    return wrong;
}
